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
extern int fn_826944C8();
extern int fn_82695370();
extern int fn_82696D38();
extern int fn_826A98D8();
extern int fn_826ADE60();


int fn_826AE1D8(int param_1,unsigned char *param_2)

{
  int uVar1;
  int lVar2;
  int aiStack_20 [5];
  
  if (*param_2 == '\a') {
    return fn_82695370(param_2,param_1);
  }
  else if (*param_2 == '\x05') {
    fn_82696D38(aiStack_20,param_2,param_1,0xffffffffffffffff,0);
    uVar1 = fn_826A98D8(param_1,aiStack_20,0);
    { int *ref = (int *)aiStack_20[0]; if (--ref[2] == 0) fn_826944C8(ref); }
    return uVar1;
  }
  else {
    fn_826ADE60(param_1,"Error: Invalid movie clip path; neither string nor object\n");
    return 0;
  }
  return uVar1;
}

