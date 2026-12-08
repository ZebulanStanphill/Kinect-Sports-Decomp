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

extern int fn_8294A9F8();
extern int fn_82975B00();
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined8
fn_8294AC48(int param_1,uint *param_2,longlong param_3,int param_4,int *param_5,int param_6,
           uint *param_7,ulonglong param_8)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  int iVar6;
  byte bVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar13;
  uint uVar14;
  longlong lVar12;
  int iVar15;
  int iVar16;
  bool bVar18;
  int iVar17;
  uint uVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined4 *puVar23;
  int iVar24;
  int *piVar25;
  longlong lVar26;
  longlong lVar27;
  int *piStack00000034;
  int iStack0000003c;
  int in_stack_00000054;
  int iStack_250;
  uint uStack_24c;
  uint uStack_248;
  char *pcStack_244;
  uint auStack_240 [4];
  undefined1 auStack_230 [16];
  int aiStack_220 [16];
  int aiStack_1e0 [40];
  int aiStack_140 [42];
  
  uVar1 = *param_2;
  iVar17 = 0;
  uVar4 = (ulonglong)uVar1 & 0xfffff;
  iStack_250 = 0;
  uVar5 = 0;
  if ((((param_8 & 0xffffffff) < uVar4) && (in_stack_00000054 == 0)) ||
     (puVar3 = (uint *)param_3, (uVar1 & 0xfff00000) != puVar3[1])) {
LAB_8294ac9c:
    uVar5 = 1;
  }
  else {
    uVar19 = 1;
    uStack_248 = 1;
    if (*puVar3 == 0) {
      if (in_stack_00000054 != 0) {
        uVar19 = 2;
        uStack_248 = 2;
      }
      uVar11 = 0;
      puVar9 = auStack_240;
      lVar26 = 4;
      do {
        if ((uVar11 & 0xffffffff) < (param_8 & 0xffffffff)) {
          uVar13 = *(uint *)(((int)param_7 - (int)auStack_240) + (int)puVar9);
        }
        else {
          uVar13 = 0xff;
        }
        *puVar9 = uVar13;
        uVar11 = uVar11 + 1;
        puVar9 = puVar9 + 1;
        lVar26 = lVar26 + -1;
      } while (lVar26 != 0);
      param_7 = auStack_240;
    }
    uStack_24c = 0;
    piStack00000034 = param_5;
    iStack0000003c = param_6;
    if (uVar19 == 0) {
LAB_8294b1ec:
      memcpy(param_4,aiStack_220,iVar17 * 4);
      *(uint **)(iVar17 * 4 + param_4) = param_2;
      *piStack00000034 = iStack_250 + 1;
      iVar17 = 0;
      lVar26 = 0x28;
      do {
        iVar6 = *(int *)((int)aiStack_1e0 + iVar17);
        if ((iVar6 != -1) || (iVar6 = *(int *)((int)aiStack_140 + iVar17), iVar6 != -1)) {
          *(int *)(iVar17 + iStack0000003c) = iVar6;
        }
        iVar17 = iVar17 + 4;
        lVar26 = lVar26 + -1;
      } while (lVar26 != 0);
      uVar5 = 0;
    }
    else {
      pcStack_244 = "internal error: next match table entry index is negative";
      do {
        uVar13 = 0;
        if ((ulonglong)puVar3[7] != 0xffffffffffffffff) {
          do {
            iVar17 = *piStack00000034;
            memcpy(aiStack_220,param_4,iVar17 << 2);
            memset(aiStack_1e0,0xff,0xa0);
            memset(aiStack_140,0xff,0xa0);
            uVar5 = 0;
            uVar19 = 0;
            iStack_250 = iVar17;
            if (puVar3[2] != 0) {
              lVar20 = 0;
              lVar26 = 0;
              do {
                uVar14 = 1 - uVar19;
                if (uVar13 == 0) {
                  uVar14 = uVar19;
                }
                if (3 < (ulonglong)*param_7) goto LAB_8294ac9c;
                uVar10 = param_2[2];
                uVar11 = (ulonglong)puVar3[uVar14 + 3];
                iVar17 = *(int *)(*(int *)((int)(((ulonglong)*param_7 + lVar20 & 0xffffffff) << 2) +
                                          uVar10) * 4 + *(int *)(param_1 + 0x14));
                if (uVar11 < 0x10) {
                  iVar6 = *(int *)(iVar17 + 0x48);
                  if (iVar6 != -1) {
                    uVar14 = *puVar3;
                    iVar24 = *(int *)(param_1 + 0x18);
                    lVar22 = (uVar11 - uVar14 & 0x7ffffff) * 0x20 + param_3;
                    iVar6 = fn_8294A9F8(param_1,*(undefined4 *)(iVar6 * 4 + iVar24),
                                        (ulonglong)uVar10 + lVar26,uVar4,param_7,auStack_230,
                                        *(undefined4 *)((int)lVar22 + 0x18),in_stack_00000054);
                    if (iVar6 == 0) {
                      if (uVar14 <= uVar11) {
                        uVar5 = fn_8294AC48(param_1,*(undefined4 *)
                                                     (*(int *)(iVar17 + 0x48) * 4 + iVar24),lVar22,
                                            aiStack_220,&iStack_250,aiStack_140,auStack_230,param_8)
                        ;
                        goto LAB_8294aedc;
                      }
                      fn_82975B00(param_1,0,0,pcStack_244);
                    }
                  }
                  uVar5 = 1;
                  break;
                }
                lVar22 = 0;
                lVar12 = (uVar11 - 0x10 & 0x3fffffff) * 4;
                lVar27 = 4;
                puVar9 = param_7;
                do {
                  if (*puVar9 < uVar4) {
                    *(undefined4 *)((int)aiStack_1e0 + (int)((lVar12 + lVar22 & 0xffffffffU) << 2))
                         = *(undefined4 *)
                            ((int)((lVar20 + (ulonglong)*puVar9 & 0xffffffff) << 2) + uVar10);
                  }
                  else {
                    *(undefined4 *)((int)aiStack_1e0 + (int)((lVar12 + lVar22 & 0xffffffffU) << 2))
                         = 0xffffffff;
                  }
                  lVar22 = lVar22 + 1;
                  puVar9 = puVar9 + 1;
                  lVar27 = lVar27 + -1;
                } while (lVar27 != 0);
LAB_8294aedc:
                if ((int)uVar5 == 1) break;
                uVar19 = uVar19 + 1;
                lVar20 = lVar20 + uVar4;
                lVar26 = ((ulonglong)uVar1 & 0xfffff) * 4 + lVar26;
              } while (uVar19 < puVar3[2]);
            }
            uVar19 = 0;
            if (puVar3[2] != 0) {
              lVar26 = 0;
              do {
                uVar14 = 1 - uVar19;
                if (uVar13 == 0) {
                  uVar14 = uVar19;
                }
                if ((0xf < puVar3[uVar14 + 3]) && (iStack_250 != 0)) {
                  piVar25 = aiStack_220;
                  iVar17 = iStack_250;
                  do {
                    uVar11 = 0;
                    if ((uVar1 & 0xfffff) != 0) {
                      uVar14 = *(uint *)(*piVar25 + 0xc);
                      do {
                        uVar10 = 0;
                        if (uVar14 != 0) {
                          iVar6 = 0;
                          do {
                            if (*(int *)((int)((lVar26 + uVar11 & 0xffffffff) << 2) + param_2[2]) ==
                                *(int *)(*(int *)(*piVar25 + 0x10) + iVar6)) {
                              uVar5 = 1;
                              goto LAB_8294afc8;
                            }
                            uVar10 = uVar10 + 1;
                            iVar6 = iVar6 + 4;
                          } while (uVar10 < uVar14);
                        }
                        uVar11 = uVar11 + 1;
                      } while ((uVar11 & 0xffffffff) < uVar4);
                    }
LAB_8294afc8:
                    piVar25 = piVar25 + 1;
                    iVar17 = iVar17 + -1;
                  } while (iVar17 != 0);
                }
                uVar19 = uVar19 + 1;
                lVar26 = lVar26 + uVar4;
              } while (uVar19 < puVar3[2]);
            }
            iVar17 = iStack_250;
            if ((int)uVar5 == 0) {
              if ((uStack_24c != 0) || (*puVar3 != 0)) goto LAB_8294b1ec;
              if (iStack_250 != 0) {
                piVar25 = aiStack_220;
                iVar6 = iStack_250;
                do {
                  uVar11 = (ulonglong)*(uint *)(*piVar25 + 0xc);
                  if (uVar11 != 0) {
                    iVar24 = 0;
                    do {
                      if ((ulonglong)*(uint *)(param_1 + 0xc) != 0) {
                        puVar23 = *(undefined4 **)(param_1 + 0x18);
                        uVar21 = (ulonglong)*(uint *)(param_1 + 0xc);
                        do {
                          puVar9 = (uint *)*puVar23;
                          if ((puVar9 != (uint *)0x0) && (*puVar9 != 0)) {
                            bVar7 = 0;
                            uVar19 = 0;
                            if (puVar9[1] != 0) {
                              iVar16 = 0;
                              iVar15 = *(int *)(*(int *)(*piVar25 + 0x10) + iVar24);
                              do {
                                if ((*(int *)(puVar9[2] + iVar16) == iVar15) ||
                                   (*(int *)(*(int *)(*(int *)(puVar9[2] + iVar16) * 4 +
                                                     *(int *)(param_1 + 0x14)) + 0x38) == iVar15)) {
                                  bVar7 = 1;
                                }
                                uVar19 = uVar19 + 1;
                                iVar16 = iVar16 + 4;
                              } while (uVar19 < puVar9[1]);
                            }
                            if ((bool)(param_2 != puVar9 & bVar7)) {
                              piVar8 = aiStack_220;
                              bVar18 = true;
                              iVar15 = iStack_250;
                              do {
                                puVar2 = (uint *)*piVar8;
                                piVar8 = piVar8 + 1;
                                bVar18 = (bool)(puVar2 != puVar9 & bVar18);
                                iVar15 = iVar15 + -1;
                              } while (iVar15 != 0);
                              if (bVar18) {
                                uVar5 = 1;
                              }
                            }
                          }
                          uVar21 = uVar21 - 1;
                          puVar23 = puVar23 + 1;
                        } while (uVar21 != 0);
                      }
                      uVar11 = uVar11 - 1;
                      iVar24 = iVar24 + 4;
                    } while (uVar11 != 0);
                  }
                  iVar6 = iVar6 + -1;
                  piVar25 = piVar25 + 1;
                } while (iVar6 != 0);
              }
              piVar25 = aiStack_1e0;
              lVar26 = 0x28;
              do {
                iVar6 = *piVar25;
                if ((iVar6 != -1) && (iStack_250 != 0)) {
                  piVar8 = aiStack_220;
                  iVar24 = iStack_250;
                  do {
                    uVar14 = 0;
                    uVar19 = *(uint *)(*piVar8 + 0xc);
                    if (uVar19 != 0) {
                      iVar15 = 0;
                      do {
                        iVar16 = *(int *)(*(int *)(*piVar8 + 0x10) + iVar15);
                        if ((iVar6 == iVar16) ||
                           (*(int *)(*(int *)(iVar6 * 4 + *(int *)(param_1 + 0x14)) + 0x38) ==
                            iVar16)) {
                          uVar5 = 1;
                        }
                        uVar14 = uVar14 + 1;
                        iVar15 = iVar15 + 4;
                      } while (uVar14 < uVar19);
                    }
                    piVar8 = piVar8 + 1;
                    iVar24 = iVar24 + -1;
                  } while (iVar24 != 0);
                }
                lVar26 = lVar26 + -1;
                piVar25 = piVar25 + 1;
              } while (lVar26 != 0);
              if ((int)uVar5 == 0) goto LAB_8294b1ec;
            }
            uVar13 = uVar13 + 1;
            uVar19 = uStack_248;
          } while (uVar13 < puVar3[7] + 1);
        }
        if ((int)uVar5 == 0) goto LAB_8294b1ec;
        uStack_24c = uStack_24c + 1;
      } while (uStack_24c < uVar19);
    }
  }
  return uVar5;
}
