typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_824645B8();
extern int fn_82464660();
extern int fn_8252ACC0();
extern int fn_8252AE68();


void fn_82463EC8(int self,int state) {
 if(*(int *)(self+4)==7 && state!=11 && *(unsigned *)(self+28)!=0) fn_8252AE68(*(unsigned *)(self+32),1);
 if(state==2 || state==3) { fn_8252AE68(*(unsigned *)(self+32),1);fn_8252AE68(*(unsigned *)(self+36),1); }
 else { switch(state) {
 case 12:fn_82464660(self);break;
 case 10:fn_824645B8(self);break;
 case 6:if(*(unsigned *)(self+28)==0) break;goto common;
 case 5:fn_8252ACC0(*(unsigned *)(self+36),*(unsigned *)(self+8));if(*(unsigned *)(self+28)!=0) break;
 common:fn_8252ACC0(*(unsigned *)(self+32),*(unsigned *)(self+8));break;
 } }
 *(int *)(self+4)=state;
}
