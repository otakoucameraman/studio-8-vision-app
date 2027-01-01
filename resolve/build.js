// Fabrique « Studio 8 Vision.dctl » (plugin DaVinci Resolve) à partir des pellicules et tirages de l'application (app/index.html).
// Usage : node resolve/build.js
const fs=require('fs'),path=require('path');
// Sur Windows, Git remet des fins de ligne CRLF : les ramener à LF, sinon les remplacements sur plusieurs lignes ne trouvent plus leur bloc.
const readLF=f=>fs.readFileSync(path.join(__dirname,f),'utf8').replace(/\r\n/g,'\n');
const html=readLF('../app/index.html');
const grab=n=>{const a=html.indexOf('const '+n+'=['),b=html.indexOf('\n];',a);return new Function('return '+html.slice(a+('const '+n+'=').length,b+2))();};
const STOCKS=grab('STOCKS'),PRINTS=grab('PRINTS').filter(p=>p.id!=='none'),DIFFS=grab('DIFFS');
const gsrc=(n,e)=>{const a=html.indexOf('const '+n+'='),b=html.indexOf(e,a);if(a<0||b<0)throw new Error('introuvable : '+n);return html.slice(a,b+e.length);};
const LENSES=new Function(gsrc('LBRANDS',';')+gsrc('LENSES','\n].sort((x,y)=>LBRANDS.indexOf(x.b)-LBRANDS.indexOf(y.b));')+'return LENSES;')();
const STREAKC=new Function(gsrc('STREAKC',';')+'return STREAKC;')();
const XW=2.4739312,Z3=[0,0,0],spf=(z,k)=>Math.max(z,0)+Math.log(1+Math.exp(-k*Math.abs(z)))/k;
function toneU(t){const sh=t.sh==null?.5:t.sh,k=5+(1.2-5)*sh,m=.12+.85*sh,toe=Math.max(-.4,t.toe||0),gc=t.gc||Z3,bal=t.bal||Z3,g=[],hb=[],ya=[];
  for(let c=0;c<3;c++){const gg=(t.g||1)*(1+gc[c]),xw=XW+bal[c],h=Math.max(0,(XW+m-gg*xw)/(xw*xw)),ylw=gg*xw+h*xw*xw;
    let lo=-4,hi=16;for(let i=0;i<48;i++){const mid=(lo+hi)/2;if(spf(mid,k)-spf(mid-ylw,k)<XW)lo=mid;else hi=mid;}
    g.push(gg);hb.push(h);ya.push((lo+hi)/2);}
  return {g,hb,ya,bal,st:t.st||Z3,ht:t.ht||Z3,toe,k,bl:t.bl||0};}
const F=v=>{let s=(+v).toFixed(6).replace(/0+$/,'');if(s.endsWith('.'))s+='0';return s+'f';};
const V3=(n,a)=>`${n}0=${F(a[0])};${n}1=${F(a[1])};${n}2=${F(a[2])};`;
const toneSet=(p,T)=>V3(p+'g',T.g)+V3(p+'hb',T.hb)+V3(p+'ya',T.ya)+V3(p+'bal',T.bal)+V3(p+'st',T.st)+V3(p+'ht',T.ht)+`${p}toe=${F(T.toe)};${p}k=${F(T.k)};${p}bl=${F(T.bl)};`;
const ascii=s=>s.normalize('NFD').replace(/[̀-ͯ]/g,'').replace(/[^A-Za-z0-9 .+\-]/g,' ').replace(/ +/g,' ').trim();
const K='ROYGCBM';
const stockCode=STOCKS.map((sk,i)=>{const T=toneU({g:sk.g||1,gc:sk.gc,toe:sk.toe||0,sh:sk.sh,bal:sk.bal,st:sk.st,ht:sk.ht,bl:sk.bl});
  const x=(sk.x||0)*.6,sat=(1+((sk.sat||1)-1)*.7)/(1+.6*Math.max(0,(sk.g||1)-1));let bw=[.3,.4,.3];if(sk.bw){const s=sk.bw[0]+sk.bw[1]+sk.bw[2];bw=sk.bw.map(w=>w/s);}
  let c=`${i?'else ':''}if(p_Stock==${i}){`+toneSet('F',T)+`fx=${F(x)};isbw=${sk.bw?1:0};`+V3('bw',bw)+`fsat=${F(sat)};fssh=${F(sk.ssh||1)};fshi=${F(sk.shi||1)};fdens=${F(sk.dens||0)};fgr=${F((sk.gr||.5)/.5)};fgs=${F(sk.gs||1)};`;
  for(let j=0;j<7;j++){const h=(sk.h||{})[K[j]]||0,s=(sk.s||{})[K[j]]||0,l=(sk.l||{})[K[j]]||0;if(h)c+=`HU[${j}]=${F(h)};`;if(s)c+=`HS[${j}]=${F(s)};`;if(l)c+=`HL[${j}]=${F(l)};`;}
  return c+'}';}).join('\n  ');
