#pragma once
#include <Arduino.h>
#include <algorithm>
#include <esp8266_peri.h>
extern "C" {
#include <ets_sys.h>
}
#ifndef ESP8266
#error "Select NodeMCU 1.0 (ESP-12E Module)"
#endif

namespace Noel {
constexpr unsigned N=500;
constexpr uint8_t OE_PIN=5; // D1 drives /1OE + /2OE, external 10k to 3V3.
enum Field { ON, FX, BRIGHT, SPEED, COLOR, ORDER, REVERSE, STRIDE };
enum Global { MODE=STRIDE*2, FAST, SWAP, LIMIT, TIMER, START, STOP, LEN1, LEN2, COUNT };
using U=uint32_t;
struct Settings {
  U v[COUNT]={0,1,70,45,0xffb84d,0,0, 0,2,65,55,0x66eaff,0,0, 0,1,0,10,0,1080,1380,20,20};
};
constexpr U maximum[COUNT]={1,31,100,100,0xffffff,5,1,1,31,100,100,0xffffff,5,1,2,1,1,100,1,1439,1439,N,N};
inline bool valid(const Settings &s){
  for(int i=0;i<COUNT;i++) if(s.v[i]>maximum[i]) return false;
  return s.v[LEN1]>0 && s.v[LEN2]>0 && s.v[LIMIT]>0 && (!s.v[TIMER] || s.v[START]!=s.v[STOP]);
}
inline uint64_t nowMs(){return micros64()/1000;}
struct RGB {uint8_t r,g,b;};
inline RGB scale(RGB c,U n,U d=255){
  return {uint8_t((c.r*n+d/2)/d),uint8_t((c.g*n+d/2)/d),uint8_t((c.b*n+d/2)/d)};
}
inline RGB wheel(U p){
  p%=768; uint8_t t=p, a=255-t;
  if(p<256)return {a,t,0};
  if(p<512)return {0,a,t};
  return {t,0,a};
}
inline U hashPix(U a){a^=a>>16;a*=0x7feb352dU;a^=a>>15;a*=0x846ca68bU;return a^(a>>16);}
inline U triangle(U x){ x%=510; return x>255?510-x:x; }
inline RGB pixel(U fx,RGB c,U i,U length,U t){
  const U j=i+t/70, h=hashPix(i);
  const U x=i*256/length,z=t/8,a=triangle(t/3+h);
  auto dist=[](U p,U q){return p>q?p-q:q-p;};
  auto tail=[](U d,U width){return d<width?255-255*d/width:0u;};
  switch(fx){
    case 1: { // Dải đỏ, xanh lá và vàng
      const RGB colors[]={{255,8,13},{0,194,67},{255,157,37}};
      return scale(colors[(j/12)%3],(j%12<10)?255:35);
    }
    case 2: {U d=(i+73-t/32%73)%73;return d<10?scale({220,245,255},255-23*d):scale(c,13);}
    case 3: return wheel(i*768/length+t/6);
    case 4: {U a=triangle(t/3+h);return scale(c,a>215?35+(a-215)*5:12);}
    case 5: return scale(c,12+triangle(t/5)*243/255);
    case 6: {U d=(t/9+length-i)%length;return scale(c,d<64?255-4*d:1);}
    case 7: return scale(c,triangle(i*6+t/3));
    case 8: {U a=hashPix(t/110+i*71);return {uint8_t(165+a%91),uint8_t(12+a%80),3};}
    case 9: return (j/10)%2?RGB{255,6,11}:RGB{255,213,149};
    case 11: return scale(c,j%6<2?255:12); // Đuổi màu
    case 12: return scale(c,tail(dist(x,triangle(t/5)),40)); // Quét qua lại
    case 13: return scale(wheel(x*3+t/12),tail((z+256-x)%64,40)); // Mưa sao băng
    case 14: return scale(RGB{192,255,48},a>165?(a-165)*255/90:1); // Đom đóm
    case 15: return scale(wheel(360+triangle(x*6+t/4)/2),255); // Sóng biển
    case 16: return scale(wheel(280+triangle(x*3+t/8)),255); // Cực quang
    case 17: return scale(c,j%3?0:255); // Đèn sân khấu
    case 18: return scale(c,tail((z+256-2*dist(x,128))%256,84)); // Lan từ giữa
    case 19: return scale(wheel(hashPix(t/1600)%768),tail(dist(dist(x,hashPix(t/1600)%256),(t%1600)/8),21)*(1600-t%1600)/1600); // Pháo hoa
    case 20: return scale(wheel(t/20),255); // Chuyển màu chậm
    case 21: return scale(c,std::max<U>(triangle(4*x+t/3),triangle(1024-4*x+t/3))); // Sóng đôi
    case 22: return scale(RGB{255,140,20},160+hashPix(i+t/150)%96); // Nến vàng
    case 23: return scale(RGB{0,255,66},tail((x+z)%52,36)); // Mưa xanh
    case 24: return scale(wheel(i*37+t/5),j%4?0:255); // Chấm cầu vồng
    case 25: return scale(c,std::max<U>(tail(dist(t%1450,220),200),tail(dist(t%1450,565),156))); // Nhịp tim
    case 26: return scale(RGB{245,245,200},a>230?10*(a-230):4); // Bầu trời sao
    case 27: return scale(wheel(580+triangle(x*6+t/4)/2),255); // Sóng tím hồng
    case 28: return scale(wheel((j/6)%2?0:100),255); // Dải đỏ vàng
    case 29: return scale(wheel(x*9+t/3),255); // Cầu vồng xoắn
    case 30: return scale(wheel((720+triangle(x+t/9)/2)%768),255); // Hoàng hôn
    case 31: return scale(c,tail(dist(x,triangle(t/4)*triangle(t/4)/255),25)); // Nảy bóng
    default:return c;
  }
}
constexpr uint8_t orderLUT[][3]={{0,1,2},{0,2,1},{1,0,2},{1,2,0},{2,0,1},{2,1,0}};
inline U ordered(RGB c,U order){
  const uint8_t a[]={c.r,c.g,c.b}; auto p=orderLUT[order];return (U(a[p[0]])<<16)|(U(a[p[1]])<<8)|a[p[2]];
}

// Both UARTs are reserved. Inverted 8N1 frames encode two UCS1903 bits:
// start=H, data[0..2]=first, data[3]=L, data[4]=H, data[5..7]=second, stop=L.
// Four 10-tick frames per color byte, MSB pair first. 2/4 Mbaud = 400/800 kHz.
struct Engine {
  static constexpr U size=N*3, txEmpty=1U<<UIFE;
  uint8_t rgb[2][size];
  U lookup[256];                    // In DRAM so the ISR never reads flash.
  volatile U sent[2]={size,size};
  bool ready=false, active=false;
  uint64_t last=0,testUntil=0;
  int test=-1;
  U lastBaud=2000000;
  static void refill(void *ctx);
  bool begin(){
    digitalWrite(OE_PIN,HIGH);
    pinMode(OE_PIN,OUTPUT);
    digitalWrite(OE_PIN,HIGH);
    for(U b=0;b<256;b++){
      U code=0;
      for(U j=0;j<4;j++){
        U pair=(b>>(6-2*j))&3;
        U part=0x08U | ((pair&2)?0:7U) | ((pair&1)?0:0xe0U);
        code|=part<<(8*j);
      }
      lookup[b]=code;
    }
    if(!checkFrame())return false;
    Serial.begin(lastBaud,SERIAL_8N1,SERIAL_TX_ONLY,1,true);
    if(!Serial || !Serial.swap())return false; // UART0 TX -> D8/GPIO15
    Serial1.begin(lastBaud,SERIAL_8N1,SERIAL_TX_ONLY,2,true); // D4/GPIO2
    if(!Serial1)return false;
    Serial.setDebugOutput(false);
    Serial1.setDebugOutput(false);
    ETS_UART_INTR_DISABLE();
    for(U ch=0;ch<2;ch++){
      USIE(ch)=0;
      USC1(ch)=80U<<UCFET;
      USIC(ch)=0xffff;
    }
    ETS_UART_INTR_ATTACH(refill,this);
    ETS_UART_INTR_ENABLE();
    delay(1);
    digitalWrite(OE_PIN,LOW);
    ready=true;
    return true;
  }
  U sample(const Settings &s,int line,U pos,uint64_t ms)const{
    const auto *v=s.v; const auto *hw=v+line*STRIDE;
    // Always clock all 500 positions, clearing any previously illuminated tail.
    const U length=v[LEN1+line];
    if(pos>=length)return 0;
    if(test>=0){
      if(test!=line || pos>=10)return 0;
      const RGB rgb[]={{255,0,0},{0,255,0},{0,0,255}};
      const U phase=2-std::min<U>(2,U((testUntil-ms-1)/2000));
      return ordered(scale(rgb[phase],std::min<U>(v[LIMIT],5),100),hw[ORDER]);
    }
    const auto *p=v[MODE]?v:hw;
    if(!p[ON]||!p[BRIGHT])return 0;
    if(hw[REVERSE])pos=length-1-pos;
    if(v[MODE]==2 && line==1)pos+=v[LEN1];
    U f=p[FX]==10?1+(ms/30000)%30:p[FX];
    if(p[FX]==10 && f>=10)++f;
    U t=(ms*(p[SPEED]+5))/50;
    U rgb=p[COLOR]; RGB c={uint8_t(rgb>>16),uint8_t(rgb>>8),uint8_t(rgb)};
    c=pixel(f,c,pos,v[MODE]==2?v[LEN1]+v[LEN2]:length,t);
    return ordered(scale(c,p[BRIGHT]*v[LIMIT],10000),hw[ORDER]);
  }

