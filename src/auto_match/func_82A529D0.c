typedef unsigned char undefined, undefined1, byte, bool, uchar;
typedef signed char schar;
#define true 1
#define false 0
typedef unsigned short undefined2, ushort, word;
typedef unsigned int undefined4, uint, dword, ulong;
typedef unsigned __int64 undefined8, ulonglong, qword;
typedef __int64 longlong;
typedef int code();
#define CONCAT44(h, l) ((unsigned __int64)(((unsigned __int64)(unsigned int)(h) << 32) | (unsigned int)(l)))
#define CONCAT22(h, l) ((unsigned int)(((unsigned int)(unsigned short)(h) << 16) | (unsigned short)(l)))
#define CONCAT11(h, l) ((unsigned short)(((unsigned short)(unsigned char)(h) << 8) | (unsigned char)(l)))
#define SUB84(x, n) ((unsigned int)((unsigned __int64)(x) >> ((n) * 8)))
#define SUB42(x, n) ((unsigned short)((unsigned int)(x) >> ((n) * 8)))
#define SUB41(x, n) ((unsigned char)((unsigned int)(x) >> ((n) * 8)))
#define ZEXT48(x) ((unsigned __int64)(unsigned int)(x))
#define SEXT48(x) ((__int64)(int)(x))
#define CARRY4(a, b) (((unsigned int)(a) + (unsigned int)(b)) < (unsigned int)(a))
#define SCARRY4(a, b) ((((int)(a) > 0 && (int)(b) > 0 && (int)((a) + (b)) < 0) || ((int)(a) < 0 && (int)(b) < 0 && (int)((a) + (b)) >= 0)))
#define SBORROW4(a, b) ((((int)(a) >= 0 && (int)(b) < 0 && (int)((a) - (b)) < 0) || ((int)(a) < 0 && (int)(b) >= 0 && (int)((a) - (b)) >= 0)))

extern void fn_82A6C8E8();
extern void fn_82A6CB88();
extern int fn_82A6CF00();
extern int fn_82A6D200();
extern unsigned char fn_82C16A38();

/* WARNING: Inlined function: __savegprlr_25 */

int fn_82A529D0(int *param_1)

