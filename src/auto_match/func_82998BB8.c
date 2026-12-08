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

extern int fn_82953940();
extern int fn_82964868();
extern int fn_82997D98();
extern int fn_82997E38();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */
/* WARNING: Type propagation algorithm not settling */

int fn_82998BB8(void *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ulonglong uVar18;
  uint uVar19;
  int *piVar20;
  int *piVar21;
  uint *puVar22;
  longlong lVar23;
  ulonglong uVar24;
  uint *puVar25;
  ulonglong uVar26;
  uint auStack_120 [12];
  int aiStack_f0 [9];
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  int aiStack_c0 [10];
  
  puVar22 = *(uint **)((int)param_1 + 0x104);
  uVar1 = *puVar22;
  uVar4 = (ulonglong)uVar1 & 0xfffff;
  if ((puVar22 == (uint *)0x0) || (uVar1 == 0)) {
    return 0;
  }
  uVar18 = puVar22[1] / uVar4;
  trapWord(6,uVar4,0);
  bVar5 = false;
  if (((uVar1 & 0xfff00000) == 0x50000000) || (uVar14 = puVar22[3], uVar14 != uVar4)) {
    iVar10 = fn_82964868((int)param_1,(int)puVar22);
    if (-1 < iVar10) {
      **(undefined4 **)((int)param_1 + 0x104) = 0;
      return 0;
    }
    return iVar10;
  }
  bVar7 = false;
  if (((*(short *)((int)param_1 + 0xca) != 0x104) &&
      (iVar10 = fn_82997E38(param_1,puVar22), iVar10 != 0)) && (uVar15 = 0, uVar14 != 0)) {
    iVar10 = 0;
    bVar7 = false;
    do {
      if (*(int *)(*(int *)(*(int *)(puVar22[4] + iVar10) * 4 + *(int *)((int)param_1 + 0x14)) +
                  0x10) == 3) {
        bVar5 = true;
        bVar7 = true;
      }
      uVar15 = uVar15 + 1;
      iVar10 = iVar10 + 4;
    } while (uVar15 < uVar14);
  }
  uVar24 = 0;
  if (uVar18 != 0) {
    lVar23 = 0;
    puVar25 = auStack_120;
    do {
      *puVar25 = 0xffffffff;
      puVar25[1] = 0xffffffff;
      lVar13 = 0;
      puVar25[2] = 0xffffffff;
      puVar25[3] = 0xffffffff;
      aiStack_f0[0] = -1;
      aiStack_f0[1] = -1;
      aiStack_f0[2] = -1;
      aiStack_f0[3] = -1;
      if ((uVar1 & 0xfffff) != 0) {
        iVar10 = *(int *)((int)param_1 + 0x104);
        lVar12 = (uVar24 & 0x3fffffff) * 4;
        iVar11 = *(int *)((int)param_1 + 0x14);
        iVar17 = 0;
        iVar2 = *(int *)((int)param_1 + 0x10);
        uVar26 = uVar4;
        do {
          iVar3 = *(int *)(*(int *)((int)((lVar23 + lVar13 & 0xffffffffU) << 2) +
                                   *(int *)(iVar10 + 8)) * 4 + iVar11);
          uVar14 = *(uint *)(*(int *)(*(int *)(*(int *)(iVar10 + 0x10) + iVar17) * 4 + iVar11) +
                            0x10);
          if ((*(uint *)(*(int *)(*(int *)(iVar3 + 4) * 4 + iVar2) + 4) & 0x100) == 0) {
            *(undefined4 *)
             ((int)auStack_120 + (int)((lVar12 + (ulonglong)uVar14 & 0xffffffff) << 2)) =
                 *(undefined4 *)(iVar3 + 0x10);
          }
          else {
            *(uint *)((int)auStack_120 + (int)((lVar12 + (ulonglong)uVar14 & 0xffffffff) << 2)) =
                 uVar14;
          }
          lVar13 = lVar13 + 1;
          iVar17 = iVar17 + 4;
          aiStack_f0[uVar14] = 0;
          uVar26 = uVar26 - 1;
        } while (uVar26 != 0);
      }
      iVar10 = fn_82997D98(puVar25,aiStack_f0,5);
      if (iVar10 == 0) {
        bVar5 = true;
      }
      uVar24 = uVar24 + 1;
      lVar23 = lVar23 + uVar4;
      puVar25 = puVar25 + 4;
    } while ((uVar24 & 0xffffffff) < uVar18);
  }
  if (!bVar5) {
    iVar10 = fn_82964868((int)param_1,(int)puVar22);
LAB_8299928c:
    if (iVar10 < 0) {
      return iVar10;
    }
    goto LAB_82999294;
  }
  bVar5 = false;
  bVar9 = false;
  uVar14 = (uint)uVar18;
  if (uVar4 == 4) {
    bVar6 = true;
    uVar15 = 0;
    piVar20 = aiStack_f0 + 4;
    do {
      if (!bVar6) break;
      bVar6 = false;
      aiStack_f0[0] = 0;
      aiStack_f0[1] = 0;
      aiStack_f0[2] = 0;
      aiStack_f0[3] = 0;
      aiStack_f0[4] = 0xffffffff;
      aiStack_f0[5] = 0xffffffff;
      aiStack_f0[6] = 0xffffffff;
      aiStack_f0[7] = 0xffffffff;
      piVar20[-4] = -1;
      *piVar20 = 0;
      if (uVar18 != 0) {
        puVar22 = auStack_120;
        uVar24 = uVar18;
        do {
          iVar10 = fn_82997D98(puVar22,aiStack_f0,5);
          if (iVar10 == 0) {
            bVar6 = true;
          }
          uVar24 = uVar24 - 1;
          puVar22 = puVar22 + 4;
        } while (uVar24 != 0);
      }
      if ((bVar7) && (uVar15 != 3)) {
        bVar6 = true;
      }
      if (!bVar6) {
        iVar10 = fn_82953940(param_1,aiStack_f0,uVar14,4);
        if (iVar10 < 0) {
          return iVar10;
        }
        iVar10 = fn_82953940(param_1,aiStack_f0 + 4,uVar14,4);
        goto LAB_8299928c;
      }
      uVar15 = uVar15 + 1;
      piVar20 = piVar20 + 1;
    } while (uVar15 < 4);
    bVar6 = true;
    uVar15 = 0;
    piVar20 = aiStack_f0 + 4;
    do {
      if (!bVar6) break;
      uVar16 = 0;
      piVar21 = aiStack_f0 + 4;
      do {
        if (uVar16 != uVar15) {
          bVar6 = false;
          bVar8 = false;
          aiStack_f0[0] = 0;
          aiStack_f0[1] = 0;
          aiStack_f0[2] = 0;
          aiStack_f0[3] = 0;
          aiStack_f0[4] = 0xffffffff;
          aiStack_f0[5] = 0xffffffff;
          aiStack_f0[6] = 0xffffffff;
          aiStack_f0[7] = 0xffffffff;
          piVar20[-4] = -1;
          piVar21[-4] = -1;
          *piVar20 = 0;
          *piVar21 = 0;
          if (uVar18 != 0) {
            puVar22 = auStack_120;
            uVar24 = uVar18;
            bVar8 = false;
            do {
              iVar10 = fn_82997D98(puVar22,aiStack_f0,5);
              iVar11 = fn_82997D98(puVar22,aiStack_f0 + 4,5);
              if (iVar10 == 0) {
                bVar8 = true;
LAB_82998f24:
                bVar6 = true;
              }
              else if (iVar11 == 0) goto LAB_82998f24;
              uVar24 = uVar24 - 1;
              puVar22 = puVar22 + 4;
            } while (uVar24 != 0);
          }
          if (bVar7) {
            bVar6 = true;
          }
          if (!bVar6) {
            bVar5 = true;
            break;
          }
          if ((!bVar8) && ((!bVar7 || (aiStack_f0[3] != 0)))) {
            bVar9 = true;
            aiStack_f0[8] = aiStack_f0[0];
            uStack_cc = aiStack_f0[1];
            uStack_c8 = aiStack_f0[2];
            iStack_c4 = aiStack_f0[3];
            aiStack_c0[0] = -1;
            aiStack_c0[1] = 0xffffffff;
            aiStack_c0[2] = 0xffffffff;
            aiStack_c0[3] = 0xffffffff;
            aiStack_c0[4] = 0xffffffff;
            aiStack_c0[5] = 0xffffffff;
            aiStack_c0[6] = 0xffffffff;
            aiStack_c0[7] = 0xffffffff;
            piVar20[8] = 0;
            piVar21[0xc] = 0;
          }
        }
        uVar16 = uVar16 + 1;
        piVar21 = piVar21 + 1;
      } while (uVar16 < 4);
      uVar15 = uVar15 + 1;
      piVar20 = piVar20 + 1;
    } while (uVar15 < 4);
    if (bVar5) {
      iVar10 = fn_82953940(param_1,aiStack_f0,uVar14,4);
      if (iVar10 < 0) {
        return iVar10;
      }
      uVar15 = 4;
LAB_829991ec:
      piVar20 = aiStack_f0;
    }
    else {
      if (!bVar9) goto LAB_8299920c;
      bVar5 = true;
      iVar10 = fn_82953940(param_1,aiStack_f0 + 8,uVar14,4);
      if (iVar10 < 0) {
        return iVar10;
      }
      iVar10 = fn_82953940(param_1,aiStack_c0,uVar14,4);
      if (iVar10 < 0) {
        return iVar10;
      }
      uVar15 = 4;
      piVar20 = aiStack_c0;
    }
    iVar10 = fn_82953940(param_1,piVar20 + 4,uVar14,uVar15);
    if (iVar10 < 0) {
      return iVar10;
    }
    if (bVar5) goto LAB_82999294;
  }
  else if (uVar4 == 3) {
    uVar16 = 0;
    uVar15 = 0xffffffff;
    puVar22 = auStack_120;
    lVar23 = 4;
    do {
      if (*puVar22 == 0xffffffff) {
        uVar15 = uVar16;
      }
      uVar16 = uVar16 + 1;
      puVar22 = puVar22 + 1;
      lVar23 = lVar23 + -1;
    } while (lVar23 != 0);
    uVar16 = 0;
    piVar20 = aiStack_f0 + 4;
    do {
      if (bVar5) goto LAB_829991cc;
      uVar19 = 0;
      piVar21 = aiStack_f0 + 4;
      do {
        if (bVar5) break;
        if (((uVar19 != uVar16) && (uVar19 != uVar15)) && (uVar16 != uVar15)) {
          bVar9 = false;
          aiStack_f0[0] = -1;
          aiStack_f0[1] = -1;
          uVar24 = 0;
          aiStack_f0[2] = -1;
          aiStack_f0[3] = -1;
          aiStack_f0[4] = 0;
          aiStack_f0[5] = 0;
          aiStack_f0[6] = 0;
          aiStack_f0[7] = 0;
          piVar20[-4] = 0;
          piVar21[-4] = 0;
          *piVar20 = -1;
          *piVar21 = -1;
          aiStack_f0[uVar15 + 4] = -1;
          if (uVar18 != 0) {
            puVar22 = auStack_120;
            do {
              if (bVar9) break;
              iVar10 = fn_82997D98(puVar22,aiStack_f0,5);
              if (iVar10 == 0) {
                bVar9 = true;
              }
              uVar24 = uVar24 + 1;
              puVar22 = puVar22 + 4;
            } while ((uVar24 & 0xffffffff) < uVar18);
          }
          if ((aiStack_f0[3] == 0) &&
             ((((aiStack_f0[0] == 0 || (aiStack_f0[1] == 0)) || (aiStack_f0[2] == 0)) && (bVar7))))
          {
            bVar9 = true;
          }
          if (!bVar9) {
            bVar5 = true;
          }
        }
        uVar19 = uVar19 + 1;
        piVar21 = piVar21 + 1;
      } while (uVar19 < 4);
      uVar16 = uVar16 + 1;
      piVar20 = piVar20 + 1;
    } while (uVar16 < 4);
    if (bVar5) {
LAB_829991cc:
      iVar10 = fn_82953940(param_1,aiStack_f0,uVar14,3);
      if (iVar10 < 0) {
        return iVar10;
      }
      uVar15 = 3;
      goto LAB_829991ec;
    }
  }
LAB_8299920c:
  uVar18 = 0;
  if ((uVar1 & 0xfffff) != 0) {
    iVar10 = 0;
    do {
      aiStack_f0[0] = -1;
      aiStack_f0[1] = -1;
      aiStack_f0[2] = -1;
      aiStack_f0[3] = -1;
      aiStack_f0
      [*(int *)(*(int *)(*(int *)(*(int *)(*(int *)((int)param_1 + 0x104) + 0x10) + iVar10) * 4 +
                        *(int *)((int)param_1 + 0x14)) + 0x10)] = 0;
      iVar11 = fn_82953940(param_1,aiStack_f0,uVar14,(uint)uVar4);
      if (iVar11 < 0) {
        return iVar11;
      }
      uVar18 = uVar18 + 1;
      iVar10 = iVar10 + 4;
    } while ((uVar18 & 0xffffffff) < uVar4);
  }
LAB_82999294:
  **(undefined4 **)((int)param_1 + 0x104) = 0;
  return 0;
}