const printCode=PRINTS.map((pr,i)=>`${i?'else ':''}if(p_Print==${i+1}){`+toneSet('P',toneU({g:pr.g||1,toe:pr.toe||0,sh:pr.sh,st:pr.st,ht:pr.ht,bl:pr.bl}))+`psat=${F(pr.sat||1)};}`).join('\n  ');

// Espaces de couleur des caméras -> Rec.709 linéaire
const inv=m=>{const [a,b,c,d,e,f,g,h,i]=m,A=e*i-f*h,B=-(d*i-f*g),C=d*h-e*g,det=a*A+b*B+c*C;return [A,-(b*i-c*h),b*f-c*e,B,a*i-c*g,-(a*f-c*d),C,-(a*h-b*g),a*e-b*d].map(v=>v/det);};
const mul=(m,n)=>{const r=[];for(let i=0;i<3;i++)for(let j=0;j<3;j++)r.push(m[i*3]*n[j]+m[i*3+1]*n[3+j]+m[i*3+2]*n[6+j]);return r;};
const mv=(m,v)=>[0,1,2].map(i=>m[i*3]*v[0]+m[i*3+1]*v[1]+m[i*3+2]*v[2]);
const XYZ=([x,y])=>[x/y,1,(1-x-y)/y];
const rgb2xyz=(p,w)=>{const c=p.map(XYZ),M=[c[0][0],c[1][0],c[2][0],c[0][1],c[1][1],c[2][1],c[0][2],c[1][2],c[2][2]],s=mv(inv(M),XYZ(w));return M.map((v,i)=>v*s[i%3]);};
const D65=[.3127,.3290],ACESW=[.32168,.33767];
const BR=[.8951,.2664,-.1614,-.7502,1.7135,.0367,.0389,-.0685,1.0296];
const adapt=(ws,wd)=>{const s=mv(BR,XYZ(ws)),d=mv(BR,XYZ(wd));return mul(inv(BR),mul([d[0]/s[0],0,0,0,d[1]/s[1],0,0,0,d[2]/s[2]],BR));};
const P={r709:[[.64,.33],[.30,.60],[.15,.06]],r2020:[[.708,.292],[.170,.797],[.131,.046]],sg3c:[[.766,.275],[.225,.800],[.089,-.087]],sg3:[[.730,.280],[.140,.855],[.100,-.050]],
 cg:[[.740,.270],[.170,1.140],[.080,-.100]],vg:[[.730,.280],[.165,.840],[.100,-.030]],awg3:[[.6840,.3130],[.2210,.8480],[.0861,-.1020]],awg4:[[.7347,.2653],[.1424,.8576],[.0991,-.0308]],
 rwg:[[.780308,.304253],[.121595,1.493994],[.095612,-.084589]],bmd:[[.7177,.3171],[.2280,.8616],[.1006,-.0820]],dg:[[.71,.31],[.21,.88],[.09,-.08]],ap1:[[.713,.293],[.165,.830],[.128,.044]],dwg:[[.8,.3130],[.1682,.9877],[.0790,-.1155]]};
