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

extern unsigned int DAT_8315be80;
extern int fn_829632A0();
extern unsigned __int64 fn_829632F0();
extern int fn_82963998();
extern void fn_829639F0();
extern int fn_82963A30();
extern int fn_82963D50();
extern int fn_82963FA8();
extern int fn_829644B8();
extern int fn_82964628();
extern int fn_82975B00();
extern int fn_82997D98();
extern void fn_82BA02A8();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

ulonglong fn_82997F00(void *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  int iVar11;
  bool bVar12;
  ulonglong uVar13;
  bool bVar14;
  int iVar15;
  void *pvVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  uint uVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  int *piVar27;
  int iVar28;
  uint uVar29;
  ulonglong uVar30;
  longlong lVar31;
  double dVar32;
  double dVar33;
  void *pvStack_170;
  int iStack_168;
  int aiStack_150 [4];
  undefined4 auStack_140 [4];
  int iStack_130;
  int aiStack_120 [12];
  uint auStack_f0 [22];
  
  uVar22 = *(uint *)((int)param_1 + 0x4c);
  uVar1 = *(uint *)((int)param_1 + 0x228);
  if (uVar22 < uVar1) {
    iStack_168 = uVar22 << 2;
    dVar33 = 0.0;
    do {
      pvStack_170 = (void *)0x0;
      puVar7 = *(uint **)(*(int *)((int)param_1 + 0x234) + iStack_168);
      if ((puVar7 != (uint *)0x0) && (uVar2 = *puVar7, uVar2 != 0)) {
        uVar3 = puVar7[1];
        uVar13 = (ulonglong)uVar2 & 0xfffff;
        uVar23 = 0;
        trapWord(6,uVar13,0);
        if ((int)(uVar3 / uVar13) != 0) {
          lVar26 = 0;
          lVar24 = 0;
          lVar25 = 0;
          piVar27 = aiStack_120;
          do {
            pvVar16 = (void *)0x0;
            *piVar27 = -1;
            piVar27[1] = -1;
            bVar12 = false;
            piVar27[2] = -1;
            bVar14 = false;
            piVar27[3] = -1;
            uVar18 = 0;
            auStack_f0[0] = 0xffffffff;
            auStack_f0[1] = 0xffffffff;
            auStack_f0[2] = 0xffffffff;
            auStack_f0[3] = 0xffffffff;
            if ((uVar2 & 0xfffff) == 0) {
LAB_82998130:
              iVar15 = fn_82997D98(piVar27,auStack_f0,2);
              if (iVar15 == 0) {
                if (bVar14) {
                  fn_82975B00(param_1,*(undefined4 *)(*(int *)((int)param_1 + 0x104) + 0x3c),0x11b5,
                              0xffffffff82050e24);
                  return 0xffffffff80004005;
                }
                iStack_130 = fn_82964628((int)param_1,*(int *)((int)param_1 + 0x88),0,3,dVar33);
                if (iStack_130 == -1) goto LAB_829984f4;
                iVar15 = fn_82963998(0x74);
                if (iVar15 == 0) {
                  pvVar16 = (void *)0x0;
                }
                else {
                  pvVar16 = (void *)fn_829632A0();
                }
                if (pvVar16 == (void *)0x0) goto LAB_829984f4;
                iVar15 = fn_82963A30(pvVar16,0x50000003,6,1,0);
                uVar18 = (ulonglong)iVar15;
                if (((longlong)uVar18 < 0) ||
                   (uVar18 = fn_829632F0((int)pvVar16,(uint)puVar7), (longlong)uVar18 < 0))
                goto LAB_82998460;
                iVar28 = 0;
                uVar29 = 0;
                pvVar9 = *(void **)(*(int *)(puVar7[2] + (int)lVar25) * 4 +
                                   *(int *)((int)param_1 + 0x14));
                iVar15 = *(int *)((int)pvVar9 + 0x10);
                do {
                  if (iVar28 == iVar15) {
                    uVar21 = *(undefined4 *)((int)param_1 + 0x448);
                  }
                  else {
                    uVar21 = *(undefined4 *)((int)param_1 + 0x444);
                  }
                  dVar32 = *(double *)((int)pvVar9 + 0x20);
                  iVar17 = *(int *)((int)pvVar9 + 4);
                  *(undefined4 *)((int)auStack_140 + uVar29) = uVar21;
                  iVar17 = fn_82964628((int)param_1,iVar17,0,iVar28,dVar32);
                  *(int *)((int)aiStack_150 + uVar29) = iVar17;
                  if (iVar17 == -1) goto LAB_829984f4;
                  pvVar10 = *(void **)(iVar17 * 4 + *(int *)((int)param_1 + 0x14));
                  fn_82963FA8(pvVar10,pvVar9);
                  iVar8 = *(int *)(puVar7[2] + (int)lVar25);
                  iVar17 = *(int *)(*(int *)(iVar8 * 4 + *(int *)((int)param_1 + 0x14)) + 0x38);
                  if (iVar17 == -1) {
                    *(int *)((int)pvVar10 + 0x38) = iVar8;
                  }
                  else {
                    *(int *)((int)pvVar10 + 0x38) = iVar17;
                  }
                  uVar29 = uVar29 + 4;
                  iVar28 = iVar28 + 1;
                } while (uVar29 < 0xc);
                puVar6 = *(undefined4 **)((int)pvVar16 + 8);
                uVar18 = 0;
                *puVar6 = auStack_140[0];
                puVar6[1] = auStack_140[1];
                puVar6[2] = auStack_140[2];
                iVar28 = *(int *)((int)pvVar16 + 8);
                *(int *)(iVar28 + 0xc) = aiStack_150[0];
                *(int *)(iVar28 + 0x10) = aiStack_150[1];
                *(int *)(iVar28 + 0x14) = aiStack_150[2];
                **(int **)((int)pvVar16 + 0x10) = iStack_130;
                if ((uVar2 & 0xfffff) != 0) {
                  iVar15 = aiStack_150[iVar15];
                  do {
                    iVar8 = (int)((lVar26 + uVar18 & 0xffffffff) << 2);
                    iVar17 = *(int *)(iVar8 + puVar7[2]);
                    iVar28 = *(int *)(*(int *)(iVar15 * 4 + *(int *)((int)param_1 + 0x14)) + 0x38);
                    if ((iVar28 != iVar17) &&
                       ((iVar17 = *(int *)(*(int *)(iVar17 * 4 + *(int *)((int)param_1 + 0x14)) +
                                          0x38), iVar17 == -1 || (iVar28 != iVar17)))) {
                      fn_82975B00(param_1,*(undefined4 *)(*(int *)((int)param_1 + 0x104) + 0x3c),
                                  0x11b5,0xffffffff82050e24);
                      uVar18 = 0xffffffff80004005;
                      goto LAB_82998460;
                    }
                    uVar18 = uVar18 + 1;
                    *(int *)(iVar8 + puVar7[2]) = iStack_130;
                  } while ((uVar18 & 0xffffffff) < uVar13);
                }
                if (0x1ff < *(uint *)((int)param_1 + 0x228)) goto LAB_829984f4;
                *(void **)(*(uint *)((int)param_1 + 0x228) * 4 + *(int *)((int)param_1 + 0x234)) =
                     pvVar16;
                *(int *)((int)param_1 + 0x228) = *(int *)((int)param_1 + 0x228) + 1;
                iVar15 = fn_829644B8(param_1,pvVar16);
                if (iVar15 < 0) goto LAB_829984f4;
              }
            }
            else {
              uVar29 = *puVar7;
              iVar17 = 0;
              uVar4 = puVar7[2];
              iVar15 = *(int *)((int)param_1 + 0x14);
              iVar28 = *(int *)((int)param_1 + 0x10);
              uVar30 = uVar13;
              bVar14 = false;
              do {
                iVar8 = *(int *)(*(int *)((int)((lVar26 + uVar18 & 0xffffffff) << 2) + uVar4) * 4 +
                                iVar15);
                uVar20 = uVar18;
                if (((uVar29 & 0xfff00000) != 0x50000000) && (uVar13 == puVar7[3])) {
                  uVar20 = (ulonglong)
                           *(uint *)(*(int *)(*(int *)(puVar7[4] + iVar17) * 4 + iVar15) + 0x10);
                }
                iVar5 = *(int *)(iVar8 + 0x10);
                iVar11 = (int)((lVar24 + uVar20 & 0x3fffffff) << 2);
                if ((*(uint *)(*(int *)(*(int *)(iVar8 + 4) * 4 + iVar28) + 4) & 0x100) == 0) {
                  *(int *)((int)aiStack_120 + iVar11) = iVar5;
                }
                else {
                  *(int *)((int)aiStack_120 + iVar11) = (int)uVar20;
                }
                if ((uVar20 & 0xffffffff) == 3) {
                  bVar12 = true;
                }
                if (iVar5 == 3) {
                  bVar14 = true;
                }
                uVar18 = uVar18 + 1;
                iVar17 = iVar17 + 4;
                *(undefined4 *)((int)auStack_f0 + (int)((uVar20 & 0xffffffff) << 2)) = 0;
                uVar30 = uVar30 - 1;
              } while (uVar30 != 0);
              if (((!bVar12) || (uVar13 != 1)) ||
                 (((uVar29 & 0xfff00000) == 0x50000000 && (puVar7[3] == 1)))) goto LAB_82998130;
              bVar12 = true;
              lVar19 = 0;
              iVar15 = 0;
              lVar31 = 4;
              do {
                if (*(int *)((int)aiStack_120 + (int)((lVar24 + lVar19 & 0xffffffffU) << 2)) !=
                    *(int *)((int)&DAT_8315be80 + iVar15)) {
                  bVar12 = (bool)((ulonglong)*(uint *)((int)auStack_f0 + iVar15) ==
                                  0xffffffffffffffff & bVar12);
                }
                lVar19 = lVar19 + 1;
                iVar15 = iVar15 + 4;
                lVar31 = lVar31 + -1;
              } while (lVar31 != 0);
              if (!bVar12) goto LAB_82998130;
            }
            uVar23 = uVar23 + 1;
            lVar24 = lVar24 + 4;
            piVar27 = piVar27 + 4;
            lVar26 = lVar26 + uVar13;
            lVar25 = ((ulonglong)uVar2 & 0xfffff) * 4 + lVar25;
          } while ((uVar23 & 0xffffffff) < uVar3 / uVar13);
        }
        pvVar16 = (void *)0x0;
        iVar15 = fn_82963998(0x74);
        if (iVar15 == 0) {
          pvStack_170 = (void *)0x0;
        }
        else {
          pvStack_170 = (void *)fn_829632A0();
        }
        if ((pvStack_170 != (void *)0x0) && (iVar15 = fn_829644B8(param_1,pvStack_170), -1 < iVar15)
           ) {
          iVar15 = fn_82963D50(pvStack_170,puVar7);
          uVar18 = (ulonglong)iVar15;
          if ((longlong)uVar18 < 0) goto LAB_82998478;
          if (*(uint *)((int)param_1 + 0x228) < 0x200) {
            *(void **)(*(uint *)((int)param_1 + 0x228) * 4 + *(int *)((int)param_1 + 0x234)) =
                 pvStack_170;
            *(int *)((int)param_1 + 0x228) = *(int *)((int)param_1 + 0x228) + 1;
            *puVar7 = 0;
            goto LAB_82998444;
          }
        }
LAB_829984f4:
        uVar18 = 0xffffffff8007000e;
        goto LAB_82998460;
      }
LAB_82998444:
      uVar22 = uVar22 + 1;
      iStack_168 = iStack_168 + 4;
    } while (uVar22 < uVar1);
  }
  pvStack_170 = (void *)0x0;
  pvVar16 = (void *)0x0;
  uVar18 = 0;
LAB_82998460:
  if (pvVar16 != (void *)0x0) {
    fn_82BA02A8();
    fn_829639F0((uint)pvVar16);
  }
LAB_82998478:
  if (pvStack_170 != (void *)0x0) {
    fn_82BA02A8();
    fn_829639F0((uint)pvStack_170);
  }
  return uVar18;
}
