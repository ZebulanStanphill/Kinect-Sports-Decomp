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
#define CONCAT11(h,l) ((U16)((((U8)(h)) << 8) | ((U8)(l))))
extern unsigned int *auStack_40;
extern int fn_8267C498();
extern int fn_82684A58();
extern int fn_826DF848();
extern int fn_826E7800();
extern int fn_826E7998();
extern int fn_826F4A18();
static __forceinline unsigned short combine_826DFE58(unsigned a, unsigned b) { return (unsigned short)((a << 8) | b); }


void fn_826DFE58(int param_1)
{
  unsigned short id;
  unsigned uVar1, uVar2;
  unsigned E, M, P, R, T;
  int iVar4;
  code pcVar5;
  int uVar6;
  unsigned char *puVar7;
  uint auStack_40 [1];

  E = *(int *)(param_1 + 0x314);
  if (E == 0) E = param_1 + 0x28;
  R = 0;
  *(unsigned char *)(E + 0x15) = 0;
  if (*(int *)(E + 0x30) - *(int *)(E + 0x2c) < 2) fn_826E7800(E,2);
  puVar7 = (unsigned char *)(*(int *)(E + 0x3c) + *(int *)(E + 0x2c));
  uVar1 = puVar7[1];
  uVar2 = *puVar7;
  *(int *)(E + 0x2c) = *(int *)(E + 0x2c) + 2;
  id = (unsigned short)((uVar1 << 8) | uVar2);
  P = *(unsigned *)(*(int *)(param_1 + 0x10) + 0x24);
  if (P == 0) {
    T = *(int *)(param_1 + 0x314);
    fn_82684A58(T != 0 ? T : param_1 + 0x28,"Error: Jpeg System is not installed - can't load jpeg image data\n");
  } else {
    T = *(int *)(param_1 + 0x314);
    if (T == 0) T = param_1 + 0x28;
    fn_826E7998(T);
    M = *(unsigned *)(param_1 + 0x2b4);
    if (M == 0) {
      M = *(int *)(param_1 + 0x314);
      if (M == 0) M = param_1 + 0x28;
      fn_826E7998(M);
      *(unsigned char *)(M + 0x38) = 1;
      iVar4 = *(int *)P;
      M = *(unsigned *)(M + 0x10);
      uVar6 = fn_826DF848(param_1);
      pcVar5 = *(code *)(iVar4 + 8);
    } else {
      (*(code *)(*(int *)M + 4))(M);
      iVar4 = *(int *)P;
      uVar6 = fn_826DF848(param_1);
      pcVar5 = *(code *)(iVar4 + 0x10);
    }
    R = (*pcVar5)(P,M,uVar6);
  }
  auStack_40[0] = (uint)id;
  fn_826F4A18(param_1,auStack_40,R);
  if (R != 0) fn_8267C498(R);
}