const X709=inv(rgb2xyz(P.r709,D65));
const to709=(g,w)=>mul(X709,mul(w?adapt(w,D65):[1,0,0,0,1,0,0,0,1],rgb2xyz(P[g],w||D65)));
// [nom affiché, courbe, espace]
const CAMS=[['Rec.709 gamma 2.4 - image deja etalonnee','g24','r709'],['sRGB - photo','srgb','r709'],['Nikon N-Log','nlog','r2020'],['Sony S-Log3 S-Gamut3.Cine','slog3','sg3c'],['Sony S-Log3 S-Gamut3','slog3','sg3'],
 ['Canon Log 2 Cinema Gamut','clog2','cg'],['Canon Log 3 Cinema Gamut','clog3','cg'],['Panasonic V-Log V-Gamut','vlog','vg'],['Fujifilm F-Log','flog','r2020'],['Fujifilm F-Log2','flog2','r2020'],
 ['ARRI LogC3 Wide Gamut 3','logc3','awg3'],['ARRI LogC4 Wide Gamut 4','logc4','awg4'],['RED Log3G10 REDWideGamutRGB','l3g10','rwg'],['Blackmagic Film Gen 5','bmd5','bmd'],['DJI D-Log D-Gamut','dlog','dg'],
 ['Apple Log - iPhone','alog','r2020'],['ACEScct','acescct','ap1'],['ACEScg lineaire','lin','ap1'],['DaVinci Wide Gamut Intermediate','dvi','dwg'],['Insta360 I-Log','ilog','r2020'],['Lineaire Rec.709','lin','r709']];
const CURVES=[...new Set(CAMS.map(c=>c[1]))];
const camCode=CAMS.map((c,i)=>{const m=to709(c[2],c[2]==='ap1'?ACESW:null);return `${i?'else ':''}if(cam==${i}){cv=${CURVES.indexOf(c[1])};`+(c[2]==='r709'?'':'mx=1;'+m.map((v,j)=>`m${j}=${F(v)};`).join(''))+'}';}).join('\n  ');
const mAP1=mul(inv(rgb2xyz(P.ap1,ACESW)),mul(adapt(D65,ACESW),rgb2xyz(P.r709,D65))),mDWG=mul(inv(rgb2xyz(P.dwg,D65)),rgb2xyz(P.r709,D65));
const M9=m=>m.map(F).join(',');

let out=readLF('template.dctl');
const LK={vig:'Lvig',shape:'Lshape',ca:'Lca',dist:'Ldist',edge:'Ledge',sph:'Lsph',veil:'Lveil',coatT:'LcoatT',coatG:'LcoatG',swirl:'Lswirl',streak:'Lstreak',ghost:'Lghost',fringe:'Lfringe',cornerT:'LcornerT',micro:'Lmicro'};
const lensCode=LENSES.map((l,i)=>{let c=`if(p_Lens==${i+1}){`; // pas de « else » : une longue chaîne dépasse la limite d'imbrication du compilateur Windowsfor(const k in l.v){if(LK[k])c+=`${LK[k]}=${F(l.v[k])};`;}
  if(l.v.streakCol){const q=STREAKC[l.v.streakCol]||STREAKC.bleu;c+=`Sr=${F(q[0])};Sg=${F(q[1])};Sb=${F(q[2])};`;}return c+'}';}).join('\n  ');
const NLENS1=LENSES.length+1;
const diffCode=DIFFS.map((d,i)=>`${i?'else ':''}if(p_Diff==${i+1}){da=${F(d.a)};hw=${F(d.hw)};s0=${F(d.sig[0])};s1=${F(d.sig[1])};s2=${F(d.sig[2])};w0=${F(d.w[0])};w1=${F(d.w[1])};w2=${F(d.w[2])};dcon=${F(d.con)};tr=${F(d.tint[0])};tg=${F(d.tint[1])};tb=${F(d.tint[2])};}`).join('\n    ');
const rep={LENS_IDS:['LN0'].concat(LENSES.map((_,i)=>'LN'+(i+1))).join(', '),LENS_NAMES:['Aucun'].concat(LENSES.map(l=>ascii(l.n))).join(', '),LENS_CODE:lensCode,NLENS1,
 DIFF_IDS:['DF0'].concat(DIFFS.map((_,i)=>'DF'+(i+1))).join(', '),DIFF_NAMES:['Aucune'].concat(DIFFS.map(d=>ascii(d.n))).join(', '),DIFF_CODE:diffCode,
 STOCK_IDS:STOCKS.map((_,i)=>'ST'+i).join(', '),STOCK_NAMES:STOCKS.map(s=>ascii(s.n.replace(/^Style /,''))).join(', '),
 PRINT_IDS:['PR0'].concat(PRINTS.map((_,i)=>'PR'+(i+1))).join(', '),PRINT_NAMES:['Aucun - scan neutre'].concat(PRINTS.map(p=>ascii(p.n))).join(', '),
 CAM_IDS:CAMS.map((_,i)=>'CAM'+i).join(', '),CAM_NAMES:CAMS.map(c=>c[0]).join(', '),CAM_CODE:camCode,STOCK_CODE:stockCode,PRINT_CODE:printCode,
 DEF_STOCK:STOCKS.findIndex(s=>s.id==='portra400'),DEF_CAM:2,M_AP1:M9(mAP1),M_DWG:M9(mDWG)};
