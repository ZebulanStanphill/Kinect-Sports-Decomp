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

extern int fn_82A6D090();
extern int fn_82A75588();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82A6D3D0(int *param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  bool bVar8;
  int iVar9;
  short sVar11;
  uint uVar10;
  longlong lVar12;
  longlong lVar13;
  undefined2 *puVar14;
  uint uVar15;
  int iVar16;
  short sVar17;
  int iVar18;
  int iVar19;
  short sVar22;
  int *piVar20;
  short *psVar21;
  uint uVar23;
  uint uVar24;
  int *piVar25;
  longlong lVar26;
  ulonglong uVar27;
  uint uVar28;
  int iVar29;
  uint uVar30;
  int iVar31;
  int *piStack00000014;
  uint uStack_b0;
  int iStack_ac;
  uint auStack_a8 [4];
  
  iVar4 = *param_1;
  iVar9 = 0;
  uVar15 = 0;
  uVar2 = *(ushort *)(iVar4 + 0x22);
  uVar28 = (uint)uVar2;
  uVar23 = 0;
  iVar18 = *(int *)(iVar4 + 0x100);
  uVar10 = *(uint *)(iVar4 + 0xe4);
  lVar26 = (longlong)iVar18 * (longlong)(int)(uint)uVar2;
  if (uVar10 == 1) {
    if (uVar2 != 0) {
      iVar18 = 0;
      do {
        iVar9 = iVar18 * 0x6f0;
        sVar11 = (short)iVar18 + 1;
        iVar18 = (int)sVar11;
        puVar14 = (undefined2 *)(*(int *)(iVar9 + *(int *)(iVar4 + 0x140) + 0x1a8) + param_2 * 0x1c)
        ;
        **(undefined2 **)(puVar14 + 4) = (short)*(undefined4 *)(iVar4 + 0x100);
        **(undefined2 **)(puVar14 + 6) = 0;
        *puVar14 = 1;
      } while ((int)sVar11 < (int)(uint)*(ushort *)(iVar4 + 0x22));
    }
    return 0;
  }
  if (*(int *)(iVar4 + 0xb0) == 0) {
    if (uVar10 == 4) {
      uVar15 = 1;
      uVar23 = 1;
      uVar24 = 2;
    }
    else if (uVar10 == 0x10) {
      uVar23 = 2;
      uVar15 = 1;
      uVar24 = 3;
    }
    else {
      uVar15 = 0;
      sVar11 = 0;
      uVar23 = uVar10;
      while (1 < uVar23) {
        uVar15 = uVar15 + 1;
        sVar11 = (short)uVar15;
        uVar23 = uVar10 >> (uVar15 & 0x3f);
      }
      uVar23 = 0;
      uVar15 = (int)(short)(sVar11 + 1) - 1;
      uVar10 = uVar15;
      while (1 < uVar10) {
        uVar23 = uVar23 + 1;
        uVar10 = uVar15 >> (uVar23 & 0x3f);
      }
      uVar23 = uVar23 + 1;
      uVar15 = 0;
      uVar24 = uVar23;
    }
  }
  else {
    uVar24 = 0;
    uVar30 = uVar10 - 1;
    while (1 < uVar30) {
      uVar24 = uVar24 + 1;
      uVar30 = uVar10 - 1 >> (uVar24 & 0x3f);
    }
    uVar24 = uVar24 + 1;
  }
  if (uVar2 != 0) {
    iVar29 = 0;
    do {
      lVar13 = 0;
      lVar12 = 0;
      iVar16 = 0;
      iVar5 = *(int *)(iVar29 * 0x6f0 + *(int *)(iVar4 + 0x140) + 0x1a8);
      iVar31 = iVar5 + param_2 * 0x1c;
      sVar11 = *(short *)(iVar5 + param_2 * 0x1c);
      if (1 < sVar11) {
        iVar5 = *(int *)(iVar31 + 8);
        iVar19 = 0;
        do {
          iVar7 = iVar5 + iVar19;
          psVar6 = (short *)(iVar5 + iVar19);
          iVar16 = iVar16 + 2;
          iVar19 = iVar19 + 4;
          lVar13 = lVar13 - *psVar6;
          lVar12 = lVar12 - *(short *)(iVar7 + 2);
        } while (iVar16 < sVar11 + -1);
      }
      if (iVar16 < sVar11) {
        lVar26 = lVar26 - *(short *)(iVar16 * 2 + *(int *)(iVar31 + 8));
      }
      sVar11 = (short)iVar29 + 1;
      iVar29 = (int)sVar11;
      lVar26 = lVar13 + lVar12 + lVar26;
    } while ((int)sVar11 < (int)(uint)uVar2);
  }
  if (0 < (int)lVar26) {
    piVar25 = param_1 + 0x38;
    piStack00000014 = param_1;
    do {
      piVar20 = piStack00000014;
      iStack_ac = 0;
      uStack_b0 = 0;
      bVar8 = false;
      sVar11 = (short)(iVar18 / *(int *)(iVar4 + 0xe4));
      iVar9 = fn_82A75588(piVar25,uVar28 + uVar24 + 1);
      if (iVar9 < 0) {
        return iVar9;
      }
      iVar29 = (int)lVar26;
      if (iVar29 == (uint)*(ushort *)(iVar4 + 0x22) * *(int *)(iVar4 + 0x100)) {
        iVar9 = fn_82A6D090(piVar25,1,&iStack_ac);
        if (iVar9 < 0) {
          return iVar9;
        }
        if (iStack_ac == 0) {
          piVar20[0x20] = 0;
        }
        else {
          piVar20[0x20] = 1;
        }
      }
      uVar2 = *(ushort *)(iVar4 + 0x22);
      uVar10 = (uint)uVar2;
      sVar22 = (short)*(undefined4 *)(iVar4 + 0x100);
      if (uVar2 != 0) {
        sVar17 = 0;
        piVar20 = (int *)(*(int *)(iVar4 + 0x140) + 0x1a8);
        do {
          sVar3 = **(short **)(param_2 * 0x1c + *piVar20 + 0xc);
          if (sVar3 < sVar22) {
            sVar22 = sVar3;
          }
          sVar17 = sVar17 + 1;
          piVar20 = piVar20 + 0x1bc;
        } while ((int)sVar17 < (int)(uint)uVar2);
      }
      if (piStack00000014[0x20] == 0) {
        iStack_ac = 0;
        uVar10 = 0;
        if (uVar2 == 0) goto LAB_82a6d734;
        sVar17 = 0;
        piVar20 = (int *)(*(int *)(iVar4 + 0x140) + 0x1a8);
        do {
          if (sVar22 == **(short **)(param_2 * 0x1c + *piVar20 + 0xc)) {
            uVar10 = uVar10 + 1;
            iStack_ac = 1;
          }
          sVar17 = sVar17 + 1;
          piVar20 = piVar20 + 0x1bc;
        } while ((int)sVar17 < (int)(uint)uVar2);
        if ((int)uVar10 < 2) goto LAB_82a6d734;
      }
      else {
LAB_82a6d734:
        bVar8 = true;
      }
      bVar1 = iVar29 / (int)uVar10 == (int)sVar11;
      if (bVar1) {
        bVar8 = true;
      }
      uVar27 = 0xffffffffffffffff;
      if (!bVar8) {
        uVar28 = 0x18;
        if ((int)uVar10 < 0x19) {
          uVar28 = uVar10;
        }
        uVar27 = 0;
        uVar30 = uVar10;
        while (uVar30 != 0) {
          iVar9 = fn_82A6D090(piVar25,uVar28,auStack_a8);
          if (iVar9 < 0) {
            return iVar9;
          }
          uVar30 = uVar30 - uVar28;
          uVar28 = 0x18;
          if ((int)uVar30 < 0x19) {
            uVar28 = uVar30;
          }
          uVar27 = (auStack_a8[0] | uVar27) << ((longlong)(int)uVar28 & 0x7fU);
        }
      }
      if (!bVar1) {
        if (uVar15 == 0) {
          iVar9 = fn_82A6D090(piVar25,uVar24,&uStack_b0);
          if (iVar9 < 0) {
            return iVar9;
          }
        }
        else {
          iVar9 = fn_82A6D090(piVar25,uVar15,&uStack_b0);
          if (iVar9 < 0) {
            return iVar9;
          }
          if (uVar15 <= uStack_b0) {
            iVar9 = fn_82A6D090(piVar25,uVar23,&uStack_b0);
            if (iVar9 < 0) {
              return iVar9;
            }
            uStack_b0 = uStack_b0 + uVar15;
          }
        }
        if (*(int *)(iVar4 + 0xb0) == 0) {
          sVar11 = (short)(*(int *)(iVar4 + 0x100) / (1 << (uStack_b0 & 0x3f)));
        }
        else {
          sVar11 = (short)(*(int *)(iVar4 + 0x100) / *(int *)(iVar4 + 0xe4)) *
                   ((short)uStack_b0 + 1);
        }
      }
      if (((int)sVar11 < *(int *)(iVar4 + 0xec)) ||
         (iVar18 = *(int *)(iVar4 + 0x100), iVar18 < sVar11)) {
        return -0x7ffbfffe;
      }
      sVar17 = 0;
      if (*(short *)(iVar4 + 0x22) == 0) {
        return -0x7ffbfffe;
      }
      piVar20 = (int *)(*(int *)(iVar4 + 0x140) + 0x1a8);
      do {
        psVar21 = (short *)(param_2 * 0x1c + *piVar20);
        sVar3 = *psVar21;
        psVar6 = *(short **)(psVar21 + 6);
        if (0x20 < sVar3) {
          return -0x7ffbfffe;
        }
        if ((sVar22 == *psVar6) &&
           (uVar10 = uVar10 - 1, (1L << ((longlong)(int)uVar10 & 0x7fU) & uVar27) != 0)) {
          if (0x1f < sVar3) {
            return -0x7ffbfffe;
          }
          lVar26 = lVar26 - sVar11;
          *(short *)(sVar3 * 2 + *(int *)(psVar21 + 4)) = sVar11;
          *psVar21 = *psVar21 + 1;
          sVar3 = *psVar6;
          *psVar6 = sVar3 + sVar11;
          if (lVar26 < 0) {
            return -0x7ffbfffe;
          }
          iVar18 = *(int *)(iVar4 + 0x100);
          if (iVar18 < (short)(sVar3 + sVar11)) {
            return -0x7ffbfffe;
          }
        }
        sVar17 = sVar17 + 1;
        uVar28 = (uint)*(ushort *)(iVar4 + 0x22);
        piVar20 = piVar20 + 0x1bc;
      } while ((int)sVar17 < (int)uVar28);
      if (iVar29 <= (int)lVar26) {
        return -0x7ffbfffe;
      }
    } while (0 < (int)lVar26);
  }
  if (uVar28 != 0) {
    iVar18 = 0;
    do {
      iVar29 = iVar18 * 0x6f0;
      sVar11 = (short)iVar18 + 1;
      iVar18 = (int)sVar11;
      **(undefined2 **)(*(int *)(iVar29 + *(int *)(iVar4 + 0x140) + 0x1a8) + param_2 * 0x1c + 0xc) =
           0;
    } while ((int)sVar11 < (int)(uint)*(ushort *)(iVar4 + 0x22));
  }
  return iVar9;
}
