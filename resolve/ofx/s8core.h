// Fabriqué par resolve/build.js — ne pas modifier à la main.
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
  int p_Cam=2;int p_Out=0;float p_Expo=0.0f;float p_Temp=0.0f;float p_Tint=0.0f;float p_Comp=1.0f;int p_Lens=0;float p_LensAmt=1.0f;int p_Prism=0;float p_PrN=3.0f;float p_PrAmt=0.5f;float p_PrRot=0.0f;float p_PrCen=0.3f;float p_PrSoft=0.3f;float p_PrDisp=0.4f;float p_PrSpin=0.0f;int p_Diff=0;float p_DiffStr=0.25f;float p_DiffSize=1.0f;float p_Sharp=0.0f;float p_SharpR=1.0f;float p_Clar=0.0f;int p_Stock=1;float p_Mix=1.0f;int p_Print=0;float p_PMix=1.0f;float p_LC=0.0f;float p_LM=0.0f;float p_LY=0.0f;float p_Hal=0.3f;float p_HalR=1.0f;float p_HalT=0.7f;float p_Glow=0.0f;float p_GlowR=1.0f;float p_GlowT=0.6f;float p_Grain=0.35f;float p_GrainS=1.0f;float p_GrainC=0.4f;float p_Dust=0.0f;float p_Scr=0.0f;float p_Age=0.0f;float p_Seed=1.0f;int p_Still=0;float p_Weave=0.0f;float p_Breath=0.0f;float p_Vig=0.0f;float p_Con=0.0f;float p_Sat=0.0f;float p_Fade=0.0f;float p_ZAmt=0.0f;float p_ZX=0.5f;float p_ZY=0.4f;float p_ZSize=0.18f;float p_ZRatio=1.3f;float p_ZSoft=0.35f;float p_S8Vig=0.0f;float p_S8Shape=0.5f;float p_S8Ca=0.0f;float p_S8Dist=0.0f;float p_S8Edge=0.0f;float p_S8Sph=0.0f;float p_S8Veil=0.0f;float p_S8CoatT=0.0f;float p_S8CoatG=0.0f;float p_S8Swirl=0.0f;float p_S8Streak=0.0f;float p_S8Ghost=0.0f;float p_S8Fringe=0.0f;float p_S8CornerT=0.0f;float p_S8Micro=0.0f;float p_S8Sr=0.22f;float p_S8Sg=0.5f;float p_S8Sb=1.0f;float p_S8Lock=1.0f;float p_S8Ev=0.0f;float p_S8Fin=0.0f;float p_S8Wr=1.0f;float p_S8Wg=1.0f;float p_S8Wb=1.0f;float p_S8Cg=1.0f;float p_S8Chb=0.0f;float p_S8Cya=1.0f;float p_S8Ck=3.0f;float p_S8Fade=0.0f;float p_S8Sat=1.0f;float p_S8Vib=0.0f;float p_S8HG=0.0f;float p_S8GlowSp=0.4f;float p_S8GlowTr=1.0f;float p_S8GlowTg=0.89f;float p_S8GlowTb=0.75f;float p_S8HalTr=1.0f;float p_S8HalTg=0.1f;float p_S8HalTb=0.02f;float p_S8BOn=0.0f;float p_S8BGr=1.0f;float p_S8BGg=1.0f;float p_S8BGb=1.0f;float p_S8BPiv=0.18f;float p_S8BXw=2.47f;float p_S8BCg=1.0f;float p_S8BChb=0.0f;float p_S8BCya=1.0f;float p_S8BCk=3.0f;float p_S8BHx=0.0f;float p_S8BHy=0.0f;float p_S8BHz=0.0f;float p_S8BSat=1.0f;float p_S8COn=0.0f;float p_S8CShA=0.0f;float p_S8CShB=0.0f;float p_S8CShL=0.0f;float p_S8CMiA=0.0f;float p_S8CMiB=0.0f;float p_S8CMiL=0.0f;float p_S8CHiA=0.0f;float p_S8CHiB=0.0f;float p_S8CHiL=0.0f;float p_S8CSatS=1.0f;float p_S8CSatH=1.0f;float p_S8CH0=0.0f;float p_S8CH1=0.0f;float p_S8CH2=0.0f;float p_S8CH3=0.0f;float p_S8CH4=0.0f;float p_S8CH5=0.0f;float p_S8CH6=0.0f;float p_S8CS0=0.0f;float p_S8CS1=0.0f;float p_S8CS2=0.0f;float p_S8CS3=0.0f;float p_S8CS4=0.0f;float p_S8CS5=0.0f;float p_S8CS6=0.0f;float p_S8CL0=0.0f;float p_S8CL1=0.0f;float p_S8CL2=0.0f;float p_S8CL3=0.0f;float p_S8CL4=0.0f;float p_S8CL5=0.0f;float p_S8CL6=0.0f;float p_S8ROn=0.0f;float p_S8RAT=0.0f;float p_S8RAC=0.0f;float p_S8RSat=1.0f;float p_S8RT0a=0.0f;float p_S8RT0b=1.0f;float p_S8RT1a=0.0f;float p_S8RT1b=1.0f;float p_S8RSha=0.0f;float p_S8RShb=0.0f;float p_S8RHia=0.0f;float p_S8RHib=0.0f;float p_S8FOn=0.0f;float p_S8FAmt=0.0f;float p_S8FSpd=0.5f;float p_S8FRnd=0.6f;float p_S8FCol=0.0f;float p_S8xA=1.0f;float p_S8xZL=1.0f;float p_S8xZD=0.5f;float p_S8xZG=0.0f;float p_S8xGx=0.0f;float p_S8xGy=0.0f;float p_S8xGz=0.0f;float p_S8xPx=0.0f;float p_S8xPy=0.0f;float p_S8xBr=1.0f;float p_S8xBg=1.0f;float p_S8xBb=1.0f;float p_S8xPu=0.0f;float p_S8xFg0=1.0f;float p_S8xFg1=1.0f;float p_S8xFg2=1.0f;float p_S8xFh0=0.0f;float p_S8xFh1=0.0f;float p_S8xFh2=0.0f;float p_S8xFy0=1.0f;float p_S8xFy1=1.0f;float p_S8xFy2=1.0f;float p_S8xFt=0.0f;float p_S8xFs=1.0f;float p_S8xGN=0.0f;float p_S8xGA=0.0f;float p_S8xGL=0.6f;float p_S8xGS=0.5f;float p_S8xEv=1.0f;float p_S8xKn=0.0f;float p_S8xHr=0.0f;float p_S8xLk=0.0f;float p_S8xLo=0.0f;float p_S8xPr=0.0f;float p_S8xLs=0.0f;float p_S8xLb=1.0f;float p_S8xEd=0.0f;float p_S8xEw=0.0f;
// STUDIO 8 VISION pour DaVinci Resolve (DCTL) - fichier fabrique par resolve/build.js, ne pas modifier a la main.
// Chaine : camera (log -> lineaire) > exposition, balance > halation, glow > compression des hautes lumieres > pellicule
//          > poussieres, rayures > grain > tirage, lumieres de tirage > finitions > sortie.




































































































































































































#define S8_XW 2.4739312f

inline float s8_fract(float x){return x-_floor(x);}
inline float s8_sstep(float a,float b,float x){float t=_clampf((x-a)/(b-a),0.0f,1.0f);return t*t*(3.0f-2.0f*t);}
inline float s8_hash(float x,float y){float a=s8_fract(x*0.1031f),b=s8_fract(y*0.1031f),c=s8_fract(x*0.1031f);
  float d=a*(b+33.33f)+b*(c+33.33f)+c*(a+33.33f);a+=d;b+=d;c+=d;return s8_fract((a+b)*c);}
inline float s8_vn(float x,float y){float ix=_floor(x),iy=_floor(y),fx=x-ix,fy=y-iy;fx=fx*fx*(3.0f-2.0f*fx);fy=fy*fy*(3.0f-2.0f*fy);
  return _mix(_mix(s8_hash(ix,iy),s8_hash(ix+1.0f,iy),fx),_mix(s8_hash(ix,iy+1.0f),s8_hash(ix+1.0f,iy+1.0f),fx),fy);}

// Courbe log de la camera -> lineaire (gris moyen a 0.18)
inline float s8_delog(float x,int cv){
  if(cv==0)return _powf(_fmaxf(x,0.0f),2.4f);
  if(cv==18)return x<0.154402f?(x-0.09055934f)/5.77837328f:_powf(10.0f,(x-0.623992f)/0.280055f)-0.01f; // Insta360 I-Log
  if(cv==1)return x<=0.04045f?x/12.92f:_powf((x+0.055f)/1.055f,2.4f);
  if(cv==2){float v=x*1023.0f;return v<452.0f?_powf(v/650.0f,3.0f)-0.0075f:_expf((v-619.0f)/150.0f);}
  if(cv==3){float v=x*1023.0f;return v>=171.2102946929f?_powf(10.0f,(v-420.0f)/261.5f)*0.19f-0.01f:(v-95.0f)*0.01125f/(171.2102946929f-95.0f);}
  if(cv==4){float s=x<0.092864125f?-1.0f:1.0f;return s*(_powf(10.0f,s*(x-0.092864125f)/0.24136077f)-1.0f)/87.099375f*0.9f;}
  if(cv==5){if(x<0.097465473f)return -(_powf(10.0f,(0.12783901f-x)/0.36726845f)-1.0f)/14.98325f*0.9f;
    if(x<=0.15277891f)return (x-0.12512219f)/1.9754798f*0.9f;return (_powf(10.0f,(x-0.12240537f)/0.36726845f)-1.0f)/14.98325f*0.9f;}
  if(cv==6)return x<0.181f?(x-0.125f)/5.6f:_powf(10.0f,(x-0.598206f)/0.241514f)-0.00873f;
  if(cv==7)return x>=0.100537775223865f?(_powf(10.0f,(x-0.790453f)/0.344676f)-0.009468f)/0.555556f:(x-0.092864f)/8.735631f;
  if(cv==8)return x>=0.100686685370811f?(_powf(10.0f,(x-0.384316f)/0.245281f)-0.064829f)/5.555556f:(x-0.092864f)/8.799461f;
  if(cv==9)return x>5.367655f*0.010591f+0.092809f?(_powf(10.0f,(x-0.385537f)/0.247190f)-0.052272f)/5.555556f:(x-0.092809f)/5.367655f;
  if(cv==10){float a=(262144.0f-16.0f)/117.45f,b=(1023.0f-95.0f)/1023.0f,c=95.0f/1023.0f;
    float s=(7.0f*0.6931472f*_powf(2.0f,7.0f-14.0f*c/b))/(a*b),t=(_powf(2.0f,14.0f*(-c/b)+6.0f)-64.0f)/a;return x<0.0f?x*s+t:(_powf(2.0f,14.0f*(x-c)/b+6.0f)-64.0f)/a;}
  if(cv==11)return x<0.0f?x/15.1927f-0.01f:(_powf(10.0f,x/0.224282f)-1.0f)/155.975327f-0.01f;
  if(cv==12)return x<8.283605932402494f*0.005f+0.09246575342465753f?(x-0.09246575342465753f)/8.283605932402494f:_expf((x-0.5300133392291939f)/0.08692876065491224f)-0.005494072432257808f;
  if(cv==13)return x<=0.14f?(x-0.0929f)/6.025f:(_powf(10.0f,3.89616f*x-2.27752f)-0.0108f)/0.9892f;
  if(cv==14){float pt=47.28711236f*(0.01f+0.05641088f)*(0.01f+0.05641088f);
    return x>=pt?_powf(2.0f,(x-0.69336945f)/0.08550479f)-0.00964052f:(x>=0.0f?_sqrtf(x/47.28711236f)-0.05641088f:-0.05641088f);}
  if(cv==15)return x>0.155251141552511f?_powf(2.0f,x*17.52f-9.72f):(x-0.0729055341958355f)/10.5402377416545f;
  if(cv==17)return x>0.02740668f?_powf(2.0f,x/0.07329248f-7.0f)-0.0075f:x/10.44426855f;
  return x;
}
// Pixel de la source -> Rec.709 lineaire
inline float3 s8_cam(float3 c,int cam){
  int cv=0,mx=0;float m0=1.0f,m1=0.0f,m2=0.0f,m3=0.0f,m4=1.0f,m5=0.0f,m6=0.0f,m7=0.0f,m8=1.0f;
  if(cam==0){cv=0;}
  else if(cam==1){cv=1;}
  else if(cam==2){cv=2;mx=1;m0=1.660491f;m1=-0.587641f;m2=-0.07285f;m3=-0.12455f;m4=1.1329f;m5=-0.008349f;m6=-0.018151f;m7=-0.100579f;m8=1.11873f;}
  else if(cam==3){cv=3;mx=1;m0=1.626947f;m1=-0.540139f;m2=-0.086809f;m3=-0.178516f;m4=1.417941f;m5=-0.239425f;m6=-0.044436f;m7=-0.19592f;m8=1.240356f;}
  else if(cam==4){cv=3;mx=1;m0=1.877915f;m1=-0.794169f;m2=-0.083746f;m3=-0.176807f;m4=1.351f;m5=-0.174193f;m6=-0.026201f;m7=-0.148422f;m8=1.174623f;}
  else if(cam==5){cv=4;mx=1;m0=1.923861f;m1=-0.798761f;m2=-0.125101f;m3=-0.204311f;m4=1.495899f;m5=-0.291588f;m6=-0.023685f;m7=-0.420127f;m8=1.443812f;}
  else if(cam==6){cv=5;mx=1;m0=1.923861f;m1=-0.798761f;m2=-0.125101f;m3=-0.204311f;m4=1.495899f;m5=-0.291588f;m6=-0.023685f;m7=-0.420127f;m8=1.443812f;}
  else if(cam==7){cv=6;mx=1;m0=1.806576f;m1=-0.695697f;m2=-0.110879f;m3=-0.17009f;m4=1.305955f;m5=-0.135865f;m6=-0.025206f;m7=-0.154468f;m8=1.179674f;}
  else if(cam==8){cv=7;mx=1;m0=1.660491f;m1=-0.587641f;m2=-0.07285f;m3=-0.12455f;m4=1.1329f;m5=-0.008349f;m6=-0.018151f;m7=-0.100579f;m8=1.11873f;}
  else if(cam==9){cv=8;mx=1;m0=1.660491f;m1=-0.587641f;m2=-0.07285f;m3=-0.12455f;m4=1.1329f;m5=-0.008349f;m6=-0.018151f;m7=-0.100579f;m8=1.11873f;}
  else if(cam==10){cv=9;mx=1;m0=1.617523f;m1=-0.537287f;m2=-0.080237f;m3=-0.070573f;m4=1.334613f;m5=-0.26404f;m6=-0.021102f;m7=-0.226954f;m8=1.248056f;}
  else if(cam==11){cv=10;mx=1;m0=1.893123f;m1=-0.780882f;m2=-0.112242f;m3=-0.2057f;m4=1.340257f;m5=-0.134557f;m6=-0.012706f;m7=-0.152185f;m8=1.164891f;}
  else if(cam==12){cv=11;mx=1;m0=1.981976f;m1=-0.900432f;m2=-0.081544f;m3=-0.178143f;m4=1.500468f;m5=-0.322325f;m6=-0.101796f;m7=-0.535263f;m8=1.637059f;}
  else if(cam==13){cv=12;mx=1;m0=1.56855f;m1=-0.522836f;m2=-0.045714f;m3=-0.086379f;m4=1.344918f;m5=-0.258539f;m6=-0.05201f;m7=-0.249116f;m8=1.301127f;}
  else if(cam==14){cv=13;mx=1;m0=1.674723f;m1=-0.579789f;m2=-0.094934f;m3=-0.098088f;m4=1.333984f;m5=-0.235896f;m6=-0.040967f;m7=-0.242984f;m8=1.283951f;}
  else if(cam==15){cv=14;mx=1;m0=1.660491f;m1=-0.587641f;m2=-0.07285f;m3=-0.12455f;m4=1.1329f;m5=-0.008349f;m6=-0.018151f;m7=-0.100579f;m8=1.11873f;}
  else if(cam==16){cv=15;mx=1;m0=1.705051f;m1=-0.621792f;m2=-0.083259f;m3=-0.130256f;m4=1.140805f;m5=-0.010548f;m6=-0.024003f;m7=-0.128969f;m8=1.152972f;}
  else if(cam==17){cv=16;mx=1;m0=1.705051f;m1=-0.621792f;m2=-0.083259f;m3=-0.130256f;m4=1.140805f;m5=-0.010548f;m6=-0.024003f;m7=-0.128969f;m8=1.152972f;}
  else if(cam==18){cv=17;mx=1;m0=1.898615f;m1=-0.792176f;m2=-0.106439f;m3=-0.168949f;m4=1.488976f;m5=-0.320027f;m6=-0.121539f;m7=-0.315676f;m8=1.437215f;}
  else if(cam==19){cv=18;mx=1;m0=1.660491f;m1=-0.587641f;m2=-0.07285f;m3=-0.12455f;m4=1.1329f;m5=-0.008349f;m6=-0.018151f;m7=-0.100579f;m8=1.11873f;}
  else if(cam==20){cv=16;}
  float r=s8_delog(c.x,cv),g=s8_delog(c.y,cv),b=s8_delog(c.z,cv);
  if(mx==1)return make_float3(m0*r+m1*g+m2*b,m3*r+m4*g+m5*b,m6*r+m7*g+m8*b);
  return make_float3(r,g,b);
}
inline float s8_sp(float z,float k){return _fmaxf(z,0.0f)+_logf(1.0f+_expf(-k*_fabs(z)))/k;}
// Courbe caracteristique : pied, partie droite, epaule ; blanc et gris ancres
inline float s8_tone(float c,float g,float hb,float ya,float bal,float st,float ht,float toe,float k,float bl){
  float x0=_fmaxf(_log2f(_fmaxf(c,1e-7f)/0.18f),-12.0f);
  float x=x0+bal,xn=_fminf(x,0.0f),xp=_fmaxf(x,0.0f);
  float yl=g*(x-0.1f*toe*xn*xn)+hb*xp*xp;
  float y=s8_sp(ya,k)-s8_sp(ya-yl,k);
  float tt=_clampf(x0/S8_XW,0.0f,1.0f);
  y+=ht*tt*tt*(1.0f-tt)*6.75f+st*s8_sstep(0.0f,-4.0f,x0);
  float r=0.18f*_exp2f(y);return r+bl*(1.0f-r);
}
inline float3 s8_toLab(float3 c){
  float l=_powf(_fmaxf(0.4122214708f*c.x+0.5363325363f*c.y+0.0514459929f*c.z,0.0f),1.0f/3.0f);
  float m=_powf(_fmaxf(0.2119034982f*c.x+0.6806995451f*c.y+0.1073969566f*c.z,0.0f),1.0f/3.0f);
  float s=_powf(_fmaxf(0.0883024619f*c.x+0.2817188376f*c.y+0.6299787005f*c.z,0.0f),1.0f/3.0f);
  return make_float3(0.2104542553f*l+0.7936177850f*m-0.0040720468f*s,1.9779984951f*l-2.4285922050f*m+0.4505937099f*s,0.0259040371f*l+0.7827717662f*m-0.8086757660f*s);
}
inline float3 s8_fromLab(float3 L){
  float l=L.x+0.3963377774f*L.y+0.2158037573f*L.z,m=L.x-0.1055613458f*L.y-0.0638541728f*L.z,s=L.x-0.0894841775f*L.y-1.2914855480f*L.z;
  l=l*l*l;m=m*m*m;s=s*s*s;
  return make_float3(4.0767416621f*l-3.3077115913f*m+0.2309699292f*s,-1.2684380046f*l+2.6097574011f*m-0.3413193965f*s,-0.0041960863f*l-0.7034186147f*m+1.7076147010f*s);
}
// Poussieres : formes irregulieres, tailles tres inegales, en amas
inline float s8_specks(float qx,float qy,float sc,float dens,float sd,float px){
  float gx=qx*sc+sd,gy=qy*sc+sd*1.7f,ix=_floor(gx),iy=_floor(gy),fx=gx-ix,fy=gy-iy,a=0.0f;
  for(int j=-1;j<=1;j++)for(int i=-1;i<=1;i++){
    float cx=ix+(float)i,cy=iy+(float)j;
    float hh=s8_hash(cx+0.5f,cy+0.5f),cl=1.0f;
    if(hh<=dens*3.1f)cl=s8_vn(cx/sc*3.5f+sd,cy/sc*3.5f);
    if(hh<=dens*(0.1f+3.0f*cl*cl)){
      float pxx=fx-(float)i-s8_hash(cx+2.7f,cy+2.7f),pyy=fy-(float)j-s8_hash(cx+11.3f,cy+11.3f);
      float sz=s8_hash(cx+5.1f,cy+5.1f);sz=0.03f+0.4f*sz*sz*sz*sz;
      float an=s8_hash(cx+8.3f,cy+8.3f)*3.1416f,el=1.0f+2.5f*s8_hash(cx+4.4f,cy+4.4f)*s8_hash(cx+6.6f,cy+6.6f);
      float dx=_cosf(an),dy=_sinf(an),u=(pxx*dx+pyy*dy)/el,v=-pxx*dy+pyy*dx;
      float dist=_sqrtf(u*u+v*v)+sz*(s8_vn(u/sz*2.3f+cx*3.0f,v/sz*2.3f+cy*3.0f)-0.5f)*0.9f,soft=0.15f+0.6f*s8_hash(cx+9.9f,cy+9.9f);
      float op=s8_hash(cx+1.1f,cy+1.1f);
      float al=(1.0f-s8_sstep(sz*(1.0f-soft),sz*(1.0f+soft)+px,dist))*(0.2f+0.8f*op*op)*_clampf(sz/px,0.25f,1.0f);
      a=_fmaxf(a,al);
    }
  }
  return a;
}

