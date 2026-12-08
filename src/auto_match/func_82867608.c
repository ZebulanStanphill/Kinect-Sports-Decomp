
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
extern unsigned int *auStack_40;
extern unsigned int *auStack_60;
extern unsigned int *auStack_80;
extern unsigned int *auStack_a0;
extern int fn_82230300();
extern int fn_8223B688();
extern int fn_8223DFF0();
extern int fn_82240378();
extern int fn_828647D8();
extern int fn_828648B8();
extern int fn_82868378();
extern int fn_8286A3D8();
extern int fn_8286DA10(int,int,int);
extern int fn_82FEB060(int,int,int,void*);


uint fn_82867608(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  struct { char acStack_b0[16]; char auStack_a0[32],auStack_80[32],auStack_60[32],auStack_40[40]; } frame;
  frame.acStack_b0[0] = '\0';
  uVar1 = fn_82FEB060(fn_828647D8(param_2),0xffffffff,param_3,frame.acStack_b0);
  if (((int)uVar1 == 1) && (frame.acStack_b0[0] != '\0')) {
    uVar1 = 0x200a0000;
  }
  else {
    fn_828648B8(frame.auStack_a0,param_2);
    uVar2 = fn_8223B688(frame.auStack_60,frame.auStack_a0);
    uVar2 = fn_8286A3D8(uVar2,0,"AK::SoundEngine::Query::GetRTPCValue( ",0x26);
    uVar2 = fn_8223DFF0(uVar2,("AK::SoundEngine::Query::GetRTPCValue( " - 8),5);
    fn_82240378(frame.auStack_80,uVar2);
    fn_82230300(frame.auStack_60,1,0);
    fn_82230300(frame.auStack_a0,1,0);
    uVar2 = fn_8223B688(frame.auStack_40,frame.auStack_80);
    fn_8286DA10(fn_82868378(),uVar2,uVar1);
    fn_82230300(frame.auStack_80,1,0);
    uVar1 = 0xa00a0000;
  }
  return uVar1;
}