  void render(const Settings &s,uint64_t ms){
    for(U i=0;i<N;i++)for(U ch=0;ch<2;ch++){
      U c=sample(s,ch^s.v[SWAP],i,ms);
      rgb[ch][3*i]=c>>16; rgb[ch][3*i+1]=c>>8; rgb[ch][3*i+2]=c;
    }
  }
  bool checkFrame(){
    for(U b=0;b<256;b++)for(U j=0;j<4;j++){
      const U pulse=1U|(((~lookup[b]>>(j*8))&255U)<<1);
      for(U tick=0;tick<10;tick++){
        const U bit=(b>>(7-j*2-tick/5))&1;
        if(((pulse>>tick)&1)!=(tick%5<(bit?4U:1U)))return false;
      }
    }
    Settings s;
    constexpr U patterns[]={0xA506F0,0x35C80F};
    s.v[LIMIT]=100;
    for(U i=0;i<2;i++){
      U *p=s.v+STRIDE*i;
      p[ON]=1;p[FX]=0;p[BRIGHT]=100;p[COLOR]=patterns[i];
    }
    s.v[LEN1]=3; s.v[LEN2]=1;
    if(sample(s,0,2,0)!=patterns[0] || sample(s,0,3,0)!=0 ||
       sample(s,1,0,0)!=patterns[1] || sample(s,1,1,0)!=0)return false;
    s.v[MODE]=2;s.v[FX]=3;s.v[REVERSE]=1;
    if(sample(s,0,0,0)!=ordered(wheel(384),0) ||
       sample(s,1,0,0)!=ordered(wheel(576),0))return false;

    s.v[MODE]=0;
    s.v[FX]=0;
    s.v[SWAP]=1;
    render(s,0);
    if(rgb[0][0]!=0x35 || rgb[0][3] || rgb[1][6]!=0xa5 || rgb[1][9])return false;
    return true;
  }
  bool drained()const{
    return sent[0]==size && sent[1]==size &&
           !((U0S>>USTXC)&255) && !((U1S>>USTXC)&255);
  }
  // Delay EEPROM writes until the current burst is finished.
  bool finishForSave(){
    uint32_t start=millis();
    while(!drained()){
      if(millis()-start>120)return false;
      delay(1);
    }
    delayMicroseconds(400);
    active=false;
    return true;
  }
  void tick(const Settings &s){
    if(!ready)return;
    uint64_t ms=nowMs();
    if(ms>=testUntil)test=-1;
    if(active){
      if(!drained()){
        if(ms-last>150){digitalWrite(OE_PIN,HIGH);ready=false;}
        return;
      }
      delayMicroseconds(400); // FIFO empty may leave one last byte in shift register.
      active=false;
    }
    if(last && ms-last<(s.v[FAST]?25:36))return;
    U baud=s.v[FAST]?4000000:2000000;
    if(baud!=lastBaud){
      Serial.updateBaudRate(baud);Serial1.updateBaudRate(baud);lastBaud=baud;
    }
    render(s,ms);
    last=nowMs();
    ETS_UART_INTR_DISABLE();
    // Prime both FIFOs together, then let the shared ISR top them up.
    for(U i=0;i<30;i++){
      U a=lookup[rgb[0][i]],b=lookup[rgb[1][i]];
      for(U k=0;k<4;k++){U0F=a&255;U1F=b&255;a>>=8;b>>=8;}
    }
    sent[0]=30;sent[1]=30;
    U0IC=txEmpty;U1IC=txEmpty;
    U0IE=txEmpty;U1IE=txEmpty;
    active=true;
    ETS_UART_INTR_ENABLE();
  }
};
// Keep the interrupt routine outside the class so GCC places it in IRAM.
void IRAM_ATTR Engine::refill(void *ctx){
    Engine *self=static_cast<Engine*>(ctx);
    for(U ch=0;ch<2;ch++){
      if(!(USIS(ch)&txEmpty))continue;
      U index=self->sent[ch];
      U occupied=(USS(ch)>>USTXC)&255;
      U bytes=(127-occupied)/4;
      while(bytes-- && index<size){
        U code=self->lookup[self->rgb[ch][index++]];
        USF(ch)=code&255;
        USF(ch)=(code>>8)&255;
        USF(ch)=(code>>16)&255;
        USF(ch)=code>>24;
      }
      self->sent[ch]=index;
      if(index==size)USIE(ch)=0;
      USIC(ch)=txEmpty;
    }
  }
} // namespace Noel
