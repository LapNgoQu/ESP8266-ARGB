// NodeMCU 1.0 ESP-12E/F, Arduino esp8266 3.1.2, 4 MB, 160 MHz
#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include <EEPROM.h>
#include "Config.h"
#include "Engine.h"
#include "WebUI.h"

using namespace Noel;
ESP8266WebServer http(80);
Engine engine;
Settings cfg;
struct Store {
  uint32_t magic=0x4e4c3101;
  Settings data;
  uint32_t sum=0;
};
uint32_t checksum(const Settings &values){
  uint32_t code=2166136261u;
  for(auto x:values.v)code=(code^x)*16777619u;
  return code;
}
bool storeSettings(const Settings &s){
  if(!engine.finishForSave())return false;
  Store st;st.data=s;st.sum=checksum(s);
  EEPROM.put(0,st);
  return EEPROM.commit();
}
bool clockOK=false;
uint64_t timeBase=0;
U phoneSeconds=0,minuteBefore=1440;
U rev=1;

void powerOff(){ cfg.v[0]=cfg.v[STRIDE]=0; engine.test=-1; }
void schedule(){
  if(!clockOK)return;
  U m=((phoneSeconds+(nowMs()-timeBase)/1000)%86400)/60;
  if(m==minuteBefore)return;
  minuteBefore=m;
  if(!cfg.v[TIMER] || engine.test>=0)return;
  if(m==cfg.v[STOP]){powerOff();rev++;}
  if(m==cfg.v[START]){engine.test=-1;cfg.v[0]=cfg.v[STRIDE]=1;rev++;}
}
bool allowed(){
  if(http.client().localIP()!=WiFi.softAPIP() && !http.authenticate("noel",AP_KEY)){
    http.requestAuthentication();return false;
  }
  http.sendHeader("Cache-Control","no-store");
  if(http.method()==HTTP_POST && http.header("X-Noel")!="1"){
    http.send(403,"text/plain","Forbidden");return false;
  }
  return true;
}
void reply(){
  String body; body.reserve(320);
  body="{\"v\":[";
  for(int i=0;i<COUNT;i++){if(i)body+=',';body+=String(cfg.v[i]);}
  body+="],\"rev\":"+String(rev)+",\"ok\":"+String(int(engine.ready))+
        ",\"test\":"+String(engine.test)+",\"clock\":"+String(int(clockOK))+
        ",\"ip\":\""+(WiFi.isConnected()?WiFi.localIP().toString():String(""))+"\"}";
  http.send(200,"application/json",body);
}
bool number(const char *&p,U &dest){
  if(*p<'0'||*p>'9')return false;
  U n=0;
  do{if(n>9999999)return false;n=10*n+(*p++-'0');}while(*p>='0'&&*p<='9');
  dest=n;return true;
}
void failInput(){http.send(400,"text/plain","Invalid input");}
void change(){
  if(!allowed())return;
  String op=http.arg("op"),body=http.arg("plain");
  if(body.length()>230)return failInput();
  const char *p=body.c_str();
  if(op=="clock"){
    U sec;
    if(!number(p,sec)||*p||sec>=86400)return failInput();
    clockOK=true;timeBase=nowMs();phoneSeconds=sec;minuteBefore=sec/60;
  }else if(op=="off"){
    powerOff();rev++;
  }else if(op=="test"){
    if(body!="0" && body!="1")return failInput();
    powerOff();engine.test=body.toInt();engine.testUntil=nowMs()+6000;rev++;
  }else if(op=="set" || op=="save"){
    Settings next;
    for(int i=0;i<COUNT;i++){
      if(!number(p,next.v[i]))return failInput();
      if(i<COUNT-1 && *p++!=',')return failInput();
    }
    if(*p||!valid(next))return failInput();
    if(op=="save"){
      Settings saved=next;saved.v[0]=saved.v[STRIDE]=0;
      if(!storeSettings(saved)){
        http.send(500,"text/plain","EEPROM failed");return;
      }
    }
    cfg=next;engine.test=-1;rev++;
  }else return failInput();
  reply();
}
void setup(){
  EEPROM.begin(sizeof(Store));
  Store st;
  EEPROM.get(0,st);
  if(st.magic==0x4e4c3101 && st.sum==checksum(st.data) && valid(st.data))cfg=st.data;
  powerOff();
  WiFi.persistent(false);
  WiFi.mode(HOME_SSID[0]?WIFI_AP_STA:WIFI_AP);
  WiFi.softAPConfig(IPAddress(192,168,4,1),IPAddress(192,168,4,1),IPAddress(255,255,255,0));
  WiFi.softAP(AP_NAME,AP_KEY);
  if(HOME_SSID[0])WiFi.begin(HOME_SSID,HOME_KEY);
  engine.begin();
  engine.tick(cfg);
  http.collectHeaders("X-Noel");
  http.on("/",HTTP_GET,[](){if(allowed())http.send_P(200,PSTR("text/html; charset=utf-8"),PAGE,sizeof(PAGE)-1);});
  http.on("/state",HTTP_GET,[](){if(allowed())reply();});
  http.on("/change",HTTP_POST,change);
  http.onNotFound([](){http.send(404,"text/plain","404");});
  http.begin();
}
void loop(){
  schedule();
  engine.tick(cfg);
  http.handleClient();
  delay(1);
}
