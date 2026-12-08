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

extern int fn_82A75588();
extern int fn_82C30370();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82C306A8(int *param_1,int param_2)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  bool bVar9;
  short sVar10;
  longlong lVar11;
  ulonglong uVar12;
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
  ulonglong uVar26;
  ulonglong uVar27;
  int iVar28;
  uint uVar29;
  ulonglong uVar30;
  uint uVar31;
  int iVar33;
  ulonglong uVar32;
  int iVar34;
  int *piStack00000014;
  uint uStack_b0;
  int iStack_ac;
  uint auStack_a8 [4];
  
  iVar4 = *param_1;
  iVar18 = 0;
  uVar15 = 0;
  uVar2 = *(ushort *)(iVar4 + 0x22);
  uVar31 = (uint)uVar2;
  uVar23 = 0;
  uVar29 = *(uint *)(iVar4 + 0x100);
  uVar5 = *(uint *)(iVar4 + 0xe4);
  uVar26 = (longlong)(int)uVar29 * (longlong)(int)(uint)uVar2;
  if (uVar5 == 1) {
    if (uVar2 != 0) {
      iVar18 = 0;
      do {
        iVar33 = iVar18 * 0x6f0;
        sVar10 = (short)iVar18 + 1;
        iVar18 = (int)sVar10;
        puVar14 = (undefined2 *)
                  (*(int *)(iVar33 + *(int *)(iVar4 + 0x140) + 0x1a8) + param_2 * 0x1c);
        **(undefined2 **)(puVar14 + 4) = (short)*(undefined4 *)(iVar4 + 0x100);
        **(undefined2 **)(puVar14 + 6) = 0;
        *puVar14 = 1;
      } while ((int)sVar10 < (int)(uint)*(ushort *)(iVar4 + 0x22));
    }
    return 0;
  }
  if (*(int *)(iVar4 + 0xb0) == 0) {
    if (uVar5 == 4) {
      uVar15 = 1;
      uVar23 = 1;
      uVar24 = 2;
    }
    else if (uVar5 == 0x10) {
      uVar23 = 2;
      uVar15 = 1;
      uVar24 = 3;
    }
    else {
      uVar15 = 0;
      sVar10 = 0;
      uVar23 = uVar5;
      while (1 < uVar23) {
        uVar15 = uVar15 + 1;
        sVar10 = (short)uVar15;
        uVar23 = uVar5 >> (uVar15 & 0x3f);
      }
      uVar23 = 0;
      uVar15 = (int)(short)(sVar10 + 1) - 1;
      uVar5 = uVar15;
      while (1 < uVar5) {
        uVar23 = uVar23 + 1;
        uVar5 = uVar15 >> (uVar23 & 0x3f);
      }
      uVar23 = uVar23 + 1;
      uVar15 = 0;
      uVar24 = uVar23;
    }
  }
  else {
    uVar24 = 0;
    uVar6 = uVar5 - 1;
    while (1 < uVar6) {
      uVar24 = uVar24 + 1;
      uVar6 = uVar5 - 1 >> (uVar24 & 0x3f);
    }
    uVar24 = uVar24 + 1;
  }
  if (uVar2 != 0) {
    iVar33 = 0;
    do {
      lVar13 = 0;
      lVar11 = 0;
      iVar16 = 0;
      iVar28 = *(int *)(iVar33 * 0x6f0 + *(int *)(iVar4 + 0x140) + 0x1a8);
      iVar34 = iVar28 + param_2 * 0x1c;
      sVar10 = *(short *)(iVar28 + param_2 * 0x1c);
      if (1 < sVar10) {
        iVar28 = *(int *)(iVar34 + 8);
        iVar19 = 0;
        do {
          iVar8 = iVar28 + iVar19;
          psVar7 = (short *)(iVar28 + iVar19);
          iVar16 = iVar16 + 2;
          iVar19 = iVar19 + 4;
          lVar13 = lVar13 - *psVar7;
          lVar11 = lVar11 - *(short *)(iVar8 + 2);
        } while (iVar16 < sVar10 + -1);
      }
      if (iVar16 < sVar10) {
        uVar26 = uVar26 - (longlong)*(short *)(iVar16 * 2 + *(int *)(iVar34 + 8));
      }
      sVar10 = (short)iVar33 + 1;
      iVar33 = (int)sVar10;
      uVar26 = lVar13 + lVar11 + uVar26;
    } while ((int)sVar10 < (int)(uint)uVar2);
  }
  if (0 < (int)uVar26) {
    piVar25 = param_1 + 0x38;
    piStack00000014 = param_1;
    do {
      piVar20 = piStack00000014;
      iStack_ac = 0;
      uStack_b0 = 0;
      uVar5 = *(uint *)(iVar4 + 0xe4);
      trapWord(6,(ulonglong)uVar5,0);
      bVar9 = false;
      trapWord(5,(ulonglong)uVar5 &
                 ~((((ulonglong)uVar29 & 0x7fffffff) << 1 | (ulonglong)(uVar29 >> 0x1f)) - 1),0xffff
              );
      sVar10 = (short)((int)uVar29 / (int)uVar5);
      uVar27 = 0;
      iVar18 = fn_82A75588(piVar25,uVar31 + uVar24 + 1);
      if (iVar18 < 0) {
        return iVar18;
      }
      iVar33 = (int)uVar26;
      if (iVar33 == (uint)*(ushort *)(iVar4 + 0x22) * *(int *)(iVar4 + 0x100)) {
        iVar18 = fn_82C30370(piVar25,1,&iStack_ac);
        if (iVar18 < 0) {
          return iVar18;
        }
        if (iStack_ac == 0) {
          piVar20[0x20] = 0;
        }
        else {
          piVar20[0x20] = 1;
        }
      }
      uVar2 = *(ushort *)(iVar4 + 0x22);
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
      uVar30 = (ulonglong)uVar2;
      if (piStack00000014[0x20] == 0) {
        iStack_ac = 0;
        uVar30 = uVar27;
        if (uVar2 == 0) goto LAB_82c30a20;
        sVar17 = 0;
        piVar20 = (int *)(*(int *)(iVar4 + 0x140) + 0x1a8);
        do {
          if (sVar22 == **(short **)(param_2 * 0x1c + *piVar20 + 0xc)) {
            uVar27 = uVar27 + 1;
            iStack_ac = 1;
          }
          sVar17 = sVar17 + 1;
          piVar20 = piVar20 + 0x1bc;
        } while ((int)sVar17 < (int)(uint)uVar2);
        uVar30 = uVar27;
        if ((int)uVar27 < 2) goto LAB_82c30a20;
      }
      else {
LAB_82c30a20:
        uVar27 = uVar30;
        bVar9 = true;
      }
      iVar28 = (int)uVar27;
      trapWord(6,uVar27,0);
      bVar1 = iVar33 / iVar28 == (int)sVar10;
      trapWord(5,uVar27 & ~(((uVar26 & 0x7fffffff) << 1 | (uVar26 & 0xffffffff) >> 0x1f) - 1),0xffff
              );
      if (bVar1) {
        bVar9 = true;
      }
      uVar30 = 0xffffffffffffffff;
      if (!bVar9) {
        uVar12 = 0x18;
        if (iVar28 < 0x19) {
          uVar12 = uVar27;
        }
        uVar30 = 0;
        uVar32 = uVar27;
        while (iVar28 != 0) {
          iVar18 = fn_82C30370(piVar25,(uint)uVar12,auStack_a8);
          if (iVar18 < 0) {
            return iVar18;
          }
          uVar32 = uVar32 - uVar12;
          iVar28 = (int)uVar32;
          uVar12 = 0x18;
          if (iVar28 < 0x19) {
            uVar12 = uVar32;
          }
          uVar30 = (auStack_a8[0] | uVar30) << ((longlong)(int)uVar12 & 0x7fU);
        }
      }
      if (!bVar1) {
        if (uVar15 == 0) {
          iVar18 = fn_82C30370(piVar25,uVar24,&uStack_b0);
          if (iVar18 < 0) {
            return iVar18;
          }
        }
        else {
          iVar18 = fn_82C30370(piVar25,uVar15,&uStack_b0);
          if (iVar18 < 0) {
            return iVar18;
          }
          if (uVar15 <= uStack_b0) {
            iVar18 = fn_82C30370(piVar25,uVar23,&uStack_b0);
            if (iVar18 < 0) {
              return iVar18;
            }
            uStack_b0 = uStack_b0 + uVar15;
          }
        }
        if (*(int *)(iVar4 + 0xb0) == 0) {
          uVar29 = *(uint *)(iVar4 + 0x100);
          uVar5 = 1 << (uStack_b0 & 0x3f);
          uVar12 = (ulonglong)uVar5;
          sVar10 = (short)((int)uVar29 / (int)uVar5);
          trapWord(5,uVar12 & ~((((ulonglong)uVar29 & 0x7fffffff) << 1 | (ulonglong)(uVar29 >> 0x1f)
                                ) - 1),0xffff);
        }
        else {
          uVar29 = *(uint *)(iVar4 + 0x100);
          uVar12 = (ulonglong)*(uint *)(iVar4 + 0xe4);
          sVar10 = (short)((int)uVar29 / (int)*(uint *)(iVar4 + 0xe4)) * ((short)uStack_b0 + 1);
          trapWord(5,uVar12 & ~((((ulonglong)uVar29 & 0x7fffffff) << 1 | (ulonglong)(uVar29 >> 0x1f)
                                ) - 1),0xffff);
        }
        trapWord(6,uVar12,0);
      }
      if (((int)sVar10 < *(int *)(iVar4 + 0xec)) ||
         (uVar29 = *(uint *)(iVar4 + 0x100), (int)uVar29 < (int)sVar10)) {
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
        psVar7 = *(short **)(psVar21 + 6);
        if (0x20 < sVar3) {
          return -0x7ffbfffe;
        }
        if ((sVar22 == *psVar7) &&
           (uVar27 = uVar27 - 1, (1L << ((longlong)(int)uVar27 & 0x7fU) & uVar30) != 0)) {
          if (0x1f < sVar3) {
            return -0x7ffbfffe;
          }
          uVar26 = uVar26 - (longlong)sVar10;
          *(short *)(sVar3 * 2 + *(int *)(psVar21 + 4)) = sVar10;
          *psVar21 = *psVar21 + 1;
          sVar3 = *psVar7;
          *psVar7 = sVar3 + sVar10;
          if ((longlong)uVar26 < 0) {
            return -0x7ffbfffe;
          }
          uVar29 = *(uint *)(iVar4 + 0x100);
          if ((int)uVar29 < (int)(short)(sVar3 + sVar10)) {
            return -0x7ffbfffe;
          }
        }
        sVar17 = sVar17 + 1;
        uVar31 = (uint)*(ushort *)(iVar4 + 0x22);
        piVar20 = piVar20 + 0x1bc;
      } while ((int)sVar17 < (int)uVar31);
      if (iVar33 <= (int)uVar26) {
        return -0x7ffbfffe;
      }
    } while (0 < (int)uVar26);
  }
  if (uVar31 != 0) {
    iVar33 = 0;
    do {
      iVar28 = iVar33 * 0x6f0;
      sVar10 = (short)iVar33 + 1;
      iVar33 = (int)sVar10;
      **(undefined2 **)(*(int *)(iVar28 + *(int *)(iVar4 + 0x140) + 0x1a8) + param_2 * 0x1c + 0xc) =
           0;
    } while ((int)sVar10 < (int)(uint)*(ushort *)(iVar4 + 0x22));
  }
  return iVar18;
}