// Poils et fibres : traits fins et courbes
inline float s8_fibre(float qx,float qy,float sc,float dens,float sd,float le){
  float gx=qx*sc+sd,gy=qy*sc+sd,ix=_floor(gx),iy=_floor(gy),fx=gx-ix,fy=gy-iy,a=0.0f;
  for(int j=-1;j<=1;j++)for(int i=-1;i<=1;i++){float cx=ix+(float)i,cy=iy+(float)j;
    if(s8_hash(cx+11.0f,cy+11.0f)<=dens){
      float px=fx-(float)i-s8_hash(cx+5.0f,cy+5.0f),py=fy-(float)j-s8_hash(cx+9.0f,cy+9.0f),an=s8_hash(cx+2.0f,cy+2.0f)*6.2832f,ln=0.12f+0.4f*s8_hash(cx+6.0f,cy+6.0f)*s8_hash(cx+16.0f,cy+16.0f);
      float dx=_cosf(an),dy=_sinf(an),t=px*dx+py*dy,n=py*dx-px*dy,tt=t/ln;
      if(_fabs(tt)<=1.0f){
        n+=ln*((s8_hash(cx+4.0f,cy+4.0f)-0.5f)*1.4f*tt*tt+(s8_hash(cx+7.0f,cy+7.0f)-0.5f)*0.5f*tt*tt*tt+0.05f*_sinf(tt*(4.0f+9.0f*s8_hash(cx+3.0f,cy+3.0f))+an));
        float w=_fmaxf(sc*(0.0005f+0.0006f*s8_hash(cx+13.0f,cy+13.0f))*(1.0f-0.6f*tt*tt),sc/le*0.4f);
        a=_fmaxf(a,(1.0f-s8_sstep(w*0.5f,w*1.8f,_fabs(n)))*(1.0f-s8_sstep(0.85f,1.0f,_fabs(tt)))*(0.45f+0.55f*s8_hash(cx+1.0f,cy+1.0f)));}}}
  return a;}
// Lecture de l image source (convertie depuis la camera) ; sur carte graphique, les deux marqueurs ci-dessous passent aussi les reglages
#define S8XARG
#define S8XPASS
#define S8CAM(v,cam) s8_base(s8_cam(v,cam) S8XPASS)
// Base de l application Studio 8 : exposition et balance, contraste autour du pivot, hautes lumieres et ombres, saturation
inline float s8_toneP(float c,float g,float hb,float ya,float k,float piv){float x=_fmaxf(_log2f(_fmaxf(c,1e-7f)/piv),-12.0f),xp=_fmaxf(x,0.0f),yl=g*x+hb*xp*xp;return piv*_exp2f(s8_sp(ya,k)-s8_sp(ya-yl,k));}
inline float3 s8_vid(float3 c S8XARG){ // source video : exposition, puis arrondi des hautes lumieres au-dessus du genou (comme l application)
  if(p_S8xEv==1.0f&&p_S8xKn<=0.0f)return c;
  c.x=_fmaxf(c.x,0.0f)*p_S8xEv;c.y=_fmaxf(c.y,0.0f)*p_S8xEv;c.z=_fmaxf(c.z,0.0f)*p_S8xEv;
  if(p_S8xKn>0.0f){float k=p_S8xKn,s=1.0f-k;if(c.x>k)c.x=k+s*(1.0f-_expf(-(c.x-k)/s));if(c.y>k)c.y=k+s*(1.0f-_expf(-(c.y-k)/s));if(c.z>k)c.z=k+s*(1.0f-_expf(-(c.z-k)/s));}
  return c;}
inline float3 s8_base(float3 c S8XARG){
  c=s8_vid(c S8XPASS);
  if(p_S8BOn<0.5f)return c;
  c.x=_fmaxf(c.x,0.0f)*p_S8BGr;c.y=_fmaxf(c.y,0.0f)*p_S8BGg;c.z=_fmaxf(c.z,0.0f)*p_S8BGb;
  if(p_S8BCg!=1.0f){float Y=_fmaxf(0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,1e-6f),tY=s8_toneP(Y,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv);
    float ar=s8_toneP(c.x,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv),ag=s8_toneP(c.y,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv),ab=s8_toneP(c.z,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv);
    c.x=_mix(_fminf(tY*c.x/Y,4.0f),ar,0.5f);c.y=_mix(_fminf(tY*c.y/Y,4.0f),ag,0.5f);c.z=_mix(_fminf(tY*c.z/Y,4.0f),ab,0.5f);}
  if(p_S8BHx!=0.0f||p_S8BHy!=0.0f||p_S8BHz!=0.0f){float Y=_fmaxf(0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,1e-6f),x0=_fmaxf(_log2f(Y/p_S8BPiv),-12.0f),tt=_clampf(x0/p_S8BXw,0.0f,1.0f);
    float k=_exp2f(p_S8BHx*tt*tt*(1.0f-tt)*6.75f+p_S8BHy*tt*tt+p_S8BHz*s8_sstep(0.0f,-4.0f,x0));c.x*=k;c.y*=k;c.z*=k;}
  if(p_S8BSat!=1.0f){float Y=0.2126f*c.x+0.7152f*c.y+0.0722f*c.z;c.x=_mix(Y,c.x,p_S8BSat);c.y=_mix(Y,c.y,p_S8BSat);c.z=_mix(Y,c.z,p_S8BSat);}
  return make_float3(_fmaxf(c.x,0.0f),_fmaxf(c.y,0.0f),_fmaxf(c.z,0.0f));}
inline float3 s8_px(int x,int y,int p_Width,int p_Height,const float* p_TexR,const float* p_TexG,const float* p_TexB,int cam S8XARG){
  if(x<0)x=0;if(x>p_Width-1)x=p_Width-1;if(y<0)y=0;if(y>p_Height-1)y=p_Height-1;
  return S8CAM(make_float3(_tex2D(p_TexR,x,y),_tex2D(p_TexG,x,y),_tex2D(p_TexB,x,y)),cam);}
// lecture adoucie (entre les pixels), u et v de 0 a 1, 0 en haut
inline float3 s8_bil(float u,float v,int p_Width,int p_Height,const float* p_TexR,const float* p_TexG,const float* p_TexB,int cam S8XARG){
  float x=u*(float)p_Width-0.5f,y=v*(float)p_Height-0.5f,fx=_floor(x),fy=_floor(y),ax=x-fx,ay=y-fy;int ix=(int)fx,iy=(int)fy;
  float3 a=s8_px(ix,iy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS),b=s8_px(ix+1,iy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS);
  float3 c=s8_px(ix,iy+1,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS),d=s8_px(ix+1,iy+1,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS);
  return make_float3(_mix(_mix(a.x,b.x,ax),_mix(c.x,d.x,ax),ay),_mix(_mix(a.y,b.y,ax),_mix(c.y,d.y,ax),ay),_mix(_mix(a.z,b.z,ax),_mix(c.z,d.z,ax),ay));}
inline float s8_mir(float u){float m=_fmod(u,2.0f);if(m<0.0f)m+=2.0f;return 1.0f-_fabs(1.0f-m);}
// Prisme devant l'objectif : chaque facette montre l'image decalee ; bords fondus, leger arc-en-ciel
inline float3 s8_prism(float qx,float qy,int ty,float n,float amt,float rot,float cen,float soft,float disp,float asp,int p_Width,int p_Height,const float* p_TexR,const float* p_TexG,const float* p_TexB,int cam S8XARG){
  if(ty<0)return s8_bil(qx,qy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS);
  float px=(qx-0.5f-p_S8xPx)*asp,py=qy-0.5f-p_S8xPy,cs=_cosf(rot),sn=_sinf(rot),rx=cs*px+sn*py,ry=-sn*px+cs*py,dax=0.0f,day=0.0f,dbx=0.0f,dby=0.0f;
  float w=0.0f,r=_sqrtf(rx*rx+ry*ry),sf=soft*0.08f+0.002f,cz=cen>0.0f?s8_sstep(cen*0.5f,cen*0.5f+soft*0.1f+0.004f,r):1.0f;
  if(ty==0){float seg=6.2831853f/n,f=(_atan2f(ry,rx)+3.14159265f)/seg,i=_floor(f),fr=f-i,j=fr>0.5f?i+1.0f:i-1.0f,a0=(i+0.5f)*seg-3.14159265f,a1=(j+0.5f)*seg-3.14159265f;
    dax=-_cosf(a0)*amt*0.45f;day=-_sinf(a0)*amt*0.45f;dbx=-_cosf(a1)*amt*0.45f;dby=-_sinf(a1)*amt*0.45f;w=0.5f*(1.0f-s8_sstep(0.0f,sf,_fminf(fr,1.0f-fr)*seg*_fmaxf(r,0.001f)));}
  else if(ty==1){float f=(rx/asp+0.5f)*n,i=_floor(f),fr=f-i,j=fr>0.5f?i+1.0f:i-1.0f;
    dax=-((i+0.5f)/n-0.5f)*asp*amt;dbx=-((j+0.5f)/n-0.5f)*asp*amt;w=0.5f*(1.0f-s8_sstep(0.0f,sf,_fminf(fr,1.0f-fr)/n*asp));}
  else if(ty==2){float seg=3.14159265f/n,a=_atan2f(ry,rx),m=_fmod(a,2.0f*seg);if(m<0.0f)m+=2.0f*seg;float t2=_fabs(m-seg);dax=(r*_cosf(t2)-rx)*amt;day=(r*_sinf(t2)-ry)*amt;}
  else{float ax=_fabs(rx),sg=rx<0.0f?-1.0f:1.0f,rc=_fmaxf(cen,0.02f)*0.5f*asp,rf=sg*(2.0f*rc-ax)-sg*amt*0.25f*asp-rx;
    if(ax<rc)dbx=rf;else dax=rf;w=0.5f*(1.0f-s8_sstep(0.0f,sf,_fabs(ax-rc)));}
  float uax=(cs*dax-sn*day)/asp,uay=sn*dax+cs*day,ubx=(cs*dbx-sn*dby)/asp,uby=sn*dbx+cs*dby,ddx=uax*disp*0.07f,ddy=uay*disp*0.07f;
  float3 c=make_float3(s8_bil(s8_mir(qx+uax+ddx),s8_mir(qy+uay+ddy),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS).x,
    s8_bil(s8_mir(qx+uax),s8_mir(qy+uay),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS).y,s8_bil(s8_mir(qx+uax-ddx),s8_mir(qy+uay-ddy),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS).z);
  if(w>0.001f){float3 b=s8_bil(s8_mir(qx+ubx),s8_mir(qy+uby),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS);c=make_float3(_mix(c.x,b.x,w),_mix(c.y,b.y,w),_mix(c.z,b.z,w));}
  if(ty!=3&&cz<0.999f){float3 o=s8_bil(qx,qy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS);c=make_float3(_mix(o.x,c.x,cz),_mix(o.y,c.y,cz),_mix(o.z,c.z,cz));}
  return c;}
// Lumieres diffusees (halation, glow, diffusion, reflets) vues a travers le prisme : la facette du point lu
inline float3 s8_prpos(float tx,float ty,float W,float H S8XARG){
  float n=p_PrN,amt=p_PrAmt,rot=p_PrRot*0.01745329f,asp=W/H,qx=(tx+0.5f)/W,qy=(ty+0.5f)/H,px=(qx-0.5f-p_S8xPx)*asp,py=qy-0.5f-p_S8xPy,cs=_cosf(rot),sn=_sinf(rot);
  float rx=cs*px+sn*py,ry=-sn*px+cs*py,r=_sqrtf(rx*rx+ry*ry),dx=0.0f,dy=0.0f;int ty_=p_Prism-1;
  if(ty_==0){float seg=6.2831853f/n,a0=(_floor((_atan2f(ry,rx)+3.14159265f)/seg)+0.5f)*seg-3.14159265f;dx=-_cosf(a0)*amt*0.45f;dy=-_sinf(a0)*amt*0.45f;}
  if(ty_==1)dx=-((_floor((rx/asp+0.5f)*n)+0.5f)/n-0.5f)*asp*amt;
  if(ty_==2){float seg=3.14159265f/n,m=_fmod(_atan2f(ry,rx),2.0f*seg);if(m<0.0f)m+=2.0f*seg;float t2=_fabs(m-seg);dx=(r*_cosf(t2)-rx)*amt;dy=(r*_sinf(t2)-ry)*amt;}
  if(ty_==3){float ax=_fabs(rx),sg=rx<0.0f?-1.0f:1.0f,rc=_fmaxf(p_PrCen,0.02f)*0.5f*asp;if(ax>=rc)dx=sg*(2.0f*rc-ax)-sg*amt*0.25f*asp-rx;}
  if(ty_!=3&&p_PrCen>0.0f&&r<p_PrCen*0.5f+p_PrSoft*0.05f+0.002f){dx=0.0f;dy=0.0f;}
  return make_float3(s8_mir(qx+(cs*dx-sn*dy)/asp)*W-0.5f,s8_mir(qy+sn*dx+cs*dy)*H-0.5f,0.0f);}
// Flou en disque (n echantillons en spirale, rayon rad en pixels) ; thr>0 : seules les hautes lumieres comptent (seuil en luminance gamma 2.2)
inline float3 s8_disc(float cx,float cy,float rad,int n,float rot,float thr,float knee,float gr,float gg,float gb,float vig,float vsh,int p_Width,int p_Height,const float* p_TexR,const float* p_TexG,const float* p_TexB,int cam S8XARG){
  float r=0.0f,g=0.0f,b=0.0f;
  for(int i=0;i<16;i++){if(i<n){float rr=rad*_sqrtf(((float)i+0.5f)/(float)n),a=rot+(float)i*2.3999632f;
    float tx=cx+_cosf(a)*rr,ty=cy+_sinf(a)*rr;
    float lx=tx,ly=ty;if(p_S8xPr>0.5f){float3 pp=s8_prpos(tx,ty,(float)p_Width,(float)p_Height S8XPASS);lx=pp.x;ly=pp.y;}
    float3 t=s8_px((int)_round(lx),(int)_round(ly),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam S8XPASS);float vg=1.0f;
    if(vig>0.0f){float W=(float)p_Width,H=(float)p_Height,as=W/H,nn=0.5f*_sqrtf(as*as+1.0f),qx=((tx+0.5f)/W-0.5f)*as/nn,qy=((ty+0.5f)/H-0.5f)/nn;
      vg=1.0f/(1.0f+vig*2.4f*_powf(_fminf(_sqrtf(qx*qx+qy*qy),1.3f),_mix(3.6f,1.3f,vsh)));}
    t.x*=gr*vg;t.y*=gg*vg;t.z*=gb*vg;
    float k=1.0f;if(thr>0.0f)k=s8_sstep(thr-knee,thr+knee,_powf(_fmaxf(0.2126f*t.x+0.7152f*t.y+0.0722f*t.z,0.0f),1.0f/2.2f));
    r+=t.x*k;g+=t.y*k;b+=t.z*k;}}
  return make_float3(r/(float)n,g/(float)n,b/(float)n);}
