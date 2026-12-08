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
extern void fn_826909B0(unsigned *, int);
extern void fn_82690A98(unsigned *);
extern void fn_8270BA30(int, int, unsigned, int);
extern int fn_8270BD28(int, int);
extern int fn_8270BDE0(int, int, int);

int fn_8270C3A8(unsigned *param_1, int param_2, int param_3, int param_4, unsigned *param_5)
{
  int iVar1;
  unsigned uVar2;
  int lVar3;
  int uVar4;
  unsigned uVar5;
  int iVar6;
  unsigned uVar7;
  unsigned uVar8;
  unsigned uVar9;
  int lVar10;
  unsigned uVar11;
  int iVar12;
  int iVar13;

  iVar1 = *(int *)(param_2 + 0x1c);
  iVar13 = param_2 + 0x20;
  uVar2 = *param_1;
  lVar10 = (param_3 - iVar1) >> uVar2;
  uVar7 = *(int *)(param_2 + 0x18) + iVar1;
  lVar3 = fn_8270BD28(iVar13, lVar10);
  uVar4 = fn_8270BDE0(iVar13, lVar10, lVar3);
  uVar9 = lVar3 << uVar2;
  *param_5 = uVar9;
  uVar11 = (1 << (uVar4 + uVar2)) - 1;
  uVar11 = uVar11 + param_4 & ~uVar11;
  if (uVar9 < uVar11) {
    uVar5 = uVar9 + param_3;
    if ((uVar5 < uVar7) &&
        ((*(unsigned *)(((unsigned)(lVar3 + lVar10) >> 2 & 0x3ffffffc) + iVar13) >>
          (((unsigned)(lVar3 + lVar10) << 1) & 0x1e) & 3) == 0)) {
      uVar7 = *(unsigned short *)(uVar5 + 0xc);
      if (*(unsigned short *)(uVar5 + 0xc) >= 0x21) {
        uVar7 = *(unsigned *)(uVar5 + 0x10);
      }
      iVar6 = uVar7 << uVar2;
      if (uVar11 <= iVar6 + uVar9) {
        fn_82690A98(param_1 + 2);
        uVar9 = (iVar6 - uVar11) + uVar9;
        if (uVar9 >= 0x10) {
          uVar9 = uVar9 >> uVar2;
          iVar12 = uVar11 + param_3;
          iVar6 = uVar9 << uVar2;
          if (uVar9 < 0x21) {
            *(short *)(iVar12 + iVar6 - 2) = (short)uVar9;
            *(short *)(iVar12 + 0xc) = (short)uVar9;
          } else {
            iVar6 = iVar6 + iVar12;
            *(short *)(iVar6 + -2) = 0x21;
            *(short *)(iVar12 + 0xc) = 0x21;
            *(unsigned *)(iVar6 + -8) = uVar9;
            *(unsigned *)(iVar12 + 0x10) = uVar9;
          }
          *(int *)(iVar12 + 8) = param_2;
          fn_826909B0(param_1 + 2, iVar12);
          uVar7 = (iVar12 - iVar1) >> uVar2;
          uVar5 = uVar7 >> 2 & 0x3ffffffc;
          uVar8 = (uVar9 + uVar7) - 1;
          *(unsigned *)(uVar5 + iVar13) = *(unsigned *)(uVar5 + iVar13) & ~(3 << ((uVar7 & 0xf) << 1));
          uVar9 = uVar8 >> 2 & 0x3ffffffc;
          *(unsigned *)(uVar9 + iVar13) = *(unsigned *)(uVar9 + iVar13) & ~(3 << (uVar8 * 2 & 0x1e));
        } else {
          uVar11 = uVar9 + uVar11;
        }
        fn_8270BA30(iVar13, lVar10, uVar11 >> uVar2, uVar4);
        return param_3;
      }
    }
    param_3 = 0;
  } else if (uVar11 < uVar9) {
    uVar5 = uVar9 + param_3;
    iVar6 = 0;
    if ((uVar5 < uVar7) &&
        ((*(unsigned *)(((unsigned)(lVar3 + lVar10) >> 2 & 0x3ffffffc) + iVar13) >>
          (((unsigned)(lVar3 + lVar10) << 1) & 0x1e) & 3) == 0)) {
      uVar7 = *(unsigned short *)(uVar5 + 0xc);
      if (*(unsigned short *)(uVar5 + 0xc) >= 0x21) {
        uVar7 = *(unsigned *)(uVar5 + 0x10);
      }
      iVar6 = uVar7 << uVar2;
    }
    uVar9 = iVar6 + (uVar9 - uVar11);
    if (0xf < uVar9) {
      if (iVar6 != 0) {
        fn_82690A98(param_1 + 2);
      }
      uVar9 = uVar9 >> uVar2;
      iVar12 = uVar11 + param_3;
      iVar6 = uVar9 << uVar2;
      if (uVar9 < 0x21) {
        *(short *)(iVar12 + iVar6 - 2) = (short)uVar9;
        *(short *)(iVar12 + 0xc) = (short)uVar9;
      } else {
        iVar6 = iVar6 + iVar12;
        *(short *)(iVar6 + -2) = 0x21;
        *(short *)(iVar12 + 0xc) = 0x21;
        *(unsigned *)(iVar6 + -8) = uVar9;
        *(unsigned *)(iVar12 + 0x10) = uVar9;
      }
      *(int *)(iVar12 + 8) = param_2;
      fn_826909B0(param_1 + 2, iVar12);
      fn_8270BA30(iVar13, lVar10, uVar11 >> uVar2, uVar4);
      uVar2 = (iVar12 - iVar1) >> uVar2;
      uVar11 = uVar2 >> 2 & 0x3ffffffc;
      uVar9 = (uVar9 + uVar2) - 1;
      *(unsigned *)(uVar11 + iVar13) = *(unsigned *)(uVar11 + iVar13) & ~(3 << ((uVar2 & 0xf) << 1));
      uVar2 = uVar9 >> 2 & 0x3ffffffc;
      *(unsigned *)(uVar2 + iVar13) = *(unsigned *)(uVar2 + iVar13) & ~(3 << (uVar9 * 2 & 0x1e));
    }
  }
  return param_3;
}
