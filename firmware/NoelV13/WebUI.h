#pragma once
const char PAGE[] PROGMEM = R"NoelHTML(<!doctype html>
<html lang="vi"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1,viewport-fit=cover">
<meta name="theme-color" content="#f5f5ef"><title>Noel · NodeMCU ESP8266</title>
<style>
*{box-sizing:border-box}body{margin:0;background:#f5f5ef;color:#153e36;font:15px/1.4 system-ui,Arial,sans-serif;--g:#126347;--muted:#5f756e;--border:#dce5dc;--light:#e9f3ec}main{max-width:944px;margin:auto;padding:24px 22px 42px}button,input,select{font:inherit;color:inherit;cursor:pointer;min-width:0}button,select,input[type=time]{border:1px solid var(--border);background:white;border-radius:13px;font-weight:600;padding:11px 15px}button:active{transform:scale(.97)}button:disabled{opacity:.42;cursor:default}button,.row,.between,.logo,.status,nav,header,footer{display:flex;align-items:center;gap:10px}button{justify-content:center}svg{flex-shrink:0}header,.between,footer{justify-content:space-between}header{margin:0 1px 18px}h1,h2,p{margin:0}h1{letter-spacing:-1px;font-size:25px;font-weight:750}h2{font-size:20px;letter-spacing:-.6px}small,.muted{font-size:13px;color:var(--muted)}.logo>svg{background:#135541;border-radius:14px;padding:6px;color:#ffedbf}.status{font-size:13px;color:#177150;font-weight:600;gap:7px}.status:before{content:"";width:8px;height:8px;background:currentColor;border-radius:50%}.err{color:#b33930}.round{padding:10px;border-radius:50%}.hero{position:relative;overflow:hidden;background:#0e3438;border-radius:24px;color:#fff;min-height:179px;isolation:isolate;display:flex;flex-direction:column;align-items:flex-start;justify-content:center;padding:24px 30px}.scene{position:absolute;z-index:-2;height:100%;right:0;bottom:0;mask-image:linear-gradient(90deg,transparent,black 27%)}.hero:before{content:"";position:absolute;inset:0;z-index:-1;background:linear-gradient(90deg,#0e3438 5%,#0e3438cb 30%,transparent 65%)}.hero h2{font-size:29px;color:#fffaed;letter-spacing:-1px;margin:2px 0 16px}.hero small{color:#c2e0d9;font-size:12px;font-weight:650;letter-spacing:1.5px}.hero button{background:#ffdf96;border:none;border-radius:40px;color:#143b31;padding:10px 19px}.hero button.lit{color:#fff;border:1px solid #ffffff62;background:#17484b}.icon{width:20px;height:20px}nav{padding:5px;background:#e6eae3;border-radius:16px;gap:4px;margin:18px 0}nav button{border:none;background:transparent;flex:1;color:#536d65;padding:11px 2px;border-radius:12px;font-size:14px}nav button.active{background:#fff;box-shadow:0 2px 5px #14342614;color:#12583f}.grid{display:grid;grid-template-columns:1fr 1fr;gap:16px}.card,details,dialog{background:white;border-radius:21px;border:1px solid #dfe6dd;padding:21px;box-shadow:0 4px 10px #204d3b04}.num{display:grid;place-items:center;width:43px;height:43px;border-radius:13px;background:#fff3d9;color:#925f1f}.card:nth-child(2) .num{background:#e2f2f4;color:#176878}.num svg{width:27px;height:27px}.switch{border:0;width:49px;height:29px;padding:4px;background:#c6d0cb;border-radius:19px;display:block;flex-shrink:0}.switch:before{content:"";display:block;width:21px;height:21px;border-radius:50%;background:#fff;box-shadow:0 1px 3px #0002;transition:.18s}.switch[aria-checked=true]{background:#147654}.switch[aria-checked=true]:before{transform:translateX(20px)}canvas{width:100%;height:53px;border-radius:13px;background:#102e32;display:block;margin:16px 0}.field{display:block;font-size:13px;font-weight:600;color:#48655f;margin-bottom:6px}select{width:100%;font-size:15px;background:#fafbf8;appearance:none;padding-right:30px}.choose{position:relative}.choose:after{content:"";border:solid #55756b;border-width:0 2px 2px 0;position:absolute;width:7px;height:7px;right:17px;bottom:19px;transform:rotate(45deg);pointer-events:none}.pair{display:grid;grid-template-columns:minmax(0,1fr) 62px;gap:13px}input[type=color]{display:block;width:100%;height:45px;padding:5px;border:1px solid var(--border);background:white;border-radius:12px}::-webkit-color-swatch-wrapper{padding:0}::-webkit-color-swatch{border:none;border-radius:7px}.range{display:block;margin-top:16px;font-size:14px;font-weight:550}.range b{font-variant-numeric:tabular-nums;color:var(--g);font-size:14px}.range svg{color:#638178;width:17px}.range input{width:100%;margin:6px 0 0;display:block;appearance:none;background:transparent;height:21px;accent-color:var(--g)}input[type=range]::-webkit-slider-runnable-track{background:linear-gradient(to right,var(--g) var(--p),#e1e9e4 var(--p));height:6px;border-radius:5px}input[type=range]::-webkit-slider-thumb{appearance:none;width:19px;height:19px;margin-top:-7px;border-radius:50%;background:var(--g);border:2px solid white;box-shadow:0 0 0 1px #17544026,0 2px 5px #091f2522}.primary{background:var(--g);border-color:var(--g);color:white}.actions{display:flex;gap:12px;margin:16px 0}.actions button{flex:1;font-size:14px}.note{background:#e7efe7;padding:12px 14px;border-radius:13px;font-size:13px}.notice{font-size:13px;text-align:center;color:#61766e}#message{position:fixed;bottom:23px;left:50%;transform:translateX(-50%);background:#143b31;padding:13px 18px;border-radius:13px;color:white;z-index:8;width:max-content;max-width:92vw;box-shadow:0 4px 18px #0002}dialog{width:min(430px,94vw);color:inherit;max-height:90dvh;overscroll-behavior:contain}dialog::backdrop{background:#06252487}dialog .between,dialog .note,dialog .pair,dialog p{margin-bottom:14px}dialog select{max-width:155px}dialog .range .between{margin-bottom:3px}dialog .primary{width:100%;margin-top:15px}dialog .row button{flex:1;font-size:14px}dialog input[type=time]{width:100%}hr{border:0;border-top:1px solid var(--border);margin:18px 0}[hidden]{display:none!important}#alert{margin-top:12px;background:#fce8dd;color:#8c3425}input:disabled,select:disabled{opacity:.58}#testbar{margin-top:12px}input[type=checkbox]{width:20px;height:20px;accent-color:var(--g)}.overlaytext{min-height:116px;display:grid;align-content:center;gap:12px}.help{margin-top:8px;display:block;font-size:12px;color:var(--muted)}
@media(max-width:720px){main{padding:16px 14px 32px}.grid{grid-template-columns:1fr;gap:12px}.card{padding:16px}.hero{padding:19px;min-height:151px;border-radius:20px}.scene{right:-20px;height:90%}.hero:before{background:linear-gradient(90deg,#0e3438 3%,#0e3438c9 32%,transparent 83%)}.hero h2{font-size:23px}.hero small{font-size:10px}header{margin-bottom:14px}h1{font-size:22px}nav{margin:13px 0;gap:0}nav button{font-size:13px;gap:5px}nav svg.icon{width:16px}.actions{gap:7px}.actions button{padding:12px 7px;gap:6px}.range{margin-top:12px}canvas{margin:13px 0;height:47px}.status{font-size:12px}}
@media(max-width:395px){nav svg,.logo small{display:none}.scene{right:-36px}.hero h2{font-size:21px}.status{font-size:11px}.actions button{font-size:13px}}@media(prefers-reduced-motion:reduce){*{transition:none!important}}
.countrow{margin:0 0 13px;font-size:14px;font-weight:600}.countrow small{font-size:12px;font-weight:400;display:block}.step{display:flex;border:1px solid var(--border);border-radius:13px;overflow:hidden;align-items:stretch}.step button{border:0;border-radius:0;padding:0;min-height:42px;width:44px;background:#ebf4ee;color:var(--g);font-size:22px;touch-action:manipulation}.step input{appearance:textfield;-moz-appearance:textfield;border:0;width:62px;font-size:17px;font-weight:650;text-align:center;font-variant-numeric:tabular-nums}.step input:focus{outline:2px solid var(--g);outline-offset:-2px}.step input::-webkit-inner-spin-button,.step input::-webkit-outer-spin-button{appearance:none;margin:0}
.toolbar{display:flex;gap:8px;margin-bottom:12px}#network input,#appearance select{display:block;width:100%;padding:10px;margin:10px 0}body.dark{color-scheme:dark;background:#181818;color:#f6f3f0;--muted:#c3bfbd;--border:#494547;--light:#353233}body.dark :is(.card,dialog,nav,.hero){background:#201e1f;color:inherit}body.dark :is(button,input,select,.num,.status){background:#353233;color:inherit}body.dark .hero:before{background:linear-gradient(90deg,#201e1f 15%,transparent)}body.dark .primary,body.dark nav .active{background:var(--g);color:#191919}input{accent-color:var(--g)}</style></head>
<body><main>
<header><div class="logo"><svg width="44" height="44" viewBox="0 0 36 36" fill="none" stroke="currentColor" stroke-width="2.2" stroke-linejoin="round" stroke-linecap="round"><path d="M18 5 9 16h5L5 27h26l-9-11h5zM18 27v5"/><path d="m10 22 12-4m-7-4 7-2"/><circle cx="18" cy="4" r="2" fill="currentColor"/></svg><div><h1>Noel</h1><small>Điều khiển đèn</small></div></div><div class="row"><span class="status" id="status">Đang kết nối</span><button class="round" id="settings" aria-label="Cài đặt" data-i="gear"></button></div></header><div class="toolbar"><button onclick="appearance.showModal()">Giao diện</button><button onclick="network.showModal()">Wi-Fi</button></div>
<section class="hero" id="hero"><small>UCS1903 · <span id="total" aria-live="polite">1.000</span> BÓNG</small><h2 id="summary">Đèn Giáng sinh</h2><button id="power"></button></section>
<div id="alert" class="note" role="alert" hidden></div><div id="testbar" class="note" hidden></div>
<nav aria-label="Chế độ chạy"><button data-i="split">Độc lập</button><button data-i="sync">Đồng bộ</button><button data-i="arrow">Liên hoàn</button></nav>
<div class="grid" id="cards"></div>
<div class="actions"><button id="timer" data-i="time">Hẹn giờ</button><button id="save" class="primary" data-i="save">Lưu cấu hình</button></div>
<div class="notice" id="notice"></div>
<dialog id="appearance"><h2>Giao diện</h2><label>Chế độ<select id="appearanceMode"><option value="auto">Theo thiết bị</option><option value="dark">Tối</option><option value="light">Sáng</option></select></label><label>Màu chủ đề<select id="accent"><option>Vàng cam</option><option>Xanh lá</option><option>Xanh biển</option><option>Tím</option><option>Hồng</option></select></label><button onclick="appearance.close()">Xong</button></dialog>
<dialog id="network"><h2>Wi-Fi nhà</h2><p>Kết nối Noel-1903 để cấu hình mạng 2,4 GHz.</p><button id="scan">Quét Wi-Fi</button><input id="ssid" placeholder="Tên mạng" list="nets" maxlength="32"><datalist id="nets"></datalist><input id="pwd" type="password" placeholder="Mật khẩu"><button id="join">Kết nối và lưu</button><p id="netStatus" role="status"></p><button onclick="network.close()">Đóng</button></dialog><dialog id="config"><div class="between"><h2>NodeMCU ESP8266</h2><button class="round" data-i="close" aria-label="Đóng"></button></div>
<div class="note">Khi thử, cả hai dây sẽ tắt. Tối đa 10 bóng đầu dây đã chọn lần lượt sáng đỏ, xanh lá, xanh dương trong 6 giây, tối đa 5%.</div>
<div class="row"><button id="test0">Thử dây 1</button><button id="test1">Thử dây 2</button></div><hr>
<label class="between">Tốc độ tín hiệu<select id="freq"><option>400 kHz</option><option>800 kHz</option></select></label>
<div id="wires"></div><label class="between">Đổi chỗ hai cổng<input type="checkbox" id="swap"></label>
<hr><div id="cap"></div><p class="muted" id="estimate"></p>
<p class="note">Chỉ tăng giới hạn sau khi kiểm tra nguồn, dây và cầu chì. Phần mềm không đo dòng thực tế. Khi đổi cài đặt mạch, cả hai dây sẽ tắt.</p>
<p id="ip" class="muted"></p><button id="apply" class="primary">Áp dụng và tắt đèn</button></dialog>
<dialog id="schedule"><div class="between"><h2>Hẹn giờ mỗi ngày</h2><button class="round" data-i="close" aria-label="Đóng"></button></div>
<label class="between">Bật hẹn giờ<input type="checkbox" id="enabled"></label>
<div class="row"><label style="flex:1">Bật cả hai dây<input id="from" type="time"></label><label style="flex:1">Tắt cả hai dây<input id="to" type="time"></label></div><hr>
<p class="muted">Giờ lấy từ điện thoại. Sau khi mất điện, mở lại trang để đồng bộ đồng hồ. Đèn sẽ đổi trạng thái ở mốc hẹn tiếp theo.</p><p class="err" id="timeErr"></p><button id="setTime" class="primary">Áp dụng hẹn giờ</button></dialog>
<div id="message" role="status" hidden></div>
</main><script>
const $=id=>document.getElementById(id), all=s=>Array.from(document.querySelectorAll(s));
const icons={gear:'M4 7h16M4 17h16M9 4v6m6 4v6',power:'M12 2v9M6 5a9 9 0 1 0 12 0',time:'M12 3a9 9 0 1 0 .1 0M12 7v5l4 2',save:'M5 3h12l4 4v14H3V3zM8 3v6h8V3M8 21v-8h8v8',split:'M3 7h18m-4-4 4 4-4 4M21 17H3m4-4-4 4 4 4',sync:'M4 12a8 8 0 0 1 14-5l2 2m0-5v5h-5m5 3a8 8 0 0 1-14 5l-2-2m0 5v-5h5',arrow:'M3 12h18m-6-6 6 6-6 6',sun:'M16 12a4 4 0 1 0 0 .1M12 2v2m0 16v2M2 12h2m16 0h2M5 5l1 1m12 12 1 1M5 19l1-1M18 6l1-1',speed:'M3 18a10 10 0 0 1 18 0M12 15l5-6M5 13l1 .5M9 9l.5 1M12 15a1 1 0 1 1-.1 0',close:'M5 5l14 14M5 19 19 5',bulb:'M4 3q8 7 16 0M12 7v4m-3 1h6M12 12c-7 0-6 10 0 10s7-10 0-10'};
function icon(k){return '<svg class="icon" aria-hidden="true" viewBox="0 0 24 24" fill="none" stroke="currentColor" stroke-width="1.9" stroke-linecap="round" stroke-linejoin="round"><path d="'+icons[k]+'"/></svg>'}
all('[data-i]').forEach(b=>b.insertAdjacentHTML('afterbegin',icon(b.dataset.i)));
let sky='<svg class="scene" viewBox="0 0 770 180" aria-hidden="true"><defs><linearGradient id="sky" x2="0" y2="1"><stop stop-color="#0e3438"/><stop offset="1" stop-color="#388589"/></linearGradient><radialGradient id="halo"><stop stop-color="#ffdd92" stop-opacity=".68"/><stop offset="1" stop-color="#ffefbd" stop-opacity="0"/></radialGradient><g id="pine"><path d="M0 0l-17 38h7l-16 25h11l-19 28h68L15 63h11L10 38h7Z"/><path fill="#e3f4ed" d="M0 0l-14 33 13-8 13 4zm-9 36-12 21 17-9 20 5-13-10-7 1zM-14 64l-13 20 17-10 17 1-16-8z"/></g></defs><path fill="url(#sky)" d="M0 0h770v180H0z"/><circle cx="658" cy="58" r="56" fill="url(#halo)"/><circle cx="658" cy="58" r="21" fill="#fff1be"/>';
for(let i=0;i<103;i++)sky+='<circle cx="'+(i*137%770)+'" cy="'+(i*i*3%119)+'" r="'+(.48+i%4*.32)+'" fill="#fff" opacity=".74"/>';
sky+='<path fill="#347072" d="M0 180 323 73l88 50 64-44 38 29 35-15 52 23 120-54 50 45v73"/><path fill="#165458" d="M150 171 371 95l69 48 66-51 110 48 103-47 51 21v66H150"/><path fill="#b9dadb" d="M0 175Q327 110 491 145T770 127V180H0"/>';
function pine(x,y,s,f){sky+='<use href="#pine" transform="translate('+x+' '+y+') scale('+s+')" fill="'+f+'"/>'}
for(let i=0;i<22;i++){let h=20+i*73%38;pine(315+i*22,150-h,h/90,'#186260')}
sky+='<g transform="translate(584 91)"><path fill="#633e2d" d="M0 53V27L27 4h45l24 24v25Z"/><path fill="#ab633a" d="M0 53V27L27 4l26 24v25Z"/><path d="M63 8V-5h10v24" fill="#814a37"/><path d="M-5 29 27 2h45l26 27H54L27 7-3 34Z" fill="#f1fcf3"/><path fill="#ffdb84" d="M8 33h11v12H8zm25 0h10v12H33zm27 1h10v9H60zm17 0h10v9H77z"/><circle cx="26" cy="21" r="5" fill="#ffda76"/><path fill="#583825" d="M22 35h8v18h-8z"/></g><path d="M300 178Q460 131 582 144T770 128V180H300Z" fill="#eff9ee"/><path fill="#c3e0df" d="M430 180q247-46 340-18v20"/>';
pine(694,85,.81,'#10443e');pine(740,39,1.5,'#093737');pine(528,55,1.25,'#0b4040');pine(568,96,.8,'#176057');pine(481,100,.76,'#0e4641');
sky+='<path d="M230 -8Q420 105 561 0Q666 59 790 -6" fill="none" stroke="#0a3033" stroke-width="2"/>';
for(let j=0;j<2;j++)for(let i=1;i<(j?10:15);i++){let t=i/(j?10:15),u=1-t,x=j?561*u*u+1332*t*u+790*t*t:230*u*u+840*u*t+561*t*t,y=j?118*t*u-6*t*t:-8*u*u+210*u*t;sky+='<g transform="translate('+x+' '+y+')"><path d="M0 0v6" stroke="#0f3939" stroke-width="2"/><circle cy="8" r="13" fill="url(#halo)"/><circle cy="8" r="3.1" fill="'+['#ffcf78','#ff8667','#b5fcdf','#fff4c7'][i%4]+'"/></g>'}
$('hero').insertAdjacentHTML('afterbegin',sky+'</svg>');
const fx=['Màu tĩnh','Đêm Giáng sinh','Tuyết rơi','Cầu vồng','Lấp lánh','Nhịp thở','Sao băng','Sóng ánh sáng','Ánh lửa','Kẹo gậy','Tự đổi sau 30 giây',"Đuổi màu","Quét qua lại","Mưa sao băng","Đom đóm","Sóng biển","Cực quang","Đèn sân khấu","Lan từ giữa","Pháo hoa","Chuyển màu chậm","Sóng đôi","Nến vàng","Mưa xanh","Chấm cầu vồng","Nhịp tim","Bầu trời sao","Sóng tím hồng","Dải đỏ vàng","Cầu vồng xoắn","Hoàng hôn","Nảy bóng"];
const orders=['RGB','RBG','GRB','GBR','BRG','BGR'],opts=a=>a.map(x=>'<option>'+x+'</option>').join('');
function slider(id,name,ico,min=0){return '<label class="range"><span class="between"><span class="row">'+icon(ico)+name+'</span><b id="v'+id+'"></b></span><input type="range" min="'+min+'" max="100" id="'+id+'"></label>'}
function paintSlider(id,n){$(id).value=n;$(id).style.setProperty('--p',n+'%');$('v'+id).textContent=n+'%'}
$('cap').innerHTML=slider('limit','Giới hạn độ sáng tổng','sun',1);
for(let i=0;i<2;i++){
  let title='Dây '+(i+1);
  const countRow='<div class="between countrow"><label for="count'+i+'">Số bóng<small>1 – 500 bóng</small></label><div class="step"><button id="less'+i+'" aria-label="Giảm số bóng '+title+'">−</button><input type="number" id="count'+i+'" inputmode="numeric" enterkeyhint="done" min="1" max="500" step="1" aria-label="Số bóng '+title+'"><button id="more'+i+'" aria-label="Tăng số bóng '+title+'">+</button></div></div>';
  $('cards').insertAdjacentHTML('beforeend','<section class="card"><div class="between"><div class="row"><div class="num">'+icon('bulb')+'</div><div><h2>'+title+'</h2><small id="pin'+i+'"></small></div></div><button id="on'+i+'" class="switch" role="switch" aria-label="'+title+'"></button></div><canvas id="canvas'+i+'" width="900" height="110" aria-label="Mô phỏng '+title+'"></canvas>'+countRow+'<div id="controls'+i+'"><div class="pair"><label class="choose"><span class="field">Hiệu ứng</span><select id="fx'+i+'">'+opts(fx)+'</select></label><label><span class="field">Màu</span><input id="col'+i+'" type="color"></label></div><small id="hint'+i+'" class="help"></small>'+slider('light'+i,'Độ sáng','sun')+slider('speed'+i,'Tốc độ','speed')+'</div><div class="overlaytext" id="link'+i+'" hidden></div></section>');
  $('wires').insertAdjacentHTML('beforeend','<label class="between">Thứ tự màu · '+title+'<select id="order'+i+'">'+opts(orders)+'</select></label><label class="between">Đảo chiều · '+title+'<input type="checkbox" id="rev'+i+'"></label>');
}
const demo=location.protocol==='file:',defaults=[0,1,70,45,0xffb84d,0,0,0,2,65,55,0x66eaff,0,0,0,1,0,10,0,1080,1380,20,20];
let v=defaults.slice(),busy=false,dirty=false,online=demo,test=-1,ip='',lastJSON='',toastId,ready=demo,clock=false;
if(demo){v[0]=v[7]=1;try{let s=JSON.parse(localStorage.getItem('noel8266v13'));if(Array.isArray(s)&&s.length===21)s.push(500,500);if(Array.isArray(s)&&s.length===23&&s.slice(21).every(n=>Number.isInteger(n)&&n>=1&&n<=500))v=s}catch{}}
function toast(t){$('message').textContent=t;$('message').hidden=false;clearTimeout(toastId);toastId=setTimeout(()=>$('message').hidden=true,2900)}
function display(){
  $('total').textContent=(v[21]+v[22]).toLocaleString('vi-VN');
  let mode=v[14],n=mode?2*v[0]:v[0]+v[7];
  $('summary').textContent=!online?'Chưa có kết nối':!ready?'Kiểm tra tín hiệu':test>=0?'Đang thử dây '+(test+1):n===2?'Đang bật cả hai dây':n?(v[0]?'Đang bật dây 1':'Đang bật dây 2'):'Cả hai dây đang tắt';
  $('power').innerHTML=icon('power')+(test>=0?'Dừng thử':n?'Tắt tất cả':'Bật tất cả');$('power').classList.toggle('lit',!!n);
  $('status').textContent=demo?'Bản mô phỏng':!online?'Mất kết nối':!ready?'Lỗi tín hiệu':'Đã kết nối';
  $('status').classList.toggle('err',!online||!ready);
  $('alert').hidden=online&&ready;
  $('alert').textContent=!online?'Chưa kết nối được mạch. Kiểm tra Wi-Fi. Trạng thái trên trang có thể đã cũ.':'Không thể xuất tín hiệu UART. Ngắt nguồn LED và kiểm tra mạch.';
  $('testbar').hidden=test<0;$('testbar').textContent='Dây '+(test+1)+' · Thử '+Math.min(10,v[21+test])+' bóng đầu trong 6 giây. Sau đó cả hai dây tắt.';
  all('nav button').forEach((b,i)=>{b.classList.toggle('active',mode===i);b.setAttribute('aria-pressed',mode===i)});
  for(let i=0;i<2;i++){
    let k=i*7,f=v[k+1],custom=[0,2,4,5,6,7].includes(f);
    const count=v[21+i],box=$('count'+i);
    if(document.activeElement!==box)box.value=count;
    $('less'+i).disabled=count<=1;$('more'+i).disabled=count>=500;
    $('pin'+i).textContent=['D8 · GPIO15','D4 · GPIO2'][i^v[16]]+' · '+count+' bóng';
    $('on'+i).setAttribute('aria-checked',!!v[mode?0:k]); $('on'+i).disabled=!!i&&!!mode;
    $('controls'+i).hidden=!!i&&!!mode;$('link'+i).hidden=!i||!mode;
    if(i&&mode)$('link1').innerHTML='<div class="note">'+(mode===1?'Dây 2 chạy cùng hiệu ứng và độ sáng với dây 1.':'Hai dây tạo một dải '+(v[21]+v[22])+' bóng. Dây 2 nối tiếp từ bóng '+(v[21]+1)+'.')+'</div><small>Chỉnh cả hai tại dây 1. Chọn Độc lập để điều khiển riêng.</small>';
    $('fx'+i).selectedIndex=f;$('col'+i).value='#'+v[k+4].toString(16).padStart(6,'0');$('col'+i).disabled=!custom;
    $('hint'+i).textContent=custom?(f===2?'Màu nền của tuyết':'Chạm ô màu để chọn màu'):'Hiệu ứng dùng bảng màu có sẵn';
    paintSlider('light'+i,v[k+2]);paintSlider('speed'+i,v[k+3]);$('speed'+i).disabled=f===0;
  }
  $('timer').innerHTML=icon('time')+(v[18]?hm(v[19])+' – '+hm(v[20]):'Hẹn giờ');
  $('notice').textContent=(demo?'Chỉ xem thử · ':'')+'Giới hạn tổng '+v[17]+'%'+(dirty?' · Chưa lưu':'')+(v[18]&&!clock?' · Chờ đồng bộ giờ':'');
  $('cards').inert=!online||!ready||test>=0;document.querySelector('nav').inert=$('cards').inert;
  $('power').disabled=!online||!ready;$('save').disabled=$('timer').disabled=$('settings').disabled=!online||test>=0;
}
function hm(n){return [Math.floor(n/60),n%60].map(x=>('0'+x).slice(-2)).join(':')}
const tasks=[];
let demoUntil=0,demoStart=0,lastMinute=-1;
function send(op,body='',notify=''){
  const task={op,body:String(body),notify};
  if(op==='state'&&(busy||tasks.length))return;
  if(op==='set'&&tasks.length&&tasks[tasks.length-1].op==='set')tasks.pop();
  tasks.push(task);pump();
}
async function pump(){
  if(busy||!tasks.length)return;
  busy=true;
  let {op,body,notify}=tasks.shift(),abort=new AbortController(),end=setTimeout(()=>abort.abort(),4200);
  try{
    if(demo){
      if(op==='save')try{localStorage.setItem('noel8266v13',JSON.stringify(v))}catch{notify='Trình duyệt chặn lưu cục bộ'}
      if(op==='test'){test=+body;demoStart=Date.now();demoUntil=demoStart+6000}
      if(op==='off'||Date.now()>=demoUntil)test=-1;
      let m=new Date().getHours()*60+new Date().getMinutes();
      if(lastMinute!==-1&&lastMinute!==m&&v[18]&&(m===v[19]||m===v[20])){v[0]=v[7]=+(m===v[19]);test=-1}
      lastMinute=m;clock=true;
    }else{
      let get=op==='state',res=await fetch(get?'/state':'/change?op='+op,{signal:abort.signal,cache:'no-store',method:get?'GET':'POST',headers:{'X-Noel':'1','Content-Type':'text/plain'},body:get?undefined:body});
      if(!res.ok)throw Error(res.status);
      let data=await res.json();online=true;ready=!!data.ok;ip=data.ip;clock=!!data.clock;
      if(!tasks.length){v=data.v;if(test<0&&data.test>=0)demoStart=Date.now();test=data.test}
      if(!clock&&op==='state')syncClock();
    }
    if(op==='save'&&!tasks.length)dirty=false;
    if(notify)toast(notify);
    if(!tasks.length&&(op!=='state'||lastJSON!==JSON.stringify([v,test,online,ready,clock])))display();
    if(!tasks.length)lastJSON=JSON.stringify([v,test,online,ready,clock]);
  }catch(e){
    online=false;tasks.length=0;lastJSON='';display();toast(op==='save'?'Không lưu được. Kiểm tra kết nối và bộ nhớ.':'Không nhận được phản hồi từ mạch');
  }finally{clearTimeout(end);busy=false;if(tasks.length)setTimeout(pump,25)}
}
function syncClock(){let d=new Date();send('clock',d.getHours()*3600+d.getMinutes()*60+d.getSeconds())}
function update(){dirty=true;display();send('set',v.join(','))}
$('power').onclick=()=>{
  if(test>=0||v[0]||(!v[14]&&v[7])){v[0]=v[7]=0;test=-1;send('off');display()}
  else{v[0]=v[7]=1;update()}
};
all('nav button').forEach((b,j)=>b.onclick=()=>{if(v[14]&&!j)v[7]=v[0];v[14]=j;update()});
for(let i=0;i<2;i++){
  let k=i*7;
  const input=$('count'+i);
  function setCount(n){
    if(!Number.isInteger(n)||n<1||n>500){
      input.value=v[21+i];toast('Nhập số nguyên từ 1 đến 500 bóng');return
    }
    input.value=n;
    if(n!==v[21+i]){v[21+i]=n;update()}
  }
  input.onfocus=()=>input.select();
  input.onblur=()=>setCount(input.valueAsNumber);
  input.onkeydown=e=>{
    if(e.key==='Enter'){e.preventDefault();input.blur()}
    if(e.key==='Escape'){input.value=v[21+i];input.blur()}
  };
  $('less'+i).onclick=()=>setCount(Math.max(1,v[21+i]-1));
  $('more'+i).onclick=()=>setCount(Math.min(500,v[21+i]+1));
  $('on'+i).onclick=()=>{v[k]^=1;update()};
  $('fx'+i).onchange=e=>{v[k+1]=e.target.selectedIndex;update()};
  for(let [field,j] of [['light',2],['speed',3],['col',4]])$(field+i).oninput=e=>{v[k+j]=j===4?parseInt(e.target.value.slice(1),16):+e.target.value;update()};
}
$('save').onclick=()=>send('save',v.join(','),demo?'Đã lưu trên trình duyệt':'Đã lưu trên ESP8266');
all('dialog .round').forEach(b=>b.onclick=()=>b.closest('dialog').close());
function capText(n){paintSlider('limit',n);$('estimate').textContent='Ước tính khi cả hai dây trắng tối đa ở mức này ≈ '+((v[21]+v[22])*.06*n/100).toFixed(3)+' A / '+((v[21]+v[22])*.3*n/100).toFixed(2)+' W, chưa tính dòng chờ.'}
$('limit').oninput=e=>capText(+e.target.value);
$('settings').onclick=()=>{
  $('freq').selectedIndex=v[15];$('swap').checked=v[16];capText(v[17]);
  for(let i=0;i<2;i++){$('order'+i).selectedIndex=v[7*i+5];$('rev'+i).checked=v[7*i+6]}
  $('ip').textContent=ip?'IP Wi-Fi nhà · '+ip:demo?'Bản mô phỏng không gửi tín hiệu đến đèn.':'Wi-Fi riêng · 192.168.4.1';
  $('config').showModal();
};
function applyConfig(){
  v[0]=v[7]=0;v[15]=$('freq').selectedIndex;v[16]=+$('swap').checked;v[17]=+$('limit').value;
  for(let i=0;i<2;i++){v[7*i+5]=$('order'+i).selectedIndex;v[7*i+6]=+$('rev'+i).checked}
  $('config').close();update()
}
$('apply').onclick=applyConfig;
for(let i=0;i<2;i++)$('test'+i).onclick=()=>{demoStart=Date.now();applyConfig();send('test',i)};
$('timer').onclick=()=>{$('enabled').checked=v[18];$('from').value=hm(v[19]);$('to').value=hm(v[20]);$('timeErr').textContent='';$('schedule').showModal()};
$('setTime').onclick=()=>{
  function minutes(id){let [h,m]=$(id).value.split(':');return 60*h+Number(m)}
  let a=minutes('from'),b=minutes('to');
  if(!Number.isFinite(a+b)||(a===b&&$('enabled').checked)){$('timeErr').textContent='Chọn giờ bật và tắt khác nhau.';return}
  v[18]=+$('enabled').checked;v[19]=a;v[20]=b;$('schedule').close();syncClock();update();
};
function hash(x){x^=x>>>16;x=Math.imul(x,0x7feb352d);x^=x>>>15;x=Math.imul(x,0x846ca68b);return (x^x>>>16)>>>0}
function tri(x){x%=510;return x>255?510-x:x}
function preview(k,j,n,t,ms){
  let c='#'+v[k+4].toString(16).padStart(6,'0'),a=1,f=v[k+1]===10?1+Math.floor(ms/30000)%30:v[k+1],z=j+Math.floor(t/70);
  if(v[k+1]===10&&f>=10)f++;
  if(f>=11){
    const i=j,x=Math.floor(i*256/n),z=Math.floor(t/8),j2=i+Math.floor(t/70),spark=tri(Math.floor(t/3)+hash(i)),dist=(p,q)=>Math.abs(p-q),tail=(d,w)=>Math.max(0,255-255*d/w),wheel=p=>'hsl('+(p%768)*360/768+',100%,60%)';
    switch(f){
      case 11:  a=(j2%6<2?255:12)/255;break;
      case 12:  a=(tail(dist(x,tri(t/5)),40))/255;break;
      case 13: c=wheel(x*3+t/12); a=(tail((z+256-x)%64,40))/255;break;
      case 14: c='rgb(192,255,48)'; a=(spark>165?(spark-165)*255/90:1)/255;break;
      case 15: c=wheel(360+tri(x*6+t/4)/2); a=(255)/255;break;
      case 16: c=wheel(280+tri(x*3+t/8)); a=(255)/255;break;
      case 17:  a=(j2%3?0:255)/255;break;
      case 18:  a=(tail((z+256-2*dist(x,128))%256,84))/255;break;
      case 19: c=wheel(hash(t/1600)%768); a=(tail(dist(dist(x,hash(t/1600)%256),(t%1600)/8),21)*(1600-t%1600)/1600)/255;break;
      case 20: c=wheel(t/20); a=(255)/255;break;
      case 21:  a=(Math.max(tri(4*x+t/3),tri(1024-4*x+t/3)))/255;break;
      case 22: c='rgb(255,140,20)'; a=(160+hash(i+t/150)%96)/255;break;
      case 23: c='rgb(0,255,66)'; a=(tail((x+z)%52,36))/255;break;
      case 24: c=wheel(i*37+t/5); a=(j2%4?0:255)/255;break;
      case 25:  a=(Math.max(tail(dist(t%1450,220),200),tail(dist(t%1450,565),156)))/255;break;
      case 26: c='rgb(245,245,200)'; a=(spark>230?10*(spark-230):4)/255;break;
      case 27: c=wheel(580+tri(x*6+t/4)/2); a=(255)/255;break;
      case 28: c=wheel((j2/6)%2?0:100); a=(255)/255;break;
      case 29: c=wheel(x*9+t/3); a=(255)/255;break;
      case 30: c=wheel((720+tri(x+t/9)/2)%768); a=(255)/255;break;
      case 31:  a=(tail(dist(x,tri(t/4)*tri(t/4)/255),25))/255;break;
    }
  }
  if(f===1){c=['#ff5649','#46ed87','#ffcf51'][Math.floor(z/12)%3];a=z%12<10?1:.27}
  if(f===2){let d=(j+73-Math.floor(t/32)%73)%73;if(d<10){c='#e4f7ff';a=1-d*.08}else a=.14}
  if(f===3)c='hsl('+((j*360/n+t/12.8)%360)+',100%,64%)';
  if(f===4){let p=tri(Math.floor(t/3)+hash(j));a=p>215?.15+(p-215)/50:.06}
  if(f===5)a=.05+tri(t/5)/270;
  if(f===6)a=Math.max(.025,1-(Math.floor(t/9)+n-j)%n/64);
  if(f===7)a=tri(j*6+t/3)/255;
  if(f===8)c='hsl('+(hash(Math.floor(t/110)+j*71)%31)+',100%,54%)';
  if(f===9)c=Math.floor(z/10)%2?'#ff5454':'#ffe3bd';
  return [c,a]
}
const reduced=matchMedia('(prefers-reduced-motion: reduce)').matches;
function draw(){
  if(document.hidden)return;
  let ms=reduced?0:performance.now();
  for(let i=0;i<2;i++){
    let ctx=$('canvas'+i).getContext('2d'),k=v[14]?0:7*i,t=ms*(v[k+3]+5)/50;
    ctx.clearRect(0,0,900,110);ctx.strokeStyle='#426065';ctx.lineWidth=2;ctx.beginPath();
    for(let q=0;q<54;q++)ctx.lineTo(q*17,55+Math.sin(q*.24)*12);ctx.stroke();
    const len=v[21+i],points=Math.min(52,len);
    for(let q=0;q<points;q++){
      let x=points===1?450:17+867*q/(points-1),y=55+Math.sin(x/17*.24)*12,j=Math.floor(q*len/points),index=j;
      if(v[7*i+6])j=len-1-j;if(v[14]===2)j+=v[21]*i;
      let [c,a]=preview(k,j,v[14]===2?v[21]+v[22]:len,t,ms);
      a*=v[k]?Math.sqrt(v[k+2]/100):0;
      if(test>=0){c=['#f44','#4f6','#49f'][Math.min(2,Math.floor((Date.now()-demoStart)/2000))];a=i===test&&index<10?1:0}
      ctx.globalAlpha=1;ctx.fillStyle='#426065';ctx.beginPath();ctx.arc(x,y,5.8,0,7);ctx.fill();
      if(a>0){ctx.globalAlpha=a;ctx.fillStyle=c;ctx.shadowColor=c;ctx.shadowBlur=13;ctx.fill();ctx.fill();ctx.shadowBlur=0;ctx.globalAlpha=a*.67;ctx.fillStyle='white';ctx.beginPath();ctx.arc(x-1,y-1,2.8,0,7);ctx.fill()}
    }
  }
}
const systemTheme=matchMedia('(prefers-color-scheme:dark)');
function paintTheme(){const dark=appearanceMode.value==='dark'||(appearanceMode.value==='auto'&&systemTheme.matches);document.body.classList.toggle('dark',dark);document.body.style.setProperty('--g',(dark?['#ffb347','#75d5a2','#83baff','#c7a0ed','#ff9bbf']:['#964900','#126347','#1965ac','#764998','#a83a68'])[accent.selectedIndex]);}
try{appearanceMode.value=localStorage.getItem('noel.mode')||'auto';accent.selectedIndex=Number(localStorage.getItem('noel.accent')||0)}catch{}
appearanceMode.onchange=accent.onchange=()=>{paintTheme();try{localStorage.setItem('noel.mode',appearanceMode.value);localStorage.setItem('noel.accent',accent.selectedIndex)}catch{}};
systemTheme.addListener(paintTheme);paintTheme();
async function wifiRequest(path,body){if(demo||location.hostname!=='192.168.4.1')throw Error('Hãy mở 192.168.4.1 trên mạng Noel-1903');let r=await fetch(path,{method:'POST',headers:{'X-Noel':'1'},body});if(!r.ok)throw Error(await r.text());return r}
$('scan').onclick=async()=>{try{for(let i=0;i<25;i++){let r=await wifiRequest('/scan');if(r.status===202){netStatus.textContent='Đang quét…';await new Promise(ok=>setTimeout(ok,700));continue}nets.replaceChildren();(await r.text()).split('\n').filter(Boolean).forEach(n=>nets.append(new Option(n,n)));netStatus.textContent='Chạm ô tên mạng để chọn.';return}throw Error('Thử quét lại')}catch(e){netStatus.textContent=e.message}};
$('join').onclick=async()=>{try{await wifiRequest('/join',new URLSearchParams({ssid:ssid.value,pass:pwd.value}));pwd.value='';for(let i=0;i<32;i++){await new Promise(ok=>setTimeout(ok,1000));let s=await (await fetch('/net')).text();netStatus.textContent=s;if(s!=='Đang kết nối…')break}}catch(e){netStatus.textContent=e.message}};
display();syncClock();draw();setInterval(draw,reduced?500:95);
setInterval(()=>{if(!document.hidden)send('state')},1000);
document.addEventListener('visibilitychange',()=>{if(!document.hidden)syncClock()});
</script></body></html>
)NoelHTML";
