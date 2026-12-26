// Fabriqué par resolve/build.js — ne pas modifier à la main.
#pragma once
#include <string>
#include "s8core.h"
struct S8GP{int p_Cam;int p_Out;float p_Expo;float p_Temp;float p_Tint;float p_Comp;int p_Lens;float p_LensAmt;int p_Prism;float p_PrN;float p_PrAmt;float p_PrRot;float p_PrCen;float p_PrSoft;float p_PrDisp;float p_PrSpin;int p_Diff;float p_DiffStr;float p_DiffSize;float p_Sharp;float p_SharpR;float p_Clar;int p_Stock;float p_Mix;int p_Print;float p_PMix;float p_LC;float p_LM;float p_LY;float p_Hal;float p_HalR;float p_HalT;float p_Glow;float p_GlowR;float p_GlowT;float p_Grain;float p_GrainS;float p_GrainC;float p_Dust;float p_Scr;float p_Age;float p_Seed;int p_Still;float p_Weave;float p_Breath;float p_Vig;float p_Con;float p_Sat;float p_Fade;float p_ZAmt;float p_ZX;float p_ZY;float p_ZSize;float p_ZRatio;float p_ZSoft;float p_S8Vig;float p_S8Shape;float p_S8Ca;float p_S8Dist;float p_S8Edge;float p_S8Sph;float p_S8Veil;float p_S8CoatT;float p_S8CoatG;float p_S8Swirl;float p_S8Streak;float p_S8Ghost;float p_S8Fringe;float p_S8CornerT;float p_S8Micro;float p_S8Sr;float p_S8Sg;float p_S8Sb;float p_S8Lock;float p_S8Ev;float p_S8Fin;float p_S8Wr;float p_S8Wg;float p_S8Wb;float p_S8Cg;float p_S8Chb;float p_S8Cya;float p_S8Ck;float p_S8Fade;float p_S8Sat;float p_S8Vib;float p_S8HG;float p_S8GlowSp;float p_S8GlowTr;float p_S8GlowTg;float p_S8GlowTb;float p_S8HalTr;float p_S8HalTg;float p_S8HalTb;float p_S8BOn;float p_S8BGr;float p_S8BGg;float p_S8BGb;float p_S8BPiv;float p_S8BXw;float p_S8BCg;float p_S8BChb;float p_S8BCya;float p_S8BCk;float p_S8BHx;float p_S8BHy;float p_S8BHz;float p_S8BSat;float p_S8COn;float p_S8CShA;float p_S8CShB;float p_S8CShL;float p_S8CMiA;float p_S8CMiB;float p_S8CMiL;float p_S8CHiA;float p_S8CHiB;float p_S8CHiL;float p_S8CSatS;float p_S8CSatH;float p_S8CH0;float p_S8CH1;float p_S8CH2;float p_S8CH3;float p_S8CH4;float p_S8CH5;float p_S8CH6;float p_S8CS0;float p_S8CS1;float p_S8CS2;float p_S8CS3;float p_S8CS4;float p_S8CS5;float p_S8CS6;float p_S8CL0;float p_S8CL1;float p_S8CL2;float p_S8CL3;float p_S8CL4;float p_S8CL5;float p_S8CL6;float p_S8ROn;float p_S8RAT;float p_S8RAC;float p_S8RSat;float p_S8RT0a;float p_S8RT0b;float p_S8RT1a;float p_S8RT1b;float p_S8RSha;float p_S8RShb;float p_S8RHia;float p_S8RHib;float p_S8FOn;float p_S8FAmt;float p_S8FSpd;float p_S8FRnd;float p_S8FCol;float p_S8xA;float p_S8xZL;float p_S8xZD;float p_S8xZG;float p_S8xGx;float p_S8xGy;float p_S8xGz;float p_S8xPx;float p_S8xPy;float p_S8xBr;float p_S8xBg;float p_S8xBb;float p_S8xPu;float p_S8xFg0;float p_S8xFg1;float p_S8xFg2;float p_S8xFh0;float p_S8xFh1;float p_S8xFh2;float p_S8xFy0;float p_S8xFy1;float p_S8xFy2;float p_S8xFt;float p_S8xFs;float p_S8xGN;float p_S8xGA;float p_S8xGL;float p_S8xGS;float p_S8xEv;float p_S8xKn;float p_S8xHr;float p_S8xLk;float p_S8xLo;float p_S8xPr;float p_S8xLs;float p_S8xLb;float p_S8xEd;float p_S8xEw;int frame;int W;int H;int srs;int drs;};
static inline void s8_fill(const S8Core&c,S8GP&g){g.p_Cam=c.p_Cam;g.p_Out=c.p_Out;g.p_Expo=c.p_Expo;g.p_Temp=c.p_Temp;g.p_Tint=c.p_Tint;g.p_Comp=c.p_Comp;g.p_Lens=c.p_Lens;g.p_LensAmt=c.p_LensAmt;g.p_Prism=c.p_Prism;g.p_PrN=c.p_PrN;g.p_PrAmt=c.p_PrAmt;g.p_PrRot=c.p_PrRot;g.p_PrCen=c.p_PrCen;g.p_PrSoft=c.p_PrSoft;g.p_PrDisp=c.p_PrDisp;g.p_PrSpin=c.p_PrSpin;g.p_Diff=c.p_Diff;g.p_DiffStr=c.p_DiffStr;g.p_DiffSize=c.p_DiffSize;g.p_Sharp=c.p_Sharp;g.p_SharpR=c.p_SharpR;g.p_Clar=c.p_Clar;g.p_Stock=c.p_Stock;g.p_Mix=c.p_Mix;g.p_Print=c.p_Print;g.p_PMix=c.p_PMix;g.p_LC=c.p_LC;g.p_LM=c.p_LM;g.p_LY=c.p_LY;g.p_Hal=c.p_Hal;g.p_HalR=c.p_HalR;g.p_HalT=c.p_HalT;g.p_Glow=c.p_Glow;g.p_GlowR=c.p_GlowR;g.p_GlowT=c.p_GlowT;g.p_Grain=c.p_Grain;g.p_GrainS=c.p_GrainS;g.p_GrainC=c.p_GrainC;g.p_Dust=c.p_Dust;g.p_Scr=c.p_Scr;g.p_Age=c.p_Age;g.p_Seed=c.p_Seed;g.p_Still=c.p_Still;g.p_Weave=c.p_Weave;g.p_Breath=c.p_Breath;g.p_Vig=c.p_Vig;g.p_Con=c.p_Con;g.p_Sat=c.p_Sat;g.p_Fade=c.p_Fade;g.p_ZAmt=c.p_ZAmt;g.p_ZX=c.p_ZX;g.p_ZY=c.p_ZY;g.p_ZSize=c.p_ZSize;g.p_ZRatio=c.p_ZRatio;g.p_ZSoft=c.p_ZSoft;g.p_S8Vig=c.p_S8Vig;g.p_S8Shape=c.p_S8Shape;g.p_S8Ca=c.p_S8Ca;g.p_S8Dist=c.p_S8Dist;g.p_S8Edge=c.p_S8Edge;g.p_S8Sph=c.p_S8Sph;g.p_S8Veil=c.p_S8Veil;g.p_S8CoatT=c.p_S8CoatT;g.p_S8CoatG=c.p_S8CoatG;g.p_S8Swirl=c.p_S8Swirl;g.p_S8Streak=c.p_S8Streak;g.p_S8Ghost=c.p_S8Ghost;g.p_S8Fringe=c.p_S8Fringe;g.p_S8CornerT=c.p_S8CornerT;g.p_S8Micro=c.p_S8Micro;g.p_S8Sr=c.p_S8Sr;g.p_S8Sg=c.p_S8Sg;g.p_S8Sb=c.p_S8Sb;g.p_S8Lock=c.p_S8Lock;g.p_S8Ev=c.p_S8Ev;g.p_S8Fin=c.p_S8Fin;g.p_S8Wr=c.p_S8Wr;g.p_S8Wg=c.p_S8Wg;g.p_S8Wb=c.p_S8Wb;g.p_S8Cg=c.p_S8Cg;g.p_S8Chb=c.p_S8Chb;g.p_S8Cya=c.p_S8Cya;g.p_S8Ck=c.p_S8Ck;g.p_S8Fade=c.p_S8Fade;g.p_S8Sat=c.p_S8Sat;g.p_S8Vib=c.p_S8Vib;g.p_S8HG=c.p_S8HG;g.p_S8GlowSp=c.p_S8GlowSp;g.p_S8GlowTr=c.p_S8GlowTr;g.p_S8GlowTg=c.p_S8GlowTg;g.p_S8GlowTb=c.p_S8GlowTb;g.p_S8HalTr=c.p_S8HalTr;g.p_S8HalTg=c.p_S8HalTg;g.p_S8HalTb=c.p_S8HalTb;g.p_S8BOn=c.p_S8BOn;g.p_S8BGr=c.p_S8BGr;g.p_S8BGg=c.p_S8BGg;g.p_S8BGb=c.p_S8BGb;g.p_S8BPiv=c.p_S8BPiv;g.p_S8BXw=c.p_S8BXw;g.p_S8BCg=c.p_S8BCg;g.p_S8BChb=c.p_S8BChb;g.p_S8BCya=c.p_S8BCya;g.p_S8BCk=c.p_S8BCk;g.p_S8BHx=c.p_S8BHx;g.p_S8BHy=c.p_S8BHy;g.p_S8BHz=c.p_S8BHz;g.p_S8BSat=c.p_S8BSat;g.p_S8COn=c.p_S8COn;g.p_S8CShA=c.p_S8CShA;g.p_S8CShB=c.p_S8CShB;g.p_S8CShL=c.p_S8CShL;g.p_S8CMiA=c.p_S8CMiA;g.p_S8CMiB=c.p_S8CMiB;g.p_S8CMiL=c.p_S8CMiL;g.p_S8CHiA=c.p_S8CHiA;g.p_S8CHiB=c.p_S8CHiB;g.p_S8CHiL=c.p_S8CHiL;g.p_S8CSatS=c.p_S8CSatS;g.p_S8CSatH=c.p_S8CSatH;g.p_S8CH0=c.p_S8CH0;g.p_S8CH1=c.p_S8CH1;g.p_S8CH2=c.p_S8CH2;g.p_S8CH3=c.p_S8CH3;g.p_S8CH4=c.p_S8CH4;g.p_S8CH5=c.p_S8CH5;g.p_S8CH6=c.p_S8CH6;g.p_S8CS0=c.p_S8CS0;g.p_S8CS1=c.p_S8CS1;g.p_S8CS2=c.p_S8CS2;g.p_S8CS3=c.p_S8CS3;g.p_S8CS4=c.p_S8CS4;g.p_S8CS5=c.p_S8CS5;g.p_S8CS6=c.p_S8CS6;g.p_S8CL0=c.p_S8CL0;g.p_S8CL1=c.p_S8CL1;g.p_S8CL2=c.p_S8CL2;g.p_S8CL3=c.p_S8CL3;g.p_S8CL4=c.p_S8CL4;g.p_S8CL5=c.p_S8CL5;g.p_S8CL6=c.p_S8CL6;g.p_S8ROn=c.p_S8ROn;g.p_S8RAT=c.p_S8RAT;g.p_S8RAC=c.p_S8RAC;g.p_S8RSat=c.p_S8RSat;g.p_S8RT0a=c.p_S8RT0a;g.p_S8RT0b=c.p_S8RT0b;g.p_S8RT1a=c.p_S8RT1a;g.p_S8RT1b=c.p_S8RT1b;g.p_S8RSha=c.p_S8RSha;g.p_S8RShb=c.p_S8RShb;g.p_S8RHia=c.p_S8RHia;g.p_S8RHib=c.p_S8RHib;g.p_S8FOn=c.p_S8FOn;g.p_S8FAmt=c.p_S8FAmt;g.p_S8FSpd=c.p_S8FSpd;g.p_S8FRnd=c.p_S8FRnd;g.p_S8FCol=c.p_S8FCol;g.p_S8xA=c.p_S8xA;g.p_S8xZL=c.p_S8xZL;g.p_S8xZD=c.p_S8xZD;g.p_S8xZG=c.p_S8xZG;g.p_S8xGx=c.p_S8xGx;g.p_S8xGy=c.p_S8xGy;g.p_S8xGz=c.p_S8xGz;g.p_S8xPx=c.p_S8xPx;g.p_S8xPy=c.p_S8xPy;g.p_S8xBr=c.p_S8xBr;g.p_S8xBg=c.p_S8xBg;g.p_S8xBb=c.p_S8xBb;g.p_S8xPu=c.p_S8xPu;g.p_S8xFg0=c.p_S8xFg0;g.p_S8xFg1=c.p_S8xFg1;g.p_S8xFg2=c.p_S8xFg2;g.p_S8xFh0=c.p_S8xFh0;g.p_S8xFh1=c.p_S8xFh1;g.p_S8xFh2=c.p_S8xFh2;g.p_S8xFy0=c.p_S8xFy0;g.p_S8xFy1=c.p_S8xFy1;g.p_S8xFy2=c.p_S8xFy2;g.p_S8xFt=c.p_S8xFt;g.p_S8xFs=c.p_S8xFs;g.p_S8xGN=c.p_S8xGN;g.p_S8xGA=c.p_S8xGA;g.p_S8xGL=c.p_S8xGL;g.p_S8xGS=c.p_S8xGS;g.p_S8xEv=c.p_S8xEv;g.p_S8xKn=c.p_S8xKn;g.p_S8xHr=c.p_S8xHr;g.p_S8xLk=c.p_S8xLk;g.p_S8xLo=c.p_S8xLo;g.p_S8xPr=c.p_S8xPr;g.p_S8xLs=c.p_S8xLs;g.p_S8xLb=c.p_S8xLb;g.p_S8xEd=c.p_S8xEd;g.p_S8xEw=c.p_S8xEw;}
static const char* S8_CL_SRC[]={R"S8(#define S8FN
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
typedef struct{int p_Cam;int p_Out;float p_Expo;float p_Temp;float p_Tint;float p_Comp;int p_Lens;float p_LensAmt;int p_Prism;float p_PrN;float p_PrAmt;float p_PrRot;float p_PrCen;float p_PrSoft;float p_PrDisp;float p_PrSpin;int p_Diff;float p_DiffStr;float p_DiffSize;float p_Sharp;float p_SharpR;float p_Clar;int p_Stock;float p_Mix;int p_Print;float p_PMix;float p_LC;float p_LM;float p_LY;float p_Hal;float p_HalR;float p_HalT;float p_Glow;float p_GlowR;float p_GlowT;float p_Grain;float p_GrainS;float p_GrainC;float p_Dust;float p_Scr;float p_Age;float p_Seed;int p_Still;float p_Weave;float p_Breath;float p_Vig;float p_Con;float p_Sat;float p_Fade;float p_ZAmt;float p_ZX;float p_ZY;float p_ZSize;float p_ZRatio;float p_ZSoft;float p_S8Vig;float p_S8Shape;float p_S8Ca;float p_S8Dist;float p_S8Edge;float p_S8Sph;float p_S8Veil;float p_S8CoatT;float p_S8CoatG;float p_S8Swirl;float p_S8Streak;float p_S8Ghost;float p_S8Fringe;float p_S8CornerT;float p_S8Micro;float p_S8Sr;float p_S8Sg;float p_S8Sb;float p_S8Lock;float p_S8Ev;float p_S8Fin;float p_S8Wr;float p_S8Wg;float p_S8Wb;float p_S8Cg;float p_S8Chb;float p_S8Cya;float p_S8Ck;float p_S8Fade;float p_S8Sat;float p_S8Vib;float p_S8HG;float p_S8GlowSp;float p_S8GlowTr;float p_S8GlowTg;float p_S8GlowTb;float p_S8HalTr;float p_S8HalTg;float p_S8HalTb;float p_S8BOn;float p_S8BGr;float p_S8BGg;float p_S8BGb;float p_S8BPiv;float p_S8BXw;float p_S8BCg;float p_S8BChb;float p_S8BCya;float p_S8BCk;float p_S8BHx;float p_S8BHy;float p_S8BHz;float p_S8BSat;float p_S8COn;float p_S8CShA;float p_S8CShB;float p_S8CShL;float p_S8CMiA;float p_S8CMiB;float p_S8CMiL;float p_S8CHiA;float p_S8CHiB;float p_S8CHiL;float p_S8CSatS;float p_S8CSatH;float p_S8CH0;float p_S8CH1;float p_S8CH2;float p_S8CH3;float p_S8CH4;float p_S8CH5;float p_S8CH6;float p_S8CS0;float p_S8CS1;float p_S8CS2;float p_S8CS3;float p_S8CS4;float p_S8CS5;float p_S8CS6;float p_S8CL0;float p_S8CL1;float p_S8CL2;float p_S8CL3;float p_S8CL4;float p_S8CL5;float p_S8CL6;float p_S8ROn;float p_S8RAT;float p_S8RAC;float p_S8RSat;float p_S8RT0a;float p_S8RT0b;float p_S8RT1a;float p_S8RT1b;float p_S8RSha;float p_S8RShb;float p_S8RHia;float p_S8RHib;float p_S8FOn;float p_S8FAmt;float p_S8FSpd;float p_S8FRnd;float p_S8FCol;float p_S8xA;float p_S8xZL;float p_S8xZD;float p_S8xZG;float p_S8xGx;float p_S8xGy;float p_S8xGz;float p_S8xPx;float p_S8xPy;float p_S8xBr;float p_S8xBg;float p_S8xBb;float p_S8xPu;float p_S8xFg0;float p_S8xFg1;float p_S8xFg2;float p_S8xFh0;float p_S8xFh1;float p_S8xFh2;float p_S8xFy0;float p_S8xFy1;float p_S8xFy2;float p_S8xFt;float p_S8xFs;float p_S8xGN;float p_S8xGA;float p_S8xGL;float p_S8xGS;float p_S8xEv;float p_S8xKn;float p_S8xHr;float p_S8xLk;float p_S8xLo;float p_S8xPr;float p_S8xLs;float p_S8xLb;float p_S8xEd;float p_S8xEw;int frame;int W;int H;int srs;int drs;}S8GP;
#define p_Cam P.p_Cam
#define p_Out P.p_Out
#define p_Expo P.p_Expo
#define p_Temp P.p_Temp
#define p_Tint P.p_Tint
#define p_Comp P.p_Comp
#define p_Lens P.p_Lens
#define p_LensAmt P.p_LensAmt
#define p_Prism P.p_Prism
#define p_PrN P.p_PrN
#define p_PrAmt P.p_PrAmt
#define p_PrRot P.p_PrRot
#define p_PrCen P.p_PrCen
#define p_PrSoft P.p_PrSoft
#define p_PrDisp P.p_PrDisp
#define p_PrSpin P.p_PrSpin
#define p_Diff P.p_Diff
#define p_DiffStr P.p_DiffStr
#define p_DiffSize P.p_DiffSize
#define p_Sharp P.p_Sharp
#define p_SharpR P.p_SharpR
#define p_Clar P.p_Clar
#define p_Stock P.p_Stock
#define p_Mix P.p_Mix
#define p_Print P.p_Print
#define p_PMix P.p_PMix
#define p_LC P.p_LC
#define p_LM P.p_LM
#define p_LY P.p_LY
#define p_Hal P.p_Hal
#define p_HalR P.p_HalR
#define p_HalT P.p_HalT
#define p_Glow P.p_Glow
#define p_GlowR P.p_GlowR
#define p_GlowT P.p_GlowT
#define p_Grain P.p_Grain
#define p_GrainS P.p_GrainS
#define p_GrainC P.p_GrainC
#define p_Dust P.p_Dust
#define p_Scr P.p_Scr
#define p_Age P.p_Age
#define p_Seed P.p_Seed
#define p_Still P.p_Still
#define p_Weave P.p_Weave
#define p_Breath P.p_Breath
#define p_Vig P.p_Vig
#define p_Con P.p_Con
#define p_Sat P.p_Sat
#define p_Fade P.p_Fade
#define p_ZAmt P.p_ZAmt
#define p_ZX P.p_ZX
#define p_ZY P.p_ZY
#define p_ZSize P.p_ZSize
#define p_ZRatio P.p_ZRatio
#define p_ZSoft P.p_ZSoft
#define p_S8Vig P.p_S8Vig
#define p_S8Shape P.p_S8Shape
#define p_S8Ca P.p_S8Ca
#define p_S8Dist P.p_S8Dist
#define p_S8Edge P.p_S8Edge
#define p_S8Sph P.p_S8Sph
#define p_S8Veil P.p_S8Veil
#define p_S8CoatT P.p_S8CoatT
#define p_S8CoatG P.p_S8CoatG
#define p_S8Swirl P.p_S8Swirl
#define p_S8Streak P.p_S8Streak
#define p_S8Ghost P.p_S8Ghost
#define p_S8Fringe P.p_S8Fringe
#define p_S8CornerT P.p_S8CornerT
#define p_S8Micro P.p_S8Micro
#define p_S8Sr P.p_S8Sr
#define p_S8Sg P.p_S8Sg
#define p_S8Sb P.p_S8Sb
#define p_S8Lock P.p_S8Lock
#define p_S8Ev P.p_S8Ev
#define p_S8Fin P.p_S8Fin
#define p_S8Wr P.p_S8Wr
#define p_S8Wg P.p_S8Wg
#define p_S8Wb P.p_S8Wb
#define p_S8Cg P.p_S8Cg
#define p_S8Chb P.p_S8Chb
#define p_S8Cya P.p_S8Cya
#define p_S8Ck P.p_S8Ck
#define p_S8Fade P.p_S8Fade
#define p_S8Sat P.p_S8Sat
#define p_S8Vib P.p_S8Vib
#define p_S8HG P.p_S8HG
#define p_S8GlowSp P.p_S8GlowSp
#define p_S8GlowTr P.p_S8GlowTr
#define p_S8GlowTg P.p_S8GlowTg
#define p_S8GlowTb P.p_S8GlowTb
#define p_S8HalTr P.p_S8HalTr
#define p_S8HalTg P.p_S8HalTg
#define p_S8HalTb P.p_S8HalTb
#define p_S8BOn P.p_S8BOn
#define p_S8BGr P.p_S8BGr
#define p_S8BGg P.p_S8BGg
#define p_S8BGb P.p_S8BGb
#define p_S8BPiv P.p_S8BPiv
#define p_S8BXw P.p_S8BXw
#define p_S8BCg P.p_S8BCg
#define p_S8BChb P.p_S8BChb
#define p_S8BCya P.p_S8BCya
#define p_S8BCk P.p_S8BCk
#define p_S8BHx P.p_S8BHx
#define p_S8BHy P.p_S8BHy
#define p_S8BHz P.p_S8BHz
#define p_S8BSat P.p_S8BSat
#define p_S8COn P.p_S8COn
#define p_S8CShA P.p_S8CShA
#define p_S8CShB P.p_S8CShB
#define p_S8CShL P.p_S8CShL
#define p_S8CMiA P.p_S8CMiA
#define p_S8CMiB P.p_S8CMiB
#define p_S8CMiL P.p_S8CMiL
#define p_S8CHiA P.p_S8CHiA
#define p_S8CHiB P.p_S8CHiB
#define p_S8CHiL P.p_S8CHiL
#define p_S8CSatS P.p_S8CSatS
#define p_S8CSatH P.p_S8CSatH
#define p_S8CH0 P.p_S8CH0
#define p_S8CH1 P.p_S8CH1
#define p_S8CH2 P.p_S8CH2
#define p_S8CH3 P.p_S8CH3
#define p_S8CH4 P.p_S8CH4
#define p_S8CH5 P.p_S8CH5
#define p_S8CH6 P.p_S8CH6
#define p_S8CS0 P.p_S8CS0
#define p_S8CS1 P.p_S8CS1
#define p_S8CS2 P.p_S8CS2
#define p_S8CS3 P.p_S8CS3
#define p_S8CS4 P.p_S8CS4
#define p_S8CS5 P.p_S8CS5
#define p_S8CS6 P.p_S8CS6
#define p_S8CL0 P.p_S8CL0
#define p_S8CL1 P.p_S8CL1
#define p_S8CL2 P.p_S8CL2
#define p_S8CL3 P.p_S8CL3
#define p_S8CL4 P.p_S8CL4
#define p_S8CL5 P.p_S8CL5
#define p_S8CL6 P.p_S8CL6
#define p_S8ROn P.p_S8ROn
#define p_S8RAT P.p_S8RAT
#define p_S8RAC P.p_S8RAC
#define p_S8RSat P.p_S8RSat
#define p_S8RT0a P.p_S8RT0a
#define p_S8RT0b P.p_S8RT0b
#define p_S8RT1a P.p_S8RT1a
#define p_S8RT1b P.p_S8RT1b
#define p_S8RSha P.p_S8RSha
#define p_S8RShb P.p_S8RShb
#define p_S8RHia P.p_S8RHia
#define p_S8RHib P.p_S8RHib
#define p_S8FOn P.p_S8FOn
#define p_S8FAmt P.p_S8FAmt
#define p_S8FSpd P.p_S8FSpd
#define p_S8FRnd P.p_S8FRnd
#define p_S8FCol P.p_S8FCol
#define p_S8xA P.p_S8xA
#define p_S8xZL P.p_S8xZL
#define p_S8xZD P.p_S8xZD
#define p_S8xZG P.p_S8xZG
#define p_S8xGx P.p_S8xGx
#define p_S8xGy P.p_S8xGy
#define p_S8xGz P.p_S8xGz
#define p_S8xPx P.p_S8xPx
#define p_S8xPy P.p_S8xPy
#define p_S8xBr P.p_S8xBr
#define p_S8xBg P.p_S8xBg
#define p_S8xBb P.p_S8xBb
#define p_S8xPu P.p_S8xPu
#define p_S8xFg0 P.p_S8xFg0
#define p_S8xFg1 P.p_S8xFg1
#define p_S8xFg2 P.p_S8xFg2
#define p_S8xFh0 P.p_S8xFh0
#define p_S8xFh1 P.p_S8xFh1
#define p_S8xFh2 P.p_S8xFh2
#define p_S8xFy0 P.p_S8xFy0
#define p_S8xFy1 P.p_S8xFy1
#define p_S8xFy2 P)S8",
R"S8(.p_S8xFy2
#define p_S8xFt P.p_S8xFt
#define p_S8xFs P.p_S8xFs
#define p_S8xGN P.p_S8xGN
#define p_S8xGA P.p_S8xGA
#define p_S8xGL P.p_S8xGL
#define p_S8xGS P.p_S8xGS
#define p_S8xEv P.p_S8xEv
#define p_S8xKn P.p_S8xKn
#define p_S8xHr P.p_S8xHr
#define p_S8xLk P.p_S8xLk
#define p_S8xLo P.p_S8xLo
#define p_S8xPr P.p_S8xPr
#define p_S8xLs P.p_S8xLs
#define p_S8xLb P.p_S8xLb
#define p_S8xEd P.p_S8xEd
#define p_S8xEw P.p_S8xEw
#define _tex2D(t,x,y) ((t)[(p_Height-1-(y))*P.srs+(x)*4])
// STUDIO 8 VISION pour DaVinci Resolve (DCTL) - fichier fabrique par resolve/build.js, ne pas modifier a la main.
// Chaine : camera (log -> lineaire) > exposition, balance > halation, glow > compression des hautes lumieres > pellicule
//          > poussieres, rayures > grain > tirage, lumieres de tirage > finitions > sortie.




































































































































































































#define S8_XW 2.4739312f

S8FN float s8_fract(float x){return x-_floor(x);}
S8FN float s8_sstep(float a,float b,float x){float t=_clampf((x-a)/(b-a),0.0f,1.0f);return t*t*(3.0f-2.0f*t);}
S8FN float s8_hash(float x,float y){float a=s8_fract(x*0.1031f),b=s8_fract(y*0.1031f),c=s8_fract(x*0.1031f);
  float d=a*(b+33.33f)+b*(c+33.33f)+c*(a+33.33f);a+=d;b+=d;c+=d;return s8_fract((a+b)*c);}
S8FN float s8_vn(float x,float y){float ix=_floor(x),iy=_floor(y),fx=x-ix,fy=y-iy;fx=fx*fx*(3.0f-2.0f*fx);fy=fy*fy*(3.0f-2.0f*fy);
  return _mix(_mix(s8_hash(ix,iy),s8_hash(ix+1.0f,iy),fx),_mix(s8_hash(ix,iy+1.0f),s8_hash(ix+1.0f,iy+1.0f),fx),fy);}

// Courbe log de la camera -> lineaire (gris moyen a 0.18)
S8FN float s8_delog(float x,int cv){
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
S8FN float3 s8_cam(float3 c,int cam){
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
S8FN float s8_sp(float z,float k){return _fmaxf(z,0.0f)+_logf(1.0f+_expf(-k*_fabs(z)))/k;}
// Courbe caracteristique : pied, partie droite, epaule ; blanc et gris ancres
S8FN float s8_tone(float c,float g,float hb,float ya,float bal,float st,float ht,float toe,float k,float bl){
  float x0=_fmaxf(_log2f(_fmaxf(c,1e-7f)/0.18f),-12.0f);
  float x=x0+bal,xn=_fminf(x,0.0f),xp=_fmaxf(x,0.0f);
  float yl=g*(x-0.1f*toe*xn*xn)+hb*xp*xp;
  float y=s8_sp(ya,k)-s8_sp(ya-yl,k);
  float tt=_clampf(x0/S8_XW,0.0f,1.0f);
  y+=ht*tt*tt*(1.0f-tt)*6.75f+st*s8_sstep(0.0f,-4.0f,x0);
  float r=0.18f*_exp2f(y);return r+bl*(1.0f-r);
}
S8FN float3 s8_toLab(float3 c){
  float l=_powf(_fmaxf(0.4122214708f*c.x+0.5363325363f*c.y+0.0514459929f*c.z,0)S8",
R"S8(.0f),1.0f/3.0f);
  float m=_powf(_fmaxf(0.2119034982f*c.x+0.6806995451f*c.y+0.1073969566f*c.z,0.0f),1.0f/3.0f);
  float s=_powf(_fmaxf(0.0883024619f*c.x+0.2817188376f*c.y+0.6299787005f*c.z,0.0f),1.0f/3.0f);
  return make_float3(0.2104542553f*l+0.7936177850f*m-0.0040720468f*s,1.9779984951f*l-2.4285922050f*m+0.4505937099f*s,0.0259040371f*l+0.7827717662f*m-0.8086757660f*s);
}
S8FN float3 s8_fromLab(float3 L){
  float l=L.x+0.3963377774f*L.y+0.2158037573f*L.z,m=L.x-0.1055613458f*L.y-0.0638541728f*L.z,s=L.x-0.0894841775f*L.y-1.2914855480f*L.z;
  l=l*l*l;m=m*m*m;s=s*s*s;
  return make_float3(4.0767416621f*l-3.3077115913f*m+0.2309699292f*s,-1.2684380046f*l+2.6097574011f*m-0.3413193965f*s,-0.0041960863f*l-0.7034186147f*m+1.7076147010f*s);
}
// Poussieres : formes irregulieres, tailles tres inegales, en amas
S8FN float s8_specks(float qx,float qy,float sc,float dens,float sd,float px){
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
S8FN float s8_fibre(float qx,float qy,float sc,float dens,float sd,float le){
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
#define S8CAM(v,cam) (v)
// Base de l application Studio 8 : exposition et balance, contraste autour du pivot, hautes lumieres et ombres, saturation
S8FN float s8_toneP(float c,float g,float hb,float ya,float k,float piv){float x=_fmaxf(_log2f(_fmaxf(c,1e-7f)/piv),-12.0f),xp=_fmaxf(x,0.0f),yl=g*x+hb*xp*xp;return piv*_exp2f(s8_sp(ya,k)-s8_sp(ya-yl,k));}
S8FN float3 s8_vid(float3 c,S8GP P){ // source video : exposition, puis arrondi des hautes lumieres au-dessus du genou (comme l application)
  if(p_S8xEv==1.0f&&p_S8xKn<=0.0f)return c;
  c.x=_fmaxf(c.x,0.0f)*p_S8xEv;c.y=_fmaxf(c.y,0.0f)*p_S8xEv;c.z=_fmaxf(c.z,0.0f)*p_S8xEv;
  if(p_S8xKn>0.0f){float k=p_S8xKn,s=1.0f-k;if(c.x>k)c.x=k+s*(1.0f-_expf(-(c.x-k)/s));if(c.y>k)c.y=k+s*(1.0f-_expf(-(c.y-k)/s));if(c.z>k)c.z=k+s*(1.0f-_expf(-(c.z-k)/s));}
  return c;}
S8FN float3 s8_base(float3 c,S8GP P){
  c=s8_vid(c,P);
  if(p_S8BOn<0.5f)return c;
  c.x=_fmaxf(c.x,0.0f)*p_S8BGr;c.y=_fmaxf(c.y,0.0f)*p_S8BGg;c.z=_fmaxf(c.z,0.0f)*p_S8BGb;
  if(p_S8BCg!=1.0f){float Y=_fmaxf(0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,1e-6f),tY=s8_toneP(Y,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv);
    float ar=s8_toneP(c.x,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv),ag=s8_toneP(c.y,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv),ab=s8_toneP(c.z,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv);
    c.x=_mix(_fminf(tY*c.x/Y,4.0f),ar,0.5f);c.y=_mix(_fminf(tY*c.y/Y,4.0f),ag,0.5f);c.z=_mix(_fminf(tY*c.z/Y,4.0f),ab,0.5f);}
  if(p_S8BHx!=0.0f||p_S8BHy!=0.0f||p_S8BHz!=0.0f){float Y=_fmaxf(0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,1e-6f),x0=_fmaxf(_log2f(Y/p_S8BPiv),-12.0f),tt=_clampf(x0/p_S8BXw,0.0f,1.0f);
    float k=_exp2f(p_S8BHx*tt*tt*(1.0f-tt)*6.75f+p_S8BHy*tt*tt+p_S8BHz*s8_sstep(0.0f,-4.0f,x0));c.x*=k;c.y*=k;c.z*=k;}
  if(p_S8BSat!=1.0f){float Y=0.2126f*c.x+0.7152f*c.y+0.0722f*c.z;c.x=_mix(Y,c.x,p_S8BSat);c.y=_mix(Y,c.y,p_S8BSat);c.z=_mix(Y,c.z,p_S8BSat);}
  return make_float3(_fmaxf(c.x,0.0f),_fmaxf(c.y,0.0f),_fmaxf(c.z,0.0f));}
S8FN float3 s8_px(int x,int y,int p_Width,int p_Height,S8TEX p_TexR,S8TEX p_TexG,S8TEX p_TexB,int cam,S8GP P){
  if(x<0)x=0;if(x>p_Width-1)x=p_Width-1;if(y<0)y=0;if(y>p_Height-1)y=p_Height-1;
  return S8CAM(make_float3(_tex2D(p_TexR,x,y),_tex2D(p_TexG,x,y),_tex2D(p_TexB,x,y)),cam);}
// lecture adoucie (entre les pixels), u et v de 0 a 1, 0 en haut
S8FN float3 s8_bil(float u,float v,int p_Width,int p_Height,S8TEX p_TexR,S8TEX p_TexG,S8TEX p_TexB,int cam,S8GP P){
  float x=u*(float)p_Width-0.5f,y=v*(float)p_Height-0.5f,fx=_floor(x),fy=_floor(y),ax=x-fx,ay=y-fy;int ix=(int)fx,iy=(int)fy;
  float3 a=s8_px(ix,iy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P),b=s8_px(ix+1,iy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);
  float3 c=s8_px(ix,iy+1,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P),d=s8_px(ix+1,iy+1,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);
  return make_float3(_mix(_mix(a.x,b.x,ax),_mix(c.x,d.x,ax),ay),_mix(_mix(a.y,b.y,ax),_mix(c.y,d.y,ax),ay),_mix(_mix(a.z,b.z,ax),_mix(c.z,d.z,ax),ay));}
S8FN float s8_mir(float u){float m=_fmod(u,2.0f);if(m<0.0f)m+=2.0f;return 1.0f-_fabs(1.0f-m);}
// Prisme devant l'objectif : chaque facette montre l'image decalee ; bords fondus, leger arc-en-ciel
S8FN float3 s8_prism(float qx,float qy,int ty,float n,float amt,float rot,float cen,float soft,float disp,float asp,int p_Width,int p_Height,S8TEX p_TexR,S8TEX p_TexG,S8TEX p_TexB,int cam,S8GP P){
  if(ty<0)return s8_bil(qx,qy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);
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
  float3 c=make_float3(s8_bil(s8_mir(qx+uax+ddx),s8_mir(qy+uay+ddy),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P).x,
    s8_bil(s8_mir(qx+uax),s8_mi)S8",
R"S8(r(qy+uay),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P).y,s8_bil(s8_mir(qx+uax-ddx),s8_mir(qy+uay-ddy),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P).z);
  if(w>0.001f){float3 b=s8_bil(s8_mir(qx+ubx),s8_mir(qy+uby),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);c=make_float3(_mix(c.x,b.x,w),_mix(c.y,b.y,w),_mix(c.z,b.z,w));}
  if(ty!=3&&cz<0.999f){float3 o=s8_bil(qx,qy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);c=make_float3(_mix(o.x,c.x,cz),_mix(o.y,c.y,cz),_mix(o.z,c.z,cz));}
  return c;}
// Lumieres diffusees (halation, glow, diffusion, reflets) vues a travers le prisme : la facette du point lu
S8FN float3 s8_prpos(float tx,float ty,float W,float H,S8GP P){
  float n=p_PrN,amt=p_PrAmt,rot=p_PrRot*0.01745329f,asp=W/H,qx=(tx+0.5f)/W,qy=(ty+0.5f)/H,px=(qx-0.5f-p_S8xPx)*asp,py=qy-0.5f-p_S8xPy,cs=_cosf(rot),sn=_sinf(rot);
  float rx=cs*px+sn*py,ry=-sn*px+cs*py,r=_sqrtf(rx*rx+ry*ry),dx=0.0f,dy=0.0f;int ty_=p_Prism-1;
  if(ty_==0){float seg=6.2831853f/n,a0=(_floor((_atan2f(ry,rx)+3.14159265f)/seg)+0.5f)*seg-3.14159265f;dx=-_cosf(a0)*amt*0.45f;dy=-_sinf(a0)*amt*0.45f;}
  if(ty_==1)dx=-((_floor((rx/asp+0.5f)*n)+0.5f)/n-0.5f)*asp*amt;
  if(ty_==2){float seg=3.14159265f/n,m=_fmod(_atan2f(ry,rx),2.0f*seg);if(m<0.0f)m+=2.0f*seg;float t2=_fabs(m-seg);dx=(r*_cosf(t2)-rx)*amt;dy=(r*_sinf(t2)-ry)*amt;}
  if(ty_==3){float ax=_fabs(rx),sg=rx<0.0f?-1.0f:1.0f,rc=_fmaxf(p_PrCen,0.02f)*0.5f*asp;if(ax>=rc)dx=sg*(2.0f*rc-ax)-sg*amt*0.25f*asp-rx;}
  if(ty_!=3&&p_PrCen>0.0f&&r<p_PrCen*0.5f+p_PrSoft*0.05f+0.002f){dx=0.0f;dy=0.0f;}
  return make_float3(s8_mir(qx+(cs*dx-sn*dy)/asp)*W-0.5f,s8_mir(qy+sn*dx+cs*dy)*H-0.5f,0.0f);}
// Flou en disque (n echantillons en spirale, rayon rad en pixels) ; thr>0 : seules les hautes lumieres comptent (seuil en luminance gamma 2.2)
S8FN float3 s8_disc(float cx,float cy,float rad,int n,float rot,float thr,float knee,float gr,float gg,float gb,float vig,float vsh,int p_Width,int p_Height,S8TEX p_TexR,S8TEX p_TexG,S8TEX p_TexB,int cam,S8GP P){
  float r=0.0f,g=0.0f,b=0.0f;
  for(int i=0;i<16;i++){if(i<n){float rr=rad*_sqrtf(((float)i+0.5f)/(float)n),a=rot+(float)i*2.3999632f;
    float tx=cx+_cosf(a)*rr,ty=cy+_sinf(a)*rr;
    float lx=tx,ly=ty;if(p_S8xPr>0.5f){float3 pp=s8_prpos(tx,ty,(float)p_Width,(float)p_Height,P);lx=pp.x;ly=pp.y;}
    float3 t=s8_px((int)_round(lx),(int)_round(ly),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);float vg=1.0f;
    if(vig>0.0f){float W=(float)p_Width,H=(float)p_Height,as=W/H,nn=0.5f*_sqrtf(as*as+1.0f),qx=((tx+0.5f)/W-0.5f)*as/nn,qy=((ty+0.5f)/H-0.5f)/nn;
      vg=1.0f/(1.0f+vig*2.4f*_powf(_fminf(_sqrtf(qx*qx+qy*qy),1.3f),_mix(3.6f,1.3f,vsh)));}
    t.x*=gr*vg;t.y*=gg*vg;t.z*=gb*vg;
    float k=1.0f;if(thr>0.0f)k=s8_sstep(thr-knee,thr+knee,_powf(_fmaxf(0.2126f*t.x+0.7152f*t.y+0.0722f*t.z,0.0f),1.0f/2.2f));
    r+=t.x*k;g+=t.y*k;b+=t.z*k;}}
  return make_float3(r/(float)n,g/(float)n,b/(float)n);}
S8FN float s8_lum(float3 c){return 0.2126f*c.x+0.7152f*c.y+0.0722f*c.z;}
S8FN float3 transform(int p_Width, int p_Height, int p_X, int p_Y, S8TEX p_TexR, S8TEX p_TexG, S8TEX p_TexB, S8GP P)
{
  float W=(float)p_Width,H=(float)p_Height,LE=_fmaxf(W,H);
  float frame=p_Still==1?0.0f:(float)P.frame;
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
  if(p_Lens==1)S8",
R"S8(92){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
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
  if(lensOn==0&&prT<0)c=s8_px(sx,sy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
  else{
    float dx=u0-0.5f,dy=v0-0.5f,ca=0.0f,tgx=0.0f,tgy=0.0f,amp=0.0f;int ns=1;
    if(lensOn==1){Ldist*=0.22f;float mn=_fminf(asp,1.0f),re2=mn*mn/(asp*asp+1.0f),nrm=Ldist>0.0f?1.0f+Ldist:1.0f+Ldist*re2;dx=dx*(1.0f+Ldist*lr2)/nrm;dy=dy*(1.0f+Ldist*lr2)/nrm;ca=Lca*0.0035f*lr2;
      if(Lswirl>0.001f){ns=7;tgx=-lpy/asp*nn;tgy=lpx*nn;amp=Lswirl*0.04f*lr2*lr2;}}
    float cr=0.0f,cg=0.0f,cb=0.0f;
    for(int i=0;i<7;i++){if(i<ns){float s=ns>1?((float)i/6.0f-0.5f)*2.0f*amp:0.0f,ex=dx+tgx*s,ey=dy+tgy*s;
      if(ca>0.0f){cr+=s8_prism(0.5f+ex*(1.0f+ca),0.5f+ey*(1.0f+ca),prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P).x;
        cg+=s8_prism(0.5f+ex,0.5f+ey,prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P).y;
        cb+=s8_prism(0.5f+ex*(1.0f-ca),0.5f+ey*(1.0f-ca),prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P).z;}
      else{float3 t=s8_prism(0.5f+ex,0.5f+ey,prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);cr+=t.x;cg+=t.y;cb+=t.z;}}}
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
    if(Ledge>0.0f||Lsph>0.0f||Lmicro!=0.0f){lA=s8_disc(fsx,fsy,LE*0.002f,6,rot0,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);lB=s8_disc(fsx,fsy,LE*0.0068f,12,rot0+1.1f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);}
    float w=_clampf(Ledge*s8_sstep(0.15f,1.0f,lr)*1.25f,0.0f,1.0f);
    if(w>0.0f){float a=_fminf(w*1.6f,1.0f),b=_fmaxf(w-0.55f,0.0f)*0.9f;c.x=_mix(_mix(c.x,lA.x,a),lB.x,b);c.y=_mix(_mix(c.y,lA.y,a),lB.y,b);c.z=_mix(_mix(c.z,lA.z,a),lB.z,b);}
    if(Lsph>0.0f){float a=Lsph*0.5f;c.x=_mix(c.x,lB.x,a);c.y=_mix(c.y,lB.y,a);c.z=_mix(c.z,lB.z,a);}
    if(Lveil>0.0f){float3 v=s8_disc(fsx,fsy,LE*0.4f,16,rot0+2.3f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
      float kr=1.0f+0.35f*LcoatT,kg=1.0f-0.245f*LcoatG,kb=1.0f-0.35f*LcoatT,kn=0.2126f*kr+0.7152f*kg+0.0722f*kb;
      c.x=c.x*(1.0f-Lveil*0.1f)+Lveil*0.16f*v.x*kr/kn;c.y=c.y*(1.0f-Lveil*0.1f)+Lveil*0.16f*v.y*kg/kn;c.z=c.z*(1.0f-Lveil*0.1f)+Lveil*0.16f*v.z*kb/kn;}
    if(Lmicro!=0.0f){float k=1.0f+Lmicro*0.9f;c.x=_fmaxf(_mix(lB.x,c.x,k),0.0f);c.y=_fmaxf(_mix(lB.y,c.y,k),0.0f);c.z=_fmaxf(_mix(lB.z,c.z,k),0.0f);}
    if(LcornerT!=0.0f){float kr=1.0f+0.3f*LcornerT,kb=1.0f-0.3f*LcornerT,kn=0.2126f*kr+0.7152f+0.0722f*kb,t=s8_sstep(0.2f,1.15f,lr);c.x*=_mix(1.0f,kr/kn,t);c.y*=_mix(1.0f,1.0f/kn,t);c.z*=_mix(1.0f,kb/kn,t);}
    if(Lstreak>0.0f){float sr=0.0f,sg=0.0f,sb=0.0f,sw=0.0f,sig=0.09f*W,j=s8_hash((float)p_X*1.31f,(float)p_Y*0.77f),jy=(s8_hash((float)p_Y,(float)p_X)-0.5f)*LE*0.004f;
      for(int i=0;i<40;i++){float o=(((float)i+j)/40.0f-0.5f)*4.4f*sig;
        float3 t=s8_disc(fsx+o,fsy+jy,0.0f,1,0.0f,0.9f,0.08f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);float g=_expf(-0.5f*(o/sig)*(o/sig));sr+=t.x*g;sg+=t.y*g;sb+=t.z*g;sw+=g;}
      c.x+=Lstreak*3.0f*sr/sw*Sr;c.y+=Lstreak*3.0f*sg/sw*Sg;c.z+=Lstreak*3.0f*sb/sw*Sb;}
    if(Lghost>0.0f||Lfringe>0.0f){float qx=u0-0.5f,qy=v0-0.5f,gr=LE*0.012f,gk=1.0f+p_S8xGz;
      if(Lghost>0.0f){float m0=-0.55f*gk,m1=-1.3f/gk,m2=-2.2f*gk,m3=0.4f/gk;qx-=p_S8xGx;qy-=p_S8xGy;
        float3 g0=s8_disc((0.5f+qx*m0)*W,(0.5f+qy*m0)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
        float3 g1=s8_disc((0.5f+qx*m1)*W,(0.5f+qy*m1)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
        float3 g2=s8_disc((0.5f+qx*m2)*W,(0.5f+qy*m2)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
        float3 g3=s8_disc((0.5f+qx*m3)*W,(0.5f+qy*m3)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
        float i1=_fabs(q)S8",
R"S8(x*m1)<0.5f&&_fabs(qy*m1)<0.5f?1.0f:0.0f,i2=_fabs(qx*m2)<0.5f&&_fabs(qy*m2)<0.5f?1.0f:0.0f;
        c.x+=Lghost*1.4f*(g0.x*0.3f+g1.x*i1*0.95f*0.7f+g2.x*i2*0.45f*0.5f+g3.x*0.6f*0.25f);
        c.y+=Lghost*1.4f*(g0.y*0.9f+g1.y*i1*0.45f*0.7f+g2.y*i2*0.4f*0.5f+g3.y*0.3f*0.25f);
        c.z+=Lghost*1.4f*(g0.z*0.5f+g1.z*i1*0.14f+g2.z*i2*0.5f+g3.z*0.8f*0.25f);}
      if(Lfringe>0.0f){float3 h=s8_disc(fsx,fsy,gr,6,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
        float hl=(h.x+h.y+h.z)/3.0f,k=Lfringe*1.3f*hl*(1.0f-s8_sstep(0.45f,1.1f,(c.x+c.y+c.z)/3.0f));c.x+=k*0.5f;c.y+=k*0.08f;c.z+=k;}}
    if(zm>0.0f){float3 o=s8_px(sx,sy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);float zk=zm*p_S8xZL;c.x=_mix(c.x,o.x*wr,zk);c.y=_mix(c.y,o.y*wg,zk);c.z=_mix(c.z,o.z*wb,zk);}
  }
  // ---------- Nettete et clarte ----------
  if(p_Sharp>0.0f||p_Clar!=0.0f){
    float3 sa=s8_disc(fsx,fsy,_fmaxf(LE*0.0016f*p_SharpR,1.5f),8,rot0,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
    float lc=_powf(_fmaxf(s8_lum(c),1e-5f),1.0f/2.2f),la=_powf(_fmaxf(s8_lum(sa),1e-5f),1.0f/2.2f),dd=lc-la;dd/=1.0f+4.0f*_fabs(dd);float nl=lc+p_Sharp*1.6f*dd;
    if(p_Clar!=0.0f){float3 sb=s8_disc(fsx,fsy,LE*0.05f,16,rot0+0.7f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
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
      float3 L=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*0.9f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);lr_+=L.x*wk;lg_+=L.y*wk;lb_+=L.z*wk;
      if(hw>0.0f){float3 Hh=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*0.9f+0.4f,0.72f,0.25f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);hr+=Hh.x*wk;hg+=Hh.y*wk;hb+=Hh.z*wk;}}
    float e=_powf(_fmaxf(s8_lum(c),0.0f),1.0f/2.2f),w=s8_sstep(0.47f,0.97f,e);
    float scr=(1.0f-hw)*lr_+hw*hr,scg=(1.0f-hw)*lg_+hw*hg,scb=(1.0f-hw)*lb_+hw*hb;
    c.x=c.x*(1.0f-A)+A*(scr*tr+hw*c.x*(1.0f-w));c.y=c.y*(1.0f-A)+A*(scg*tg+hw*c.y*(1.0f-w));c.z=c.z*(1.0f-A)+A*(scb*tb+hw*c.z*(1.0f-w));
    c.x=0.18f*_powf(_fmaxf(c.x,0.0f)/0.18f,1.0f+con);c.y=0.18f*_powf(_fmaxf(c.y,0.0f)/0.18f,1.0f+con);c.z=0.18f*_powf(_fmaxf(c.z,0.0f)/0.18f,1.0f+con);
  }
  // Halation et glow : lumiere des zones brillantes voisines (echantillons en spirale)
  if(p_S8HG>0.5f){ // glow et halation calcules comme dans l application Studio 8
    if(p_Glow>0.0f){float w0=1.0f-0.6f*p_S8GlowSp,w1=0.6f,w2=p_S8GlowSp*1.4f,ws=w0+w1+w2,gr=0.0f,gg=0.0f,gb=0.0f;
      for(int k=0;k<3;k++){float sg=(k==0?0.008f:(k==1?0.024f:0.07f))*p_GlowR*LE,wk=(k==0?w0:(k==1?w1:w2))/ws;
        float3 t=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*1.3f,p_GlowT,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);gr+=t.x*wk;gg+=t.y*wk;gb+=t.z*wk;}
      float a=p_Glow*1.3f;c.x+=a*p_S8GlowTr*gr;c.y+=a*p_S8GlowTg*gg;c.z+=a*p_S8GlowTb*gb;}
    if(p_Hal>0.0f){float hr=0.0f,hg=0.0f,hb=0.0f;
      for(int k=0;k<2;k++){float sg=(k==0?0.0028f:0.009f)*p_HalR*LE,wk=k==0?0.6f:0.4f;
        float3 t=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*2.1f+0.5f,p_HalT,0.15f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);hr+=t.x*wk;hg+=t.y*wk;hb+=t.z*wk;}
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
  float HU[7],HS[7],HL[7])S8",
R"S8(;for(int i=0;i<7;i++){HU[i]=0.0f;HS[i]=0.0f;HL[i]=0.0f;}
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
  else if(p_Stock==17){Fg0=1.155f;Fg1=1.1f;Fg2=0.77f;Fhb0=0.0f;Fhb1=0.085658f;Fhb2=7.823399f;Fya0=2.481896f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.7f;Fbal1=-0.15f;Fbal2=-1.9f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.15f;Fk=3.1f;Fbl=0.0f;fx=0.0f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=0.943396f;fssh=1.0f;fshi=1.0f;fdens=0.25f;fgr=1.6)S8",
R"S8(f;fgs=1.0f;HU[2]=-25.0f;HU[3]=-70.0f;HU[4]=-140.0f;HU[5]=140.0f;}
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
  else if(p_Stock==36){Fg0=1.18f;Fg1=1.18f;Fg2=1.18f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.)S8",
R"S8(527611f;Fya1=2.533036f;Fya2=2.533036f;Fbal0=0.02f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.3f;Fk=3.67f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.016245f;fssh=1.0f;fshi=1.0f;fdens=0.32f;fgr=0.5f;fgs=1.0f;HU[4]=-4.0f;HS[4]=0.12f;HU[5]=-6.0f;HS[5]=0.16f;HL[5]=-0.05f;}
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
  else if(p_Stock==55){Fg0=1.06f;Fg1=1.06f;Fg2=1.06f;Fhb0=0.064795f;Fhb1=0.064795f;Fhb2=0.064795f;Fya0=2.539616f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;F)S8",
R"S8(toe=0.1f;Fk=3.1f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.33f;bw1=0.42f;bw2=0.25f;fsat=0.965251f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.44f;fgs=0.8f;}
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
  if(p_S8xLk>0.0f){float a=s8_hash(sd,1.0f)*6.2832f,dx=_cosf(a),dy=_sinf(a),qu=ux-dy*p_S8xLs,qv=uy+dx*p_S8xLs,t=(ux-0.5f)*dx+()S8",
R"S8(uy-0.5f)*dy+0.5f; // fuite de lumiere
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
    float br=_fminf(s8_tone(Y,Pg0,)S8",
R"S8(Phb0,Pya0,Pbal0,Pst0,Pht0,Ptoe,Pk,Pbl)*c.x/Y,4.0f),bg=_fminf(s8_tone(Y,Pg1,Phb1,Pya1,Pbal1,Pst1,Pht1,Ptoe,Pk,Pbl)*c.y/Y,4.0f),bb=_fminf(s8_tone(Y,Pg2,Phb2,Pya2,Pbal2,Pst2,Pht2,Ptoe,Pk,Pbl)*c.z/Y,4.0f);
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

__kernel void s8c(__global const float* src,__global float* lin,S8GP P){
  int x=get_global_id(0),y=get_global_id(1);if(x>=P.W||y>=P.H)return;int o=y*P.srs+x*4;
  float3 c=s8_base(s8_cam(make_float3(src[o],src[o+1],src[o+2]),p_Cam),P);lin[o]=c.x;lin[o+1]=c.y;lin[o+2]=c.z;lin[o+3]=src[o+3];}
__kernel void s8k(__global const float* src,__global float* dst,S8GP P){
  int x=get_global_id(0),y=get_global_id(1);if(x>=P.W||y>=P.H)return;
  float3 c=transform(P.W,P.H,x,P.H-1-y,src,src+1,src+2,P);
  int o=y*P.drs+x*4;dst[o]=c.x;dst[o+1]=c.y;dst[o+2]=c.z;dst[o+3]=src[y*P.srs+x*4+3];}
)S8"};
static const char* S8_MTL_SRC[]={R"S8(#include <metal_stdlib>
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
typedef struct{int p_Cam;int p_Out;float p_Expo;float p_Temp;float p_Tint;float p_Comp;int p_Lens;float p_LensAmt;int p_Prism;float p_PrN;float p_PrAmt;float p_PrRot;float p_PrCen;float p_PrSoft;float p_PrDisp;float p_PrSpin;int p_Diff;float p_DiffStr;float p_DiffSize;float p_Sharp;float p_SharpR;float p_Clar;int p_Stock;float p_Mix;int p_Print;float p_PMix;float p_LC;float p_LM;float p_LY;float p_Hal;float p_HalR;float p_HalT;float p_Glow;float p_GlowR;float p_GlowT;float p_Grain;float p_GrainS;float p_GrainC;float p_Dust;float p_Scr;float p_Age;float p_Seed;int p_Still;float p_Weave;float p_Breath;float p_Vig;float p_Con;float p_Sat;float p_Fade;float p_ZAmt;float p_ZX;float p_ZY;float p_ZSize;float p_ZRatio;float p_ZSoft;float p_S8Vig;float p_S8Shape;float p_S8Ca;float p_S8Dist;float p_S8Edge;float p_S8Sph;float p_S8Veil;float p_S8CoatT;float p_S8CoatG;float p_S8Swirl;float p_S8Streak;float p_S8Ghost;float p_S8Fringe;float p_S8CornerT;float p_S8Micro;float p_S8Sr;float p_S8Sg;float p_S8Sb;float p_S8Lock;float p_S8Ev;float p_S8Fin;float p_S8Wr;float p_S8Wg;float p_S8Wb;float p_S8Cg;float p_S8Chb;float p_S8Cya;float p_S8Ck;float p_S8Fade;float p_S8Sat;float p_S8Vib;float p_S8HG;float p_S8GlowSp;float p_S8GlowTr;float p_S8GlowTg;float p_S8GlowTb;float p_S8HalTr;float p_S8HalTg;float p_S8HalTb;float p_S8BOn;float p_S8BGr;float p_S8BGg;float p_S8BGb;float p_S8BPiv;float p_S8BXw;float p_S8BCg;float p_S8BChb;float p_S8BCya;float p_S8BCk;float p_S8BHx;float p_S8BHy;float p_S8BHz;float p_S8BSat;float p_S8COn;float p_S8CShA;float p_S8CShB;float p_S8CShL;float p_S8CMiA;float p_S8CMiB;float p_S8CMiL;float p_S8CHiA;float p_S8CHiB;float p_S8CHiL;float p_S8CSatS;float p_S8CSatH;float p_S8CH0;float p_S8CH1;float p_S8CH2;float p_S8CH3;float p_S8CH4;float p_S8CH5;float p_S8CH6;float p_S8CS0;float p_S8CS1;float p_S8CS2;float p_S8CS3;float p_S8CS4;float p_S8CS5;float p_S8CS6;float p_S8CL0;float p_S8CL1;float p_S8CL2;float p_S8CL3;float p_S8CL4;float p_S8CL5;float p_S8CL6;float p_S8ROn;float p_S8RAT;float p_S8RAC;float p_S8RSat;float p_S8RT0a;float p_S8RT0b;float p_S8RT1a;float p_S8RT1b;float p_S8RSha;float p_S8RShb;float p_S8RHia;float p_S8RHib;float p_S8FOn;float p_S8FAmt;float p_S8FSpd;float p_S8FRnd;float p_S8FCol;float p_S8xA;float p_S8xZL;float p_S8xZD;float p_S8xZG;float p_S8xGx;float p_S8xGy;float p_S8xGz;float p_S8xPx;float p_S8xPy;float p_S8xBr;float p_S8xBg;float p_S8xBb;float p_S8xPu;float p_S8xFg0;float p_S8xFg1;float p_S8xFg2;float p_S8xFh0;float p_S8xFh1;float p_S8xFh2;float p_S8xFy0;float p_S8xFy1;float p_S8xFy2;float p_S8xFt;float p_S8xFs;float p_S8xGN;float p_S8xGA;float p_S8xGL;float p_S8xGS;float p_S8xEv;float p_S8xKn;float p_S8xHr;float p_S8xLk;float p_S8xLo;float p_S8xPr;float p_S8xLs;float p_S8xLb;float p_S8xEd;float p_S8xEw;int frame;int W;int H;int srs;int drs;}S8GP;
#define p_Cam P.p_Cam
#define p_Out P.p_Out
#define p_Expo P.p_Expo
#define p_Temp P.p_Temp
#define p_Tint P.p_Tint
#define p_Comp P.p_Comp
#define p_Lens P.p_Lens
#define p_LensAmt P.p_LensAmt
#define p_Prism P.p_Prism
#define p_PrN P.p_PrN
#define p_PrAmt P.p_PrAmt
#define p_PrRot P.p_PrRot
#define p_PrCen P.p_PrCen
#define p_PrSoft P.p_PrSoft
#define p_PrDisp P.p_PrDisp
#define p_PrSpin P.p_PrSpin
#define p_Diff P.p_Diff
#define p_DiffStr P.p_DiffStr
#define p_DiffSize P.p_DiffSize
#define p_Sharp P.p_Sharp
#define p_SharpR P.p_SharpR
#define p_Clar P.p_Clar
#define p_Stock P.p_Stock
#define p_Mix P.p_Mix
#define p_Print P.p_Print
#define p_PMix P.p_PMix
#define p_LC P.p_LC
#define p_LM P.p_LM
#define p_LY P.p_LY
#define p_Hal P.p_Hal
#define p_HalR P.p_HalR
#define p_HalT P.p_HalT
#define p_Glow P.p_Glow
#define p_GlowR P.p_GlowR
#define p_GlowT P.p_GlowT
#define p_Grain P.p_Grain
#define p_GrainS P.p_GrainS
#define p_GrainC P.p_GrainC
#define p_Dust P.p_Dust
#define p_Scr P.p_Scr
#define p_Age P.p_Age
#define p_Seed P.p_Seed
#define p_Still P.p_Still
#define p_Weave P.p_Weave
#define p_Breath P.p_Breath
#define p_Vig P.p_Vig
#define p_Con P.p_Con
#define p_Sat P.p_Sat
#define p_Fade P.p_Fade
#define p_ZAmt P.p_ZAmt
#define p_ZX P.p_ZX
#define p_ZY P.p_ZY
#define p_ZSize P.p_ZSize
#define p_ZRatio P.p_ZRatio
#define p_ZSoft P.p_ZSoft
#define p_S8Vig P.p_S8Vig
#define p_S8Shape P.p_S8Shape
#define p_S8Ca P.p_S8Ca
#define p_S8Dist P.p_S8Dist
#define p_S8Edge P.p_S8Edge
#define p_S8Sph P.p_S8Sph
#define p_S8Veil P.p_S8Veil
#define p_S8CoatT P.p_S8CoatT
#define p_S8CoatG P.p_S8CoatG
#define p_S8Swirl P.p_S8Swirl
#define p_S8Streak P.p_S8Streak
#define p_S8Ghost P.p_S8Ghost
#define p_S8Fringe P.p_S8Fringe
#define p_S8CornerT P.p_S8CornerT
#define p_S8Micro P.p_S8Micro
#define p_S8Sr P.p_S8Sr
#define p_S8Sg P.p_S8Sg
#define p_S8Sb P.p_S8Sb
#define p_S8Lock P.p_S8Lock
#define p_S8Ev P.p_S8Ev
#define p_S8Fin P.p_S8Fin
#define p_S8Wr P.p_S8Wr
#define p_S8Wg P.p_S8Wg
#define p_S8Wb P.p_S8Wb
#define p_S8Cg P.p_S8Cg
#define p_S8Chb P.p_S8Chb
#define p_S8Cya P.p_S8Cya
#define p_S8Ck P.p_S8Ck
#define p_S8Fade P.p_S8Fade
#define p_S8Sat P.p_S8Sat
#define p_S8Vib P.p_S8Vib
#define p_S8HG P.p_S8HG
#define p_S8GlowSp P.p_S8GlowSp
#define p_S8GlowTr P.p_S8GlowTr
#define p_S8GlowTg P.p_S8GlowTg
#define p_S8GlowTb P.p_S8GlowTb
#define p_S8HalTr P.p_S8HalTr
#define p_S8HalTg P.p_S8HalTg
#define p_S8HalTb P.p_S8HalTb
#define p_S8BOn P.p_S8BOn
#define p_S8BGr P.p_S8BGr
#define p_S8BGg P.p_S8BGg
#define p_S8BGb P.p_S8BGb
#define p_S8BPiv P.p_S8BPiv
#define p_S8BXw P.p_S8BXw
#define p_S8BCg P.p_S8BCg
#define p_S8BChb P.p_S8BChb
#define p_S8BCya P.p_S8BCya
#define p_S8BCk P.p_S8BCk
#define p_S8BHx P.p_S8BHx
#define p_S8BHy P.p_S8BHy
#define p_S8BHz P.p_S8BHz
#define p_S8BSat P.p_S8BSat
#define p_S8COn P.p_S8COn
#define p_S8CShA P.p_S8CShA
#define p_S8CShB P.p_S8CShB
#define p_S8CShL P.p_S8CShL
#define p_S8CMiA P.p_S8CMiA
#define p_S8CMiB P.p_S8CMiB
#define p_S8CMiL P.p_S8CMiL
#define p_S8CHiA P.p_S8CHiA
#define p_S8CHiB P.p_S8CHiB
#define p_S8CHiL P.p_S8CHiL
#define p_S8CSatS P.p_S8CSatS
#define p_S8CSatH P.p_S8CSatH
#define p_S8CH0 P.p_S8CH0
#define p_S8CH1 P.p_S8CH1
#define p_S8CH2 P.p_S8CH2
#define p_S8CH3 P.p_S8CH3
#define p_S8CH4 P.p_S8CH4
#define p_S8CH5 P.p_S8CH5
#define p_S8CH6 P.p_S8CH6
#define p_S8CS0 P.p_S8CS0
#define p_S8CS1 P.p_S8CS1
#define p_S8CS2 P.p_S8CS2
#define p_S8CS3 P.p_S8CS3
#define p_S8CS4 P.p_S8CS4
#define p_S8CS5 P.p_S8CS5
#define p_S8CS6 P.p_S8CS6
#define p_S8CL0 P.p_S8CL0
#define p_S8CL1 P.p_S8CL1
#define p_S8CL2 P.p_S8CL2
#define p_S8CL3 P.p_S8CL3
#define p_S8CL4 P.p_S8CL4
#define p_S8CL5 P.p_S8CL5
#define p_S8CL6 P.p_S8CL6
#define p_S8ROn P.p_S8ROn
#define p_S8RAT P.p_S8RAT
#define p_S8RAC P.p_S8RAC
#define p_S8RSat P.p_S8RSat
#define p_S8RT0a P.p_S8RT0a
#define p_S8RT0b P.p_S8RT0b
#define p_S8RT1a P.p_S8RT1a
#define p_S8RT1b P.p_S8RT1b
#define p_S8RSha P.p_S8RSha
#define p_S8RShb P.p_S8RShb
#define p_S8RHia P.p_S8RHia
#define p_S8RHib P.p_S8RHib
#define p_S8FOn P.p_S8FOn
#define p_S8FAmt P.p_S8FAmt
#define p_S8FSpd P.p_S8FSpd
#define p_S8FRnd P.p_S8FRnd
#define p_S8FCol P.p_S8FCol
#define p_S8xA P.p_S8xA
#define p_S8xZL P.p_S8xZL
#define p_S8xZD P.p_S8xZD
#define p_S8xZG P.p_S8xZG
#define p_S8xGx P.p_S8xGx
#define p_S8xGy P.p_S8xGy
#define p_S8xGz P.p_S8xGz
#define p_S8xPx P.p_S8xPx
#define p_S8xPy P.p_S8xPy
#define p_S8xBr P.p_S8xBr
#define p_S8xBg P.p_S8xBg
#define p_S8xBb P.p_S8xBb
#define p_S8xPu P.p_S8xPu
#define p_S8xFg0 P.p_S8xFg0
#define p_S8xFg1 P.p_S8xFg1
#define p_S8xFg2 P.p_S8xFg2
#define p_S8xFh0 P.p_S8xFh0
#define p_S8xFh1 P.p_S8xFh1
#define p_S8xFh2 P.p_S8xFh2
#define p_S8xFy0 P.)S8",
R"S8(p_S8xFy0
#define p_S8xFy1 P.p_S8xFy1
#define p_S8xFy2 P.p_S8xFy2
#define p_S8xFt P.p_S8xFt
#define p_S8xFs P.p_S8xFs
#define p_S8xGN P.p_S8xGN
#define p_S8xGA P.p_S8xGA
#define p_S8xGL P.p_S8xGL
#define p_S8xGS P.p_S8xGS
#define p_S8xEv P.p_S8xEv
#define p_S8xKn P.p_S8xKn
#define p_S8xHr P.p_S8xHr
#define p_S8xLk P.p_S8xLk
#define p_S8xLo P.p_S8xLo
#define p_S8xPr P.p_S8xPr
#define p_S8xLs P.p_S8xLs
#define p_S8xLb P.p_S8xLb
#define p_S8xEd P.p_S8xEd
#define p_S8xEw P.p_S8xEw
#define _tex2D(t,x,y) ((t)[(p_Height-1-(y))*P.srs+(x)*4])
// STUDIO 8 VISION pour DaVinci Resolve (DCTL) - fichier fabrique par resolve/build.js, ne pas modifier a la main.
// Chaine : camera (log -> lineaire) > exposition, balance > halation, glow > compression des hautes lumieres > pellicule
//          > poussieres, rayures > grain > tirage, lumieres de tirage > finitions > sortie.




































































































































































































#define S8_XW 2.4739312f

S8FN float s8_fract(float x){return x-_floor(x);}
S8FN float s8_sstep(float a,float b,float x){float t=_clampf((x-a)/(b-a),0.0f,1.0f);return t*t*(3.0f-2.0f*t);}
S8FN float s8_hash(float x,float y){float a=s8_fract(x*0.1031f),b=s8_fract(y*0.1031f),c=s8_fract(x*0.1031f);
  float d=a*(b+33.33f)+b*(c+33.33f)+c*(a+33.33f);a+=d;b+=d;c+=d;return s8_fract((a+b)*c);}
S8FN float s8_vn(float x,float y){float ix=_floor(x),iy=_floor(y),fx=x-ix,fy=y-iy;fx=fx*fx*(3.0f-2.0f*fx);fy=fy*fy*(3.0f-2.0f*fy);
  return _mix(_mix(s8_hash(ix,iy),s8_hash(ix+1.0f,iy),fx),_mix(s8_hash(ix,iy+1.0f),s8_hash(ix+1.0f,iy+1.0f),fx),fy);}

// Courbe log de la camera -> lineaire (gris moyen a 0.18)
S8FN float s8_delog(float x,int cv){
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
S8FN float3 s8_cam(float3 c,int cam){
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
S8FN float s8_sp(float z,float k){return _fmaxf(z,0.0f)+_logf(1.0f+_expf(-k*_fabs(z)))/k;}
// Courbe caracteristique : pied, partie droite, epaule ; blanc et gris ancres
S8FN float s8_tone(float c,float g,float hb,float ya,float bal,float st,float ht,float toe,float k,float bl){
  float x0=_fmaxf(_log2f(_fmaxf(c,1e-7f)/0.18f),-12.0f);
  float x=x0+bal,xn=_fminf(x,0.0f),xp=_fmaxf(x,0.0f);
  float yl=g*(x-0.1f*toe*xn*xn)+hb*xp*xp;
  float y=s8_sp(ya,k)-s8_sp(ya-yl,k);
  float tt=_clampf(x0/S8_XW,0.0f,1.0f);
  y+=ht*tt*tt*(1.0f-tt)*6.75f+st*s8_sstep(0.0f,-4.0f,x0);
  float r=0.18f*_exp2f(y);return r+bl*(1.0f-r);
}
S8FN float3 s8_toLab(float3 c){
  float l=_powf(_fmaxf()S8",
R"S8(0.4122214708f*c.x+0.5363325363f*c.y+0.0514459929f*c.z,0.0f),1.0f/3.0f);
  float m=_powf(_fmaxf(0.2119034982f*c.x+0.6806995451f*c.y+0.1073969566f*c.z,0.0f),1.0f/3.0f);
  float s=_powf(_fmaxf(0.0883024619f*c.x+0.2817188376f*c.y+0.6299787005f*c.z,0.0f),1.0f/3.0f);
  return make_float3(0.2104542553f*l+0.7936177850f*m-0.0040720468f*s,1.9779984951f*l-2.4285922050f*m+0.4505937099f*s,0.0259040371f*l+0.7827717662f*m-0.8086757660f*s);
}
S8FN float3 s8_fromLab(float3 L){
  float l=L.x+0.3963377774f*L.y+0.2158037573f*L.z,m=L.x-0.1055613458f*L.y-0.0638541728f*L.z,s=L.x-0.0894841775f*L.y-1.2914855480f*L.z;
  l=l*l*l;m=m*m*m;s=s*s*s;
  return make_float3(4.0767416621f*l-3.3077115913f*m+0.2309699292f*s,-1.2684380046f*l+2.6097574011f*m-0.3413193965f*s,-0.0041960863f*l-0.7034186147f*m+1.7076147010f*s);
}
// Poussieres : formes irregulieres, tailles tres inegales, en amas
S8FN float s8_specks(float qx,float qy,float sc,float dens,float sd,float px){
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
S8FN float s8_fibre(float qx,float qy,float sc,float dens,float sd,float le){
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
#define S8CAM(v,cam) (v)
// Base de l application Studio 8 : exposition et balance, contraste autour du pivot, hautes lumieres et ombres, saturation
S8FN float s8_toneP(float c,float g,float hb,float ya,float k,float piv){float x=_fmaxf(_log2f(_fmaxf(c,1e-7f)/piv),-12.0f),xp=_fmaxf(x,0.0f),yl=g*x+hb*xp*xp;return piv*_exp2f(s8_sp(ya,k)-s8_sp(ya-yl,k));}
S8FN float3 s8_vid(float3 c,S8GP P){ // source video : exposition, puis arrondi des hautes lumieres au-dessus du genou (comme l application)
  if(p_S8xEv==1.0f&&p_S8xKn<=0.0f)return c;
  c.x=_fmaxf(c.x,0.0f)*p_S8xEv;c.y=_fmaxf(c.y,0.0f)*p_S8xEv;c.z=_fmaxf(c.z,0.0f)*p_S8xEv;
  if(p_S8xKn>0.0f){float k=p_S8xKn,s=1.0f-k;if(c.x>k)c.x=k+s*(1.0f-_expf(-(c.x-k)/s));if(c.y>k)c.y=k+s*(1.0f-_expf(-(c.y-k)/s));if(c.z>k)c.z=k+s*(1.0f-_expf(-(c.z-k)/s));}
  return c;}
S8FN float3 s8_base(float3 c,S8GP P){
  c=s8_vid(c,P);
  if(p_S8BOn<0.5f)return c;
  c.x=_fmaxf(c.x,0.0f)*p_S8BGr;c.y=_fmaxf(c.y,0.0f)*p_S8BGg;c.z=_fmaxf(c.z,0.0f)*p_S8BGb;
  if(p_S8BCg!=1.0f){float Y=_fmaxf(0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,1e-6f),tY=s8_toneP(Y,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv);
    float ar=s8_toneP(c.x,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv),ag=s8_toneP(c.y,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv),ab=s8_toneP(c.z,p_S8BCg,p_S8BChb,p_S8BCya,p_S8BCk,p_S8BPiv);
    c.x=_mix(_fminf(tY*c.x/Y,4.0f),ar,0.5f);c.y=_mix(_fminf(tY*c.y/Y,4.0f),ag,0.5f);c.z=_mix(_fminf(tY*c.z/Y,4.0f),ab,0.5f);}
  if(p_S8BHx!=0.0f||p_S8BHy!=0.0f||p_S8BHz!=0.0f){float Y=_fmaxf(0.2126f*c.x+0.7152f*c.y+0.0722f*c.z,1e-6f),x0=_fmaxf(_log2f(Y/p_S8BPiv),-12.0f),tt=_clampf(x0/p_S8BXw,0.0f,1.0f);
    float k=_exp2f(p_S8BHx*tt*tt*(1.0f-tt)*6.75f+p_S8BHy*tt*tt+p_S8BHz*s8_sstep(0.0f,-4.0f,x0));c.x*=k;c.y*=k;c.z*=k;}
  if(p_S8BSat!=1.0f){float Y=0.2126f*c.x+0.7152f*c.y+0.0722f*c.z;c.x=_mix(Y,c.x,p_S8BSat);c.y=_mix(Y,c.y,p_S8BSat);c.z=_mix(Y,c.z,p_S8BSat);}
  return make_float3(_fmaxf(c.x,0.0f),_fmaxf(c.y,0.0f),_fmaxf(c.z,0.0f));}
S8FN float3 s8_px(int x,int y,int p_Width,int p_Height,S8TEX p_TexR,S8TEX p_TexG,S8TEX p_TexB,int cam,S8GP P){
  if(x<0)x=0;if(x>p_Width-1)x=p_Width-1;if(y<0)y=0;if(y>p_Height-1)y=p_Height-1;
  return S8CAM(make_float3(_tex2D(p_TexR,x,y),_tex2D(p_TexG,x,y),_tex2D(p_TexB,x,y)),cam);}
// lecture adoucie (entre les pixels), u et v de 0 a 1, 0 en haut
S8FN float3 s8_bil(float u,float v,int p_Width,int p_Height,S8TEX p_TexR,S8TEX p_TexG,S8TEX p_TexB,int cam,S8GP P){
  float x=u*(float)p_Width-0.5f,y=v*(float)p_Height-0.5f,fx=_floor(x),fy=_floor(y),ax=x-fx,ay=y-fy;int ix=(int)fx,iy=(int)fy;
  float3 a=s8_px(ix,iy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P),b=s8_px(ix+1,iy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);
  float3 c=s8_px(ix,iy+1,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P),d=s8_px(ix+1,iy+1,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);
  return make_float3(_mix(_mix(a.x,b.x,ax),_mix(c.x,d.x,ax),ay),_mix(_mix(a.y,b.y,ax),_mix(c.y,d.y,ax),ay),_mix(_mix(a.z,b.z,ax),_mix(c.z,d.z,ax),ay));}
S8FN float s8_mir(float u){float m=_fmod(u,2.0f);if(m<0.0f)m+=2.0f;return 1.0f-_fabs(1.0f-m);}
// Prisme devant l'objectif : chaque facette montre l'image decalee ; bords fondus, leger arc-en-ciel
S8FN float3 s8_prism(float qx,float qy,int ty,float n,float amt,float rot,float cen,float soft,float disp,float asp,int p_Width,int p_Height,S8TEX p_TexR,S8TEX p_TexG,S8TEX p_TexB,int cam,S8GP P){
  if(ty<0)return s8_bil(qx,qy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);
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
  float3 c=make_float3(s8_bil(s8_mir(qx+uax+ddx),s8_mir(qy+uay+ddy),p_Width,p_Height,p_TexR,)S8",
R"S8(p_TexG,p_TexB,cam,P).x,
    s8_bil(s8_mir(qx+uax),s8_mir(qy+uay),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P).y,s8_bil(s8_mir(qx+uax-ddx),s8_mir(qy+uay-ddy),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P).z);
  if(w>0.001f){float3 b=s8_bil(s8_mir(qx+ubx),s8_mir(qy+uby),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);c=make_float3(_mix(c.x,b.x,w),_mix(c.y,b.y,w),_mix(c.z,b.z,w));}
  if(ty!=3&&cz<0.999f){float3 o=s8_bil(qx,qy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);c=make_float3(_mix(o.x,c.x,cz),_mix(o.y,c.y,cz),_mix(o.z,c.z,cz));}
  return c;}
// Lumieres diffusees (halation, glow, diffusion, reflets) vues a travers le prisme : la facette du point lu
S8FN float3 s8_prpos(float tx,float ty,float W,float H,S8GP P){
  float n=p_PrN,amt=p_PrAmt,rot=p_PrRot*0.01745329f,asp=W/H,qx=(tx+0.5f)/W,qy=(ty+0.5f)/H,px=(qx-0.5f-p_S8xPx)*asp,py=qy-0.5f-p_S8xPy,cs=_cosf(rot),sn=_sinf(rot);
  float rx=cs*px+sn*py,ry=-sn*px+cs*py,r=_sqrtf(rx*rx+ry*ry),dx=0.0f,dy=0.0f;int ty_=p_Prism-1;
  if(ty_==0){float seg=6.2831853f/n,a0=(_floor((_atan2f(ry,rx)+3.14159265f)/seg)+0.5f)*seg-3.14159265f;dx=-_cosf(a0)*amt*0.45f;dy=-_sinf(a0)*amt*0.45f;}
  if(ty_==1)dx=-((_floor((rx/asp+0.5f)*n)+0.5f)/n-0.5f)*asp*amt;
  if(ty_==2){float seg=3.14159265f/n,m=_fmod(_atan2f(ry,rx),2.0f*seg);if(m<0.0f)m+=2.0f*seg;float t2=_fabs(m-seg);dx=(r*_cosf(t2)-rx)*amt;dy=(r*_sinf(t2)-ry)*amt;}
  if(ty_==3){float ax=_fabs(rx),sg=rx<0.0f?-1.0f:1.0f,rc=_fmaxf(p_PrCen,0.02f)*0.5f*asp;if(ax>=rc)dx=sg*(2.0f*rc-ax)-sg*amt*0.25f*asp-rx;}
  if(ty_!=3&&p_PrCen>0.0f&&r<p_PrCen*0.5f+p_PrSoft*0.05f+0.002f){dx=0.0f;dy=0.0f;}
  return make_float3(s8_mir(qx+(cs*dx-sn*dy)/asp)*W-0.5f,s8_mir(qy+sn*dx+cs*dy)*H-0.5f,0.0f);}
// Flou en disque (n echantillons en spirale, rayon rad en pixels) ; thr>0 : seules les hautes lumieres comptent (seuil en luminance gamma 2.2)
S8FN float3 s8_disc(float cx,float cy,float rad,int n,float rot,float thr,float knee,float gr,float gg,float gb,float vig,float vsh,int p_Width,int p_Height,S8TEX p_TexR,S8TEX p_TexG,S8TEX p_TexB,int cam,S8GP P){
  float r=0.0f,g=0.0f,b=0.0f;
  for(int i=0;i<16;i++){if(i<n){float rr=rad*_sqrtf(((float)i+0.5f)/(float)n),a=rot+(float)i*2.3999632f;
    float tx=cx+_cosf(a)*rr,ty=cy+_sinf(a)*rr;
    float lx=tx,ly=ty;if(p_S8xPr>0.5f){float3 pp=s8_prpos(tx,ty,(float)p_Width,(float)p_Height,P);lx=pp.x;ly=pp.y;}
    float3 t=s8_px((int)_round(lx),(int)_round(ly),p_Width,p_Height,p_TexR,p_TexG,p_TexB,cam,P);float vg=1.0f;
    if(vig>0.0f){float W=(float)p_Width,H=(float)p_Height,as=W/H,nn=0.5f*_sqrtf(as*as+1.0f),qx=((tx+0.5f)/W-0.5f)*as/nn,qy=((ty+0.5f)/H-0.5f)/nn;
      vg=1.0f/(1.0f+vig*2.4f*_powf(_fminf(_sqrtf(qx*qx+qy*qy),1.3f),_mix(3.6f,1.3f,vsh)));}
    t.x*=gr*vg;t.y*=gg*vg;t.z*=gb*vg;
    float k=1.0f;if(thr>0.0f)k=s8_sstep(thr-knee,thr+knee,_powf(_fmaxf(0.2126f*t.x+0.7152f*t.y+0.0722f*t.z,0.0f),1.0f/2.2f));
    r+=t.x*k;g+=t.y*k;b+=t.z*k;}}
  return make_float3(r/(float)n,g/(float)n,b/(float)n);}
S8FN float s8_lum(float3 c){return 0.2126f*c.x+0.7152f*c.y+0.0722f*c.z;}
S8FN float3 transform(int p_Width, int p_Height, int p_X, int p_Y, S8TEX p_TexR, S8TEX p_TexG, S8TEX p_TexB, S8GP P)
{
  float W=(float)p_Width,H=(float)p_Height,LE=_fmaxf(W,H);
  float frame=p_Still==1?0.0f:(float)P.frame;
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
  if)S8",
R"S8((p_Lens==191){Sr=0.22f;Sg=0.5f;Sb=1.0f;}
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
  if(lensOn==0&&prT<0)c=s8_px(sx,sy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
  else{
    float dx=u0-0.5f,dy=v0-0.5f,ca=0.0f,tgx=0.0f,tgy=0.0f,amp=0.0f;int ns=1;
    if(lensOn==1){Ldist*=0.22f;float mn=_fminf(asp,1.0f),re2=mn*mn/(asp*asp+1.0f),nrm=Ldist>0.0f?1.0f+Ldist:1.0f+Ldist*re2;dx=dx*(1.0f+Ldist*lr2)/nrm;dy=dy*(1.0f+Ldist*lr2)/nrm;ca=Lca*0.0035f*lr2;
      if(Lswirl>0.001f){ns=7;tgx=-lpy/asp*nn;tgy=lpx*nn;amp=Lswirl*0.04f*lr2*lr2;}}
    float cr=0.0f,cg=0.0f,cb=0.0f;
    for(int i=0;i<7;i++){if(i<ns){float s=ns>1?((float)i/6.0f-0.5f)*2.0f*amp:0.0f,ex=dx+tgx*s,ey=dy+tgy*s;
      if(ca>0.0f){cr+=s8_prism(0.5f+ex*(1.0f+ca),0.5f+ey*(1.0f+ca),prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P).x;
        cg+=s8_prism(0.5f+ex,0.5f+ey,prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P).y;
        cb+=s8_prism(0.5f+ex*(1.0f-ca),0.5f+ey*(1.0f-ca),prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P).z;}
      else{float3 t=s8_prism(0.5f+ex,0.5f+ey,prT,p_PrN,p_PrAmt,prRot,p_PrCen,p_PrSoft,p_PrDisp,asp,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);cr+=t.x;cg+=t.y;cb+=t.z;}}}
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
    if(Ledge>0.0f||Lsph>0.0f||Lmicro!=0.0f){lA=s8_disc(fsx,fsy,LE*0.002f,6,rot0,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);lB=s8_disc(fsx,fsy,LE*0.0068f,12,rot0+1.1f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);}
    float w=_clampf(Ledge*s8_sstep(0.15f,1.0f,lr)*1.25f,0.0f,1.0f);
    if(w>0.0f){float a=_fminf(w*1.6f,1.0f),b=_fmaxf(w-0.55f,0.0f)*0.9f;c.x=_mix(_mix(c.x,lA.x,a),lB.x,b);c.y=_mix(_mix(c.y,lA.y,a),lB.y,b);c.z=_mix(_mix(c.z,lA.z,a),lB.z,b);}
    if(Lsph>0.0f){float a=Lsph*0.5f;c.x=_mix(c.x,lB.x,a);c.y=_mix(c.y,lB.y,a);c.z=_mix(c.z,lB.z,a);}
    if(Lveil>0.0f){float3 v=s8_disc(fsx,fsy,LE*0.4f,16,rot0+2.3f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
      float kr=1.0f+0.35f*LcoatT,kg=1.0f-0.245f*LcoatG,kb=1.0f-0.35f*LcoatT,kn=0.2126f*kr+0.7152f*kg+0.0722f*kb;
      c.x=c.x*(1.0f-Lveil*0.1f)+Lveil*0.16f*v.x*kr/kn;c.y=c.y*(1.0f-Lveil*0.1f)+Lveil*0.16f*v.y*kg/kn;c.z=c.z*(1.0f-Lveil*0.1f)+Lveil*0.16f*v.z*kb/kn;}
    if(Lmicro!=0.0f){float k=1.0f+Lmicro*0.9f;c.x=_fmaxf(_mix(lB.x,c.x,k),0.0f);c.y=_fmaxf(_mix(lB.y,c.y,k),0.0f);c.z=_fmaxf(_mix(lB.z,c.z,k),0.0f);}
    if(LcornerT!=0.0f){float kr=1.0f+0.3f*LcornerT,kb=1.0f-0.3f*LcornerT,kn=0.2126f*kr+0.7152f+0.0722f*kb,t=s8_sstep(0.2f,1.15f,lr);c.x*=_mix(1.0f,kr/kn,t);c.y*=_mix(1.0f,1.0f/kn,t);c.z*=_mix(1.0f,kb/kn,t);}
    if(Lstreak>0.0f){float sr=0.0f,sg=0.0f,sb=0.0f,sw=0.0f,sig=0.09f*W,j=s8_hash((float)p_X*1.31f,(float)p_Y*0.77f),jy=(s8_hash((float)p_Y,(float)p_X)-0.5f)*LE*0.004f;
      for(int i=0;i<40;i++){float o=(((float)i+j)/40.0f-0.5f)*4.4f*sig;
        float3 t=s8_disc(fsx+o,fsy+jy,0.0f,1,0.0f,0.9f,0.08f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);float g=_expf(-0.5f*(o/sig)*(o/sig));sr+=t.x*g;sg+=t.y*g;sb+=t.z*g;sw+=g;}
      c.x+=Lstreak*3.0f*sr/sw*Sr;c.y+=Lstreak*3.0f*sg/sw*Sg;c.z+=Lstreak*3.0f*sb/sw*Sb;}
    if(Lghost>0.0f||Lfringe>0.0f){float qx=u0-0.5f,qy=v0-0.5f,gr=LE*0.012f,gk=1.0f+p_S8xGz;
      if(Lghost>0.0f){float m0=-0.55f*gk,m1=-1.3f/gk,m2=-2.2f*gk,m3=0.4f/gk;qx-=p_S8xGx;qy-=p_S8xGy;
        float3 g0=s8_disc((0.5f+qx*m0)*W,(0.5f+qy*m0)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
        float3 g1=s8_disc((0.5f+qx*m1)*W,(0.5f+qy*m1)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
        float3 g2=s8_disc((0.5f+qx*m2)*W,(0.5f+qy*m2)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
        float3 g3=s8_disc((0.5f+qx*m3)*W,(0.5f+qy*m3)*H,gr,4,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,)S8",
R"S8(p_TexR,p_TexG,p_TexB,p_Cam,P);
        float i1=_fabs(qx*m1)<0.5f&&_fabs(qy*m1)<0.5f?1.0f:0.0f,i2=_fabs(qx*m2)<0.5f&&_fabs(qy*m2)<0.5f?1.0f:0.0f;
        c.x+=Lghost*1.4f*(g0.x*0.3f+g1.x*i1*0.95f*0.7f+g2.x*i2*0.45f*0.5f+g3.x*0.6f*0.25f);
        c.y+=Lghost*1.4f*(g0.y*0.9f+g1.y*i1*0.45f*0.7f+g2.y*i2*0.4f*0.5f+g3.y*0.3f*0.25f);
        c.z+=Lghost*1.4f*(g0.z*0.5f+g1.z*i1*0.14f+g2.z*i2*0.5f+g3.z*0.8f*0.25f);}
      if(Lfringe>0.0f){float3 h=s8_disc(fsx,fsy,gr,6,rot0,0.82f,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
        float hl=(h.x+h.y+h.z)/3.0f,k=Lfringe*1.3f*hl*(1.0f-s8_sstep(0.45f,1.1f,(c.x+c.y+c.z)/3.0f));c.x+=k*0.5f;c.y+=k*0.08f;c.z+=k;}}
    if(zm>0.0f){float3 o=s8_px(sx,sy,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);float zk=zm*p_S8xZL;c.x=_mix(c.x,o.x*wr,zk);c.y=_mix(c.y,o.y*wg,zk);c.z=_mix(c.z,o.z*wb,zk);}
  }
  // ---------- Nettete et clarte ----------
  if(p_Sharp>0.0f||p_Clar!=0.0f){
    float3 sa=s8_disc(fsx,fsy,_fmaxf(LE*0.0016f*p_SharpR,1.5f),8,rot0,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
    float lc=_powf(_fmaxf(s8_lum(c),1e-5f),1.0f/2.2f),la=_powf(_fmaxf(s8_lum(sa),1e-5f),1.0f/2.2f),dd=lc-la;dd/=1.0f+4.0f*_fabs(dd);float nl=lc+p_Sharp*1.6f*dd;
    if(p_Clar!=0.0f){float3 sb=s8_disc(fsx,fsy,LE*0.05f,16,rot0+0.7f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);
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
      float3 L=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*0.9f,0.0f,0.0f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);lr_+=L.x*wk;lg_+=L.y*wk;lb_+=L.z*wk;
      if(hw>0.0f){float3 Hh=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*0.9f+0.4f,0.72f,0.25f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);hr+=Hh.x*wk;hg+=Hh.y*wk;hb+=Hh.z*wk;}}
    float e=_powf(_fmaxf(s8_lum(c),0.0f),1.0f/2.2f),w=s8_sstep(0.47f,0.97f,e);
    float scr=(1.0f-hw)*lr_+hw*hr,scg=(1.0f-hw)*lg_+hw*hg,scb=(1.0f-hw)*lb_+hw*hb;
    c.x=c.x*(1.0f-A)+A*(scr*tr+hw*c.x*(1.0f-w));c.y=c.y*(1.0f-A)+A*(scg*tg+hw*c.y*(1.0f-w));c.z=c.z*(1.0f-A)+A*(scb*tb+hw*c.z*(1.0f-w));
    c.x=0.18f*_powf(_fmaxf(c.x,0.0f)/0.18f,1.0f+con);c.y=0.18f*_powf(_fmaxf(c.y,0.0f)/0.18f,1.0f+con);c.z=0.18f*_powf(_fmaxf(c.z,0.0f)/0.18f,1.0f+con);
  }
  // Halation et glow : lumiere des zones brillantes voisines (echantillons en spirale)
  if(p_S8HG>0.5f){ // glow et halation calcules comme dans l application Studio 8
    if(p_Glow>0.0f){float w0=1.0f-0.6f*p_S8GlowSp,w1=0.6f,w2=p_S8GlowSp*1.4f,ws=w0+w1+w2,gr=0.0f,gg=0.0f,gb=0.0f;
      for(int k=0;k<3;k++){float sg=(k==0?0.008f:(k==1?0.024f:0.07f))*p_GlowR*LE,wk=(k==0?w0:(k==1?w1:w2))/ws;
        float3 t=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*1.3f,p_GlowT,0.12f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);gr+=t.x*wk;gg+=t.y*wk;gb+=t.z*wk;}
      float a=p_Glow*1.3f;c.x+=a*p_S8GlowTr*gr;c.y+=a*p_S8GlowTg*gg;c.z+=a*p_S8GlowTb*gb;}
    if(p_Hal>0.0f){float hr=0.0f,hg=0.0f,hb=0.0f;
      for(int k=0;k<2;k++){float sg=(k==0?0.0028f:0.009f)*p_HalR*LE,wk=k==0?0.6f:0.4f;
        float3 t=s8_disc(fsx,fsy,2.0f*sg,10,rot0+(float)k*2.1f+0.5f,p_HalT,0.15f,lgr,lgg,lgb,lvig,Lshape,p_Width,p_Height,p_TexR,p_TexG,p_TexB,p_Cam,P);hr+=t.x*wk;hg+=t.y*wk;hb+=t.z*wk;}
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
  float fx=0.0f,bw0=0.3f,bw1=0.4f,bw2=0.3f,fsat=1.0f,fssh=1.0f,fshi=1.0f,fdens=0.0f,)S8",
R"S8(fgr=1.0f,fgs=1.0f;int isbw=0;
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
  else if(p_Stock==17){Fg0=1.155f;Fg1=1.1f;Fg2=0.77f;Fhb0=0.0f;Fhb1=0.085658f;Fhb2=7.823399f;Fya0=2.481896f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.7f;Fbal1=-0.15f;Fbal2=-1.9f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.15f;Fk=3.1f;Fbl=0.0f;fx=0.0f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f)S8",
R"S8(;fsat=0.943396f;fssh=1.0f;fshi=1.0f;fdens=0.25f;fgr=1.6f;fgs=1.0f;HU[2]=-25.0f;HU[3]=-70.0f;HU[4]=-140.0f;HU[5]=140.0f;}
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
  else if(p_Stock==36){Fg0=1.18f;Fg)S8",
R"S8(1=1.18f;Fg2=1.18f;Fhb0=0.0f;Fhb1=0.0f;Fhb2=0.0f;Fya0=2.527611f;Fya1=2.533036f;Fya2=2.533036f;Fbal0=0.02f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.3f;Fk=3.67f;Fbl=0.0f;fx=0.06f;isbw=0;bw0=0.3f;bw1=0.4f;bw2=0.3f;fsat=1.016245f;fssh=1.0f;fshi=1.0f;fdens=0.32f;fgr=0.5f;fgs=1.0f;HU[4]=-4.0f;HS[4]=0.12f;HU[5]=-6.0f;HS[5]=0.16f;HL[5]=-0.05f;}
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
  else if(p_Stock==55){Fg0=1.06f;Fg1=1.06f;Fg2=1.06f;Fhb0=0.064795f;Fhb1=0.064795f;Fhb2=0.064795f;Fya0=2.539616f;Fya1=2.539616f;Fya2=2.539616f;Fbal0=0.0f;Fbal1=0.0f;Fbal2=0.0f;Fst0=0)S8",
R"S8(.0f;Fst1=0.0f;Fst2=0.0f;Fht0=0.0f;Fht1=0.0f;Fht2=0.0f;Ftoe=0.1f;Fk=3.1f;Fbl=0.0f;fx=0.0f;isbw=1;bw0=0.33f;bw1=0.42f;bw2=0.25f;fsat=0.965251f;fssh=1.0f;fshi=1.0f;fdens=0.0f;fgr=0.44f;fgs=0.8f;}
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
  if(p_S8xLk>0.0f){float a=s8_hash(sd,1.0f)*6.2832f,dx=_cosf(a),dy=_sin)S8",
R"S8(f(a),qu=ux-dy*p_S8xLs,qv=uy+dx*p_S8xLs,t=(ux-0.5f)*dx+(uy-0.5f)*dy+0.5f; // fuite de lumiere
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
    float ar=s8_tone(c.x,Pg0,Phb0,Pya0,Pbal0,Pst0,Pht0,Ptoe,Pk,Pbl),ag=s8_tone(c.y,Pg1,Phb1,Pya1,Pbal1,Pst1,Pht1,Ptoe,Pk,Pbl),ab=s8_tone(c.z,Pg2,Phb2,Pya2,Pbal2,Pst)S8",
R"S8(2,Pht2,Ptoe,Pk,Pbl);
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

kernel void s8c(device const float* src [[buffer(0)]],device float* lin [[buffer(1)]],constant S8GP& Q [[buffer(2)]],uint2 id [[thread_position_in_grid]]){
  S8GP P=Q;int x=(int)id.x,y=(int)id.y;if(x>=P.W||y>=P.H)return;int o=y*P.srs+x*4;
  float3 c=s8_base(s8_cam(make_float3(src[o],src[o+1],src[o+2]),p_Cam),P);lin[o]=c.x;lin[o+1]=c.y;lin[o+2]=c.z;lin[o+3]=src[o+3];}
kernel void s8k(device const float* src [[buffer(0)]],device float* dst [[buffer(1)]],constant S8GP& Q [[buffer(2)]],uint2 id [[thread_position_in_grid]]){
  S8GP P=Q;int x=(int)id.x,y=(int)id.y;if(x>=P.W||y>=P.H)return;
  float3 c=transform(P.W,P.H,x,P.H-1-y,src,src+1,src+2,P);
  int o=y*P.drs+x*4;dst[o]=c.x;dst[o+1]=c.y;dst[o+2]=c.z;dst[o+3]=src[y*P.srs+x*4+3];}
)S8"};
static inline std::string s8_src(const char* const* a,size_t n){std::string s;for(size_t i=0;i<n;i++)s+=a[i];return s;}
#define S8_CL_SOURCE() s8_src(S8_CL_SRC,sizeof(S8_CL_SRC)/sizeof(*S8_CL_SRC))
#define S8_MTL_SOURCE() s8_src(S8_MTL_SRC,sizeof(S8_MTL_SRC)/sizeof(*S8_MTL_SRC))
