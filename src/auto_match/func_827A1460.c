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
extern int fn_827A0BD0(int);
extern int fn_827A8770();
extern int fn_827A9328(void*,int,float);


unsigned fn_827A1460(int param_3,float param_1,float param_2)

{
  bool bVar1;
  uint uVar3;
  unsigned uVar2;
  __declspec(align(16)) struct Iterator_827A1460 {unsigned head,pad,index,extra;} it;
  
  fn_827A0BD0(param_3); param_3+=0x24;
  uVar3 = fn_827A8770(param_3);
  fn_827A9328(&it,param_3,(float)uVar3+param_2);
  uVar2 = it.index;
  if (((it.head == 0) || (uVar2 >= *(uint *)(it.head+4))) ||
     (bVar1 = false, (int)it.index < 0)) {
    bVar1 = true;
  }
  if ((bVar1) || ((int)it.index < 0)) {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