CURVES.forEach((c,i)=>rep['CV_'+c.toUpperCase()]=i);
out=out.replace(/@@([A-Z0-9_]+)@@/g,(_,k)=>{if(!(k in rep))throw new Error('Clé inconnue '+k);return rep[k];});
// réglages cachés (p_S8…) : servent au plugin quand le réglage vient de l'application ; dans le DCTL ce sont des constantes
fs.writeFileSync(path.join(__dirname,'Studio 8 Vision.dctl'),out.replace(/^DEFINE_UI_PARAMS\((p_S8\w+),[^,]*,[^,]*,\s*([-\d.]+),.*$/gm,(_,n,d)=>`#define ${n} ${(+d).toFixed(4)}f`));
console.log('OK :',STOCKS.length,'pellicules,',PRINTS.length,'tirages,',CAMS.length,'caméras,',out.length,'caractères');

// ---------- Vrai plugin OpenFX : le même calcul, mis dans une structure C++ (ofx/s8core.h) ----------
const GROUPS=[['Entree et sortie',['p_Cam','p_Out','p_Expo','p_Temp','p_Tint','p_Comp']],['Objectif',['p_Lens','p_LensAmt']],
 ['Prisme',['p_Prism','p_PrN','p_PrAmt','p_PrRot','p_PrCen','p_PrSoft','p_PrDisp','p_PrSpin']],['Diffusion',['p_Diff','p_DiffStr','p_DiffSize']],['Nettete',['p_Sharp','p_SharpR','p_Clar']],['Pellicule et tirage',['p_Stock','p_Mix','p_Print','p_PMix','p_LC','p_LM','p_LY']],
 ['Halation et glow',['p_Hal','p_HalR','p_HalT','p_Glow','p_GlowR','p_GlowT']],['Grain',['p_Grain','p_GrainS','p_GrainC']],['Usure du film',['p_Dust','p_Scr','p_Age','p_Seed','p_Still']],
 ['Mouvement',['p_Weave','p_Breath']],['Finitions',['p_Vig','p_Con','p_Sat','p_Fade']],['Zone protegee',['p_ZAmt','p_ZX','p_ZY','p_ZSize','p_ZRatio','p_ZSoft']],['Studio 8 (cache)',[]]];
const params=[];
const body=out.replace(/^DEFINE_UI_PARAMS\((.*)\)\s*$/gm,(_,a)=>{const name=a.split(',')[0].trim(),label=a.split(',')[1].trim(),grp=/^p_S8/.test(name)?'Studio 8 (cache)':(GROUPS.find(g=>g[1].includes(name))||['Divers'])[0];
  if(a.includes('COMBO_BOX')){const m=a.match(/COMBO_BOX,\s*(\d+),\s*\{[^}]*\},\s*\{([^}]*)\}/);params.push({name,label,kind:1,def:+m[1],min:0,max:0,opts:m[2].split(',').map(s=>s.trim()).join('|'),grp});}
  else if(a.includes('CHECK_BOX'))params.push({name,label,kind:2,def:+a.split(',').pop(),min:0,max:1,opts:'',grp});
  else{const v=a.split('SLIDER_FLOAT,')[1].split(',').map(Number);params.push({name,label,kind:0,def:v[0],min:v[1],max:v[2],opts:'',grp});}
  return '';}).replace(/__DEVICE__ /g,'inline ').replace(/__TEXTURE__/g,'const float*');