{
  int iVar1;
  uchar uVar4;
  int iVar2;
  int iVar3;
  longlong lVar5;
  ushort uVar7;
  ulonglong uVar6;
  uint uVar8;
  short sVar9;
  
  iVar3 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = *param_1, iVar1 == 0)) {
    return -0x7ff8ffa9;
  }
  if (*(int *)(iVar1 + 0x3c) < 3) {
    iVar3 = 4;
  }
  if (param_1[8] == 1) goto LAB_82a52c9c;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 4) = 1;
  if (param_1[0xb0] != 0) {
    return 0;
  }
  if ((*(int *)(iVar1 + 0xd4) == 0) && (*(int *)(iVar1 + 0x3c) < 3)) {
    param_1[3] = 0;
    if (*(int *)(iVar1 + 4) < 0) {
      *(undefined4 *)(iVar1 + 4) = 0;
      param_1[3] = 1;
    }
    if (param_1[0x3b] != *(int *)(iVar1 + 4)) {
      fn_82A6CB88(param_1 + 0x38);
    }
    if (param_1[0x3b] == *(int *)(iVar1 + 4)) {
      fn_82A6C8E8((int)(param_1 + 0x38));
      return -0x7ffbfffc;
    }
    *(int *)(iVar1 + 4) = param_1[0x3b];
  }
  else {
    while( true ) {
      if (param_1[0x3b] == 0) {
        do {
          if (param_1[0x3c] == 0) {
            fn_82A6C8E8((int)(param_1 + 0x38));
            uVar4 = fn_82C16A38(param_1);
            iVar2 = fn_82A6CF00(param_1 + 0x38,3,uVar4);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
          else {
            iVar2 = param_1[0x3c];
            param_1[0x3c] = 0;
            param_1[0x3b] = iVar2;
          }
        } while (param_1[0x3b] == 0);
      }
      iVar2 = param_1[0x3b];
      if (*(int *)(iVar1 + 0x3c) < 3) break;
      uVar7 = (ushort)((uint)iVar2 >> 0x1b) & 1;
      *(ushort *)((int)param_1 + 0x12) = uVar7;
      uVar8 = (uint)(iVar2 << 6) >> (0x20U - *(int *)(iVar1 + 8) & 0x3f);
      param_1[0x10] = uVar8;
      param_1[0x11] = uVar8;
      uVar6 = (ulonglong)*(uint *)(iVar1 + 8) + 6 + (ulonglong)uVar8;
      if (uVar7 == 1) {
        *(undefined2 *)(param_1 + 4) = 1;
        if (*(int *)(iVar1 + 0xc) <= (int)uVar6) {
          return -0x7ffbfffe;
        }
      }
      else {
        *(ushort *)(param_1 + 4) =
             (short)((~(*(uint *)(iVar1 + 0xc) ^ uVar6) & 0xffffffff) >> 0x1f) +
             (ushort)(*(uint *)(iVar1 + 0xc) <= uVar6) & 1;
      }
      iVar2 = param_1[3];
      if (iVar2 == 0) {
        if (*(short *)(param_1 + 4) == 0) {
          param_1[0x3b] = 0;
        }
        else {
LAB_82a52be8:
          if ((int)uVar6 < *(int *)(iVar1 + 0xc)) goto LAB_82a52c34;
          if (iVar2 == 1) {
            param_1[0x45] = -2;
          }
          param_1[0x3b] = 0;
        }
      }
      else {
        if ((iVar2 != 1) || (uVar7 != 0)) goto LAB_82a52be8;
        param_1[0x45] = -2;
        param_1[0x3b] = 0;
        fn_82A6C8E8((int)(param_1 + 0x38));
        param_1[0x47] = 1;
      }
    }
    *(short *)(param_1 + 4) = (short)((uint)(iVar2 << 4) >> (0x20U - iVar3 & 0x3f));
    uVar8 = (uint)(iVar2 << iVar3 + 4) >> (0x1dU - *(int *)(iVar1 + 8) & 0x3f);
    param_1[0x10] = uVar8;
    param_1[0x11] = uVar8;
LAB_82a52c34:
    if (uVar8 == 0) {
      fn_82A6CB88(param_1 + 0x38);
    }
    param_1[0x3b] = 0;
  }
  if (param_1[0x27] == 1) {
    if (*(short *)((int)param_1 + 0x9a) == 1) {
      *(longlong *)(param_1 + 0x2e) =
           ((longlong)param_1[0x54] * *(longlong *)(param_1 + 0x2a)) / 10000000;
LAB_82a52c84:
      *(undefined2 *)((int)param_1 + 0x9a) = 0;
      param_1[0x27] = 0;
    }
    else {
      if (*(short *)((int)param_1 + 0x9a) != 2) goto LAB_82a52c84;
      lVar5 = *(longlong *)(param_1 + 0x2a);
      *(undefined2 *)((int)param_1 + 0x9a) = 1;
      *(undefined8 *)(param_1 + 0x2a) = *(undefined8 *)(param_1 + 0x2c);
      *(longlong *)(param_1 + 0x2e) = (param_1[0x54] * lVar5) / 10000000;
    }
    param_1[0x28] = 1;
  }
  if (param_1[3] == 0) {
    return 0;
  }
LAB_82a52c9c:
  param_1[8] = 1;
  if (0x18 < param_1[0x10]) {
    do {
      iVar3 = fn_82A6D200(param_1 + 0x38,0x18);
      if (iVar3 < 0) {
        return iVar3;
      }
      iVar3 = param_1[0x10];
      param_1[0x10] = iVar3 + -0x18;
    } while (0x18 < iVar3 + -0x18);
  }
  iVar3 = fn_82A6D200(param_1 + 0x38,param_1[0x10]);
  if (-1 < iVar3) {
    if (*(short *)(iVar1 + 0x22) != 0) {
      iVar3 = 0;
      do {
        iVar2 = iVar3 * 0x6f0;
        sVar9 = (short)iVar3 + 1;
        iVar3 = (int)sVar9;
        *(undefined2 *)(iVar2 + *(int *)(iVar1 + 0x140) + 0x70) = 0x7fff;
      } while ((int)sVar9 < (int)(uint)*(ushort *)(iVar1 + 0x22));
    }
    *(undefined4 *)(iVar1 + 0x48) = 3;
    param_1[8] = 0;
    return 0;
  }
  return iVar3;
}
