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

extern void fn_82CE5410();
extern int fn_82CE63B0();
extern void fn_82D8BD00();

/* WARNING: Inlined function: __savegprlr_26 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */

double fn_82DE7A20(double param_1,undefined8 param_2,ulonglong param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  double dVar12;
  double dVar13;
  double extraout_f1;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  float afStack_e0 [5];
  float fStack_cc;
  float fStack_b8;
  undefined1 *puStack_b0;
  uint uStack_ac;
  uint uStack_a8;
  undefined1 auStack_a4 [108];
  
  piVar2 = (int *)param_2;
  puStack_b0 = auStack_a4;
  uStack_ac = 0;
  uStack_a8 = 0x80000010;
  lVar5 = 0;
  uVar10 = (ulonglong)(uint)piVar2[1] - 1;
  uVar3 = param_2;
  if (-1 < (longlong)uVar10) {
    lVar9 = (uVar10 & 0x3fffffff) << 2;
    do {
      iVar4 = *piVar2;
      iVar1 = *(int *)((int)lVar9 + iVar4);
      uVar7 = *(uint *)(iVar1 + 0x14);
      if ((ulonglong)uVar7 == (param_3 & 0xffffffff)) {
        uVar7 = *(uint *)(iVar1 + 0x18);
LAB_82de7a9c:
        if (uVar7 != 0) {
          iVar8 = piVar2[1] + -1;
          piVar2[1] = iVar8;
          if (iVar8 != (int)uVar10) {
            *(undefined4 *)((int)lVar9 + iVar4) = *(undefined4 *)(iVar8 * 4 + iVar4);
          }
          fn_82CE5410();
          if (uStack_ac == (uStack_a8 & 0x3fffffff)) {
                    /* WARNING: Subroutine does not return */
            fn_82CE63B0(*(undefined4 *)((int)uVar3 + 0x10),&puStack_b0,4);
          }
          *(int *)(puStack_b0 + uStack_ac * 4) = iVar1;
          lVar5 = (ulonglong)uStack_ac + 1;
          uStack_ac = (uint)lVar5;
        }
      }
      else if ((ulonglong)*(uint *)(iVar1 + 0x18) == (param_3 & 0xffffffff)) goto LAB_82de7a9c;
      uVar10 = uVar10 - 1;
      lVar9 = lVar9 + -4;
    } while (-1 < (longlong)uVar10);
  }
  iVar4 = (int)uVar3;
  uVar10 = lVar5 - 1;
  dVar18 = 0.0;
  dVar13 = dVar18;
  dVar19 = dVar18;
  if (-1 < (longlong)uVar10) {
    lVar5 = (uVar10 & 0x3fffffff) << 2;
    dVar16 = dVar18;
    do {
      uVar6 = (ulonglong)*(uint *)(*(int *)(puStack_b0 + (int)lVar5) + 0x14);
      if (uVar6 == (param_3 & 0xffffffff)) {
        uVar6 = (ulonglong)*(uint *)(*(int *)(puStack_b0 + (int)lVar5) + 0x18);
      }
      iVar4 = fn_82DE7A20(param_1,param_2,uVar6);
      uVar10 = uVar10 - 1;
      dVar19 = (double)(float)(extraout_f1 + dVar19);
      lVar5 = lVar5 + -4;
      dVar13 = extraout_f1;
      if ((float)(extraout_f1 - dVar16) < 0.0) {
        dVar13 = dVar16;
      }
      dVar16 = dVar13;
    } while (-1 < (longlong)uVar10);
  }
  iVar1 = (int)param_3;
  if ((*(char *)(iVar1 + 0xe8) == '\x05') || (bVar11 = false, *(char *)(iVar1 + 0xe8) == '\x04')) {
    bVar11 = true;
  }
  if (!bVar11) {
    iVar4 = (**(code **)(*(int *)(iVar1 + 0xe0) + 0x14))(param_3 + 0xe0,afStack_e0);
    dVar12 = (double)fStack_cc;
    bVar11 = dVar19 != dVar18;
    dVar16 = (double)fStack_b8;
    dVar15 = (double)afStack_e0[0];
    dVar14 = dVar12;
    if ((float)(dVar12 - dVar16) < 0.0) {
      dVar14 = dVar16;
    }
    dVar18 = dVar15;
    if ((float)(dVar15 - dVar14) < 0.0) {
      dVar18 = dVar14;
    }
    if (bVar11) {
      dVar17 = (double)(float)(dVar18 * param_1);
      dVar14 = dVar17;
      if ((float)(dVar19 - dVar17) < 0.0) {
        dVar14 = dVar19;
      }
      if ((float)(dVar14 - dVar13) < 0.0) {
        dVar14 = dVar13;
      }
      if ((float)(dVar15 - dVar14) < 0.0) {
        dVar15 = dVar14;
      }
      afStack_e0[0] = (float)dVar15;
      if ((float)(dVar12 - dVar14) < 0.0) {
        dVar12 = dVar14;
      }
      fStack_cc = (float)dVar12;
      if ((float)(dVar16 - dVar14) < 0.0) {
        dVar16 = dVar14;
      }
      fStack_b8 = (float)dVar16;
      fn_82D8BD00(iVar1);
      iVar4 = (int)param_3;
      dVar13 = (double)(float)(dVar18 + dVar19);
      if ((float)(dVar17 - (double)(float)(dVar18 + dVar19)) < 0.0) {
        dVar13 = dVar17;
      }
      if ((float)(dVar13 - dVar14) < 0.0) {
        dVar13 = dVar14;
      }
      fn_82CE5410();
      uStack_ac = 0;
      if ((uStack_a8 & 0x80000000) != 0) {
        return dVar13;
      }
      (**(code **)(**(int **)(iVar4 + 0x10) + 0x10))
                (*(int **)(iVar4 + 0x10),puStack_b0,uStack_a8 & 0x3fffffff,4);
      return dVar13;
    }
  }
  fn_82CE5410();
  uStack_ac = 0;
  if ((uStack_a8 & 0x80000000) == 0) {
    (**(code **)(**(int **)(iVar4 + 0x10) + 0x10))
              (*(int **)(iVar4 + 0x10),puStack_b0,uStack_a8 & 0x3fffffff,4);
  }
  return dVar18;
}