params.sort((a,b)=>GROUPS.findIndex(g=>g[0]===a.grp)-GROUPS.findIndex(g=>g[0]===b.grp)); // tri stable : réglages rangés par groupe
const LIN_CAM=CAMS.length-1;
const core=`// Fabriqué par resolve/build.js — ne pas modifier à la main.
#pragma once
#include <math.h>
struct float3{float x,y,z;};
static inline float3 make_float3(float x,float y,float z){float3 r={x,y,z};return r;}
static inline float _clampf(float x,float a,float b){return x<a?a:(x>b?b:x);}
static inline float _mix(float a,float b,float t){return a+(b-a)*t;}
#define _floor floorf
#define _round roundf
#define _fmod fmodf
#define _powf powf
#define _logf logf
#define _log2f log2f
#define _expf expf
#define _exp2f exp2f
#define _sqrtf sqrtf
#define _fabs fabsf
#define _fmaxf fmaxf
#define _fminf fminf
#define _cosf cosf
#define _sinf sinf
#define _atan2f atan2f
#define _tex2D(t,x,y) ((t)[(y)*TW+(x)])
struct S8Core{
  int TW=0;int TIMELINE_FRAME_INDEX=0;
  ${params.map(p=>(p.kind?'int ':'float ')+p.name+'='+(p.kind?p.def:F(p.def))+';').join('')}
${body}
};
struct S8Param{const char*name;const char*label;int kind;double def,min,max;const char*opts;const char*grp;};
static const S8Param S8_PARAMS[]={
${params.map(p=>`  {"${p.name}","${p.label}",${p.kind},${p.def},${p.min},${p.max},"${p.opts}","${p.grp}"}`).join(',\n')}
};
static const int S8_NPARAMS=${params.length};
static const int S8_LINEAR_CAM=${LIN_CAM};
static inline void s8_set(S8Core&c,int i,double v){switch(i){${params.map((p,i)=>`case ${i}:c.${p.name}=${p.kind?'(int)':'(float)'}v;break;`).join('')}}}
`;
fs.writeFileSync(path.join(__dirname,'ofx/s8core.h'),core);
console.log('OK : ofx/s8core.h,',params.length,'réglages');

