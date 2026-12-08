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

extern void fn_8265C940();
extern unsigned __int64 fn_829632F0();
extern unsigned __int64 fn_829640A0();
extern int fn_82964588();
extern int fn_82964628();
extern int fn_829646C8();
extern unsigned __int64 fn_829655B8();
extern int fn_82969030();
extern int fn_829690E8();
extern int fn_829693C0();
extern int fn_8296CF68();
extern int fn_8296DD28();
extern int fn_8296E438();
extern int fn_82971580();
extern int fn_82971768();
extern unsigned int * fn_829A9A18();
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

int fn_82976198(void *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar10;
  ulonglong uVar8;
  void *pvVar11;
  ulonglong uVar9;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  ulonglong uVar26;
  longlong lVar27;
  uint uVar28;
  double dVar29;
  
  if (((*(uint *)((int)param_1 + 0xcc) & 0x100) == 0) && ((*(uint *)((int)param_1 + 0xcc) & 4) == 0)
     ) {
    iVar10 = fn_82971768(param_1);
    if (-1 < iVar10) {
      uVar8 = 0x200;
      fn_8265C940(0x200,0x24810000);
      if ((uVar8 & 0xffffffff) == 0) {
        pvVar11 = (void *)0x0;
      }
      else {
        pvVar11 = fn_829A9A18((void *)uVar8,*(uint *)((int)param_1 + 0xe0));
      }
      *(void **)((int)param_1 + 0xe4) = pvVar11;
      if (pvVar11 == (void *)0x0) {
LAB_82976850:
        iVar10 = -0x7ff8fff2;
      }
      else {
        iVar10 = fn_8296DD28(pvVar11,param_1,0x46580201,*(uint *)((int)param_1 + 0xcc) | 0x100);
        if (((-1 < iVar10) &&
            (iVar10 = fn_829690E8(*(undefined4 *)((int)param_1 + 0xe4)), -1 < iVar10)) &&
           (iVar10 = fn_829693C0(param_1), -1 < iVar10)) {
          uVar23 = 0;
          if (*(int *)((int)param_1 + 8) != 0) {
            iVar10 = 0;
            do {
              uVar23 = uVar23 + 1;
              *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x14) + iVar10) + 0x30) = 0xffffffff;
              piVar6 = (int *)(*(int *)((int)param_1 + 0x14) + iVar10);
              iVar10 = iVar10 + 4;
              *(undefined4 *)(*piVar6 + 0x44) = 0xffffffff;
            } while (uVar23 < *(uint *)((int)param_1 + 8));
          }
          iVar12 = -1;
          iVar10 = 0;
          dVar29 = 0.0;
          uVar23 = 0;
          if (*(int *)((int)param_1 + 0xc) != 0) {
            iVar25 = 0;
            do {
              puVar3 = *(uint **)(iVar25 + *(int *)((int)param_1 + 0x18));
              uVar22 = *puVar3;
              if ((uVar22 & 0xfff00000) != 0) {
                uVar1 = puVar3[1];
                uVar8 = (ulonglong)uVar22 & 0xfffff;
                uVar26 = 0;
                trapWord(6,uVar8,0);
                if ((int)(uVar1 / uVar8) != 0) {
                  lVar27 = 0;
                  do {
                    uVar28 = 0;
                    uVar21 = 0;
                    if ((uVar22 & 0xfffff) != 0) {
                      uVar20 = (ulonglong)puVar3[2];
                      uVar18 = (ulonglong)*(uint *)((int)param_1 + 0x14);
                      uVar17 = (ulonglong)*(uint *)((int)param_1 + 0x10);
                      do {
                        uVar24 = *(uint *)((int)((lVar27 + uVar21 & 0xffffffff) << 2) + (int)uVar20)
                        ;
                        if (((*(uint *)(*(int *)(*(int *)(*(int *)(uVar24 * 4 + (int)uVar18) + 4) *
                                                 4 + (int)uVar17) + 4) & 2) != 0) &&
                           (uVar9 = fn_829655B8((int)param_1,uVar24), (int)uVar9 == 0)) {
                          uVar28 = uVar28 + 1;
                        }
                        uVar21 = uVar21 + 1;
                      } while ((uVar21 & 0xffffffff) < uVar8);
                      if (uVar28 != 0) {
                        if (((iVar12 == -1) &&
                            (iVar12 = fn_82964588((int)param_1,-0x7dfed9e4,0x80251,-1,4),
                            iVar12 == -1)) ||
                           (iVar13 = fn_829646C8(*(int *)((int)param_1 + 0xe4),
                                                 uVar28 & 0xfffff | 0x10000000,uVar28,uVar28),
                           iVar13 == -1)) goto LAB_82976850;
                        puVar4 = *(uint **)(iVar13 * 4 +
                                           *(int *)(*(int *)((int)param_1 + 0xe4) + 0x18));
                        fn_829632F0((int)puVar4,(uint)puVar3);
                        uVar28 = 0;
                        uVar19 = 0;
                        uVar21 = 0;
                        iVar13 = 0;
                        do {
                          uVar24 = puVar3[2];
                          iVar7 = (int)((lVar27 + uVar21 & 0x3fffffff) << 2);
                          uVar5 = *(uint *)(iVar7 + uVar24);
                          iVar16 = uVar5 * 4;
                          iVar15 = *(int *)(iVar16 + *(int *)((int)param_1 + 0x14));
                          if ((((*(uint *)(*(int *)(*(int *)(iVar15 + 4) * 4 +
                                                   *(int *)((int)param_1 + 0x10)) + 4) & 2) != 0) &&
                              (uVar17 = fn_829655B8((int)param_1,uVar5), (int)uVar17 == 0)) &&
                             ((*(int *)(iVar15 + 0x48) == -1 ||
                              ((**(uint **)(*(int *)(iVar15 + 0x48) * 4 +
                                           *(int *)((int)param_1 + 0x18)) & 0xfff00000) !=
                               0x10100000)))) {
                            if (*(int *)(iVar15 + 0x30) == -1) {
                              iVar15 = fn_82964628(*(int *)((int)param_1 + 0xe4),
                                                   *(int *)(*(int *)((int)param_1 + 0xe4) + 0x84),
                                                   iVar10,uVar28,dVar29);
                              if (iVar15 == -1) goto LAB_82976850;
                              *(int *)(puVar4[4] + iVar13) = iVar15;
                              *(uint *)(puVar4[2] + iVar13) = uVar5;
                              iVar14 = fn_82964628((int)param_1,iVar12,iVar10,uVar28,dVar29);
                              *(int *)(iVar7 + puVar3[2]) = iVar14;
                              if (*(int *)(iVar7 + puVar3[2]) == -1) goto LAB_82976850;
                              iVar14 = *(int *)(*(int *)(iVar7 + puVar3[2]) * 4 +
                                               *(int *)((int)param_1 + 0x14));
                              fn_829640A0(iVar14,*(uint *)(iVar16 + *(int *)((int)param_1 + 0x14)));
                              *(int *)(iVar14 + 0x44) = iVar15;
                              uVar28 = uVar28 + 1;
                              *(undefined4 *)(iVar14 + 100) = 0;
                              iVar13 = iVar13 + 4;
                              *(undefined4 *)(iVar14 + 0x60) = 0;
                              uVar19 = 1;
                              *(undefined4 *)
                               (*(int *)(iVar16 + *(int *)((int)param_1 + 0x14)) + 0x30) =
                                   *(undefined4 *)(iVar7 + puVar3[2]);
                            }
                            else {
                              *(int *)(iVar7 + uVar24) = *(int *)(iVar15 + 0x30);
                            }
                          }
                          uVar21 = uVar21 + 1;
                        } while ((uVar21 & 0xffffffff) < uVar8);
                        if (uVar28 == 0) {
                          uVar24 = 0;
                        }
                        else {
                          uVar24 = uVar28 & 0xfffff | 0x10000000;
                        }
                        *puVar4 = uVar24;
                        puVar4[3] = uVar28;
                        puVar4[1] = uVar28;
                        if ((int)uVar19 != 0) {
                          iVar10 = iVar10 + 1;
                        }
                      }
                    }
                    uVar26 = uVar26 + 1;
                    lVar27 = lVar27 + uVar8;
                  } while ((uVar26 & 0xffffffff) < uVar1 / uVar8);
                }
              }
              uVar23 = uVar23 + 1;
              iVar25 = iVar25 + 4;
            } while (uVar23 < *(uint *)((int)param_1 + 0xc));
          }
          uVar23 = 0;
          if (*(int *)((int)param_1 + 8) != 0) {
            iVar25 = 0;
            do {
              iVar13 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar25);
              uVar22 = *(uint *)(iVar13 + 8);
              if (((uVar22 != 0xffffffff) &&
                  (uVar1 = *(uint *)(uVar22 * 4 + *(int *)((int)param_1 + 0x14)),
                  (*(uint *)(*(int *)(*(int *)(uVar1 + 4) * 4 + *(int *)((int)param_1 + 0x10)) + 4)
                  & 2) != 0)) && (uVar8 = fn_829655B8((int)param_1,uVar22), (int)uVar8 == 0)) {
                if (*(int *)(uVar1 + 0x30) == -1) {
                  if (((iVar12 == -1) &&
                      (iVar12 = fn_82964588((int)param_1,-0x7dfed9e4,0x80251,-1,4), iVar12 == -1))
                     || (iVar15 = fn_829646C8(*(int *)((int)param_1 + 0xe4),0x10000001,1,1),
                        iVar15 == -1)) goto LAB_82976850;
                  iVar15 = *(int *)(iVar15 * 4 + *(int *)(*(int *)((int)param_1 + 0xe4) + 0x18));
                  fn_829632F0(iVar15,*(uint *)(*(int *)(uVar1 + 0x48) * 4 +
                                              *(int *)((int)param_1 + 0x18)));
                  **(undefined4 **)(iVar15 + 8) = *(undefined4 *)(iVar13 + 8);
                  iVar16 = fn_82964628(*(int *)((int)param_1 + 0xe4),
                                       *(int *)(*(int *)((int)param_1 + 0xe4) + 0x84),iVar10,0,
                                       dVar29);
                  **(int **)(iVar15 + 0x10) = iVar16;
                  if (**(int **)(iVar15 + 0x10) == -1) goto LAB_82976850;
                  iVar16 = fn_82964628((int)param_1,iVar12,iVar10,0,dVar29);
                  *(int *)(uVar1 + 0x30) = iVar16;
                  if (iVar16 == -1) goto LAB_82976850;
                  iVar16 = *(int *)(iVar16 * 4 + *(int *)((int)param_1 + 0x14));
                  fn_829640A0(iVar16,uVar1);
                  iVar10 = iVar10 + 1;
                  uVar2 = **(undefined4 **)(iVar15 + 0x10);
                  *(undefined4 *)(iVar16 + 0x60) = 0;
                  *(undefined4 *)(iVar16 + 100) = 0;
                  *(undefined4 *)(iVar16 + 0x44) = uVar2;
                }
                *(undefined4 *)(iVar13 + 8) = *(undefined4 *)(uVar1 + 0x30);
              }
              uVar23 = uVar23 + 1;
              iVar25 = iVar25 + 4;
            } while (uVar23 < *(uint *)((int)param_1 + 8));
          }
          iVar10 = fn_8296E438(*(undefined4 *)((int)param_1 + 0xe4));
          if (((iVar10 == 0) || (-1 < iVar10)) &&
             ((iVar10 = fn_82969030(*(void **)((int)param_1 + 0xe4)), iVar10 == 0 || (-1 < iVar10)))
             ) {
            fn_8296CF68(*(undefined4 *)((int)param_1 + 0xe4));
            iVar10 = fn_8296E438(param_1);
            if ((((iVar10 == 0) || (-1 < iVar10)) &&
                ((iVar10 = fn_82969030(param_1), iVar10 == 0 || (-1 < iVar10)))) &&
               ((iVar10 = fn_82971580(param_1), iVar10 == 0 || (-1 < iVar10)))) {
              if (iVar12 != -1) {
                uVar23 = 0xffffffff;
                uVar22 = 0;
                if (*(uint *)((int)param_1 + 8) != 0) {
                  iVar10 = 0;
                  do {
                    iVar25 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar10);
                    if ((*(int *)(iVar25 + 4) == iVar12) &&
                       (uVar1 = *(uint *)(iVar25 + 0xc), uVar1 < uVar23)) {
                      uVar23 = uVar1;
                    }
                    uVar22 = uVar22 + 1;
                    iVar10 = iVar10 + 4;
                  } while (uVar22 < *(uint *)((int)param_1 + 8));
                  if (uVar23 != 0xffffffff) {
                    uVar22 = 0;
                    iVar10 = 0;
                    do {
                      iVar25 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar10);
                      if ((*(int *)(iVar25 + 4) == iVar12) && (*(int *)(iVar25 + 0xc) != -1)) {
                        iVar25 = *(int *)(*(int *)((int)param_1 + 0x14) + iVar10);
                        *(uint *)(iVar25 + 0xc) = *(int *)(iVar25 + 0xc) - uVar23;
                      }
                      uVar22 = uVar22 + 1;
                      iVar10 = iVar10 + 4;
                    } while (uVar22 < *(uint *)((int)param_1 + 8));
                  }
                }
              }
              iVar10 = 0;
            }
          }
        }
      }
    }
  }
  else {
    iVar10 = 1;
  }
  return iVar10;
}