inline float s8_lum(float3 c){return 0.2126f*c.x+0.7152f*c.y+0.0722f*c.z;}
inline float3 transform(int p_Width, int p_Height, int p_X, int p_Y, const float* p_TexR, const float* p_TexG, const float* p_TexB)
{
  float W=(float)p_Width,H=(float)p_Height,LE=_fmaxf(W,H);
  float frame=p_Still==1?0.0f:(float)TIMELINE_FRAME_INDEX;
  float sd=p_Seed*17.31f;
  // Instabilite (l image bouge tres legerement d une image a l autre)
  int ox=0,oy=0;
  if(p_Weave>0.0f){float a=LE*0.0012f*p_Weave;
    ox=(int)_round(a*(s8_vn(frame*0.37f,3.0f)+0.5f*s8_hash(frame,7.0f)-0.75f)*2.0f);oy=(int)_round(a*(s8_vn(frame*0.29f,11.0f)+0.5f*s8_hash(frame,13.0f)-0.75f)*2.0f);}
  int sx=p_X+ox,sy=p_Y+oy;if(sx<0)sx=0;if(sx>p_Width-1)sx=p_Width-1;if(sy<0)sy=0;if(sy>p_Height-1)sy=p_Height-1;
  // ---------- Objectif (caractere choisi) et prisme ----------
  float Lvig=0.0f,Lshape=0.5f,Lca=0.0f,Ldist=0.0f,Ledge=0.0f,Lsph=0.0f,Lveil=0.0f,LcoatT=0.0f,LcoatG=0.0f,Lswirl=0.0f,Lstreak=0.0f,Lghost=0.0f,Lfringe=0.0f,LcornerT=0.0f,Lmicro=0.0f,Sr=0.22f,Sg=0.5f,Sb=1.0f;
  if(p_Lens==1){}
  if(p_Lens==2){}
  if(p_Lens==3){}
  if(p_Lens==4){}
  if(p_Lens==5){}
  if(p_Lens==6){}
  if(p_Lens==7){}
  if(p_Lens==8){}
  if(p_Lens==9){}
  if(p_Lens==10){}
  if(p_Lens==11){}
  if(p_Lens==12){}
  if(p_Lens==13){}
  if(p_Lens==14){}
  if(p_Lens==15){}
  if(p_Lens==16){}
  if(p_Lens==17){}
  if(p_Lens==18){}
  if(p_Lens==19){}
  if(p_Lens==20){}
  if(p_Lens==21){}
  if(p_Lens==22){}
  if(p_Lens==23){}
  if(p_Lens==24){}
  if(p_Lens==25){}
  if(p_Lens==26){}
  if(p_Lens==27){}
  if(p_Lens==28){}
  if(p_Lens==29){}
  if(p_Lens==30){}
  if(p_Lens==31){}
  if(p_Lens==32){}
  if(p_Lens==33){}
  if(p_Lens==34){}
  if(p_Lens==35){}
  if(p_Lens==36){}
  if(p_Lens==37){}
  if(p_Lens==38){}
  if(p_Lens==39){}
  if(p_Lens==40){}
  if(p_Lens==41){}
  if(p_Lens==42){}
  if(p_Lens==43){}
  if(p_Lens==44){}
  if(p_Lens==45){}
  if(p_Lens==46){}
  if(p_Lens==47){}
  if(p_Lens==48){}
  if(p_Lens==49){}
  if(p_Lens==50){}
  if(p_Lens==51){}
  if(p_Lens==52){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==53){}
  if(p_Lens==54){}
  if(p_Lens==55){}
  if(p_Lens==56){}
  if(p_Lens==57){}
  if(p_Lens==58){}
  if(p_Lens==59){}
  if(p_Lens==60){}
  if(p_Lens==61){}
  if(p_Lens==62){}
  if(p_Lens==63){}
  if(p_Lens==64){}
  if(p_Lens==65){}
  if(p_Lens==66){}
  if(p_Lens==67){}
  if(p_Lens==68){}
  if(p_Lens==69){}
  if(p_Lens==70){}
  if(p_Lens==71){}
  if(p_Lens==72){}
  if(p_Lens==73){}
  if(p_Lens==74){}
  if(p_Lens==75){}
  if(p_Lens==76){}
  if(p_Lens==77){}
  if(p_Lens==78){}
  if(p_Lens==79){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==80){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==81){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==82){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==83){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==84){Sr=1.0f;Sg=0.58f;Sb=0.18f;}
  if(p_Lens==85){}
  if(p_Lens==86){}
  if(p_Lens==87){}
  if(p_Lens==88){}
  if(p_Lens==89){}
  if(p_Lens==90){}
  if(p_Lens==91){}
  if(p_Lens==92){}
  if(p_Lens==93){}
  if(p_Lens==94){}
  if(p_Lens==95){}
  if(p_Lens==96){}
  if(p_Lens==97){}
  if(p_Lens==98){}
  if(p_Lens==99){}
  if(p_Lens==100){}
  if(p_Lens==101){}
  if(p_Lens==102){}
  if(p_Lens==103){}
  if(p_Lens==104){}
  if(p_Lens==105){}
  if(p_Lens==106){}
  if(p_Lens==107){}
  if(p_Lens==108){}
  if(p_Lens==109){}
  if(p_Lens==110){}
  if(p_Lens==111){}
  if(p_Lens==112){}
  if(p_Lens==113){}
  if(p_Lens==114){}
  if(p_Lens==115){}
  if(p_Lens==116){}
  if(p_Lens==117){}
  if(p_Lens==118){}
  if(p_Lens==119){}
  if(p_Lens==120){}
  if(p_Lens==121){}
  if(p_Lens==122){}
  if(p_Lens==123){}
  if(p_Lens==124){}
  if(p_Lens==125){}
  if(p_Lens==126){}
  if(p_Lens==127){}
  if(p_Lens==128){}
  if(p_Lens==129){}
  if(p_Lens==130){}
  if(p_Lens==131){}
  if(p_Lens==132){}
  if(p_Lens==133){}
  if(p_Lens==134){}
  if(p_Lens==135){}
  if(p_Lens==136){}
  if(p_Lens==137){}
  if(p_Lens==138){}
  if(p_Lens==139){}
  if(p_Lens==140){}
  if(p_Lens==141){}
  if(p_Lens==142){}
  if(p_Lens==143){}
  if(p_Lens==144){}
  if(p_Lens==145){}
  if(p_Lens==146){}
  if(p_Lens==147){}
  if(p_Lens==148){}
  if(p_Lens==149){}
  if(p_Lens==150){}
  if(p_Lens==151){}
  if(p_Lens==152){}
  if(p_Lens==153){}
  if(p_Lens==154){}
  if(p_Lens==155){}
  if(p_Lens==156){}
  if(p_Lens==157){}
  if(p_Lens==158){}
  if(p_Lens==159){}
  if(p_Lens==160){}
  if(p_Lens==161){}
  if(p_Lens==162){}
  if(p_Lens==163){}
  if(p_Lens==164){}
  if(p_Lens==165){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==166){}
  if(p_Lens==167){}
  if(p_Lens==168){}
  if(p_Lens==169){}
  if(p_Lens==170){}
  if(p_Lens==171){}
  if(p_Lens==172){}
  if(p_Lens==173){}
  if(p_Lens==174){}
  if(p_Lens==175){}
  if(p_Lens==176){}
  if(p_Lens==177){}
  if(p_Lens==178){}
  if(p_Lens==179){}
  if(p_Lens==180){}
  if(p_Lens==181){}
  if(p_Lens==182){}
  if(p_Lens==183){}
  if(p_Lens==184){}
  if(p_Lens==185){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==186){Sr=1.0f;Sg=0.58f;Sb=0.18f;}
  if(p_Lens==187){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==188){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==189){Sr=1.0f;Sg=0.58f;Sb=0.18f;}
  if(p_Lens==190){Sr=1.0f;Sg=0.58f;Sb=0.18f;}
  if(p_Lens==191){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==192){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==193){Sr=0.8f;Sg=0.86f;Sb=1.0f;}
  if(p_Lens==194){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==195){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==196){Sr=1.0f;Sg=0.58f;Sb=0.18f;}
  if(p_Lens==197){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==198){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==199){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
  if(p_Lens==200){Sr=1.0f;Sg=0.58f;Sb=0.18f;}
  if(p_Lens==201){Sr=1.0f;Sg=0.32f;Sb=0.62f;}
  if(p_Lens==202){Sr=0.28f;Sg=1.0f;Sb=0.55f;}
  if(p_Lens==203){}
  if(p_Lens==204){}
  if(p_Lens==205){}
  if(p_Lens==206){}
  if(p_Lens==207){}
  if(p_Lens==208){}
  if(p_Lens==209){}
  if(p_Lens==210){}
  if(p_Lens==211){}
  if(p_Lens==212){}
  if(p_Lens==213){}
  if(p_Lens==214){}
  if(p_Lens==215){}
  if(p_Lens==216){}
  if(p_Lens==217){}
  if(p_Lens==218){}
  if(p_Lens==219){}
  if(p_Lens==220){}
  if(p_Lens==221){}
  if(p_Lens==222){}
  if(p_Lens==223){}
  if(p_Lens==224){}
  if(p_Lens==225){}
  if(p_Lens==226){}
  if(p_Lens==227){}
  if(p_Lens==228){}
  if(p_Lens==229){}
  if(p_Lens==230){}
  if(p_Lens==231){}
  if(p_Lens==232){}
  if(p_Lens==233){}
  if(p_Lens==234){}
  if(p_Lens==235){}
  if(p_Lens==236){}
  if(p_Lens==237){}
  if(p_Lens==238){}
  if(p_Lens==239){}
  if(p_Lens==240){}
  if(p_Lens==241){}
  if(p_Lens==242){}
  if(p_Lens==243){}
  if(p_Lens==244){}
  if(p_Lens==245){}
  if(p_Lens==246){}
  if(p_Lens==247){}
  if(p_Lens==248){}
  if(p_Lens==249){}
  if(p_Lens==250){}
  if(p_Lens==251){}
  if(p_Lens==252){}
  if(p_Lens==253){}
  if(p_Lens==254){}
  if(p_Lens==255){}
  if(p_Lens==256){}
  if(p_Lens==257){}
  if(p_Lens==258){}
  if(p_Lens==259){}
  if(p_Lens==260){}
  if(p_Lens==261){}
  if(p_Lens==262){}
  if(p_Lens==263){}
  if(p_Lens==264){}
  if(p_Lens==265){}
  if(p_Lens==266){Lvig=p_S8Vig;Lshape=p_S8Shape;Lca=p_S8Ca;Ldist=p_S8Dist;Ledge=p_S8Edge;Lsph=p_S8Sph;Lveil=p_S8Veil;LcoatT=p_S8CoatT;LcoatG=p_S8CoatG;Lswirl=p_S8Swirl;Lstreak=p_S8Streak;Lghost=p_S8Ghost;Lfringe=p_S8Fringe;LcornerT=p_S8CornerT;Lmicro=p_S8Micro;Sr=p_S8Sr;Sg=p_S8Sg;Sb=p_S8Sb;} // reglage venu de l application Studio 8
  int lensOn=p_Lens>0&&p_LensAmt>0.0f?1:0;
  {float k=p_LensAmt;Lvig*=k;Lca*=k;Ldist*=k;Ledge*=k;Lsph*=k;Lveil*=k;LcoatT*=k;LcoatG*=k;Lswirl*=k;Lstreak*=k;Lghost*=k;Lfringe*=k;LcornerT*=k;Lmicro*=k;}
  float asp=W/H,u0=((float)sx+0.5f)/W,v0=((float)sy+0.5f)/H,nn=0.5f*_sqrtf(asp*asp+1.0f),lpx=(u0-0.5f)*asp/nn,lpy=(v0-0.5f)/nn,lr2=lpx*lpx+lpy*lpy,lr=_sqrtf(lr2);
  int prT=p_Prism>0&&p_PrAmt>0.0f?p_Prism-1:-1;
  float prRot=p_PrRot*0.01745329f+frame/24.0f*p_PrSpin*1.5f;
  // zone protegee (ellipse) : moins d effet d objectif, de diffusion, de glow et d halation
  float zm=0.0f;if(p_ZAmt>0.0f){float zx=(u0-p_ZX)*asp/p_ZSize,zy=(v0-p_ZY)/(p_ZSize*p_ZRatio),zd=_sqrtf(zx*zx+zy*zy);zm=(1.0f-s8_sstep(1.0f-p_ZSoft,1.0f+p_ZSoft,zd))*p_ZAmt;}
  float3 c;
  if(lensOn==0&&prT<0)c=s8_px(sx,sy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);
  else{
    float dx=u0-0.5f,dy=v0-0.5f,ca=0.0f,tgx=0.0f,tgy=0.0f,amp=0.0f;int ns=1;
    if(lensOn==1){Ldist*=0.22f;float mn=_fminf(asp,1.0f),re2=mn*mn/(asp*asp+1.0f),nrm=Ldist>0.0f?1.0f+Ldist:1.0f+Ldist*re2;dx=dx*(1.0f+Ldist*lr2)/nrm;dy=dy*(1.0f+Ldist*lr2)/nrm;ca=Lca*0.0035f*lr2;
      if(Lswirl>0.001f){ns=7;tgx=-lpy/asp*nn;tgy=lpx*nn;amp=Lswirl*0.04f*lr2*lr2;}}
    float cr=0.0f,cg=0.0f,cb=0.0f;
    for(int i=0;i<7;i++){if(i<ns){float s=ns>1?((float)i/6.0f-0.5f)*2.0f*amp:0.0f,ex=dx+tgx*s,ey=dy+tgy*s;
      if(ca>0.0f){cr+=s8_prism(0.5f+ex*(1.0f+ca),0.5f+ey*(1.0f+ca),prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS).x;
        cg+=s8_prism(0.5f+ex,0.5f+ey,prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS).y;
        cb+=s8_prism(0.5f+ex*(1.0f-ca),0.5f+ey*(1.0f-ca),prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS).z;}
      else{float3 t=s8_prism(0.5f+ex,0.5f+ey,prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);cr+=t.x;cg+=t.y;cb+=t.z;}}}
    c=make_float3(cr/(float)ns,cg/(float)ns,cb/(float)ns);
    if(lensOn==1){float t=_powf(_fminf(lr,1.3f),_mix(3.6f,1.3f,Lshape)),vg=1.0f/(1.0f+Lvig*2.4f*t);
      float kr=1.0f+0.07f*LcoatT,kg=1.0f-0.049f*LcoatG,kb=1.0f-0.07f*LcoatT,kn=0.2126f*kr+0.7152f*kg+0.0722f*kb;c.x*=vg*kr/kn;c.y*=vg*kg/kn;c.z*=vg*kb/kn;}
  }
  // Exposition, respiration du film, balance des blancs
  float gain=_exp2f(p_Expo);
  if(p_Breath>0.0f)gain*=1.0f+p_Breath*0.06f*(s8_vn(frame*0.45f,21.0f)+0.5f*s8_hash(frame,23.0f)-0.75f);
  float wr=1.0f+0.3f*p_Temp,wg=1.0f-0.21f*p_Tint,wb=1.0f-0.3f*p_Temp,wn=0.2126f*wr+0.7152f*wg+0.0722f*wb;
  wr=wr/wn*gain;wg=wg/wn*gain;wb=wb/wn*gain;
  c.x*=wr;c.y*=wg;c.z*=wb;
  float lgr=wr,lgg=wg,lgb=wb,lvig=0.0f;
  if(lensOn==1){float kr=1.0f+0.07f*LcoatT,kg=1.0f-0.049f*LcoatG,kb=1.0f-0.07f*LcoatT,kn=0.2126f*kr+0.7152f*kg+0.0722f*kb;lgr*=kr/kn;lgg*=kg/kn;lgb*=kb/kn;lvig=Lvig;}
  float fsx=(float)sx,fsy=(float)sy,rot0=s8_hash((float)p_X+0.37f,(float)p_Y+0.61f)*6.2832f;
  // ---------- Caractere de l objectif : bords flous, aberration spherique, voile, micro-contraste, coins, trainees, reflets internes ----------
  if(lensOn==1){
    float3 lA=c,lB=c;
    if(Ledge>0.0f||Lsph>0.0f||Lmicro!=0.0f){lA=s8_disc(fsx,fsy,LE*0.002f,6,rot0,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);lB=s8_disc(fsx,fsy,LE*0.0068f,12,rot0+1.1f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);}
    float w=_clampf(Ledge*s8_sstep(0.15f,1.0f,lr)*1.25f,0.0f,1.0f);
    if(w>0.0f){float a=_fminf(w*1.6f,1.0f),b=_fmaxf(w-0.55f,0.0f)*0.9f;c.x=_mix(_mix(c.x,lA.x,a),lB.x,b);c.y=_mix(_mix(c.y,lA.y,a),lB.y,b);c.z=_mix(_mix(c.z,lA.z,a),lB.z,b);}
    if(Lsph>0.0f){float a=Lsph*0.5f;c.x=_mix(c.x,lB.x,a);c.y=_mix(c.y,lB.y,a);c.z=_mix(c.z,lB.z,a);}
    if(Lveil>0.0f){float3 v=s8_disc(fsx,fsy,LE*0.4f,16,rot0+2.3f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);
      float kr=1.0f+0.35f*LcoatT,kg=1.0f-0.245f*LcoatG,kb=1.0f-0.35f*LcoatT,kn=0.2126f*kr+0.7152f*kg+0.0722f*kb;
      c.x=c.x*(1.0f-Lveil*0.1f)+Lveil*0.16f*v.x*kr/kn;c.y=c.y*(1.0f-Lveil*0.1f)+Lveil*0.16f*v.y*kg/kn;c.z=c.z*(1.0f-Lveil*0.1f)+Lveil*0.16f*v.z*kb/kn;}
    if(Lmicro!=0.0f){float k=1.0f+Lmicro*0.9f;c.x=_fmaxf(_mix(lB.x,c.x,k),0.0f);c.y=_fmaxf(_mix(lB.y,c.y,k),0.0f);c.z=_fmaxf(_mix(lB.z,c.z,k),0.0f);}
    if(LcornerT!=0.0f){float kr=1.0f+0.3f*LcornerT,kb=1.0f-0.3f*LcornerT,kn=0.2126f*kr+0.7152f+0.0722f*kb,t=s8_sstep(0.2f,1.15f,lr);c.x*=_mix(1.0f,kr/kn,t);c.y*=_mix(1.0f,1.0f/kn,t);c.z*=_mix(1.0f,kb/kn,t);}
    if(Lstreak>0.0f){float sr=0.0f,sg=0.0f,sb=0.0f,sw=0.0f,sig=0.09f*W,j=s8_hash((float)p_X*1.31f,(float)p_Y*0.77f),jy=(s8_hash((float)p_Y,(float)p_X)-0.5f)*LE*0.004f;
      for(int i=0;i<40;i++){float o=(((float)i+j)/40.0f-0.5f)*4.4f*sig;
        float3 t=s8_disc(fsx+o,fsy+jy,0.0f,1,0.0f,0.9f,0.08f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);float g=_expf(-0.5f*(o/sig)*(o/sig));sr+=t.x*g;sg+=t.y*g;sb+=t.z*g;sw+=g;}
      c.x+=Lstreak*3.0f*sr/sw*Sr;c.y+=Lstreak*3.0f*sg/sw*Sg;c.z+=Lstreak*3.0f*sb/sw*Sb;}
    if(Lghost>0.0f||Lfringe>0.0f){float qx=u0-0.5f,qy=v0-0.5f,gr=LE*0.012f,gk=1.0f+p_S8xGz;
      if(Lghost>0.0f){float m0=-0.55f*gk,m1=-1.3f/gk,m2=-2.2f*gk,m3=0.4f/gk;qx-=p_S8xGx;qy-=p_S8xGy;
        float3 g0=s8_disc((0.5f+qx*m0)*W,(0.5f+qy*m0)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);
        float3 g1=s8_disc((0.5f+qx*m1)*W,(0.5f+qy*m1)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);
        float3 g2=s8_disc((0.5f+qx*m2)*W,(0.5f+qy*m2)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);
        float3 g3=s8_disc((0.5f+qx*m3)*W,(0.5f+qy*m3)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);
        float i1=_fabs(qx*m1)<0.5f&&_fabs(qy*m1)<0.5f?1.0f:0.0f,i2=_fabs(qx*m2)<0.5f&&_fabs(qy*m2)<0.5f?1.0f:0.0f;
        c.x+=Lghost*1.4f*(g0.x*0.3f+g1.x*i1*0.95f*0.7f+g2.x*i2*0.45f*0.5f+g3.x*0.6f*0.25f);
        c.y+=Lghost*1.4f*(g0.y*0.9f+g1.y*i1*0.45f*0.7f+g2.y*i2*0.4f*0.5f+g3.y*0.3f*0.25f);
        c.z+=Lghost*1.4f*(g0.z*0.5f+g1.z*i1*0.14f+g2.z*i2*0.5f+g3.z*0.8f*0.25f);}
      if(Lfringe>0.0f){float3 h=s8_disc(fsx,fsy,gr,6,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);
        float hl=(h.x+h.y+h.z)/3.0f,k=Lfringe*1.3f*hl*(1.0f-s8_sstep(0.45f,1.1f,(c.x+c.y+c.z)/3.0f));c.x+=k*0.5f;c.y+=k*0.08f;c.z+=k;}}
    if(zm>0.0f){float3 o=s8_px(sx,sy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);float zk=zm*p_S8xZL;c.x=_mix(c.x,o.x*wr,zk);c.y=_mix(c.y,o.y*wg,zk);c.z=_mix(c.z,o.z*wb,zk);}
  }
  // ---------- Nettete et clarte ----------
  if(p_Sharp>0.0f||p_Clar!=0.0f){
    float3 sa=s8_disc(fsx,fsy,_fmaxf(LE*0.0016f*p_SharpR,1.5f),8,rot0,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);
    float lc=_powf(_fmaxf(s8_lum(c),1e-5f),1.0f/2.2f),la=_powf(_fmaxf(s8_lum(sa),1e-5f),1.0f/2.2f),dd=lc-la;dd/=1.0f+4.0f*_fabs(dd);float nl=lc+p_Sharp*1.6f*dd;
    if(p_Clar!=0.0f){float3 sb=s8_disc(fsx,fsy,LE*0.05f,16,rot0+0.7f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);
      float lb=_powf(_fmaxf(s8_lum(sb),1e-5f),1.0f/2.2f);nl+=p_Clar*0.9f*(la-lb)*4.0f*lc*(1.0f-_fminf(lc,1.0f));}
    float k=_powf(_fmaxf(nl,0.0f)/lc,2.2f);c.x*=k;c.y*=k;c.z*=k;
  }
  float3 cS=c;
  // ---------- Diffusion (filtre devant l objectif) ----------
  if(p_Diff>0){
    float da=0.32f,hw=0.35f,s0=0.6f,s1=2.0f,s2=6.0f,w0=0.45f,w1=0.35f,w2=0.2f,dcon=-0.02f,tr=1.0f,tg=1.0f,tb=1.0f;
    if(p_Diff==1){da=0.32f;hw=0.35f;s0=0.6f;s1=2.0f;s2=6.0f;w0=0.45f;w1=0.35f;w2=0.2f;dcon=-0.02f;tr=1.0f;tg=1.0f;tb=1.0f;}
    else if(p_Diff==2){da=0.3f;hw=0.78f;s0=0.6f;s1=2.0f;s2=6.0f;w0=0.45f;w1=0.35f;w2=0.2f;dcon=0.03f;tr=1.0f;tg=1.0f;tb=1.0f;}
    else if(p_Diff==3){da=0.22f;hw=0.92f;s0=0.3f;s1=0.9f;s2=2.5f;w0=0.5f;w1=0.35f;w2=0.15f;dcon=0.0f;tr=1.0f;tg=1.0f;tb=1.0f;}
    else if(p_Diff==4){da=0.5f;hw=0.1f;s0=0.1f;s1=0.25f;s2=0.8f;w0=0.55f;w1=0.35f;w2=0.1f;dcon=0.0f;tr=1.0f;tg=1.0f;tb=1.0f;}
    else if(p_Diff==5){da=0.22f;hw=0.0f;s0=3.0f;s1=8.0f;s2=16.0f;w0=0.3f;w1=0.4f;w2=0.3f;dcon=-0.06f;tr=1.0f;tg=1.0f;tb=1.0f;}
    else if(p_Diff==6){da=0.45f;hw=0.1f;s0=1.0f;s1=4.0f;s2=12.0f;w0=0.3f;w1=0.4f;w2=0.3f;dcon=-0.05f;tr=1.0f;tg=1.0f;tb=1.0f;}
    else if(p_Diff==7){da=0.38f;hw=0.6f;s0=0.12f;s1=0.5f;s2=1.8f;w0=0.5f;w1=0.3f;w2=0.2f;dcon=0.02f;tr=1.0f;tg=1.0f;tb=1.0f;}
    else if(p_Diff==8){da=0.35f;hw=0.4f;s0=0.15f;s1=0.6f;s2=2.0f;w0=0.5f;w1=0.35f;w2=0.15f;dcon=-0.02f;tr=1.05f;tg=1.0f;tb=0.93f;}
    else if(p_Diff==9){da=0.28f;hw=0.55f;s0=0.5f;s1=1.8f;s2=5.0f;w0=0.4f;w1=0.35f;w2=0.25f;dcon=0.0f;tr=1.03f;tg=1.0f;tb=0.96f;}
    else if(p_Diff==10){da=0.2f;hw=0.88f;s0=0.8f;s1=2.5f;s2=7.0f;w0=0.4f;w1=0.35f;w2=0.25f;dcon=0.02f;tr=1.0f;tg=1.0f;tb=1.0f;}
    float A=_fminf(0.92f,(1.0f-_powf(1.0f-da,_powf(p_DiffStr,0.8f)))*p_S8xA),con=dcon*_fminf(2.0f,_powf(p_DiffStr,0.6f))*p_S8xA,ws=w0+w1+w2;
    float lr_=0.0f,lg_=0.0f,lb_=0.0f,hr=0.0f,hg=0.0f,hb=0.0f;
    for(int k=0;k<3;k++){float sg=(k==0?s0:(k==1?s1:s2))/100.0f*p_DiffSize*LE,wk=(k==0?w0:(k==1?w1:w2))/ws;
      float3 L=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*0.9f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);lr_+=L.x*wk;lg_+=L.y*wk;lb_+=L.z*wk;
      if(hw>0.0f){float3 Hh=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*0.9f+0.4f,0.72f,0.25f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);hr+=Hh.x*wk;hg+=Hh.y*wk;hb+=Hh.z*wk;}}
    float e=_powf(_fmaxf(s8_lum(c),0.0f),1.0f/2.2f),w=s8_sstep(0.47f,0.97f,e);
    float scr=(1.0f-hw)*lr_+hw*hr,scg=(1.0f-hw)*lg_+hw*hg,scb=(1.0f-hw)*lb_+hw*hb;
    c.x=c.x*(1.0f-A)+A*(scr*tr+hw*c.x*(1.0f-w));c.y=c.y*(1.0f-A)+A*(scg*tg+hw*c.y*(1.0f-w));c.z=c.z*(1.0f-A)+A*(scb*tb+hw*c.z*(1.0f-w));
    c.x=0.18f*_powf(_fmaxf(c.x,0.0f)/0.18f,1.0f+con);c.y=0.18f*_powf(_fmaxf(c.y,0.0f)/0.18f,1.0f+con);c.z=0.18f*_powf(_fmaxf(c.z,0.0f)/0.18f,1.0f+con);
  }
  // Halation et glow : lumiere des zones brillantes voisines (echantillons en spirale)
  if(p_S8HG>0.5f){ // glow et halation calcules comme dans l application Studio 8
    if(p_Glow>0.0f){float w0=1.0f-0.6f*p_S8GlowSp,w1=0.6f,w2=p_S8GlowSp*1.4f,ws=w0+w1+w2,gr=0.0f,gg=0.0f,gb=0.0f;
      for(int k=0;k<3;k++){float sg=(k==0?0.008f:(k==1?0.024f:0.07f))*p_GlowR*LE,wk=(k==0?w0:(k==1?w1:w2))/ws;
        float3 t=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*1.3f,p_GlowT,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);gr+=t.x*wk;gg+=t.y*wk;gb+=t.z*wk;}
      float a=p_Glow*1.3f;c.x+=a*p_S8GlowTr*gr;c.y+=a*p_S8GlowTg*gg;c.z+=a*p_S8GlowTb*gb;}
    if(p_Hal>0.0f){float hr=0.0f,hg=0.0f,hb=0.0f;
      for(int k=0;k<2;k++){float sg=(k==0?0.0028f:0.009f)*p_HalR*LE,wk=k==0?0.6f:0.4f;
        float3 t=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*2.1f+0.5f,p_HalT,0.15f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam S8XPASS);hr+=t.x*wk;hg+=t.y*wk;hb+=t.z*wk;}
      float e=_powf(_fmaxf(0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,0.0f),1.0f/2.2f),a=p_Hal*1.6f*(1.0f-0.85f*s8_sstep(0.35f,0.95f,e));
      c.x+=a*p_S8HalTr*hr;c.y+=a*p_S8HalTg*hg;c.z+=a*p_S8HalTb*hb;}
  }
  else if(p_Hal>0.0f||p_Glow>0.0f){
    float rot=s8_hash((float)p_X,(float)p_Y)*6.2832f,cs=_cosf(rot),sn=_sinf(rot);
    float hr=0.0f,hg=0.0f,hb=0.0f,gr=0.0f,gg=0.0f,gb=0.0f;
    for(int i=0;i<24;i++){
      float rr=_sqrtf(((float)i+0.5f)/24.0f),c2=cs*-0.737369f-sn*0.675490f;sn=sn*-0.737369f+cs*0.675490f;cs=c2;
      if(p_Hal>0.0f){float R=LE*0.010f*p_HalR*rr;int tx=sx+(int)_round(cs*R),ty=sy+(int)_round(sn*R);
        if(tx<0)tx=0;if(tx>p_Width-1)tx=p_Width-1;if(ty<0)ty=0;if(ty>p_Height-1)ty=p_Height-1;
        float3 t=S8CAM(make_float3(_tex2D(p_TexR,tx,ty),_tex2D(p_TexG,tx,ty),_tex2D(p_TexB,tx,ty)),p_Cam);
        float l=(0.2126f*t.x*wr+0.7152f*t.y*wg+0.0722f*t.z*wb),e=_fminf(_fmaxf(l-p_HalT,0.0f),4.0f)*(1.0f-0.6f*rr);hr+=e;}
      if(p_Glow>0.0f){float R=LE*0.035f*p_GlowR*rr;int tx=sx+(int)_round(cs*R),ty=sy+(int)_round(sn*R);
        if(tx<0)tx=0;if(tx>p_Width-1)tx=p_Width-1;if(ty<0)ty=0;if(ty>p_Height-1)ty=p_Height-1;
        float3 t=S8CAM(make_float3(_tex2D(p_TexR,tx,ty),_tex2D(p_TexG,tx,ty),_tex2D(p_TexB,tx,ty)),p_Cam);
        float tr=t.x*wr,tg=t.y*wg,tb=t.z*wb,l=0.2126f*tr+0.7152f*tg+0.0722f*tb,k=l>1e-5f?_fminf(_fmaxf(l-p_GlowT,0.0f),4.0f)/l:0.0f;
        gr+=tr*k;gg+=tg*k;gb+=tb*k;}
    }
    if(p_Hal>0.0f){float h=hr/24.0f*p_Hal*1.6f;c.x+=h;c.y+=h*0.102f;c.z+=h*0.023f;}
    if(p_Glow>0.0f){float a=p_Glow*0.6f;c.x=c.x*(1.0f-a*0.5f)+gr/24.0f*a*1.3f;c.y=c.y*(1.0f-a*0.5f)+gg/24.0f*a*1.3f;c.z=c.z*(1.0f-a*0.5f)+gb/24.0f*a*1.3f;}
  }
  if(zm>0.0f){float k=zm*p_S8xZD;c.x=_mix(c.x,cS.x,k);c.y=_mix(c.y,cS.y,k);c.z=_mix(c.z,cS.z,k);}
  // Vignettage
  float ux=((float)p_X+0.5f)/W,uy=((float)p_Y+0.5f)/H,qx=ux*W/LE,qy=uy*H/LE;
  if(p_Vig>0.0f){float dx=(ux-0.5f)*W/LE,dy=(uy-0.5f)*H/LE,r2=(dx*dx+dy*dy)*4.0f,v=1.0f/(1.0f+p_Vig*1.2f*r2);v*=v;c.x*=v;c.y*=v;c.z*=v;}
  // Compression des hautes lumieres : ce qui depasse le blanc est ramene en douceur (comme l epaule d un negatif)
  if(p_Comp>0.0f){float k=0.45f,s=1.0f-k;
    float r=c.x<=k?c.x:k+s*(1.0f-_expf(-(c.x-k)/s)),g=c.y<=k?c.y:k+s*(1.0f-_expf(-(c.y-k)/s)),b=c.z<=k?c.z:k+s*(1.0f-_expf(-(c.z-k)/s));
    c.x=_mix(c.x,r,p_Comp);c.y=_mix(c.y,g,p_Comp);c.z=_mix(c.z,b,p_Comp);}
  c.x=_fmaxf(c.x,0.0f);c.y=_fmaxf(c.y,0.0f);c.z=_fmaxf(c.z,0.0f);

  // ---------- Pellicule ----------
  float Fg0=1.0f,Fg1=1.0f,Fg2=1.0f,Fhb0=0.0f,Fhb1=0.0f,Fhb2=0.0f,Fya0=1.0f,Fya1=1.0f,Fya2=1.0f,Fbal0=0.0f,Fbal1=0.0f,Fbal2=0.0f;
  float Fst0=0.0f,Fst1=0.0f,Fst2=0.0f,Fht0=0.0f,Fht1=0.0f,Fht2=0.0f,Ftoe=0.0f,Fk=3.0f,Fbl=0.0f;
  float fx=0.0f,bw0=0.3f,bw1=0.4f,bw2=0.3f,fsat=1.0f,fssh=1.0f,fshi=1.0f,fdens=0.0f,fgr=1.0f,fgs=1.0f;int isbw=0;
  float HU[7],HS[7],HL[7];for(int i=0;i<7;i++){HU[i]=0.0f;HS[i]=0.0f;HL[i]=0.0f;}
  if(p_Stock==0){Fg0=0.93f;Fg1=0.93f;Fg2=0.93f;Fhb0=0.153476f;Fhb1=0.159007f;Fhb2=0.167606f;Fya0=2.589191f;Fya1=2.589191f;Fya2=2.589191f;Fbal0=0.02f;Fbal1=0.0f;Fbal2=-0.03f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.02f;Fht1=0.0f;Fht2=-0.02f;Ftoe=-0.1f;Fk=1.96f;Fbl=0.0f;fx=0.03f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.951f;fssh=1.0f;fshi=0.85f;fdens=0.15f;fgr=0.6f;fgs=1.0f;HU[0]=3.0f;HS[1]=-0.04f;HU[3]=-4.0f;HS[3]=-0.08f;HU[5]=-3.0f;}
  else if(p_Stock==1){Fg0=0.96f;Fg1=0.96f;Fg2=0.96f;Fhb0=0.138788f;Fhb1=0.14688f;Fhb2=0.15823f;Fya0=2.589191f;Fya1=2.589191f;Fya2=2.589191f;Fbal0=0.03f;Fbal1=0.0f;Fbal2=-0.04f;Fst0=-0.02f;Fst1=0.0f;Fst2=0.02f;Fht0=0.03f;Fht1=0.0f;Fht2=-0.03f;Ftoe=-0.08f;Fk=1.96f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.979f;fssh=1.0f;fshi=0.85f;fdens=0.18f;fgr=1.0f;fgs=1.0f;HU[0]=4.0f;HS[1]=-0.03f;HU[2]=-3.0f;HU[3]=-5.0f;HS[3]=-0.08f;HU[5]=-4.0f;HS[5]=-0.05f;}
  else if(p_Stock==2){Fg0=1.0f;Fg1=1.0f;Fg2=1.0f;Fhb0=0.113531f;Fhb1=0.123768f;Fhb2=0.137436f;Fya0=2.573231f;Fya1=2.573231f;Fya2=2.573231f;Fbal0=0.04f;Fbal1=0.0f;Fbal2=-0.05f;Fst0=-0.02f;Fst1=0.02f;Fst2=0.0f;Fht0=0.03f;Fht1=0.0f;Fht2=-0.03f;Ftoe=0.0f;Fk=2.15f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.0f;fssh=1.0f;fshi=0.85f;fdens=0.2f;fgr=1.44f;fgs=1.0f;HU[0]=4.0f;HU[3]=-4.0f;HS[3]=-0.05f;HU[5]=-5.0f;}
  else if(p_Stock==3){Fg0=1.14f;Fg1=1.14f;Fg2=1.14f;Fhb0=0.039401f;Fhb1=0.039401f;Fhb2=0.037237f;Fya0=2.542262f;Fya1=2.542262f;Fya2=2.542262f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.01f;Fst0=0.0f;Fst1=-0.01f;Fst2=0.03f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.2f;Fk=2.91f;Fbl=0.0f;fx=0.072f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.038745f;fssh=1.0f;fshi=1.0f;fdens=0.3f;fgr=0.44f;fgs=1.0f;HU[0]=-2.0f;HS[0]=0.08f;HU[3]=3.0f;HU[4]=4.0f;HS[4]=0.1f;HU[5]=-6.0f;HS[5]=0.12f;HL[5]=-0.06f;}
  else if(p_Stock==4){Fg0=1.05f;Fg1=1.05f;Fg2=1.05f;Fhb0=0.073445f;Fhb1=0.087247f;Fhb2=0.113195f;Fya0=2.552783f;Fya1=2.552783f;Fya2=2.552783f;Fbal0=0.07f;Fbal1=0.01f;Fbal2=-0.09f;Fst0=0.02f;Fst1=0.01f;Fst2=-0.03f;Fht0=0.04f;Fht1=0.01f;Fht2=-0.05f;Ftoe=0.05f;Fk=2.53f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.025243f;fssh=1.0f;fshi=1.0f;fdens=0.22f;fgr=1.1f;fgs=1.0f;HU[0]=5.0f;HS[1]=0.05f;HU[2]=-4.0f;HS[2]=0.1f;HU[3]=-8.0f;HU[5]=-4.0f;HS[5]=-0.08f;}
  else if(p_Stock==5){Fg0=1.0f;Fg1=1.0f;Fg2=1.0f;Fhb0=0.097354f;Fhb1=0.116824f;Fhb2=0.138722f;Fya0=2.561442f;Fya1=2.561442f;Fya2=2.561442f;Fbal0=0.08f;Fbal1=0.0f;Fbal2=-0.08f;Fst0=0.03f;Fst1=0.0f;Fst2=-0.02f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=-0.05f;Fk=2.34f;Fbl=0.012f;fx=0.03f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.014f;fssh=1.0f;fshi=1.0f;fdens=0.2f;fgr=1.24f;fgs=1.0f;HU[0]=6.0f;HS[0]=0.08f;HU[3]=-6.0f;HS[3]=-0.05f;HU[5]=-5.0f;HS[5]=-0.1f;}
  else if(p_Stock==6){Fg0=1.08f;Fg1=1.08f;Fg2=1.08f;Fhb0=0.061534f;Fhb1=0.070598f;Fhb2=0.08023f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=0.04f;Fbal1=0.0f;Fbal2=-0.04f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.1f;Fk=2.72f;Fbl=0.0f;fx=0.048f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.04771f;fssh=1.0f;fshi=1.0f;fdens=0.25f;fgr=1.32f;fgs=1.0f;HU[0]=3.0f;HS[0]=0.08f;HS[2]=0.05f;HU[3]=-3.0f;HU[5]=-3.0f;HS[5]=0.08f;}
  else if(p_Stock==7){Fg0=1.02f;Fg1=1.02f;Fg2=1.02f;Fhb0=0.096468f;Fhb1=0.106212f;Fhb2=0.124715f;Fya0=2.561442f;Fya1=2.561442f;Fya2=2.561442f;Fbal0=0.05f;Fbal1=0.01f;Fbal2=-0.06f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.0f;Fk=2.34f;Fbl=0.0f;fx=0.03f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.022727f;fssh=1.0f;fshi=1.0f;fdens=0.2f;fgr=0.8f;fgs=1.0f;HU[1]=-3.0f;HS[1]=0.04f;HU[3]=-5.0f;}
  else if(p_Stock==8){Fg0=0.93f;Fg1=0.93f;Fg2=0.93f;Fhb0=0.171756f;Fhb1=0.160309f;Fhb2=0.16311f;Fya0=2.610879f;Fya1=2.610879f;Fya2=2.610879f;Fbal0=-0.02f;Fbal1=0.02f;Fbal2=0.01f;Fst0=-0.03f;Fst1=0.02f;Fst2=0.02f;Fht0=0.0f;Fht1=0.01f;Fht2=0.0f;Ftoe=-0.15f;Fk=1.77f;Fbl=0.0f;fx=0.024f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.958f;fssh=1.0f;fshi=0.8f;fdens=0.12f;fgr=1.0f;fgs=1.0f;HU[0]=-3.0f;HU[1]=-3.0f;HU[2]=6.0f;HS[2]=-0.08f;HU[3]=10.0f;HS[3]=-0.1f;HL[3]=0.04f;HS[4]=0.05f;HU[5]=-8.0f;HS[6]=0.04f;}
  else if(p_Stock==9){Fg0=1.06f;Fg1=1.06f;Fg2=1.06f;Fhb0=0.081069f;Fhb1=0.074017f;Fhb2=0.078683f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=-0.01f;Fbal1=0.02f;Fbal2=0.0f;Fst0=-0.03f;Fst1=0.03f;Fst2=0.01f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.1f;Fk=2.72f;Fbl=0.0f;fx=0.042f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.032819f;fssh=1.0f;fshi=1.0f;fdens=0.22f;fgr=1.36f;fgs=1.0f;HU[0]=-4.0f;HS[0]=0.06f;HU[1]=-4.0f;HU[3]=6.0f;HS[3]=0.1f;HU[5]=-5.0f;HS[6]=0.06f;}
  else if(p_Stock==10){Fg0=1.02f;Fg1=1.02f;Fg2=1.02f;Fhb0=0.101795f;Fhb1=0.096889f;Fhb2=0.104303f;Fya0=2.552783f;Fya1=2.552783f;Fya2=2.552783f;Fbal0=0.0f;Fbal1=0.02f;Fbal2=-0.01f;Fst0=-0.02f;Fst1=0.03f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.0f;Fk=2.53f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.022727f;fssh=1.0f;fshi=1.0f;fdens=0.2f;fgr=1.12f;fgs=1.0f;HU[0]=-2.0f;HU[3]=5.0f;HS[3]=0.05f;HS[4]=0.05f;HU[5]=-4.0f;}
  else if(p_Stock==11){Fg0=1.0f;Fg1=1.0f;Fg2=1.0f;Fhb0=0.123768f;Fhb1=0.123768f;Fhb2=0.123768f;Fya0=2.573231f;Fya1=2.573231f;Fya2=2.573231f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.0f;Fk=2.15f;Fbl=0.0f;fx=0.03f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.0f;fssh=1.0f;fshi=1.0f;fdens=0.18f;fgr=0.6f;fgs=1.0f;HU[3]=4.0f;HU[5]=-3.0f;}
  else if(p_Stock==12){Fg0=1.06f;Fg1=1.06f;Fg2=1.06f;Fhb0=0.06949f;Fhb1=0.078683f;Fhb2=0.08595f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=0.04f;Fbal1=0.0f;Fbal2=-0.03f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.0f;Fk=2.72f;Fbl=0.0f;fx=0.042f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.046332f;fssh=1.0f;fshi=1.0f;fdens=0.25f;fgr=1.1f;fgs=1.0f;HU[0]=-3.0f;HS[0]=0.14f;HS[1]=0.05f;HU[3]=-3.0f;HU[5]=3.0f;HS[5]=0.05f;}
  else if(p_Stock==13){Fg0=1.16f;Fg1=1.16f;Fg2=1.16f;Fhb0=0.024373f;Fhb1=0.024373f;Fhb2=0.024373f;Fya0=2.539616f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.15f;Fk=3.1f;Fbl=0.0f;fx=0.09f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.104015f;fssh=1.0f;fshi=1.0f;fdens=0.35f;fgr=0.7f;fgs=1.0f;HU[0]=-3.0f;HS[0]=0.12f;HS[3]=0.1f;HU[5]=3.0f;HS[5]=0.1f;}
  else if(p_Stock==14){Fg0=1.1f;Fg1=1.1f;Fg2=1.1f;Fhb0=0.048983f;Fhb1=0.053341f;Fhb2=0.067247f;Fya0=2.542262f;Fya1=2.542262f;Fya2=2.542262f;Fbal0=0.03f;Fbal1=0.01f;Fbal2=-0.05f;Fst0=-0.02f;Fst1=0.02f;Fst2=0.03f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.15f;Fk=2.91f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.062264f;fssh=1.0f;fshi=1.0f;fdens=0.3f;fgr=1.5f;fgs=1.0f;HU[0]=3.0f;HS[0]=0.1f;HS[2]=0.1f;HU[3]=-5.0f;HU[5]=-8.0f;HS[5]=0.05f;}
  else if(p_Stock==15){Fg0=1.1f;Fg1=1.1f;Fg2=1.1f;Fhb0=0.051428f;Fhb1=0.060229f;Fhb2=0.076987f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=0.05f;Fbal1=0.01f;Fbal2=-0.06f;Fst0=-0.01f;Fst1=0.02f;Fst2=0.02f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.05f;Fk=2.72f;Fbl=0.01f;fx=0.048f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.035849f;fssh=1.0f;fshi=1.0f;fdens=0.28f;fgr=1.9f;fgs=1.15f;HU[0]=4.0f;HS[0]=0.08f;HS[2]=0.08f;HU[3]=-5.0f;HU[5]=-6.0f;}
  else if(p_Stock==16){Fg0=1.05f;Fg1=1.05f;Fg2=1.05f;Fhb0=0.082725f;Fhb1=0.082725f;Fhb2=0.082725f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.0f;Fk=2.72f;Fbl=0.0f;fx=0.0f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.004854f;fssh=1.0f;fshi=1.0f;fdens=0.2f;fgr=1.4f;fgs=1.0f;HU[1]=-10.0f;HU[2]=-75.0f;HU[3]=170.0f;HS[3]=0.1f;HU[4]=-40.0f;HU[5]=-70.0f;}
  else if(p_Stock==17){Fg0=1.155f;Fg1=1.1f;Fg2=0.77f;Fhb0=0.0f;Fhb1=0.085658f;Fhb2=7.823399f;Fya0=2.481896f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.7f;Fbal1=-0.15f;Fbal2=-1.9f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.15f;Fk=3.1f;Fbl=0.0f;fx=0.0f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.943396f;fssh=1.0f;fshi=1.0f;fdens=0.25f;fgr=1.6f;fgs=1.0f;HU[2]=-25.0f;HU[3]=-70.0f;HU[4]=-140.0f;HU[5]=140.0f;}
  else if(p_Stock==18){Fg0=1.0f;Fg1=1.0f;Fg2=1.0f;Fhb0=0.131848f;Fhb1=0.123768f;Fhb2=0.113531f;Fya0=2.573231f;Fya1=2.573231f;Fya2=2.573231f;Fbal0=-0.03f;Fbal1=0.0f;Fbal2=0.04f;Fst0=-0.04f;Fst1=0.01f;Fst2=0.05f;Fht0=0.03f;Fht1=0.0f;Fht2=-0.02f;Ftoe=0.0f;Fk=2.15f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.014f;fssh=1.0f;fshi=1.0f;fdens=0.2f;fgr=1.56f;fgs=1.0f;HU[0]=2.0f;HS[0]=0.06f;HU[1]=-2.0f;HU[3]=6.0f;HS[4]=0.08f;HU[5]=-8.0f;}
  else if(p_Stock==19){Fg0=1.03f;Fg1=1.03f;Fg2=1.03f;Fhb0=0.099713f;Fhb1=0.104697f;Fhb2=0.109832f;Fya0=2.561442f;Fya1=2.561442f;Fya2=2.561442f;Fbal0=0.02f;Fbal1=0.0f;Fbal2=-0.02f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.0f;Fk=2.34f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.002947f;fssh=1.0f;fshi=1.0f;fdens=0.2f;fgr=0.4f;fgs=1.0f;HU[3]=-2.0f;HU[5]=-4.0f;}
  else if(p_Stock==20){Fg0=0.94f;Fg1=0.94f;Fg2=0.94f;Fhb0=0.165972f;Fhb1=0.168853f;Fhb2=0.171775f;Fya0=2.640668f;Fya1=2.640668f;Fya2=2.640668f;Fbal0=0.01f;Fbal1=0.0f;Fbal2=-0.01f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=-0.12f;Fk=1.58f;Fbl=0.0f;fx=0.048f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.972f;fssh=1.0f;fshi=0.85f;fdens=0.22f;fgr=0.36f;fgs=1.0f;HU[0]=3.0f;HU[3]=-3.0f;HS[3]=-0.05f;HU[5]=-5.0f;}
  else if(p_Stock==21){Fg0=0.95f;Fg1=0.95f;Fg2=0.95f;Fhb0=0.159123f;Fhb1=0.164811f;Fhb2=0.170663f;Fya0=2.640668f;Fya1=2.640668f;Fya2=2.640668f;Fbal0=0.02f;Fbal1=0.0f;Fbal2=-0.02f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=-0.12f;Fk=1.58f;Fbl=0.0f;fx=0.048f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.979f;fssh=1.0f;fshi=0.85f;fdens=0.22f;fgr=0.8f;fgs=1.0f;HU[0]=3.0f;HU[3]=-3.0f;HS[3]=-0.05f;HU[5]=-5.0f;}
  else if(p_Stock==22){Fg0=0.94f;Fg1=0.94f;Fg2=0.94f;Fhb0=0.171775f;Fhb1=0.168853f;Fhb2=0.163133f;Fya0=2.640668f;Fya1=2.640668f;Fya2=2.640668f;Fbal0=-0.01f;Fbal1=0.0f;Fbal2=0.02f;Fst0=-0.02f;Fst1=0.0f;Fst2=0.03f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=-0.12f;Fk=1.58f;Fbl=0.0f;fx=0.048f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.972f;fssh=1.0f;fshi=0.85f;fdens=0.22f;fgr=0.76f;fgs=1.0f;HU[3]=2.0f;HU[5]=-6.0f;}
  else if(p_Stock==23){Fg0=0.95f;Fg1=0.95f;Fg2=0.95f;Fhb0=0.167716f;Fhb1=0.164811f;Fhb2=0.159123f;Fya0=2.640668f;Fya1=2.640668f;Fya2=2.640668f;Fbal0=-0.01f;Fbal1=0.0f;Fbal2=0.02f;Fst0=-0.03f;Fst1=0.01f;Fst2=0.04f;Fht0=0.03f;Fht1=0.01f;Fht2=-0.03f;Ftoe=-0.1f;Fk=1.58f;Fbl=0.0f;fx=0.048f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.986f;fssh=1.0f;fshi=0.88f;fdens=0.24f;fgr=1.36f;fgs=1.0f;HU[0]=3.0f;HU[1]=2.0f;HU[3]=3.0f;HS[4]=0.06f;HU[5]=-8.0f;}
  else if(p_Stock==24){Fg0=0.88f;Fg1=0.88f;Fg2=0.88f;Fhb0=0.196126f;Fhb1=0.187191f;Fhb2=0.193106f;Fya0=2.640668f;Fya1=2.640668f;Fya2=2.640668f;Fbal0=-0.01f;Fbal1=0.02f;Fbal2=0.0f;Fst0=-0.02f;Fst1=0.03f;Fst2=0.01f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=-0.2f;Fk=1.58f;Fbl=0.0f;fx=0.018f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.888f;fssh=1.0f;fshi=0.8f;fdens=0.15f;fgr=1.2f;fgs=1.0f;HU[0]=-2.0f;HS[0]=-0.05f;HU[3]=8.0f;HS[3]=-0.1f;HU[5]=-8.0f;}
  else if(p_Stock==25){Fg0=0.9f;Fg1=0.9f;Fg2=0.9f;Fhb0=0.185021f;Fhb1=0.182076f;Fhb2=0.185021f;Fya0=2.640668f;Fya1=2.640668f;Fya2=2.640668f;Fbal0=0.0f;Fbal1=0.01f;Fbal2=0.0f;Fst0=-0.02f;Fst1=0.02f;Fst2=0.01f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=-0.18f;Fk=1.58f;Fbl=0.0f;fx=0.018f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.916f;fssh=1.0f;fshi=0.82f;fdens=0.15f;fgr=0.8f;fgs=1.0f;HU[3]=7.0f;HS[3]=-0.08f;HU[5]=-6.0f;}
  else if(p_Stock==26){Fg0=1.08f;Fg1=1.08f;Fg2=1.08f;Fhb0=0.084486f;Fhb1=0.084486f;Fhb2=0.084486f;Fya0=2.561442f;Fya1=2.561442f;Fya2=2.561442f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.1f;Fk=2.34f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.034351f;fssh=1.0f;fshi=1.0f;fdens=0.25f;fgr=0.6f;fgs=1.0f;HU[3]=6.0f;HS[3]=0.08f;HU[5]=-5.0f;HS[5]=0.08f;}
  else if(p_Stock==27){Fg0=1.08f;Fg1=1.08f;Fg2=1.08f;Fhb0=0.070598f;Fhb1=0.070598f;Fhb2=0.070598f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.15f;Fk=2.72f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.3f;bw1=0.42f;bw2=0.28f;fsat=0.954198f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=1.7f;fgs=1.0f;}
  else if(p_Stock==28){Fg0=1.3f;Fg1=1.3f;Fg2=1.3f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.485796f;Fya1=2.487151f;Fya2=2.485796f;Fbal0=0.01f;Fbal1=-0.01f;Fbal2=0.01f;Fst0=0.02f;Fst1=-0.02f;Fst2=0.03f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.55f;Fk=4.05f;Fbl=0.0f;fx=0.09f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.061017f;fssh=1.05f;fshi=1.0f;fdens=0.45f;fgr=0.4f;fgs=1.0f;HU[0]=-4.0f;HS[0]=0.08f;HU[2]=-3.0f;HU[3]=4.0f;HS[3]=0.12f;HL[3]=-0.04f;HU[4]=6.0f;HU[5]=4.0f;HS[5]=0.12f;HL[5]=-0.1f;}
  else if(p_Stock==29){Fg0=1.25f;Fg1=1.25f;Fg2=1.25f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.498879f;Fya1=2.498879f;Fya2=2.498879f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.01f;Fst1=-0.01f;Fst2=0.02f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.45f;Fk=3.86f;Fbl=0.0f;fx=0.078f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.04f;fssh=1.0f;fshi=1.0f;fdens=0.4f;fgr=0.44f;fgs=1.0f;HU[0]=-4.0f;HS[0]=0.08f;HU[3]=3.0f;HU[5]=3.0f;HS[5]=0.1f;HL[5]=-0.08f;}
  else if(p_Stock==30){Fg0=1.15f;Fg1=1.15f;Fg2=1.15f;Fhb0=0.009539f;Fhb1=0.007583f;Fhb2=0.003764f;Fya0=2.540226f;Fya1=2.540226f;Fya2=2.540226f;Fbal0=-0.01f;Fbal1=0.0f;Fbal2=0.02f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.3f;Fk=3.67f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.981651f;fssh=1.0f;fshi=1.0f;fdens=0.3f;fgr=0.4f;fgs=1.0f;HU[3]=3.0f;HU[5]=-2.0f;HS[5]=0.06f;HL[5]=-0.04f;}
  else if(p_Stock==31){Fg0=1.05f;Fg1=1.05f;Fg2=1.05f;Fhb0=0.061893f;Fhb1=0.061893f;Fhb2=0.061893f;Fya0=2.538429f;Fya1=2.538429f;Fya2=2.538429f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.15f;Fk=3.29f;Fbl=0.0f;fx=0.042f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.970874f;fssh=1.0f;fshi=1.0f;fdens=0.22f;fgr=0.4f;fgs=1.0f;HU[1]=-2.0f;HS[1]=-0.03f;HU[3]=2.0f;}
  else if(p_Stock==32){Fg0=1.16f;Fg1=1.16f;Fg2=1.16f;Fhb0=0.00548f;Fhb1=0.003541f;Fhb2=0.0f;Fya0=2.540226f;Fya1=2.540226f;Fya2=2.539806f;Fbal0=-0.01f;Fbal1=0.0f;Fbal2=0.02f;Fst0=-0.01f;Fst1=0.0f;Fst2=0.03f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.3f;Fk=3.67f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.976277f;fssh=1.0f;fshi=1.0f;fdens=0.3f;fgr=0.44f;fgs=1.0f;HU[3]=-2.0f;HU[4]=3.0f;HS[4]=0.06f;HU[5]=-3.0f;HS[5]=0.08f;HL[5]=-0.05f;}
  else if(p_Stock==33){Fg0=1.22f;Fg1=1.22f;Fg2=1.22f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.504497f;Fya1=2.507723f;Fya2=2.509471f;Fbal0=0.02f;Fbal1=0.0f;Fbal2=-0.01f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.4f;Fk=3.86f;Fbl=0.0f;fx=0.078f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.04417f;fssh=1.0f;fshi=1.0f;fdens=0.38f;fgr=0.5f;fgs=1.0f;HU[0]=-2.0f;HS[0]=0.1f;HS[2]=0.06f;HU[5]=-3.0f;HS[5]=0.08f;HL[5]=-0.06f;}
  else if(p_Stock==34){Fg0=1.25f;Fg1=1.25f;Fg2=1.25f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.49648f;Fya1=2.498879f;Fya2=2.501548f;Fbal0=0.02f;Fbal1=0.0f;Fbal2=-0.02f;Fst0=0.0f;Fst1=-0.01f;Fst2=0.02f;Fht0=0.02f;Fht1=0.01f;Fht2=-0.02f;Ftoe=0.5f;Fk=3.86f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.930435f;fssh=1.0f;fshi=1.0f;fdens=0.5f;fgr=0.7f;fgs=1.0f;HU[0]=-2.0f;HS[0]=0.14f;HL[0]=-0.05f;HU[1]=-3.0f;HU[2]=-6.0f;HS[2]=0.06f;HU[3]=-6.0f;HS[3]=-0.08f;HL[3]=-0.05f;HU[4]=8.0f;HU[5]=5.0f;HS[5]=0.08f;HL[5]=-0.12f;}
  else if(p_Stock==35){Fg0=1.28f;Fg1=1.28f;Fg2=1.28f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.489414f;Fya1=2.491114f;Fya2=2.493007f;Fbal0=0.02f;Fbal1=0.0f;Fbal2=-0.02f;Fst0=0.0f;Fst1=-0.01f;Fst2=0.02f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.55f;Fk=3.936f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.892123f;fssh=1.0f;fshi=1.0f;fdens=0.5f;fgr=0.36f;fgs=0.8f;HU[0]=-2.0f;HS[0]=0.12f;HL[0]=-0.05f;HU[2]=-5.0f;HU[3]=-5.0f;HS[3]=-0.08f;HU[4]=7.0f;HU[5]=5.0f;HS[5]=0.06f;HL[5]=-0.12f;}
  else if(p_Stock==36){Fg0=1.18f;Fg1=1.18f;Fg2=1.18f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.527611f;Fya1=2.533036f;Fya2=2.533036f;Fbal0=0.02f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.3f;Fk=3.67f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.016245f;fssh=1.0f;fshi=1.0f;fdens=0.32f;fgr=0.5f;fgs=1.0f;HU[4]=-4.0f;HS[4]=0.12f;HU[5]=-6.0f;HS[5]=0.16f;HL[5]=-0.05f;}
  else if(p_Stock==37){Fg0=1.1f;Fg1=1.1f;Fg2=1.1f;Fhb0=0.032676f;Fhb1=0.034738f;Fhb2=0.036832f;Fya0=2.538624f;Fya1=2.538624f;Fya2=2.538624f;Fbal0=0.01f;Fbal1=0.0f;Fbal2=-0.01f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.25f;Fk=3.48f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.930189f;fssh=1.0f;fshi=1.0f;fdens=0.25f;fgr=0.5f;fgs=1.0f;HU[3]=-3.0f;HS[3]=-0.05f;}
  else if(p_Stock==38){Fg0=1.32f;Fg1=1.386f;Fg2=1.1616f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.020683f;Fya0=2.489318f;Fya1=2.478181f;Fya2=2.543365f;Fbal0=-0.04f;Fbal1=0.08f;Fbal2=-0.12f;Fst0=-0.05f;Fst1=0.04f;Fst2=0.08f;Fht0=0.06f;Fht1=0.08f;Fht2=-0.15f;Ftoe=0.4f;Fk=3.86f;Fbl=0.0f;fx=0.0f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.956376f;fssh=1.0f;fshi=1.0f;fdens=0.3f;fgr=1.2f;fgs=1.0f;HU[2]=8.0f;HU[5]=-15.0f;}
  else if(p_Stock==39){Fg0=1.05f;Fg1=1.05f;Fg2=1.05f;Fhb0=0.082725f;Fhb1=0.082725f;Fhb2=0.082725f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.1f;Fk=2.72f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.004854f;fssh=1.0f;fshi=1.0f;fdens=0.2f;fgr=0.4f;fgs=1.0f;HU[5]=-2.0f;}
  else if(p_Stock==40){Fg0=1.2f;Fg1=1.2f;Fg2=1.2f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.530462f;Fya1=2.530462f;Fya2=2.530462f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.35f;Fk=3.48f;Fbl=0.0f;fx=0.072f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.080357f;fssh=1.0f;fshi=1.0f;fdens=0.38f;fgr=0.4f;fgs=1.0f;HU[0]=-3.0f;HS[0]=0.06f;HU[3]=3.0f;HS[3]=0.08f;HU[5]=3.0f;HS[5]=0.1f;HL[5]=-0.06f;}
  else if(p_Stock==41){Fg0=0.98f;Fg1=0.98f;Fg2=0.98f;Fhb0=0.124908f;Fhb1=0.124908f;Fhb2=0.124908f;Fya0=2.561442f;Fya1=2.561442f;Fya2=2.561442f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.0f;Fk=2.34f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.042f;fssh=1.0f;fshi=1.0f;fdens=0.2f;fgr=0.4f;fgs=1.0f;HU[1]=-2.0f;HS[1]=-0.04f;HS[5]=0.06f;}
  else if(p_Stock==42){Fg0=1.1f;Fg1=1.1f;Fg2=1.1f;Fhb0=0.053341f;Fhb1=0.05557f;Fhb2=0.057834f;Fya0=2.542262f;Fya1=2.542262f;Fya2=2.542262f;Fbal0=0.01f;Fbal1=0.0f;Fbal2=-0.01f;Fst0=-0.01f;Fst1=0.01f;Fst2=0.02f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.2f;Fk=2.91f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.811321f;fssh=1.0f;fshi=0.8f;fdens=0.35f;fgr=0.6f;fgs=1.0f;HU[0]=4.0f;HS[0]=-0.08f;HU[2]=-4.0f;HU[3]=-6.0f;HS[3]=-0.1f;HU[4]=-8.0f;HS[4]=-0.1f;HL[4]=-0.08f;HU[5]=-10.0f;HS[5]=-0.12f;HL[5]=-0.1f;}
  else if(p_Stock==43){Fg0=1.16f;Fg1=1.16f;Fg2=1.16f;Fhb0=0.022297f;Fhb1=0.024373f;Fhb2=0.024373f;Fya0=2.539616f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.01f;Fbal1=0.0f;Fbal2=0.0f;Fst0=-0.03f;Fst1=0.03f;Fst2=0.03f;Fht0=0.03f;Fht1=0.01f;Fht2=-0.03f;Ftoe=0.3f;Fk=3.1f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.84854f;fssh=1.0f;fshi=0.75f;fdens=0.35f;fgr=0.8f;fgs=1.0f;HU[0]=6.0f;HS[0]=0.08f;HU[1]=3.0f;HU[2]=6.0f;HU[3]=12.0f;HS[3]=-0.15f;HL[3]=-0.06f;HU[4]=-10.0f;HS[4]=-0.1f;HU[5]=-12.0f;HS[5]=-0.05f;HL[5]=-0.08f;}
  else if(p_Stock==44){Fg0=1.0f;Fg1=1.0f;Fg2=1.0f;Fhb0=0.111064f;Fhb1=0.121152f;Fhb2=0.140294f;Fya0=2.573231f;Fya1=2.573231f;Fya2=2.573231f;Fbal0=0.05f;Fbal1=0.01f;Fbal2=-0.06f;Fst0=0.02f;Fst1=0.01f;Fst2=-0.02f;Fht0=0.04f;Fht1=0.01f;Fht2=-0.05f;Ftoe=-0.05f;Fk=2.15f;Fbl=0.0f;fx=0.042f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.035f;fssh=1.1f;fshi=1.0f;fdens=0.25f;fgr=0.7f;fgs=1.0f;HU[0]=4.0f;HS[1]=0.08f;HU[2]=-6.0f;HS[2]=0.08f;HU[3]=-8.0f;HU[5]=-4.0f;HS[5]=-0.08f;}
  else if(p_Stock==45){Fg0=1.06f;Fg1=1.06f;Fg2=1.06f;Fhb0=0.085627f;Fhb1=0.085627f;Fhb2=0.085627f;Fya0=2.552783f;Fya1=2.552783f;Fya2=2.552783f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.12f;Fk=2.53f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.951737f;fssh=1.0f;fshi=1.0f;fdens=0.22f;fgr=0.5f;fgs=1.0f;HU[3]=3.0f;HS[3]=-0.04f;HU[5]=-3.0f;}
  else if(p_Stock==46){Fg0=1.1f;Fg1=1.1f;Fg2=1.1f;Fhb0=0.062514f;Fhb1=0.062514f;Fhb2=0.062514f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.18f;Fk=2.72f;Fbl=0.0f;fx=0.036f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.890566f;fssh=1.0f;fshi=1.0f;fdens=0.22f;fgr=0.5f;fgs=1.0f;HU[1]=-2.0f;HS[1]=-0.03f;HU[3]=2.0f;}
  else if(p_Stock==47){Fg0=0.94f;Fg1=0.94f;Fg2=0.94f;Fhb0=0.154965f;Fhb1=0.154965f;Fhb2=0.154965f;Fya0=2.589191f;Fya1=2.589191f;Fya2=2.589191f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=-0.08f;Fk=1.96f;Fbl=0.0f;fx=0.024f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.916f;fssh=1.0f;fshi=0.85f;fdens=0.16f;fgr=0.5f;fgs=1.0f;HU[1]=-2.0f;HS[1]=-0.04f;}
  else if(p_Stock==48){Fg0=0.86f;Fg1=0.86f;Fg2=0.86f;Fhb0=0.20119f;Fhb1=0.20119f;Fhb2=0.20119f;Fya0=2.640668f;Fya1=2.640668f;Fya2=2.640668f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=-0.01f;Fst1=0.02f;Fst2=0.01f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=-0.2f;Fk=1.58f;Fbl=0.0f;fx=0.018f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.86f;fssh=1.0f;fshi=0.8f;fdens=0.15f;fgr=0.6f;fgs=1.0f;HU[3]=6.0f;HS[3]=-0.08f;HU[5]=-6.0f;}
  else if(p_Stock==49){Fg0=1.25f;Fg1=1.25f;Fg2=1.25f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.525071f;Fya1=2.525071f;Fya2=2.525071f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.3f;Fk=3.1f;Fbl=0.0f;fx=0.03f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.565217f;fssh=1.0f;fshi=1.0f;fdens=0.3f;fgr=0.9f;fgs=1.0f;HU[3]=4.0f;HU[5]=-4.0f;}
  else if(p_Stock==50){Fg0=1.12f;Fg1=1.12f;Fg2=1.12f;Fhb0=0.047486f;Fhb1=0.047486f;Fhb2=0.047486f;Fya0=2.542262f;Fya1=2.542262f;Fya2=2.542262f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.2f;Fk=2.91f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.26f;bw1=0.48f;bw2=0.26f;fsat=0.932836f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.8f;fgs=1.0f;}
  else if(p_Stock==51){Fg0=1.02f;Fg1=1.02f;Fg2=1.02f;Fhb0=0.108739f;Fhb1=0.108739f;Fhb2=0.108739f;Fya0=2.561442f;Fya1=2.561442f;Fya2=2.561442f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.05f;Fk=2.34f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.3f;bw1=0.45f;bw2=0.25f;fsat=0.988142f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.5f;fgs=1.0f;}
  else if(p_Stock==52){Fg0=1.12f;Fg1=1.12f;Fg2=1.12f;Fhb0=0.047486f;Fhb1=0.047486f;Fhb2=0.047486f;Fya0=2.542262f;Fya1=2.542262f;Fya2=2.542262f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.25f;Fk=2.91f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.3f;bw1=0.42f;bw2=0.28f;fsat=0.932836f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=1.7f;fgs=1.1f;}
  else if(p_Stock==53){Fg0=1.02f;Fg1=1.02f;Fg2=1.02f;Fhb0=0.108739f;Fhb1=0.108739f;Fhb2=0.108739f;Fya0=2.561442f;Fya1=2.561442f;Fya2=2.561442f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.05f;Fk=2.34f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.28f;bw1=0.44f;bw2=0.28f;fsat=0.988142f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=1.56f;fgs=1.0f;}
  else if(p_Stock==54){Fg0=1.08f;Fg1=1.08f;Fg2=1.08f;Fhb0=0.070598f;Fhb1=0.070598f;Fhb2=0.070598f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.1f;Fk=2.72f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.27f;bw1=0.45f;bw2=0.28f;fsat=0.954198f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.8f;fgs=1.0f;}
  else if(p_Stock==55){Fg0=1.06f;Fg1=1.06f;Fg2=1.06f;Fhb0=0.064795f;Fhb1=0.064795f;Fhb2=0.064795f;Fya0=2.539616f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.1f;Fk=3.1f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.33f;bw1=0.42f;bw2=0.25f;fsat=0.965251f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.44f;fgs=0.8f;}
  else if(p_Stock==56){Fg0=1.06f;Fg1=1.06f;Fg2=1.06f;Fhb0=0.071739f;Fhb1=0.071739f;Fhb2=0.071739f;Fya0=2.542262f;Fya1=2.542262f;Fya2=2.542262f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.1f;Fk=2.91f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.33f;bw1=0.42f;bw2=0.25f;fsat=0.965251f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.9f;fgs=0.9f;}
  else if(p_Stock==57){Fg0=1.05f;Fg1=1.05f;Fg2=1.05f;Fhb0=0.082725f;Fhb1=0.082725f;Fhb2=0.082725f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.0f;Fk=2.72f;Fbl=0.01f;fx=0.0f;isbw=1;bw0=0.33f;bw1=0.42f;bw2=0.25f;fsat=0.970874f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=2.7f;fgs=1.3f;}
  else if(p_Stock==58){Fg0=1.08f;Fg1=1.08f;Fg2=1.08f;Fhb0=0.063654f;Fhb1=0.063654f;Fhb2=0.063654f;Fya0=2.542262f;Fya1=2.542262f;Fya2=2.542262f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.12f;Fk=2.91f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.3f;bw1=0.44f;bw2=0.26f;fsat=0.954198f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.5f;fgs=0.8f;}
  else if(p_Stock==59){Fg0=1.05f;Fg1=1.05f;Fg2=1.05f;Fhb0=0.082725f;Fhb1=0.082725f;Fhb2=0.082725f;Fya0=2.546548f;Fya1=2.546548f;Fya2=2.546548f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.1f;Fk=2.72f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.3f;bw1=0.44f;bw2=0.26f;fsat=0.970874f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=1.1f;fgs=1.0f;}
  else if(p_Stock==60){Fg0=1.0f;Fg1=1.0f;Fg2=1.0f;Fhb0=0.10988f;Fhb1=0.10988f;Fhb2=0.10988f;Fya0=2.552783f;Fya1=2.552783f;Fya2=2.552783f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=-0.05f;Fk=2.53f;Fbl=0.015f;fx=0.0f;isbw=1;bw0=0.3f;bw1=0.44f;bw2=0.26f;fsat=1.0f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=2.9f;fgs=1.35f;}
  else if(p_Stock==61){Fg0=1.12f;Fg1=1.12f;Fg2=1.12f;Fhb0=0.040542f;Fhb1=0.040542f;Fhb2=0.040542f;Fya0=2.539616f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.3f;Fk=3.1f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.24f;bw1=0.5f;bw2=0.26f;fsat=0.932836f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.4f;fgs=0.8f;}
  else if(p_Stock==62){Fg0=1.2f;Fg1=1.2f;Fg2=1.2f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.530462f;Fya1=2.530462f;Fya2=2.530462f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.3f;Fk=3.48f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.26f;bw1=0.46f;bw2=0.28f;fsat=0.892857f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.3f;fgs=0.75f;}
  else if(p_Stock==63){Fg0=1.05f;Fg1=1.05f;Fg2=1.05f;Fhb0=0.096613f;Fhb1=0.096613f;Fhb2=0.096613f;Fya0=2.561442f;Fya1=2.561442f;Fya2=2.561442f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.0f;Fk=2.34f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.25f;bw1=0.42f;bw2=0.33f;fsat=0.970874f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=1.1f;fgs=1.0f;}
  else if(p_Stock==64){Fg0=1.04f;Fg1=1.04f;Fg2=1.04f;Fhb0=0.100655f;Fhb1=0.100655f;Fhb2=0.100655f;Fya0=2.561442f;Fya1=2.561442f;Fya2=2.561442f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=-0.05f;Fk=2.34f;Fbl=0.008f;fx=0.0f;isbw=1;bw0=0.27f;bw1=0.42f;bw2=0.31f;fsat=0.976563f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=1.9f;fgs=1.15f;}
  else if(p_Stock==65){Fg0=1.15f;Fg1=1.15f;Fg2=1.15f;Fhb0=0.028415f;Fhb1=0.028415f;Fhb2=0.028415f;Fya0=2.539616f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.2f;Fk=3.1f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.04f;bw1=0.56f;bw2=0.4f;fsat=0.917431f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.5f;fgs=0.8f;}
  else if(p_Stock==66){Fg0=1.12f;Fg1=1.12f;Fg2=1.12f;Fhb0=0.047486f;Fhb1=0.047486f;Fhb2=0.047486f;Fya0=2.542262f;Fya1=2.542262f;Fya2=2.542262f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.15f;Fk=2.91f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.62f;bw1=0.33f;bw2=0.05f;fsat=0.932836f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=1.4f;fgs=1.0f;}
  else if(p_Stock==67){Fg0=1.15f;Fg1=1.15f;Fg2=1.15f;Fhb0=0.028415f;Fhb1=0.028415f;Fhb2=0.028415f;Fya0=2.539616f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.2f;Fk=3.1f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.45f;bw1=1.05f;bw2=-0.5f;fsat=0.917431f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=1.8f;fgs=1.1f;}
  else if(p_Stock==68){Fg0=1.25f;Fg1=1.25f;Fg2=1.25f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.503619f;Fya1=2.503619f;Fya2=2.503619f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.4f;Fk=3.67f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.29f;bw1=0.44f;bw2=0.27f;fsat=0.869565f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.7f;fgs=1.0f;}
  if(isbw==1){bw0*=p_S8xBr;bw1*=p_S8xBg;bw2*=p_S8xBb;float bs=_fmaxf(bw0+bw1+bw2,1e-4f);if(p_S8xBr!=1.0f||p_S8xBg!=1.0f||p_S8xBb!=1.0f){bw0/=bs;bw1/=bs;bw2/=bs;}} // filtre de prise de vue
  if(p_S8xPu>0.5f){Fg0=p_S8xFg0;Fg1=p_S8xFg1;Fg2=p_S8xFg2;Fhb0=p_S8xFh0;Fhb1=p_S8xFh1;Fhb2=p_S8xFh2;Fya0=p_S8xFy0;Fya1=p_S8xFy1;Fya2=p_S8xFy2;Ftoe=p_S8xFt;fsat=p_S8xFs;} // film pousse ou retenu
  if(p_Mix>0.0f){
    float d=1.0f+fx,o=-fx*0.5f;
    float fr=_fmaxf(d*c.x+o*c.y+o*c.z,0.0f),fg=_fmaxf(o*c.x+d*c.y+o*c.z,0.0f),fb=_fmaxf(o*c.x+o*c.y+d*c.z,0.0f);
    float3 f;
    if(isbw==1){float m=_fmaxf(fr*bw0+fg*bw1+fb*bw2,0.0f);
      f=make_float3(s8_tone(m,Fg0,Fhb0,Fya0,Fbal0,Fst0,Fht0,Ftoe,Fk,Fbl),s8_tone(m,Fg1,Fhb1,Fya1,Fbal1,Fst1,Fht1,Ftoe,Fk,Fbl),s8_tone(m,Fg2,Fhb2,Fya2,Fbal2,Fst2,Fht2,Ftoe,Fk,Fbl));
    }else{
      float Y=_fmaxf(0.2126f*fr+0.7152f*fg+0.0722f*fb,1e-6f);
      float ar=s8_tone(fr,Fg0,Fhb0,Fya0,Fbal0,Fst0,Fht0,Ftoe,Fk,Fbl),ag=s8_tone(fg,Fg1,Fhb1,Fya1,Fbal1,Fst1,Fht1,Ftoe,Fk,Fbl),ab=s8_tone(fb,Fg2,Fhb2,Fya2,Fbal2,Fst2,Fht2,Ftoe,Fk,Fbl);
      float br=_fminf(s8_tone(Y,Fg0,Fhb0,Fya0,Fbal0,Fst0,Fht0,Ftoe,Fk,Fbl)*fr/Y,4.0f),bg=_fminf(s8_tone(Y,Fg1,Fhb1,Fya1,Fbal1,Fst1,Fht1,Ftoe,Fk,Fbl)*fg/Y,4.0f),bb=_fminf(s8_tone(Y,Fg2,Fhb2,Fya2,Fbal2,Fst2,Fht2,Ftoe,Fk,Fbl)*fb/Y,4.0f);
      float3 lab=s8_toLab(make_float3(_mix(br,ar,0.38f),_mix(bg,ag,0.38f),_mix(bb,ab,0.38f)));
      // saturation selon la luminance, densite des couleurs, glissements de teinte par famille de couleur
      float HA[7];HA[0]=29.0f;HA[1]=62.0f;HA[2]=110.0f;HA[3]=142.0f;HA[4]=195.0f;HA[5]=264.0f;HA[6]=328.0f;
      float C=_sqrtf(lab.y*lab.y+lab.z*lab.z),hd=_atan2f(lab.z,lab.y)*57.29578f,dh=0.0f,ds=0.0f,dl=0.0f;int done=0;
      for(int i=0;i<7;i++){if(done==0){int j=i==6?0:i+1;float a0=HA[i],span=_fmod(HA[j]-a0+360.0f,360.0f),dd=_fmod(hd-a0+720.0f,360.0f);
        if(dd<span){float t=dd/span;t=t*t*(3.0f-2.0f*t);dh=_mix(HU[i],HU[j],t);ds=_mix(HS[i],HS[j],t);dl=_mix(HL[i],HL[j],t);done=1;}}}
      float L=lab.x,s=fsat*(1.0f+ds)*_mix(fssh,1.0f,s8_sstep(0.0f,0.45f,L))*_mix(1.0f,fshi,s8_sstep(0.55f,1.0f,L));
      L*=(1.0f+dl*_fminf(C/0.12f,1.0f))*(1.0f-fdens*C);
      float a=dh*0.01745329f,ca=_cosf(a),sa=_sinf(a),A=(lab.y*ca-lab.z*sa)*s,B=(lab.y*sa+lab.z*ca)*s;
      float C2=_sqrtf(A*A+B*B);if(C2>0.16f){float kk=(0.16f+(C2-0.16f)/(1.0f+(C2-0.16f)/0.1f))/C2;A*=kk;B*=kk;}
      f=s8_fromLab(make_float3(L,A,B));f.x=_fmaxf(f.x,0.0f);f.y=_fmaxf(f.y,0.0f);f.z=_fmaxf(f.z,0.0f);
    }
    c.x=_mix(c.x,f.x,p_Mix);c.y=_mix(c.y,f.y,p_Mix);c.z=_mix(c.z,f.z,p_Mix);
  }
  // ---------- Usure : couleurs passees, poussieres, rayures ----------
  if(p_Age>0.0f){float l=0.2126f*c.x+0.7152f*c.y+0.0722f*c.z;
    c.x=_mix(c.x,l,0.35f*p_Age)*_mix(1.0f,1.08f,p_Age)+p_Age*0.035f;c.y=_mix(c.y,l,0.35f*p_Age)*_mix(1.0f,0.98f,p_Age)+p_Age*0.02f;c.z=_mix(c.z,l,0.35f*p_Age)*_mix(1.0f,0.8f,p_Age)+p_Age*0.012f;}
  if(p_S8xLk>0.0f){float a=s8_hash(sd,1.0f)*6.2832f,dx=_cosf(a),dy=_sinf(a),qu=ux-dy*p_S8xLs,qv=uy+dx*p_S8xLs,t=(ux-0.5f)*dx+(uy-0.5f)*dy+0.5f; // fuite de lumiere
    float n=s8_vn(qu*2.5f+sd,qv*2.5f+sd)+0.5f*s8_vn(qu*6.0f+sd*2.0f,qv*6.0f+sd*2.0f),m=s8_sstep(0.55f,1.15f,t+n*0.35f-0.25f+p_S8xLo),k=m*p_S8xLk*1.4f*p_S8xLb;
    c.x+=k*_fmaxf(1.0f-c.x*0.6f,0.0f);c.y+=k*_mix(0.25f,0.75f,m)*_fmaxf(1.0f-c.y*0.6f,0.0f);c.z+=k*_mix(0.05f,0.3f,m)*_fmaxf(1.0f-c.z*0.6f,0.0f);}
  if(p_Dust>0.0f){float fs=sd+frame*7.13f;
    float a=_fmaxf(s8_specks(qx,qy,70.0f,p_Dust*0.007f,fs,70.0f/LE*0.6f),_fmaxf(s8_specks(0.8f*qx+0.6f*qy,-0.6f*qx+0.8f*qy,160.0f,p_Dust*0.006f,fs+3.0f,160.0f/LE*0.6f),s8_specks(0.28f*qx-0.96f*qy,0.96f*qx+0.28f*qy,330.0f,p_Dust*0.004f,fs+7.0f,330.0f/LE*0.6f)));
    float dk=s8_specks(0.28f*qx-0.96f*qy,0.96f*qx+0.28f*qy,120.0f,p_Dust*0.002f,fs+13.0f,120.0f/LE*0.6f);
    float wl=_fmaxf(1.0f,0.2126f*c.x+0.7152f*c.y+0.0722f*c.z);
    c.x=_mix(c.x,wl,a*0.88f)*(1.0f-dk*0.8f);c.y=_mix(c.y,0.97f*wl,a*0.88f)*(1.0f-dk*0.8f);c.z=_mix(c.z,0.93f*wl,a*0.88f)*(1.0f-dk*0.8f);}
  if(p_S8xHr>0.0f){float fs=sd+frame*5.77f,a=_fmaxf(s8_fibre(qx,qy,3.2f,p_S8xHr*0.3f,fs,LE),s8_fibre(0.8f*qx+0.6f*qy,-0.6f*qx+0.8f*qy,7.5f,p_S8xHr*0.22f,fs+5.0f,LE))*0.85f; // poils et fibres
    c.x=_mix(c.x,1.0f,a);c.y=_mix(c.y,0.98f,a);c.z=_mix(c.z,0.95f,a);}
  if(p_Scr>0.0f){float fs=sd+_floor(frame/9.0f)*3.7f;
    for(int k=0;k<4;k++){float fk=(float)k,sc=k==0?5.0f:(k==1?11.0f:(k==2?19.0f:8.0f));
      float u=qx,v=qy;if(k==3){u=0.28f*qx-0.96f*qy+0.3f;v=0.96f*qx+0.28f*qy+0.3f;}if(k==1)u+=v*0.035f;
      float x=u*sc+fs*(1.3f+fk),id=_floor(x),f=x-id;
      if(s8_hash(id,fk+3.0f)<p_Scr*(k==3?0.3f:0.42f)){
        float cx=0.15f+0.7f*s8_hash(id,9.0f+fk)+(s8_vn(id*1.7f+fk,v*2.2f+fs)-0.5f)*0.05f*sc+(s8_hash(id,4.0f)-0.5f)*0.5f*(v-0.5f);
        float y0=s8_hash(id,12.0f+fk),hl=s8_hash(id,15.0f),ln=_mix(0.08f,1.2f,_powf(hl,2.2f));
        float along=s8_sstep(0.0f,0.04f,v-y0+ln*0.5f)*s8_sstep(0.0f,0.04f,y0+ln*0.5f-v);
        float brk=s8_sstep(0.25f,0.5f,s8_vn(id*5.3f,v*40.0f+fs))*(0.55f+0.45f*s8_vn(id,v*300.0f));
        float w=sc*(0.00035f+0.0007f*s8_hash(id,5.0f))+sc/LE*0.5f,a=(1.0f-s8_sstep(w*0.4f,w*1.6f,_fabs(f-cx)))*along*brk*(0.3f+0.7f*s8_hash(id,6.0f));
        float ty=s8_hash(id,21.0f+fk);
        if(ty<0.6f){c.x=_mix(c.x,1.0f,a*0.8f);c.y=_mix(c.y,0.98f,a*0.8f);c.z=_mix(c.z,0.95f,a*0.8f);}
        else if(ty<0.75f){c.x=_mix(c.x,0.35f,a*0.7f);c.y=_mix(c.y,0.9f,a*0.7f);c.z=_mix(c.z,0.75f,a*0.7f);}
        else if(ty<0.86f){c.x=_mix(c.x,1.0f,a*0.7f);c.y=_mix(c.y,0.85f,a*0.7f);c.z=_mix(c.z,0.3f,a*0.7f);}
        else{c.x*=1.0f-a*0.75f;c.y*=1.0f-a*0.75f;c.z*=1.0f-a*0.75f;}
      }
    }
  }
  // ---------- Grain (suit le grain propre a la pellicule, change a chaque image) ----------
  if(p_S8xEd>0.0f){float ex=_fminf(ux,1.0f-ux)*W/LE,ey=_fminf(uy,1.0f-uy)*H/LE,e=_fminf(ex,ey); // bords du film
    e+=(s8_vn(qx*45.0f+sd,qy*45.0f+sd)-0.5f)*0.012f+(s8_vn(qx*9.0f+sd,qy*9.0f+sd)-0.5f)*0.022f*p_S8xEd;float w=0.012f+p_S8xEd*0.05f;
    float k=1.0f-0.45f*p_S8xEd*(1.0f-p_S8xEw)*(1.0f-s8_sstep(w,w*3.5f,e)),m=1.0f-s8_sstep(w*0.65f,w,e);c.x=_mix(c.x*k,p_S8xEw,m);c.y=_mix(c.y*k,p_S8xEw,m);c.z=_mix(c.z*k,p_S8xEw,m);}
  if(p_Grain>0.0f&&p_S8xGN>0.0f){ // grain calcule comme dans l application : trois tailles melangees, format du film, nettete
    float n0=0.0f,n1=0.0f,n2=0.0f,tw=0.0f;
    for(int k=0;k<3;k++){float fr=p_S8xGN*(k==0?0.55f:(k==1?1.0f:1.9f)),w=k==0?(1.0f-p_S8xGS)*0.9f:(k==1?1.0f:p_S8xGS*1.2f+0.15f),ef=_fminf(fr,LE*0.62f),an=(float)k*1.1f+0.3f,ca=_cosf(an),sa=_sinf(an);
      float gx=(ca*qx+sa*qy)*ef+(float)k*17.31f+_fmod(frame,997.0f)*31.7f,gy=(ca*qy-sa*qx)*ef+(float)k*17.31f+_fmod(frame,991.0f)*17.3f;float q=w*(ef/fr);
      n0+=q*(2.0f*s8_vn(gx,gy)-1.0f);n1+=q*(2.0f*s8_vn(gx+113.0f,gy+71.0f)-1.0f);n2+=q*(2.0f*s8_vn(gx+57.0f,gy+201.0f)-1.0f);tw+=w*w;}
    float nk=1.9f/_sqrtf(tw),gc=isbw==1&&p_Mix>0.6f?0.0f:p_GrainC*0.7f;n0*=nk;n1=_mix(n0,n1*nk,gc);n2=_mix(n0,n2*nk,gc);
    float vr=_powf(_fmaxf(c.x,0.0f),1.0f/2.2f),vg=_powf(_fmaxf(c.y,0.0f),1.0f/2.2f),vb=_powf(_fmaxf(c.z,0.0f),1.0f/2.2f),l=_clampf(0.2126f*vr+0.7152f*vg+0.0722f*vb,0.0f,1.0f);
    float amp=p_S8xGA*(1.0f-zm*p_S8xZG)*_mix(1.0f,0.25f+0.75f*4.0f*l*(1.0f-l)*(1.15f-0.3f*l),p_S8xGL);
    c.x=_powf(_fmaxf(vr+n0*amp,0.0f),2.2f);c.y=_powf(_fmaxf(vg+n1*amp,0.0f),2.2f);c.z=_powf(_fmaxf(vb+n2*amp,0.0f),2.2f);
  }
  else if(p_Grain>0.0f){
    float sz=_fmaxf(LE/1500.0f*p_GrainS*fgs,0.6f),gx=(float)p_X/sz+frame*31.7f,gy=(float)p_Y/sz+frame*17.3f;
    float n0=s8_vn(gx,gy)+s8_vn(gx*2.03f+41.0f,gy*2.03f+17.0f)-1.0f;
    float n1=s8_vn(gx+113.0f,gy+71.0f)+s8_vn(gx*2.03f+7.0f,gy*2.03f+91.0f)-1.0f;
    float n2=s8_vn(gx+57.0f,gy+201.0f)+s8_vn(gx*2.03f+133.0f,gy*2.03f+29.0f)-1.0f;
    float gc=isbw==1&&p_Mix>0.6f?0.0f:p_GrainC*0.7f;n1=_mix(n0,n1,gc);n2=_mix(n0,n2,gc);
    float vr=_powf(c.x,1.0f/2.2f),vg=_powf(c.y,1.0f/2.2f),vb=_powf(c.z,1.0f/2.2f),l=_clampf(0.2126f*vr+0.7152f*vg+0.0722f*vb,0.0f,1.0f);
    float amp=p_Grain*0.085f*fgr*2.2f*_mix(1.0f,0.25f+0.75f*4.0f*l*(1.0f-l)*(1.15f-0.3f*l),0.6f);
    c.x=_powf(_fmaxf(vr+n0*amp,0.0f),2.2f);c.y=_powf(_fmaxf(vg+n1*amp,0.0f),2.2f);c.z=_powf(_fmaxf(vb+n2*amp,0.0f),2.2f);
  }
  // ---------- Tirage et lumieres de tirage ----------
  c.x*=_exp2f(p_LC*0.5f);c.y*=_exp2f(p_LM*0.5f);c.z*=_exp2f(p_LY*0.5f);
  if(p_Print>0&&p_PMix>0.0f){
    float Pg0=1.0f,Pg1=1.0f,Pg2=1.0f,Phb0=0.0f,Phb1=0.0f,Phb2=0.0f,Pya0=1.0f,Pya1=1.0f,Pya2=1.0f,Pbal0=0.0f,Pbal1=0.0f,Pbal2=0.0f;
    float Pst0=0.0f,Pst1=0.0f,Pst2=0.0f,Pht0=0.0f,Pht1=0.0f,Pht2=0.0f,Ptoe=0.0f,Pk=3.0f,Pbl=0.0f,psat=1.0f;
    if(p_Print==1){Pg0=1.2f;Pg1=1.2f;Pg2=1.2f;Phb0=0.00126f;Phb1=0.00126f;Phb2=0.00126f;Pya0=2.538429f;Pya1=2.538429f;Pya2=2.538429f;Pbal0=0.0f;Pbal1=0.0f;Pbal2=0.0f;Pst0=-0.03f;Pst1=0.0f;Pst2=0.04f;Pht0=0.03f;Pht1=0.01f;Pht2=-0.04f;Ptoe=0.45f;Pk=3.29f;Pbl=0.0f;psat=1.08f;}
  else if(p_Print==2){Pg0=1.14f;Pg1=1.14f;Pg2=1.14f;Phb0=0.032457f;Phb1=0.032457f;Phb2=0.032457f;Pya0=2.539616f;Pya1=2.539616f;Pya2=2.539616f;Pbal0=0.0f;Pbal1=0.0f;Pbal2=0.0f;Pst0=-0.03f;Pst1=0.03f;Pst2=0.02f;Pht0=0.01f;Pht1=0.01f;Pht2=-0.01f;Ptoe=0.3f;Pk=3.1f;Pbl=0.0f;psat=1.0f;}
  else if(p_Print==3){Pg0=1.1f;Pg1=1.1f;Pg2=1.1f;Phb0=0.05557f;Phb1=0.05557f;Phb2=0.05557f;Pya0=2.542262f;Pya1=2.542262f;Pya2=2.542262f;Pbal0=0.0f;Pbal1=0.0f;Pbal2=0.0f;Pst0=0.0f;Pst1=0.0f;Pst2=0.0f;Pht0=0.01f;Pht1=0.0f;Pht2=-0.01f;Ptoe=0.2f;Pk=2.91f;Pbl=0.0f;psat=1.04f;}
  else if(p_Print==4){Pg0=1.0f;Pg1=1.0f;Pg2=1.0f;Phb0=0.116824f;Phb1=0.116824f;Phb2=0.116824f;Pya0=2.561442f;Pya1=2.561442f;Pya2=2.561442f;Pbal0=0.0f;Pbal1=0.0f;Pbal2=0.0f;Pst0=0.0f;Pst1=0.0f;Pst2=0.0f;Pht0=0.0f;Pht1=0.0f;Pht2=0.0f;Ptoe=-0.1f;Pk=2.34f;Pbl=0.022f;psat=0.95f;}
  else if(p_Print==5){Pg0=1.26f;Pg1=1.26f;Pg2=1.26f;Phb0=0.0f;Phb1=0.0f;Phb2=0.0f;Pya0=2.500907f;Pya1=2.500907f;Pya2=2.500907f;Pbal0=0.0f;Pbal1=0.0f;Pbal2=0.0f;Pst0=0.0f;Pst1=0.0f;Pst2=0.0f;Pht0=0.0f;Pht1=0.0f;Pht2=0.0f;Ptoe=0.5f;Pk=3.67f;Pbl=0.0f;psat=1.15f;}
  else if(p_Print==6){Pg0=1.1f;Pg1=1.1f;Pg2=1.1f;Phb0=0.062514f;Phb1=0.062514f;Phb2=0.062514f;Pya0=2.546548f;Pya1=2.546548f;Pya2=2.546548f;Pbal0=0.0f;Pbal1=0.0f;Pbal2=0.0f;Pst0=0.0f;Pst1=0.0f;Pst2=0.0f;Pht0=0.0f;Pht1=0.0f;Pht2=0.0f;Ptoe=0.25f;Pk=2.72f;Pbl=0.0f;psat=1.0f;}
  else if(p_Print==7){Pg0=1.08f;Pg1=1.08f;Pg2=1.08f;Phb0=0.070598f;Phb1=0.070598f;Phb2=0.070598f;Pya0=2.546548f;Pya1=2.546548f;Pya2=2.546548f;Pbal0=0.0f;Pbal1=0.0f;Pbal2=0.0f;Pst0=0.06f;Pst1=0.015f;Pst2=-0.08f;Pht0=0.035f;Pht1=0.01f;Pht2=-0.045f;Ptoe=0.2f;Pk=2.72f;Pbl=0.0f;psat=1.0f;}
  else if(p_Print==8){Pg0=1.12f;Pg1=1.12f;Pg2=1.12f;Phb0=0.047486f;Phb1=0.047486f;Phb2=0.047486f;Pya0=2.542262f;Pya1=2.542262f;Pya2=2.542262f;Pbal0=0.0f;Pbal1=0.0f;Pbal2=0.0f;Pst0=-0.03f;Pst1=-0.012f;Pst2=0.05f;Pht0=-0.008f;Pht1=0.0f;Pht2=0.015f;Ptoe=0.28f;Pk=2.91f;Pbl=0.0f;psat=1.0f;}
    float Y=_fmaxf(0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,1e-6f);
    float ar=s8_tone(c.x,Pg0,Phb0,Pya0,Pbal0,Pst0,Pht0,Ptoe,Pk,Pbl),ag=s8_tone(c.y,Pg1,Phb1,Pya1,Pbal1,Pst1,Pht1,Ptoe,Pk,Pbl),ab=s8_tone(c.z,Pg2,Phb2,Pya2,Pbal2,Pst2,Pht2,Ptoe,Pk,Pbl);
    float br=_fminf(s8_tone(Y,Pg0,Phb0,Pya0,Pbal0,Pst0,Pht0,Ptoe,Pk,Pbl)*c.x/Y,4.0f),bg=_fminf(s8_tone(Y,Pg1,Phb1,Pya1,Pbal1,Pst1,Pht1,Ptoe,Pk,Pbl)*c.y/Y,4.0f),bb=_fminf(s8_tone(Y,Pg2,Phb2,Pya2,Pbal2,Pst2,Pht2,Ptoe,Pk,Pbl)*c.z/Y,4.0f);
    float pr=_mix(br,ar,0.5f),pg=_mix(bg,ag,0.5f),pb=_mix(bb,ab,0.5f),l=0.2126f*pr+0.7152f*pg+0.0722f*pb;
    pr=_fmaxf(l+(pr-l)*psat,0.0f);pg=_fmaxf(l+(pg-l)*psat,0.0f);pb=_fmaxf(l+(pb-l)*psat,0.0f);
    c.x=_mix(c.x,pr,p_PMix);c.y=_mix(c.y,pg,p_PMix);c.z=_mix(c.z,pb,p_PMix);
  }
  // ---------- Finitions de l application Studio 8 (balance, contraste, noirs releves, saturation, vibrance), calculees comme dans l application ----------
  if(p_S8Fin>0.5f){
    c.x*=p_S8Wr;c.y*=p_S8Wg;c.z*=p_S8Wb;
    if(p_S8Cg!=1.0f){float Y=_fmaxf(0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,1e-6f),tY=s8_tone(Y,p_S8Cg,p_S8Chb,p_S8Cya,0.0f,0.0f,0.0f,0.0f,p_S8Ck,0.0f);
      float ar=s8_tone(c.x,p_S8Cg,p_S8Chb,p_S8Cya,0.0f,0.0f,0.0f,0.0f,p_S8Ck,0.0f),ag=s8_tone(c.y,p_S8Cg,p_S8Chb,p_S8Cya,0.0f,0.0f,0.0f,0.0f,p_S8Ck,0.0f),ab=s8_tone(c.z,p_S8Cg,p_S8Chb,p_S8Cya,0.0f,0.0f,0.0f,0.0f,p_S8Ck,0.0f);
      c.x=_mix(_fminf(tY*c.x/Y,4.0f),ar,0.5f);c.y=_mix(_fminf(tY*c.y/Y,4.0f),ag,0.5f);c.z=_mix(_fminf(tY*c.z/Y,4.0f),ab,0.5f);}
    c.x+=p_S8Fade*(1.0f-c.x);c.y+=p_S8Fade*(1.0f-c.y);c.z+=p_S8Fade*(1.0f-c.z);
    {float l=0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,mx=_fmaxf(c.x,_fmaxf(c.y,c.z)),mn=_fminf(c.x,_fminf(c.y,c.z)),k=p_S8Sat*(1.0f+p_S8Vib*(1.0f-(mx-mn)/_fmaxf(mx,1e-4f)));
      c.x=_fmaxf(l+(c.x-l)*k,0.0f);c.y=_fmaxf(l+(c.y-l)*k,0.0f);c.z=_fmaxf(l+(c.z-l)*k,0.0f);}
  }
  // ---------- Couleur de l application Studio 8 : ombres / tons moyens / hautes lumieres, puis teinte-saturation-luminance par couleur ----------
  if(p_S8COn>0.5f){
    float3 lab=s8_toLab(c);float L=lab.x,ws=1.0f-s8_sstep(0.0f,0.5f,L),wh=s8_sstep(0.5f,1.0f,L),wm=1.0f-ws-wh;
    float A=lab.y+ws*p_S8CShA+wm*p_S8CMiA+wh*p_S8CHiA,B=lab.z+ws*p_S8CShB+wm*p_S8CMiB+wh*p_S8CHiB;
    L=_fmaxf(L+p_S8CShL*ws+p_S8CMiL*4.0f*L*(1.0f-_fminf(L,1.0f))+p_S8CHiL*wh*L,0.0f);
    float CH[7],CS[7],CL[7],HA[7];
    CH[0]=p_S8CH0;CH[1]=p_S8CH1;CH[2]=p_S8CH2;CH[3]=p_S8CH3;CH[4]=p_S8CH4;CH[5]=p_S8CH5;CH[6]=p_S8CH6;
    CS[0]=p_S8CS0;CS[1]=p_S8CS1;CS[2]=p_S8CS2;CS[3]=p_S8CS3;CS[4]=p_S8CS4;CS[5]=p_S8CS5;CS[6]=p_S8CS6;
    CL[0]=p_S8CL0;CL[1]=p_S8CL1;CL[2]=p_S8CL2;CL[3]=p_S8CL3;CL[4]=p_S8CL4;CL[5]=p_S8CL5;CL[6]=p_S8CL6;
    HA[0]=29.0f;HA[1]=62.0f;HA[2]=110.0f;HA[3]=142.0f;HA[4]=195.0f;HA[5]=264.0f;HA[6]=328.0f;
    float C=_sqrtf(A*A+B*B),hd=_atan2f(B,A)*57.29578f,dh=0.0f,ds=0.0f,dl=0.0f;int done=0;
    for(int i=0;i<7;i++){if(done==0){int j=i==6?0:i+1;float a0=HA[i],span=_fmod(HA[j]-a0+360.0f,360.0f),dd=_fmod(hd-a0+720.0f,360.0f);
      if(dd<span){float t=dd/span;t=t*t*(3.0f-2.0f*t);dh=_mix(CH[i],CH[j],t);ds=_mix(CS[i],CS[j],t);dl=_mix(CL[i],CL[j],t);done=1;}}}
    float cw=_fminf(C/0.04f,1.0f),s=(1.0f+ds*cw)*_mix(p_S8CSatS,1.0f,s8_sstep(0.0f,0.45f,L))*_mix(1.0f,p_S8CSatH,s8_sstep(0.55f,1.0f,L));
    L*=1.0f+dl*_fminf(C/0.12f,1.0f);
    float a=dh*cw*0.01745329f,ca=_cosf(a),sa=_sinf(a);
    float3 o=s8_fromLab(make_float3(L,(A*ca-B*sa)*s,(A*sa+B*ca)*s));c=make_float3(_fmaxf(o.x,0.0f),_fmaxf(o.y,0.0f),_fmaxf(o.z,0.0f));
  }
  // ---------- Reference : points noir et blanc, dominantes ombres et hautes lumieres, saturation ----------
  if(p_S8ROn>0.5f){
    float3 lab=s8_toLab(c);float L=lab.x,Ln=p_S8RT1a+(p_S8RT1b-p_S8RT1a)*_clampf((L-p_S8RT0a)/(p_S8RT0b-p_S8RT0a),-0.2f,1.2f),t=s8_sstep(0.25f,0.8f,L),k=_mix(1.0f,p_S8RSat,p_S8RAC);
    float A=(lab.y+p_S8RAC*_mix(p_S8RSha,p_S8RHia,t))*k,B=(lab.z+p_S8RAC*_mix(p_S8RShb,p_S8RHib,t))*k;
    float3 o=s8_fromLab(make_float3(_mix(L,Ln,p_S8RAT),A,B));c=make_float3(_fmaxf(o.x,0.0f),_fmaxf(o.y,0.0f),_fmaxf(o.z,0.0f));
  }
  // ---------- Exposition conservee (meme correction que l application Studio 8), puis exposition des finitions ----------
  if(p_S8Lock!=1.0f){float l=0.2126f*c.x+0.7152f*c.y+0.0722f*c.z;if(l>1e-6f){float k=_powf(l,p_S8Lock-1.0f);c.x*=k;c.y*=k;c.z*=k;}}
  if(p_S8Ev!=0.0f){float k=_exp2f(p_S8Ev);c.x*=k;c.y*=k;c.z*=k;}
  // ---------- Flicker : la lumiere vacille d une image a l autre (moyenne conservee) ----------
  if(p_S8FOn>0.5f&&p_S8FAmt>0.0f){float t=frame/24.0f,fr=_floor(t*24.0f),sl=t*(1.5f+p_S8FSpd*6.0f),i0=_floor(sl),u=sl-i0,sm=u*u*(3.0f-2.0f*u);
    float h0=s8_fract(_sinf(i0*1.7f*127.1f+311.7f)*43758.5453f)*2.0f-1.0f,h1=s8_fract(_sinf((i0+1.0f)*1.7f*127.1f+311.7f)*43758.5453f)*2.0f-1.0f;
    float hf=s8_fract(_sinf(fr*127.1f+311.7f)*43758.5453f)*2.0f-1.0f,hg=s8_fract(_sinf((fr+91.0f)*127.1f+311.7f)*43758.5453f)*2.0f-1.0f,slow=h0*(1.0f-sm)+h1*sm;
    float v=(1.0f-p_S8FRnd)*_sinf(6.2832f*(3.0f+p_S8FSpd*21.0f)*t)+p_S8FRnd*(0.65f*hf+0.6f*slow),e=_exp2f(p_S8FAmt*0.9f*v),w=p_S8FCol*p_S8FAmt*0.25f*(0.6f*hg+0.7f*slow);
    c.x*=e*(1.0f+w);c.y*=e;c.z*=e*(1.0f-w);}
  // ---------- Finitions ----------
  if(p_Con!=0.0f){float g=1.0f+p_Con*0.5f;c.x=0.18f*_powf(_fmaxf(c.x,0.0f)/0.18f,g);c.y=0.18f*_powf(_fmaxf(c.y,0.0f)/0.18f,g);c.z=0.18f*_powf(_fmaxf(c.z,0.0f)/0.18f,g);}
  if(p_Fade>0.0f){float fd=p_Fade*0.08f;c.x+=fd*(1.0f-c.x);c.y+=fd*(1.0f-c.y);c.z+=fd*(1.0f-c.z);}
  if(p_Sat!=0.0f){float l=0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,k=1.0f+p_Sat;c.x=_fmaxf(l+(c.x-l)*k,0.0f);c.y=_fmaxf(l+(c.y-l)*k,0.0f);c.z=_fmaxf(l+(c.z-l)*k,0.0f);}
  // ---------- Sortie ----------
  if(p_Out==3||p_Out==4){
    float r,g,b;
    if(p_Out==3){float m[9]={0.613097f,0.339523f,0.047379f,0.070194f,0.916354f,0.013452f,0.020616f,0.10957f,0.869815f};r=m[0]*c.x+m[1]*c.y+m[2]*c.z;g=m[3]*c.x+m[4]*c.y+m[5]*c.z;b=m[6]*c.x+m[7]*c.y+m[8]*c.z;
      r=r<=0.0078125f?10.5402377416545f*r+0.0729055341958355f:(_log2f(r)+9.72f)/17.52f;g=g<=0.0078125f?10.5402377416545f*g+0.0729055341958355f:(_log2f(g)+9.72f)/17.52f;b=b<=0.0078125f?10.5402377416545f*b+0.0729055341958355f:(_log2f(b)+9.72f)/17.52f;}
    else{float m[9]={0.562767f,0.323517f,0.113716f,0.077755f,0.749577f,0.172668f,0.064669f,0.191999f,0.743332f};r=m[0]*c.x+m[1]*c.y+m[2]*c.z;g=m[3]*c.x+m[4]*c.y+m[5]*c.z;b=m[6]*c.x+m[7]*c.y+m[8]*c.z;
      r=r>0.00262409f?(_log2f(r+0.0075f)+7.0f)*0.07329248f:r*10.44426855f;g=g>0.00262409f?(_log2f(g+0.0075f)+7.0f)*0.07329248f:g*10.44426855f;b=b>0.00262409f?(_log2f(b+0.0075f)+7.0f)*0.07329248f:b*10.44426855f;}
    return make_float3(r,g,b);
  }
  if(p_Out==5)return c;
  c.x=_clampf(c.x,0.0f,1.0f);c.y=_clampf(c.y,0.0f,1.0f);c.z=_clampf(c.z,0.0f,1.0f);
  if(p_Out==2)return make_float3(c.x<=0.0031308f?c.x*12.92f:1.055f*_powf(c.x,1.0f/2.4f)-0.055f,c.y<=0.0031308f?c.y*12.92f:1.055f*_powf(c.y,1.0f/2.4f)-0.055f,c.z<=0.0031308f?c.z*12.92f:1.055f*_powf(c.z,1.0f/2.4f)-0.055f);
  float ig=p_Out==1?1.0f/2.2f:1.0f/2.4f;
  return make_float3(_powf(c.x,ig),_powf(c.y,ig),_powf(c.z,ig));
}

};
struct S8Param{const char*name;const char*label;int kind;double def,min,max;const char*opts;const char*grp;};
static const S8Param S8_PARAMS[]={
  {"p_Cam","Camera - espace d entree",1,2,0,0,"Rec.709 gamma 2.4 - image deja etalonnee|sRGB - photo|Nikon N-Log|Sony S-Log3 S-Gamut3.Cine|Sony S-Log3 S-Gamut3|Canon Log 2 Cinema Gamut|Canon Log 3 Cinema Gamut|Panasonic V-Log V-Gamut|Fujifilm F-Log|Fujifilm F-Log2|ARRI LogC3 Wide Gamut 3|ARRI LogC4 Wide Gamut 4|RED Log3G10 REDWideGamutRGB|Blackmagic Film Gen 5|DJI D-Log D-Gamut|Apple Log - iPhone|ACEScct|ACEScg lineaire|DaVinci Wide Gamut Intermediate|Insta360 I-Log|Lineaire Rec.709","Entree et sortie"},
  {"p_Out","Sortie",1,0,0,0,"Rec.709 gamma 2.4|Rec.709 gamma 2.2|sRGB|ACEScct|DaVinci Wide Gamut Intermediate|Lineaire Rec.709","Entree et sortie"},
  {"p_Expo","Exposition - diaphs",0,0,-4,4,"","Entree et sortie"},
  {"p_Temp","Balance froid - chaud",0,0,-1,1,"","Entree et sortie"},
  {"p_Tint","Balance vert - magenta",0,0,-1,1,"","Entree et sortie"},
  {"p_Comp","Compression des hautes lumieres",0,1,0,1,"","Entree et sortie"},
  {"p_Lens","Objectif",1,0,0,0,"Aucun|Moderne neutre|Vintage doux 1960-70|Portrait tourbillonnant|Grand-angle ancien|Anamorphique|Cinema doux chaud|Teleobjectif ancien|Zoom annees 80|Portrait flou artistique|Lentille plastique|Non traite flare fort|ARRI Signature Prime doux et naturel|DNA LF vintage sur mesure halo|Enso Prime vintage reglable|Zoom Alura moderne chaud|Master Macro 100|ARRI 765 65 mm des annees 80|ARRI Zeiss T2.1 ancien|Zeiss Super Speed net flare marque|Zeiss Standard Speed sobre un peu froid|ARRI Zeiss Master Prime tres propre|ARRI Zeiss Ultra Prime precis neutre|Zeiss Supreme Radiance flare bleu controle|Contax Zeiss T micro-contraste|Hasselblad Planar 80 moyen format|Sonnar 50 f 1.5 annees 30|Tessar net au centre simple|Supreme Prime doux et propre|Compact Prime CP.3|Otus pique absolu|Milvus|B-Speed T1.4 annees 70 bokeh triangulaire|Contax Planar 85 f 1.4|Contarex Planar 55 f 1.4|ZM C-Sonnar 50 f 1.5|Biogon 21 grand-angle droit|Hasselblad Distagon 50|Jena Biotar 58 f 2 tourbillon doux|Jena Flektogon 35|Jena Pancolar 50 jauni|Cooke S4 doux chaud flatteur|Cooke Speed Panchro annees 30-60|Cooke S5 i rond et cremeux|Anamorphic i flare doux chaud|S7 i plein format|S8 i moderne rond|Panchro i Classic vintage neuf|Speed Panchro serie II 1945|SP3 compact esprit Panchro|Zoom Varotal 20-100 annees 70|Kinetal 16 mm annees 60|Anamorphic i SF flare bleu accentue|Triplet de portrait ancien|Leica Summilux-C doux et dense|Leica Noctilux ancien halo a pleine ouverture|Leica Summicron vintage|Summicron-C|Thalia grand format doux|M 0.8 optiques M pour le cinema|APO-Summicron 50 perfection moderne|Noctilux f 0.95|Noctilux f 1.2 1966 rare|Summilux 35 pre-asph le Leica glow|Summilux 50 pre-asph|Summarit 5 cm f 1.5 voile tourbillon|Summar 5 cm f 2 1933|Hektor 73 f 1.9|Elmar 50 f 3.5|Thambar 90 f 2.2 flou artistique rare|Leica R Summilux 80|Panavision Primo net chaleureux|Anamorphique serie C flare bleu|Primo 70|Ultra Speed Super Speed annees 70|PVintage|Serie H portrait doux|Sphero 65|System 65|Anamorphique serie E|Anamorphique serie G|Anamorphique serie T|Primo Anamorphic|Auto Panatar annees 60|Ultra Panatar 1 25 65 mm|Zoom Angenieux Optimo doux moderne|Zoom Angenieux 25-250 ancien|Optimo Prime|Zoom Type EZ|Zoom 25-250 HR|Zoom 12-120 16 mm reportage|Type S21 50 f 1.5 rare|Retrofocus R1 35 f 2.5 1950|Type P1 90 f 1.8 portrait|Type M1 25 f 0.95|Canon K35 halo chaud peu de contraste|Canon FD|Sumire Prime doux a pleine ouverture|CN-E Prime|RF L moderne|EF 85 f 1.2 L|EF 50 f 1.8 le petit 50|FD L 85 f 1.2 Aspherical|FD S.S.C. chrome nose|50 f 0.95 Dream Lens rare|Telemetrique 50 f 1.2|EF 135 f 2.8 Soft Focus|Zoom TV 16 mm|Nikon AI-S contraste franc|Nikkor Z serie S moderne|58 f 1.4 G rendu doux en relief|AF 85 f 1.4 D|Nikkor 105 f 2.5 portrait legendaire|Noct-Nikkor 58 f 1.2 rare|DC-Nikkor 135 controle du flou|Nikkor Auto pre-AI annees 60|Nikkor-S 5 cm f 1.4 telemetrique|Serie E 50 economique|Fisheye-Nikkor 8 mm|Premista zoom grand format|MK zoom leger|XF 35 f 1.4 le magique|XF 56 f 1.2|X100 23 f 2 halo doux de pres|GF moyen format tres propre|EBC Fujinon 50 f 1.4 M42|Fujinon W grand format|Art tres pique|Cine FF High Speed|Cine Classic sans traitement flare fort|Sigma annees 90 jauni|Minolta Rokkor couleurs douces|MC Rokkor 58 f 1.2 rare|MD 50 f 1.4|M-Rokkor 40 f 2|STF 135 flou d arriere-plan parfait|Takumar jauni flare dore|SMC Takumar 50 f 1.4 verre au thorium|Super-Takumar 35 f 2|Pentax 67 105 f 2.4 moyen format|FA Limited 43 77|OM Zuiko 50 f 1.4|Pen F 38 f 1.8 demi-format|OM Zuiko 21 f 3.5|Nokton 50 f 1.1|Heliar 50 f 3.5 classique|Heliar Classic 75 f 1.8|Ultron 28 f 2|Color-Skopar|Septon 50 f 2 1960|Trioplan 100 bulles de lumiere|Primoplan 58 f 1.9|Oreston 50|Domiplan triplet simple|Lydith 30 f 3.5|Schneider Cine-Xenon|Schneider Xenon FF moderne|Schneider Cinegon 16 mm|Kern Switar 25 f 1.4 Bolex|Kern Macro-Switar 50 culte|Rodenstock Imagon flou a passoire|Rodenstock Heligon|Kilfitt Makro-Kilar|Super Baltar annees 60-70 voile|Baltar 1940|CinemaScope 1953 anamorphique d origine|Helios 44-2 bokeh tourbillonnant|Jupiter-9 portrait sovietique doux|Helios 40-2 85 f 1.5 tourbillon geant|Jupiter-3 50 f 1.5|Jupiter-8|Jupiter-37A 135|Mir-1B 37 flare en anneau|Industar-61 flou en etoiles|Industar-50 extra-plat|Tair-11A 135 f 2.8|Volna-9 macro|Zenitar 16 fisheye|Rubinar a miroir flou en anneaux|Lomo cine spherique OKC|Lomo LC-A vignette couleurs fortes|Kowa vintage flare ambre|Lomo bords tres doux|Atlas Orion moderne net|Hawk distorsion et caractere|ARRI Zeiss Master Anamorphic sans defaut|Xtal Xpress flare ambre culte|Todd-AO 35 annees 70|Cineovision|Technovision|Iscorama flare orange|Lomo Square Front|Lomo Round Front|Hawk Vintage 74 voile blanc|Hawk class-X|Atlas Mercury 1 5|Caldwell Chameleon|Scorpio peu de distorsion|Sirui 1 33 flare bleu vif|Blazar Remus|Adaptateur Kowa Bell Howell|Flare rose creatif|Flare vert creatif|Mamiya 645 doux dense|Mamiya RZ67 110 f 2.8|Mamiya 7 80 nettete extreme|Contax 645 Planar 80 f 2|Hasselblad XCD moderne|Hasselblad XPan 45 panoramique|Rolleiflex Planar 2.8|Rolleicord Xenar|Bronica Zenzanon|Holga 120 plastique|Diana F+ reveur|Kodak Aero Ektar 178 f 2.5 rare jauni|Goerz Dagor chambre|Schneider Symmar 4 5|Wollensak Verito flou pictorialiste|Kinoptik Nouvelle Vague|Petzval centre net bords en tourbillon|Zeiss Planar 50 f 0.7 eclairage a la bougie|Dallmeyer Super Six annees 30|Astro Berlin Pan-Tachar|Taylor-Hobson Opic|Hugo Meyer Kino-Plasmat tourbillon extreme|Biotar 75 f 1.5|Zunow 50 f 1.1 tres rare|Topcon Simlar 5 cm f 1.5|Fujinon 5 cm f 1.2 telemetrique|Konica Hexanon 60 f 1.2|Kodak Cine Ektar|Wollensak Cine Velostigmat|SOM Berthiot Cinor|Tribe7 Blackwing7 vintage moderne|Lomography Petzval 58|Achromat de Daguerre 1839|DZOFilm Vespid prime moderne economique|Sony G Master|Tokina Cinema Vista|NiSi Athena|Samyang Xeen|Laowa grand-angle sans distorsion|Laowa Probe macro|TTArtisan 50 f 0.95 halo economique|Mitakon Speedmaster 50 f 0.95|Tamron SP Adaptall annees 80|Telephone reflets verts|Camera d action tres grand-angle|Monture C de videosurveillance|Objectif de projecteur adapte|Optique a bascule zone nette au centre|Fisheye|Stenope|Optique des annees 1900|Bascule effet maquette|Objectif detache fuites de lumiere|Prisme devant l optique|Filtre vaseline|Lensbaby Velvet halo de velours|Lensbaby Twist 60|Objectif inverse macro|Loupe lentille simple|Objectif a miroir 500 mm|Appareil jetable|Camescope annees 90|Fisheye circulaire|Personnalise - Studio 8","Objectif"},
  {"p_LensAmt","Objectif - force",0,1,0,2,"","Objectif"},
  {"p_Prism","Prisme",1,0,0,0,"Aucun|Facettes|Bandes|Kaleidoscope|Bords - reflet","Prisme"},
  {"p_PrN","Prisme - nombre de facettes",0,3,2,8,"","Prisme"},
  {"p_PrAmt","Prisme - force",0,0.5,0,1,"","Prisme"},
  {"p_PrRot","Prisme - rotation - degres",0,0,-180,180,"","Prisme"},
  {"p_PrCen","Prisme - centre net",0,0.3,0,1,"","Prisme"},
  {"p_PrSoft","Prisme - bords doux",0,0.3,0,1,"","Prisme"},
  {"p_PrDisp","Prisme - arc-en-ciel",0,0.4,0,1,"","Prisme"},
  {"p_PrSpin","Prisme - rotation continue",0,0,-1,1,"","Prisme"},
  {"p_Diff","Diffusion - filtre",1,0,0,0,"Aucune|Brume|Brume noire|Scintillant|Soft classique|Bas contraste|Brouillard|Satin noir|Bas nylon|Nacre|Givre noir","Diffusion"},
  {"p_DiffStr","Diffusion - force - 1/8 a 2",0,0.25,0.125,2,"","Diffusion"},
  {"p_DiffSize","Diffusion - taille du halo",0,1,0.3,3,"","Diffusion"},
  {"p_Sharp","Nettete",0,0,0,1,"","Nettete"},
  {"p_SharpR","Nettete - rayon",0,1,0.5,3,"","Nettete"},
  {"p_Clar","Clarte",0,0,-1,1,"","Nettete"},
  {"p_Stock","Pellicule",1,1,0,0,"Portra 160|Portra 400|Portra 800|Ektar 100|Gold 200|ColorPlus 200|Ultramax 400|Pro Image 100|Pro 400H|Superia 400|C200|Reala 100|Agfa Vista 200|Agfa Ultra 100|Lomo 400|Lomo 800|Lomo violet|Redscale|CineStill 800T|CineStill 50D|Vision3 50D|Vision3 250D|Vision3 200T|Vision3 500T|Eterna 500T|Eterna 250D|Eterna Vivid 160|Double-X|Velvia 50|Velvia 100|Provia 100F|Astia 100F|Ektachrome E100|Ektachrome VS|Kodachrome 64|Kodachrome 25|Agfa Precisa 100|Agfachrome RSX|traitement croise|Provia Standard|Velvia Vivid|Astia Soft|Classic Chrome|Classic Neg|Nostalgic Neg|Reala Ace|Pro Neg Hi|Pro Neg Std|Eterna Cinema|Eterna Bleach Bypass|Acros boitier|Monochrome|Tri-X 400|HP5+ 400|FP4+ 125|T-Max 100|T-Max 400|T-Max P3200|Delta 100|Delta 400|Delta 3200|Acros 100|Pan F 50|Fomapan 100|Fomapan 400|Ortho 80|SFX 200|Infrarouge simule|Scala 200","Pellicule et tirage"},
  {"p_Mix","Pellicule - force",0,1,0,1,"","Pellicule et tirage"},
  {"p_Print","Tirage",1,0,0,0,"Aucun - scan neutre|Positif cinema chaud|Positif cinema froid|Papier couleur brillant|Papier couleur mat|Positif direct brillant|Baryte neutre|Baryte ton chaud|Baryte ton froid","Pellicule et tirage"},
  {"p_PMix","Tirage - force",0,1,0,1,"","Pellicule et tirage"},
  {"p_LC","Lumiere de tirage cyan - rouge",0,0,-1,1,"","Pellicule et tirage"},
  {"p_LM","Lumiere de tirage magenta - vert",0,0,-1,1,"","Pellicule et tirage"},
  {"p_LY","Lumiere de tirage jaune - bleu",0,0,-1,1,"","Pellicule et tirage"},
  {"p_Hal","Halation",0,0.3,0,1,"","Halation et glow"},
  {"p_HalR","Halation - rayon",0,1,0.3,3,"","Halation et glow"},
  {"p_HalT","Halation - seuil",0,0.7,0.2,2,"","Halation et glow"},
  {"p_Glow","Glow - diffusion",0,0,0,1,"","Halation et glow"},
  {"p_GlowR","Glow - rayon",0,1,0.3,3,"","Halation et glow"},
  {"p_GlowT","Glow - seuil - 0 = diffusion de toute l image",0,0.6,0,2,"","Halation et glow"},
  {"p_Grain","Grain",0,0.35,0,1,"","Grain"},
  {"p_GrainS","Grain - taille",0,1,0.4,3,"","Grain"},
  {"p_GrainC","Grain - couleur",0,0.4,0,1,"","Grain"},
  {"p_Dust","Poussieres",0,0,0,1,"","Usure du film"},
  {"p_Scr","Rayures",0,0,0,1,"","Usure du film"},
  {"p_Age","Couleurs passees",0,0,0,1,"","Usure du film"},
  {"p_Seed","Variation des defauts",0,1,1,30,"","Usure du film"},
  {"p_Still","Defauts et grain fixes - image arretee",2,0,0,1,"","Usure du film"},
  {"p_Weave","Instabilite de l image",0,0,0,1,"","Mouvement"},
  {"p_Breath","Respiration du film - scintillement",0,0,0,1,"","Mouvement"},
  {"p_Vig","Vignettage",0,0,0,1,"","Finitions"},
  {"p_Con","Contraste",0,0,-1,1,"","Finitions"},
  {"p_Sat","Saturation",0,0,-1,1,"","Finitions"},
  {"p_Fade","Noirs releves",0,0,0,1,"","Finitions"},
  {"p_ZAmt","Zone protegee - protection - 0 = arret",0,0,0,1,"","Zone protegee"},
  {"p_ZX","Zone protegee - position horizontale",0,0.5,0,1,"","Zone protegee"},
  {"p_ZY","Zone protegee - position verticale - 0 = haut",0,0.4,0,1,"","Zone protegee"},
  {"p_ZSize","Zone protegee - taille",0,0.18,0.03,0.6,"","Zone protegee"},
  {"p_ZRatio","Zone protegee - hauteur - largeur",0,1.3,0.5,3,"","Zone protegee"},
  {"p_ZSoft","Zone protegee - fondu",0,0.35,0.05,0.9,"","Zone protegee"},
  {"p_S8Vig","Studio 8 - Vig",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Shape","Studio 8 - Shape",0,0.5,-10,10,"","Studio 8 (cache)"},
  {"p_S8Ca","Studio 8 - Ca",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Dist","Studio 8 - Dist",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Edge","Studio 8 - Edge",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Sph","Studio 8 - Sph",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Veil","Studio 8 - Veil",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8CoatT","Studio 8 - CoatT",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8CoatG","Studio 8 - CoatG",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Swirl","Studio 8 - Swirl",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Streak","Studio 8 - Streak",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Ghost","Studio 8 - Ghost",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Fringe","Studio 8 - Fringe",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8CornerT","Studio 8 - CornerT",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Micro","Studio 8 - Micro",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Sr","Studio 8 - Sr",0,0.22,-10,10,"","Studio 8 (cache)"},
  {"p_S8Sg","Studio 8 - Sg",0,0.5,-10,10,"","Studio 8 (cache)"},
  {"p_S8Sb","Studio 8 - Sb",0,1,-10,10,"","Studio 8 (cache)"},
  {"p_S8Lock","Studio 8 - Lock",0,1,-10,10,"","Studio 8 (cache)"},
  {"p_S8Ev","Studio 8 - Ev",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Fin","Studio 8 - Fin",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Wr","Studio 8 - Wr",0,1,-10,10,"","Studio 8 (cache)"},
  {"p_S8Wg","Studio 8 - Wg",0,1,-10,10,"","Studio 8 (cache)"},
  {"p_S8Wb","Studio 8 - Wb",0,1,-10,10,"","Studio 8 (cache)"},
  {"p_S8Cg","Studio 8 - Cg",0,1,-10,10,"","Studio 8 (cache)"},
  {"p_S8Chb","Studio 8 - Chb",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Cya","Studio 8 - Cya",0,1,-10,10,"","Studio 8 (cache)"},
  {"p_S8Ck","Studio 8 - Ck",0,3,-10,10,"","Studio 8 (cache)"},
  {"p_S8Fade","Studio 8 - Fade",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8Sat","Studio 8 - Sat",0,1,-10,10,"","Studio 8 (cache)"},
  {"p_S8Vib","Studio 8 - Vib",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8HG","Studio 8 - HG",0,0,-10,10,"","Studio 8 (cache)"},
  {"p_S8GlowSp","Studio 8 - GlowSp",0,0.4,-10,10,"","Studio 8 (cache)"},
  {"p_S8GlowTr","Studio 8 - GlowTr",0,1,-10,10,"","Studio 8 (cache)"},
  {"p_S8GlowTg","Studio 8 - GlowTg",0,0.89,-10,10,"","Studio 8 (cache)"},
  {"p_S8GlowTb","Studio 8 - GlowTb",0,0.75,-10,10,"","Studio 8 (cache)"},
  {"p_S8HalTr","Studio 8 - HalTr",0,1,-10,10,"","Studio 8 (cache)"},
  {"p_S8HalTg","Studio 8 - HalTg",0,0.1,-10,10,"","Studio 8 (cache)"},
  {"p_S8HalTb","Studio 8 - HalTb",0,0.02,-10,10,"","Studio 8 (cache)"},
  {"p_S8BOn","Studio 8 - BOn",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8BGr","Studio 8 - BGr",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8BGg","Studio 8 - BGg",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8BGb","Studio 8 - BGb",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8BPiv","Studio 8 - BPiv",0,0.18,-400,400,"","Studio 8 (cache)"},
  {"p_S8BXw","Studio 8 - BXw",0,2.47,-400,400,"","Studio 8 (cache)"},
  {"p_S8BCg","Studio 8 - BCg",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8BChb","Studio 8 - BChb",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8BCya","Studio 8 - BCya",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8BCk","Studio 8 - BCk",0,3,-400,400,"","Studio 8 (cache)"},
  {"p_S8BHx","Studio 8 - BHx",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8BHy","Studio 8 - BHy",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8BHz","Studio 8 - BHz",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8BSat","Studio 8 - BSat",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8COn","Studio 8 - COn",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CShA","Studio 8 - CShA",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CShB","Studio 8 - CShB",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CShL","Studio 8 - CShL",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CMiA","Studio 8 - CMiA",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CMiB","Studio 8 - CMiB",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CMiL","Studio 8 - CMiL",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CHiA","Studio 8 - CHiA",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CHiB","Studio 8 - CHiB",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CHiL","Studio 8 - CHiL",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CSatS","Studio 8 - CSatS",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8CSatH","Studio 8 - CSatH",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8CH0","Studio 8 - CH0",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CH1","Studio 8 - CH1",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CH2","Studio 8 - CH2",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CH3","Studio 8 - CH3",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CH4","Studio 8 - CH4",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CH5","Studio 8 - CH5",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CH6","Studio 8 - CH6",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CS0","Studio 8 - CS0",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CS1","Studio 8 - CS1",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CS2","Studio 8 - CS2",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CS3","Studio 8 - CS3",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CS4","Studio 8 - CS4",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CS5","Studio 8 - CS5",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CS6","Studio 8 - CS6",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CL0","Studio 8 - CL0",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CL1","Studio 8 - CL1",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CL2","Studio 8 - CL2",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CL3","Studio 8 - CL3",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CL4","Studio 8 - CL4",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CL5","Studio 8 - CL5",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8CL6","Studio 8 - CL6",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8ROn","Studio 8 - ROn",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8RAT","Studio 8 - RAT",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8RAC","Studio 8 - RAC",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8RSat","Studio 8 - RSat",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8RT0a","Studio 8 - RT0a",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8RT0b","Studio 8 - RT0b",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8RT1a","Studio 8 - RT1a",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8RT1b","Studio 8 - RT1b",0,1,-400,400,"","Studio 8 (cache)"},
  {"p_S8RSha","Studio 8 - RSha",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8RShb","Studio 8 - RShb",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8RHia","Studio 8 - RHia",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8RHib","Studio 8 - RHib",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8FOn","Studio 8 - FOn",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8FAmt","Studio 8 - FAmt",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8FSpd","Studio 8 - FSpd",0,0.5,-400,400,"","Studio 8 (cache)"},
  {"p_S8FRnd","Studio 8 - FRnd",0,0.6,-400,400,"","Studio 8 (cache)"},
  {"p_S8FCol","Studio 8 - FCol",0,0,-400,400,"","Studio 8 (cache)"},
  {"p_S8xA","Studio 8 - xA",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xZL","Studio 8 - xZL",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xZD","Studio 8 - xZD",0,0.5,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xZG","Studio 8 - xZG",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xGx","Studio 8 - xGx",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xGy","Studio 8 - xGy",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xGz","Studio 8 - xGz",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xPx","Studio 8 - xPx",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xPy","Studio 8 - xPy",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xBr","Studio 8 - xBr",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xBg","Studio 8 - xBg",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xBb","Studio 8 - xBb",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xPu","Studio 8 - xPu",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFg0","Studio 8 - xFg0",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFg1","Studio 8 - xFg1",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFg2","Studio 8 - xFg2",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFh0","Studio 8 - xFh0",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFh1","Studio 8 - xFh1",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFh2","Studio 8 - xFh2",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFy0","Studio 8 - xFy0",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFy1","Studio 8 - xFy1",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFy2","Studio 8 - xFy2",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFt","Studio 8 - xFt",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xFs","Studio 8 - xFs",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xGN","Studio 8 - xGN",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xGA","Studio 8 - xGA",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xGL","Studio 8 - xGL",0,0.6,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xGS","Studio 8 - xGS",0,0.5,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xEv","Studio 8 - xEv",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xKn","Studio 8 - xKn",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xHr","Studio 8 - xHr",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xLk","Studio 8 - xLk",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xLo","Studio 8 - xLo",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xPr","Studio 8 - xPr",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xLs","Studio 8 - xLs",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xLb","Studio 8 - xLb",0,1,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xEd","Studio 8 - xEd",0,0,-9000,9000,"","Studio 8 (cache)"},
  {"p_S8xEw","Studio 8 - xEw",0,0,-9000,9000,"","Studio 8 (cache)"}
};
static const int S8_NPARAMS=196;
static const int S8_LINEAR_CAM=20;
static inline void s8_set(S8Core&c,int i,double v){switch(i){case 0:c.p_Cam=(int)v;break;case 1:c.p_Out=(int)v;break;case 2:c.p_Expo=(float)v;break;case 3:c.p_Temp=(float)v;break;case 4:c.p_Tint=(float)v;break;case 5:c.p_Comp=(float)v;break;case 6:c.p_Lens=(int)v;break;case 7:c.p_LensAmt=(float)v;break;case 8:c.p_Prism=(int)v;break;case 9:c.p_PrN=(float)v;break;case 10:c.p_PrAmt=(float)v;break;case 11:c.p_PrRot=(float)v;break;case 12:c.p_PrCen=(float)v;break;case 13:c.p_PrSoft=(float)v;break;case 14:c.p_PrDisp=(float)v;break;case 15:c.p_PrSpin=(float)v;break;case 16:c.p_Diff=(int)v;break;case 17:c.p_DiffStr=(float)v;break;case 18:c.p_DiffSize=(float)v;break;case 19:c.p_Sharp=(float)v;break;case 20:c.p_SharpR=(float)v;break;case 21:c.p_Clar=(float)v;break;case 22:c.p_Stock=(int)v;break;case 23:c.p_Mix=(float)v;break;case 24:c.p_Print=(int)v;break;case 25:c.p_PMix=(float)v;break;case 26:c.p_LC=(float)v;break;case 27:c.p_LM=(float)v;break;case 28:c.p_LY=(float)v;break;case 29:c.p_Hal=(float)v;break;case 30:c.p_HalR=(float)v;break;case 31:c.p_HalT=(float)v;break;case 32:c.p_Glow=(float)v;break;case 33:c.p_GlowR=(float)v;break;case 34:c.p_GlowT=(float)v;break;case 35:c.p_Grain=(float)v;break;case 36:c.p_GrainS=(float)v;break;case 37:c.p_GrainC=(float)v;break;case 38:c.p_Dust=(float)v;break;case 39:c.p_Scr=(float)v;break;case 40:c.p_Age=(float)v;break;case 41:c.p_Seed=(float)v;break;case 42:c.p_Still=(int)v;break;case 43:c.p_Weave=(float)v;break;case 44:c.p_Breath=(float)v;break;case 45:c.p_Vig=(float)v;break;case 46:c.p_Con=(float)v;break;case 47:c.p_Sat=(float)v;break;case 48:c.p_Fade=(float)v;break;case 49:c.p_ZAmt=(float)v;break;case 50:c.p_ZX=(float)v;break;case 51:c.p_ZY=(float)v;break;case 52:c.p_ZSize=(float)v;break;case 53:c.p_ZRatio=(float)v;break;case 54:c.p_ZSoft=(float)v;break;case 55:c.p_S8Vig=(float)v;break;case 56:c.p_S8Shape=(float)v;break;case 57:c.p_S8Ca=(float)v;break;case 58:c.p_S8Dist=(float)v;break;case 59:c.p_S8Edge=(float)v;break;case 60:c.p_S8Sph=(float)v;break;case 61:c.p_S8Veil=(float)v;break;case 62:c.p_S8CoatT=(float)v;break;case 63:c.p_S8CoatG=(float)v;break;case 64:c.p_S8Swirl=(float)v;break;case 65:c.p_S8Streak=(float)v;break;case 66:c.p_S8Ghost=(float)v;break;case 67:c.p_S8Fringe=(float)v;break;case 68:c.p_S8CornerT=(float)v;break;case 69:c.p_S8Micro=(float)v;break;case 70:c.p_S8Sr=(float)v;break;case 71:c.p_S8Sg=(float)v;break;case 72:c.p_S8Sb=(float)v;break;case 73:c.p_S8Lock=(float)v;break;case 74:c.p_S8Ev=(float)v;break;case 75:c.p_S8Fin=(float)v;break;case 76:c.p_S8Wr=(float)v;break;case 77:c.p_S8Wg=(float)v;break;case 78:c.p_S8Wb=(float)v;break;case 79:c.p_S8Cg=(float)v;break;case 80:c.p_S8Chb=(float)v;break;case 81:c.p_S8Cya=(float)v;break;case 82:c.p_S8Ck=(float)v;break;case 83:c.p_S8Fade=(float)v;break;case 84:c.p_S8Sat=(float)v;break;case 85:c.p_S8Vib=(float)v;break;case 86:c.p_S8HG=(float)v;break;case 87:c.p_S8GlowSp=(float)v;break;case 88:c.p_S8GlowTr=(float)v;break;case 89:c.p_S8GlowTg=(float)v;break;case 90:c.p_S8GlowTb=(float)v;break;case 91:c.p_S8HalTr=(float)v;break;case 92:c.p_S8HalTg=(float)v;break;case 93:c.p_S8HalTb=(float)v;break;case 94:c.p_S8BOn=(float)v;break;case 95:c.p_S8BGr=(float)v;break;case 96:c.p_S8BGg=(float)v;break;case 97:c.p_S8BGb=(float)v;break;case 98:c.p_S8BPiv=(float)v;break;case 99:c.p_S8BXw=(float)v;break;case 100:c.p_S8BCg=(float)v;break;case 101:c.p_S8BChb=(float)v;break;case 102:c.p_S8BCya=(float)v;break;case 103:c.p_S8BCk=(float)v;break;case 104:c.p_S8BHx=(float)v;break;case 105:c.p_S8BHy=(float)v;break;case 106:c.p_S8BHz=(float)v;break;case 107:c.p_S8BSat=(float)v;break;case 108:c.p_S8COn=(float)v;break;case 109:c.p_S8CShA=(float)v;break;case 110:c.p_S8CShB=(float)v;break;case 111:c.p_S8CShL=(float)v;break;case 112:c.p_S8CMiA=(float)v;break;case 113:c.p_S8CMiB=(float)v;break;case 114:c.p_S8CMiL=(float)v;break;case 115:c.p_S8CHiA=(float)v;break;case 116:c.p_S8CHiB=(float)v;break;case 117:c.p_S8CHiL=(float)v;break;case 118:c.p_S8CSatS=(float)v;break;case 119:c.p_S8CSatH=(float)v;break;case 120:c.p_S8CH0=(float)v;break;case 121:c.p_S8CH1=(float)v;break;case 122:c.p_S8CH2=(float)v;break;case 123:c.p_S8CH3=(float)v;break;case 124:c.p_S8CH4=(float)v;break;case 125:c.p_S8CH5=(float)v;break;case 126:c.p_S8CH6=(float)v;break;case 127:c.p_S8CS0=(float)v;break;case 128:c.p_S8CS1=(float)v;break;case 129:c.p_S8CS2=(float)v;break;case 130:c.p_S8CS3=(float)v;break;case 131:c.p_S8CS4=(float)v;break;case 132:c.p_S8CS5=(float)v;break;case 133:c.p_S8CS6=(float)v;break;case 134:c.p_S8CL0=(float)v;break;case 135:c.p_S8CL1=(float)v;break;case 136:c.p_S8CL2=(float)v;break;case 137:c.p_S8CL3=(float)v;break;case 138:c.p_S8CL4=(float)v;break;case 139:c.p_S8CL5=(float)v;break;case 140:c.p_S8CL6=(float)v;break;case 141:c.p_S8ROn=(float)v;break;case 142:c.p_S8RAT=(float)v;break;case 143:c.p_S8RAC=(float)v;break;case 144:c.p_S8RSat=(float)v;break;case 145:c.p_S8RT0a=(float)v;break;case 146:c.p_S8RT0b=(float)v;break;case 147:c.p_S8RT1a=(float)v;break;case 148:c.p_S8RT1b=(float)v;break;case 149:c.p_S8RSha=(float)v;break;case 150:c.p_S8RShb=(float)v;break;case 151:c.p_S8RHia=(float)v;break;case 152:c.p_S8RHib=(float)v;break;case 153:c.p_S8FOn=(float)v;break;case 154:c.p_S8FAmt=(float)v;break;case 155:c.p_S8FSpd=(float)v;break;case 156:c.p_S8FRnd=(float)v;break;case 157:c.p_S8FCol=(float)v;break;case 158:c.p_S8xA=(float)v;break;case 159:c.p_S8xZL=(float)v;break;case 160:c.p_S8xZD=(float)v;break;case 161:c.p_S8xZG=(float)v;break;case 162:c.p_S8xGx=(float)v;break;case 163:c.p_S8xGy=(float)v;break;case 164:c.p_S8xGz=(float)v;break;case 165:c.p_S8xPx=(float)v;break;case 166:c.p_S8xPy=(float)v;break;case 167:c.p_S8xBr=(float)v;break;case 168:c.p_S8xBg=(float)v;break;case 169:c.p_S8xBb=(float)v;break;case 170:c.p_S8xPu=(float)v;break;case 171:c.p_S8xFg0=(float)v;break;case 172:c.p_S8xFg1=(float)v;break;case 173:c.p_S8xFg2=(float)v;break;case 174:c.p_S8xFh0=(float)v;break;case 175:c.p_S8xFh1=(float)v;break;case 176:c.p_S8xFh2=(float)v;break;case 177:c.p_S8xFy0=(float)v;break;case 178:c.p_S8xFy1=(float)v;break;case 179:c.p_S8xFy2=(float)v;break;case 180:c.p_S8xFt=(float)v;break;case 181:c.p_S8xFs=(float)v;break;case 182:c.p_S8xGN=(float)v;break;case 183:c.p_S8xGA=(float)v;break;case 184:c.p_S8xGL=(float)v;break;case 185:c.p_S8xGS=(float)v;break;case 186:c.p_S8xEv=(float)v;break;case 187:c.p_S8xKn=(float)v;break;case 188:c.p_S8xHr=(float)v;break;case 189:c.p_S8xLk=(float)v;break;case 190:c.p_S8xLo=(float)v;break;case 191:c.p_S8xPr=(float)v;break;case 192:c.p_S8xLs=(float)v;break;case 193:c.p_S8xLb=(float)v;break;case 194:c.p_S8xEd=(float)v;break;case 195:c.p_S8xEw=(float)v;break;}}