// ---------- Calcul sur carte graphique : le même calcul, pour Metal (Mac) et OpenCL (Windows) ----------
// Les réglages sont passés dans une structure S8GP (uniquement des int et des float : même disposition en C++, OpenCL et Metal).
{
  const kbody=out.replace(/^DEFINE_UI_PARAMS\((.*)\)\s*$/gm,'').replace('#define S8XARG\n#define S8XPASS\n#define S8CAM(v,cam) s8_base(s8_cam(v,cam) S8XPASS)\n','#define S8CAM(v,cam) (v)\n').replace(/ S8XARG\)/g,',S8GP P)').replace(/ S8XPASS/g,',P').replace(/__DEVICE__ /g,'S8FN ').replace(/__TEXTURE__ p_TexB\)/,'S8TEX p_TexB, S8GP P)')
    .replace(/__TEXTURE__/g,'S8TEX').replace(/TIMELINE_FRAME_INDEX/g,'P.frame');
  if(!/S8GP P\)/.test(kbody))throw new Error('signature de transform introuvable');
  if(/S8XARG|S8XPASS|^#define,/m.test(kbody))throw new Error('noyau GPU invalide : bloc S8XARG non remplacé');
  const fields=params.map(p=>(p.kind?'int ':'float ')+p.name+';').join('')+'int frame;int W;int H;int srs;int drs;';
  const common=`typedef struct{${fields}}S8GP;
${params.map(p=>`#define ${p.name} P.${p.name}`).join('\n')}
#define _tex2D(t,x,y) ((t)[(p_Height-1-(y))*P.srs+(x)*4])
`;
  const cl=`#define S8FN
#define S8TEX __global const float*
#define make_float3(a,b,c) ((float3)((a),(b),(c)))
#define _clampf clamp
#define _mix mix
#define _floor floor
#define _round round
#define _fmod fmod
#define _powf pow
#define _logf log
#define _log2f log2
#define _expf exp
#define _exp2f exp2
#define _sqrtf sqrt
#define _fabs fabs
#define _fmaxf fmax
#define _fminf fmin
#define _cosf cos
#define _sinf sin
#define _atan2f atan2
`+common+kbody+`
__kernel void s8c(__global const float* src,__global float* lin,S8GP P){
  int x=get_global_id(0),y=get_global_id(1);if(x>=P.W||y>=P.H)return;int o=y*P.srs+x*4;
  float3 c=s8_base(s8_cam(make_float3(src[o],src[o+1],src[o+2]),p_Cam),P);lin[o]=c.x;lin[o+1]=c.y;lin[o+2]=c.z;lin[o+3]=src[o+3];}
__kernel void s8k(__global const float* src,__global float* dst,S8GP P){
  int x=get_global_id(0),y=get_global_id(1);if(x>=P.W||y>=P.H)return;
  float3 c=transform(P.W,P.H,x,P.H-1-y,src,src+1,src+2,P);
  int o=y*P.drs+x*4;dst[o]=c.x;dst[o+1]=c.y;dst[o+2]=c.z;dst[o+3]=src[y*P.srs+x*4+3];}
`;
  const mtl=`#include <metal_stdlib>
using namespace metal;
#define S8FN static inline
#define S8TEX device const float*
#define make_float3(a,b,c) float3((a),(b),(c))
#define _clampf clamp
#define _mix mix
#define _floor floor
#define _round round
#define _fmod fmod
#define _powf pow
#define _logf log
#define _log2f log2
#define _expf exp
#define _exp2f exp2
#define _sqrtf sqrt
#define _fabs fabs
#define _fmaxf fmax
#define _fminf fmin
#define _cosf cos
#define _sinf sin
#define _atan2f atan2
`+common+kbody+`
kernel void s8c(device const float* src [[buffer(0)]],device float* lin [[buffer(1)]],constant S8GP& Q [[buffer(2)]],uint2 id [[thread_position_in_grid]]){
  S8GP P=Q;int x=(int)id.x,y=(int)id.y;if(x>=P.W||y>=P.H)return;int o=y*P.srs+x*4;
  float3 c=s8_base(s8_cam(make_float3(src[o],src[o+1],src[o+2]),p_Cam),P);lin[o]=c.x;lin[o+1]=c.y;lin[o+2]=c.z;lin[o+3]=src[o+3];}
kernel void s8k(device const float* src [[buffer(0)]],device float* dst [[buffer(1)]],constant S8GP& Q [[buffer(2)]],uint2 id [[thread_position_in_grid]]){
  S8GP P=Q;int x=(int)id.x,y=(int)id.y;if(x>=P.W||y>=P.H)return;
  float3 c=transform(P.W,P.H,x,P.H-1-y,src,src+1,src+2,P);
  int o=y*P.drs+x*4;dst[o]=c.x;dst[o+1]=c.y;dst[o+2]=c.z;dst[o+3]=src[y*P.srs+x*4+3];}
`;
  const chunks=s=>{const a=[];for(let i=0;i<s.length;i+=8000)a.push('R"S8('+s.slice(i,i+8000)+')S8"');return '{'+a.join(',\n')+'}';};
  const kh=`// Fabriqué par resolve/build.js — ne pas modifier à la main.
#pragma once
#include <string>
#include "s8core.h"
struct S8GP{${fields}};
static inline void s8_fill(const S8Core&c,S8GP&g){${params.map(p=>`g.${p.name}=c.${p.name};`).join('')}}
static const char* S8_CL_SRC[]=${chunks(cl)};
static const char* S8_MTL_SRC[]=${chunks(mtl)};
static inline std::string s8_src(const char* const* a,size_t n){std::string s;for(size_t i=0;i<n;i++)s+=a[i];return s;}
#define S8_CL_SOURCE() s8_src(S8_CL_SRC,sizeof(S8_CL_SRC)/sizeof(*S8_CL_SRC))
#define S8_MTL_SOURCE() s8_src(S8_MTL_SRC,sizeof(S8_MTL_SRC)/sizeof(*S8_MTL_SRC))
`;
  fs.writeFileSync(path.join(__dirname,'ofx/s8kernel.h'),kh);
  console.log('OK : ofx/s8kernel.h (OpenCL',cl.length,'caractères, Metal',mtl.length,')');
}

// ---------- Panneau du plugin : les volets de l'application, repris tels quels de MODS (mêmes noms, même ordre, mêmes bornes) ----------
{
  const line=n=>{const a=html.indexOf('const '+n+'=');if(a<0)throw new Error('introuvable : '+n);return html.slice(a,html.indexOf('\n',a));};
  const src=[line('LENS0'),line('BWF'),line('GRAIN_FMT'),line('DIFF_STR'),gsrc('DEF','\n};'),'const state=JSON.parse(JSON.stringify(DEF)),DIFF_BY={},STOCK_BY={},VCAMS=[],cur=null;',
    'const pct=1,sgn=2,ev=3,mul=4;const R=(k,l,min,max,step,f)=>({k,l,min,max,step:step||.01,f:f||pct});const G=()=>R(\'g\',\'Dosage global du groupe\',0,1);',gsrc('MODS','\n];')].join('\n');
  const {MODS,DEF,BWF,GRAIN_FMT}=new Function('LENSES','STOCKS','PRINTS','DIFFS','lensV',src+';return {MODS,DEF,BWF,GRAIN_FMT};')(LENSES,STOCKS,grab('PRINTS'),DIFFS,()=>({}));
  const FAM={R:'Rouge',O:'Orange / peau',Y:'Jaune',G:'Vert',C:'Cyan',B:'Bleu / ciel',M:'Magenta'},ctl=[],grp=[];
  const clean=s=>String(s).replace(/\|/g,'/').replace(/\\/g,'').replace(/"/g,"'");
  const add=(m,k,l,kind,def,min,max,dig,scale,opts)=>ctl.push({n:(m==='col'&&/^[hsl][ROYGCBM]$/.test(k)?'u_colf_':'u_'+m+'_')+k,l:clean(l),kind,def,min,max,dig,scale,opts:(opts||[]).map(clean).join('|')});
  for(const M of MODS){if(M.id==='msk')continue; // le masque IA (zone d'un nœud) n'existe que dans l'application
    const d=DEF[M.id],i0=ctl.length;
    if(M.id==='vid'){add('vid','cam',"Caméra / profil d'enregistrement",1,2,0,0,0,1,CAMS.map(c=>c[0]));add('vid','out','Sortie',1,0,0,0,0,1,['Rec.709 gamma 2.4','Rec.709 gamma 2.2','sRGB','ACEScct','DaVinci Wide Gamut / Intermediate','Linéaire Rec.709']);}
    else add(M.id,'on','Actif',2,d.on?1:0,0,1,0,1);
    if(M.id==='zone'){add('zone','x','Position horizontale',0,d.x*100,0,100,1,100);add('zone','y','Position verticale (0 = haut)',0,d.y*100,0,100,1,100);}
    for(const C of M.c){
      if((M.id==='vid'&&C.k==='cam')||['head','wheel','wbpick','zpick','refpick'].includes(C.type)||(M.id==='col'&&C.k==='fam'))continue;
      const v=d[C.k];
      if(C.type==='lens'){add(M.id,C.k,'Objectif',1,LENSES.findIndex(l=>l.id===v)+1,0,0,0,1,['Réglage personnel'].concat(LENSES.map(l=>l.n.startsWith(l.b)?l.n:l.b+' - '+l.n)));continue;}
      if(C.type==='stock'){add(M.id,C.k,C.l,1,STOCKS.findIndex(q=>q.id===v),0,0,0,1,STOCKS.map(q=>q.n));continue;}
      if(C.type==='sel'||C.type==='chips'){const o=typeof C.opts==='function'?C.opts():C.opts;add(M.id,C.k,C.l,1,o.findIndex(q=>q[0]===v),0,0,0,1,o.map(q=>q[1]));continue;}
      if(C.type==='check'){add(M.id,C.k,C.l,2,v?1:0,0,1,0,1);continue;}
      if(C.type==='color'){ctl.push({n:'u_'+M.id+'_'+C.k,l:C.l,kind:3,def:0,min:0,max:1,dig:3,scale:1,opts:'',rgb:[1,3,5].map(i=>parseInt(v.substr(i,2),16)/255)});continue;}
      if(C.type)throw new Error('commande inconnue : '+C.type);
      const s=C.f===1||C.f===2?100:1,fam=M.id==='col'&&/^[hsl][ROYGCBM]$/.test(C.k)?FAM[C.k[1]]+' : ':'';
      add(M.id,C.k,fam+C.l,0,+(v*s).toFixed(4),C.min*s,C.max*s,s===100?1:C.step>=1?0:2,s);}
    if(ctl.slice(i0).some(c=>c.kind===1&&c.def<0))throw new Error('valeur par défaut introuvable : '+M.id);
    grp.push({id:M.id,t:M.t,a:i0,n:ctl.length-i0});}
  const q=s=>'"'+s+'"',f3=(a,d)=>(a||d||Z3).map(F).join(','),LV=['vig','shape','ca','dist','edge','sph','veil','coatT','coatG','swirl','streak','ghost','fringe','cornerT','micro'],SC=['bleu','ambre','blanc','rose','vert'];
  const L0={shape:.5};
  fs.writeFileSync(path.join(__dirname,'ofx/s8ui.h'),`// Fabriqué par resolve/build.js à partir des volets de l'application — ne pas modifier à la main.
#pragma once
enum{${ctl.map(c=>c.n.toUpperCase()).join(',')},S8_NUI};
struct S8Ctl{const char*name;const char*label;int kind;double def,min,max;int digits;double scale;const char*const*opts;int nopts;double r,g,b;};
${ctl.map((c,i)=>c.opts?`static const char*const S8O${i}[]={${c.opts.split('|').map(q).join(',')}};`:'').filter(Boolean).join('\n')}
static const S8Ctl S8_UI[]={
${ctl.map((c,i)=>`{${q(c.n)},${q(c.l)},${c.kind},${c.def},${c.min},${c.max},${c.dig},${c.scale},${c.opts?'S8O'+i+','+c.opts.split('|').length:'nullptr,0'},${(c.rgb||[0,0,0]).map(v=>v.toFixed(5)).join(',')}}`).join(',\n')}
};
struct S8Grp{const char*id;const char*title;int first,count;};
static const S8Grp S8_UIG[]={${grp.map(g=>`{${q(g.id)},${q(g.t)},${g.a},${g.n}}`).join(',')}};
static const int S8_NUIG=${grp.length};
struct S8Stock{float g,gc[3],toe,sh,bal[3],sat,gr,gs;int bw;};
static const S8Stock S8_STOCKS[]={${STOCKS.map(s=>`{${F(s.g||1)},{${f3(s.gc)}},${F(s.toe||0)},${F(s.sh==null?.5:s.sh)},{${f3(s.bal)}},${F(s.sat||1)},${F(s.gr||.5)},${F(s.gs||1)},${s.bw?1:0}}`).join(',\n')}};
static const float S8_BWF[][3]={${Object.keys(BWF).map(k=>`{${f3(BWF[k][1])}}`).join(',')}};
static const float S8_GRAINF[]={${GRAIN_FMT.map(g=>F(g[2])).join(',')}};
static const float S8_DIFFSTR[]={0.125f,0.25f,0.5f,1.0f,2.0f};
static const float S8_STREAK[][3]={${SC.map(k=>`{${f3(STREAKC[k])}}`).join(',')}};
static const int S8_NLENS=${LENSES.length},S8_NLOGCAM0=2; // les deux premiers profils ne sont pas des log
// caractère de chaque objectif, dans l'ordre : ${LV.join(', ')}, couleur du trait
static const int S8_LENSUI[]={${LV.map(k=>'U_LENS_'+k.toUpperCase()).join(',')},U_LENS_STREAKCOL};
static const float S8_LENSV[][16]={${LENSES.map(l=>'{'+LV.map(k=>F(l.v[k]==null?(L0[k]||0):l.v[k])).join(',')+','+F(Math.max(0,SC.indexOf(l.v.streakCol||'bleu')))+'}').join(',\n')}};
`);
  console.log('OK : ofx/s8ui.h,',grp.length,'volets,',ctl.length,'réglages');
}
