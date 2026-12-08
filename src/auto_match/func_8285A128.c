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
extern void fn_8280ACD8(int);
extern int fn_82859BE8(int, int, int);
extern unsigned fn_8285F118(unsigned);
extern int lbl_8321132C[];

void fn_8285A128(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  unsigned u;

  unsigned char f = param_2;
  iVar1 = *(int *)(param_1 + 0x50) + param_3;
  iVar2 = f ? iVar1 + 0x60 : 0;
  fn_8280ACD8(iVar1 + 0x10);
  *(int *)(iVar1 + 0x50) = 0;
  if (f != 0) {
    *(int *)(iVar1 + 0x54) = iVar2;
  }
  u = *(unsigned *)(param_1 + 0x34);
  lbl_8321132C[1] = u;
  if (u != 0 && fn_8285F118(u) == 0) {
    fn_82859BE8(u, param_2, param_3);
  }
}
