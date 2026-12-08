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
extern unsigned int *auStack_30;
extern int fn_8265CA20();
extern int fn_8289EE78();
extern int fn_8289F270();
extern int fn_828E62F0();


void fn_828A0108(int param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_30;
  
  if (10 < param_2) { iVar1 = fn_828E62F0(param_1,param_2); } else {iVar1=param_1;}
  fn_8289EE78((unsigned int)*(uint *)(param_1 + 0x54),
                *(uint *)(param_1 + 0x58) * 8 +
                (unsigned int)*(uint *)(param_1 + 0x54),iVar1);
  if (*(unsigned int *)(param_1 + 0x54) != 0) {
    if (*(unsigned int *)(param_1 + 0x58) != 0) {
      fn_8289F270(param_1,*(unsigned int *)(param_1 + 0x58),&auStack_30);
    }
    if (10 < *(uint *)(param_1 + 0x50)) {
      fn_8265CA20(*(undefined4 *)(param_1 + 0x54));
    }
  }
  *(unsigned int *)(param_1 + 0x54) = iVar1;
  *(uint *)(param_1 + 0x50) = param_2;
  return;
}

