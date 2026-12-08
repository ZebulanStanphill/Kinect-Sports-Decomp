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

extern int LZCOUNT();
extern void fn_82AD18C0();
extern unsigned int fn_82AD1978();
extern void fn_82AD6090();
extern unsigned int fn_82ADD120();
extern int fn_82AF4AE0();
extern unsigned char fn_82AF56B0();
extern int fn_82AF8FA0();
extern int fn_82AFA378();
extern void fn_82B0FC78();
extern unsigned int fn_82B84350();
extern int fn_82B8AC10();
extern unsigned char fn_82B8BCB0();
extern void fn_82B8D3D0();
extern void fn_82B8D488();
extern unsigned int fn_82B8D528();
extern int memmove();
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

longlong fn_82AFA520(ulonglong param_1,void *param_2,void *param_3,void *param_4,uint param_5,
                    char param_6,char param_7)

{
  uint *puVar1;
  bool bVar2;
  void *pvVar5;
  uchar uVar12;
  char cVar13;
  uint uVar6;
  longlong lVar3;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar4;
  uint uVar10;
  uint uVar11;
  void *pvVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar18;
  ulonglong uVar17;
  int iVar19;
  longlong lVar20;
  uint uVar21;
  int *piVar22;
  int iVar23;
  uint uVar24;
  void *pvVar25;
  int *piVar26;
  uint *puVar27;
  int iVar28;
  uint *puVar29;
  uint uVar30;
  void *pvStack0000001c;
  void *pvStack00000024;
  char cStack0000003f;
  uint uStack_110;
  uint auStack_108 [2];
  undefined4 uStack_100;
  uint auStack_f0 [9];
  uint auStack_cc [13];
  
  auStack_f0[0] = 0;
  auStack_f0[2] = 0;
  auStack_f0[3] = 0;
  pvStack0000001c = param_2;
  pvStack00000024 = param_3;
  cStack0000003f = param_6;
  memset(auStack_f0 + 4,0,0x40);
  uStack_110 = 0;
  uVar21 = 0;
  pvVar5 = (void *)param_1;
  if (param_7 == '\0') {
    uVar12 = fn_82AF56B0(pvVar5,auStack_f0,param_2,0);
    if ((uVar12 == '\0') ||
       (uVar12 = fn_82AF56B0(pvVar5,auStack_f0,param_3,param_5), uVar12 == '\0')) {
      return -1;
    }
    uVar21 = 1;
    uStack_110 = 1;
  }
  piVar22 = (int *)((int)param_3 + 0x2c);
  uVar9 = 0;
  puVar27 = auStack_f0 + uVar21 * 5;
  iVar19 = (int)param_2 - (int)param_3;
  piVar26 = piVar22;
  for (uVar11 = 0; uVar11 < (*(uint *)((int)param_2 + 8) >> 0x13 & 7); uVar11 = uVar11 + 1) {
    puVar18 = *(uint **)(iVar19 + (int)piVar26);
    pvVar25 = (void *)puVar18[3];
    pvVar7 = *(void **)(*piVar26 + 0xc);
    uVar10 = *(uint *)((int)pvVar25 + 8) >> 7 & 0x7f;
    if ((uVar10 == 0x7d) || (bVar2 = false, uVar10 == 0x7c)) {
      bVar2 = true;
    }
    puVar29 = puVar27;
    if (!bVar2) {
      uVar30 = *(uint *)((int)pvVar7 + 8) >> 7 & 0x7f;
      if ((uVar30 == 0x7d) || (bVar2 = false, uVar30 == 0x7c)) {
        bVar2 = true;
      }
      if (((!bVar2) && (uVar10 != 0x78)) && (uVar30 != 0x78)) {
        uVar21 = uVar21 + 1;
        puVar29 = puVar27 + 5;
        uStack_110 = uVar21;
        if ((*puVar18 & 0x1e) == 0) {
          auStack_108[0] = 0;
          uStack_100 = 0;
          cVar13 = fn_82AF8FA0(param_1,pvVar25,*piVar26,auStack_108,0,0);
          pvVar14 = pvVar25;
          if ((cVar13 != '\0') ||
             (cVar13 = fn_82AF8FA0(param_1,pvVar7,puVar18,auStack_108,0,0), pvVar14 = pvVar7,
             cVar13 != '\0')) {
            uVar12 = fn_82AF56B0(pvVar5,puVar27,pvVar14,0);
            if (uVar12 == '\0') {
              return -1;
            }
            uVar10 = puVar27[4];
            if (4 < (uVar10 >> 3 & 7) + (auStack_108[0] >> 0x15 & 3)) {
              return -1;
            }
            puVar27[4] = uVar10 & 0xffffffc7 | (auStack_108[0] >> 0x12 & 0x18) + uVar10 & 0x38;
            goto LAB_82afa780;
          }
        }
        uVar12 = fn_82AF56B0(pvVar5,puVar27,pvVar25,0);
        if (uVar12 == '\0') {
          return -1;
        }
        if (pvVar25 != pvVar7) {
          uVar12 = fn_82AF56B0(pvVar5,puVar27,pvVar7,0);
          if (uVar12 == '\0') {
            return -1;
          }
          uVar9 = 1 << (uVar11 & 0x3f) | uVar9;
        }
      }
    }
LAB_82afa780:
    puVar27 = puVar29;
    piVar26 = piVar26 + 1;
  }
  uVar11 = 0;
  if (uVar21 != 0) {
    puVar27 = auStack_f0;
LAB_82afa79c:
    uVar11 = uVar11 + 1;
    do {
      puVar18 = auStack_f0 + uVar11 * 5;
      uVar10 = uVar11;
      while( true ) {
        if (uVar21 <= uVar10) {
          puVar27 = puVar27 + 5;
          if (uVar11 < uVar21) goto LAB_82afa79c;
          goto LAB_82afa8c0;
        }
        uVar30 = 0;
        if ((puVar27[4] & 7) != 0) break;
LAB_82afa81c:
        uVar10 = uVar10 + 1;
        puVar18 = puVar18 + 5;
      }
      puVar29 = puVar27;
      while( true ) {
        uVar24 = 0;
        puVar15 = puVar18;
        if ((puVar18[4] & 7) != 0) break;
LAB_82afa804:
        uVar30 = uVar30 + 1;
        puVar29 = puVar29 + 1;
        if ((puVar27[4] & 7) <= uVar30) goto LAB_82afa81c;
      }
      while (*puVar29 != *puVar15) {
        uVar24 = uVar24 + 1;
        puVar15 = puVar15 + 1;
        if ((puVar18[4] & 7) <= uVar24) goto LAB_82afa804;
      }
      uVar30 = 0;
      puVar29 = puVar18;
      do {
        cVar13 = fn_82AF4AE0(param_1,puVar27,*puVar29,0);
        if (cVar13 == '\0') {
          return -1;
        }
        uVar24 = puVar18[4];
        uVar30 = uVar30 + 1;
        puVar29 = puVar29 + 1;
      } while (uVar30 < (uVar24 & 7));
      uVar30 = puVar27[4];
      if (4 < (uVar30 >> 3 & 7) + (uVar24 >> 3 & 7)) {
        return -1;
      }
      puVar27[4] = uVar30 & 0xffffffc7 | (uVar24 & 0xfffffff8) + uVar30 & 0x38;
      memmove(puVar18,puVar18 + 5,(uVar21 - uVar10) * 0x14 + -0x14);
      uVar21 = uVar21 - 1;
      uStack_110 = uVar21;
    } while( true );
  }
LAB_82afa8c0:
  for (uVar11 = 0; uVar10 = 0, uVar11 < (*(uint *)((int)param_2 + 8) >> 0x13 & 7);
      uVar11 = uVar11 + 1) {
    if ((1 << (uVar11 & 0x3f) & uVar9) != 0) {
      pvVar25 = *(void **)(*(int *)(iVar19 + (int)piVar22) + 0xc);
      pvVar7 = *(void **)(*piVar22 + 0xc);
      if (param_7 == '\0') {
        uVar21 = 0;
        if ((auStack_f0[4] & 7) != 0) {
          puVar27 = auStack_f0;
          do {
            if ((void *)*puVar27 == pvVar25) {
              return -1;
            }
            if ((void *)*puVar27 == pvVar7) {
              return -1;
            }
            uVar21 = uVar21 + 1;
            puVar27 = puVar27 + 1;
          } while (uVar21 < (auStack_f0[4] & 7));
        }
      }
      uVar21 = 1;
      if (1 < uStack_110) {
        iVar23 = 5;
        puVar27 = auStack_cc;
        do {
          uVar10 = 0;
          if ((*puVar27 & 7) != 0) {
            do {
              pvVar14 = (void *)auStack_f0[uVar10 + iVar23];
              if (((pvVar14 == pvVar25) || (pvVar14 == pvVar7)) && (uVar10 = 0, (*puVar27 & 7) != 0)
                 ) {
                do {
                  pvVar14 = (void *)auStack_f0[uVar10 + iVar23];
                  uVar12 = fn_82B8BCB0(pvVar5,pvVar14,param_4,'\x01');
                  if (uVar12 == '\0') {
                    return -1;
                  }
                  uVar10 = uVar10 + 1;
                } while (uVar10 < (*puVar27 & 7));
              }
              uVar30 = 1;
              iVar28 = 5;
              puVar18 = auStack_cc;
              do {
                if ((uVar30 != uVar21) && (uVar24 = 0, (*puVar18 & 7) != 0)) {
                  do {
                    uVar6 = fn_82B8D528((int)pvVar14,auStack_f0[uVar24 + iVar28],(int)pvVar5);
                    if ((uVar6 & 0xff) != 0) {
                      *puVar27 = (1 << (uVar30 & 0x3f) & 0xfU) << 6 | *puVar27;
                      break;
                    }
                    uVar24 = uVar24 + 1;
                  } while (uVar24 < (*puVar18 & 7));
                }
                uVar30 = uVar30 + 1;
                iVar28 = iVar28 + 5;
                puVar18 = puVar18 + 5;
              } while (uVar30 < uStack_110);
              uVar10 = uVar10 + 1;
            } while (uVar10 < (*puVar27 & 7));
          }
          uVar21 = uVar21 + 1;
          iVar23 = iVar23 + 5;
          puVar27 = puVar27 + 5;
        } while (uVar21 < uStack_110);
      }
    }
    piVar22 = piVar22 + 1;
    param_3 = pvStack00000024;
    param_2 = pvStack0000001c;
    uVar21 = uStack_110;
  }
  uVar9 = 0;
  if (uVar21 != 0) {
    puVar27 = auStack_f0 + 4;
    do {
      uVar21 = *puVar27;
      uVar9 = 0;
      if (4 < (uVar21 >> 3 & 7) + (uVar21 & 7)) {
        return -1;
      }
      uVar11 = 0;
      puVar18 = puVar27 + -4;
      if ((uVar21 & 7) != 0) {
        do {
          uVar21 = *puVar18;
          if ((*(uint *)(uVar21 + 8) >> 0x17 & 1) != 0) {
            uVar9 = uVar9 + 1;
          }
          for (puVar29 = *(uint **)(uVar21 + 4); puVar29 != (uint *)0x0;
              puVar29 = (uint *)puVar29[2]) {
            uVar30 = puVar29[4];
            if (((uVar30 != 0) && ((*(uint *)(uVar30 + 8) & 0x3f80) == 0x3700)) &&
               ((*puVar29 & 0xe000000) != 0)) goto LAB_82afab3c;
          }
          uVar30 = 0;
LAB_82afab3c:
          if ((uVar30 != 0) && (uVar24 = 0, puVar29 = puVar27 + -4, (*puVar27 & 7) != 0)) {
            do {
              uVar6 = *puVar29;
              if ((uVar6 != uVar21) &&
                 (((*(uint *)(uVar6 + 8) & 0x3f80) != 0x3800 &&
                  (uVar6 = fn_82B8D528(uVar6,uVar30,(int)pvVar5), (uVar6 & 0xff) != 0)))) {
                return -1;
              }
              uVar24 = uVar24 + 1;
              puVar29 = puVar29 + 1;
            } while (uVar24 < (*puVar27 & 7));
          }
          uVar11 = uVar11 + 1;
          puVar18 = puVar18 + 1;
        } while (uVar11 < (*puVar27 & 7));
        if ((uVar9 != 0) && (uVar9 != (*puVar27 & 7))) {
          return -1;
        }
      }
      for (uVar21 = *puVar27 >> 6 & 0xf; uVar21 != 0; uVar21 = uVar21 - (uVar21 & ~(uVar21 - 1))) {
        if ((auStack_f0[(0x1f - (int)LZCOUNT(uVar21 & ~(uVar21 - 1))) * 5 + 4] >> 6 &
             1 << (uVar10 & 0x3f) & 0xf) != 0) {
          return -1;
        }
      }
      uVar10 = uVar10 + 1;
      puVar27 = puVar27 + 5;
      param_3 = pvStack00000024;
      uVar9 = uStack_110;
    } while (uVar10 < uStack_110);
  }
  lVar20 = 0;
  uVar21 = 0;
  if (uVar9 != 0) {
    do {
      pvVar25 = pvStack0000001c;
      puVar27 = auStack_f0 + uVar21 * 5;
      lVar3 = 1;
      iVar19 = 0;
      uVar30 = 0;
      uVar10 = 0;
      uVar24 = 0;
      uVar11 = auStack_f0[uVar21 * 5 + 4] & 7;
      if ((auStack_f0[uVar21 * 5 + 4] & 7) != 0) {
        puVar18 = puVar27;
        do {
          uVar6 = *puVar18;
          uVar8 = *(uint *)(uVar6 + 8) >> 7 & 0x7f;
          if (uVar8 != 0x70) {
            if ((uVar8 < 0x20) || (bVar2 = true, 0x52 < uVar8)) {
              bVar2 = false;
            }
            if (!bVar2) {
              lVar3 = 3;
            }
          }
          if (uVar6 != *puVar27) {
            iVar19 = iVar19 + 1;
          }
          for (puVar29 = *(uint **)(uVar6 + 4); puVar29 != (uint *)0x0; puVar29 = (uint *)puVar29[2]
              ) {
            uVar6 = puVar29[4];
            if (((uVar6 != 0) && ((*(uint *)(uVar6 + 8) & 0x3f80) == 0x3700)) &&
               ((*puVar29 & 0xe000000) != 0)) goto LAB_82afad04;
          }
          uVar6 = 0;
LAB_82afad04:
          if (uVar6 != 0) {
            if (uVar30 != 0) {
              uVar6 = -(uint)(uVar6 == uVar10) & uVar10;
            }
            uVar30 = uVar30 + 1;
            uVar10 = uVar6;
          }
          uVar24 = uVar24 + 1;
          puVar18 = puVar18 + 1;
        } while (uVar24 < uVar11);
        if (iVar19 != 0) {
          if (cStack0000003f == '\0') {
            if ((uVar10 == 0) || (uVar30 != uVar11)) {
              if (uVar21 == 0) {
                uVar10 = 0;
                puVar18 = puVar27;
                do {
                  if (((void *)*puVar18 != pvStack0000001c) && ((void *)*puVar18 != param_3)) break;
                  uVar10 = uVar10 + 1;
                  puVar18 = puVar18 + 1;
                } while (uVar10 < uVar11);
                if (uVar10 == uVar11) goto LAB_82afb2e0;
              }
              pvVar7 = (void *)fn_82B84350((uint)pvVar5,*(uint *)((int)pvStack0000001c + 0x1c),
                                           (void *)0x0,uVar11);
              uVar11 = (uint)pvVar7 & 0xfffffffe;
              puVar18 = (uint *)(((uint)pvVar25 & 0xfffffffe) + 0x24);
              uVar24 = 0;
              uVar30 = 0;
              *(uint *)(uVar11 + 0x24) = *puVar18;
              *(uint *)(*puVar18 & 0xfffffffe) = uVar11;
              *(uint *)(uVar11 + 0x28) = (uint)pvVar25 & 0xfffffffe;
              uVar9 = auStack_f0[uVar21 * 5 + 4];
              uVar10 = uVar9 & 7;
              *puVar18 = uVar11 + 0x28;
              puVar18 = puVar27;
              if ((uVar9 & 7) != 0) {
                do {
                  for (puVar29 = *(uint **)(*puVar18 + 4); puVar29 != (uint *)0x0;
                      puVar29 = (uint *)puVar29[2]) {
                    pvVar25 = (void *)puVar29[4];
                    if (((pvVar25 != (void *)0x0) &&
                        ((*(uint *)((int)pvVar25 + 8) & 0x3f80) == 0x3700)) &&
                       ((*puVar29 & 0xe000000) != 0)) goto LAB_82afae70;
                  }
                  pvVar25 = (void *)0x0;
LAB_82afae70:
                  if ((pvVar25 != (void *)0x0) && (pvVar25 != pvVar7)) {
                    fn_82B8D3D0(pvVar5,pvVar25,pvVar7,'\x01','\0');
                    uVar9 = 0;
                    uVar10 = 0;
                    puVar29 = (uint *)((uVar24 + 10) * 4 + (int)pvVar7);
                    puVar15 = (uint *)((int)pvVar25 + 0x2c);
                    for (uVar11 = 0; uVar11 < (*(uint *)((int)pvVar25 + 8) >> 0x13 & 7);
                        uVar11 = uVar11 + 1) {
                      puVar1 = (uint *)*puVar15;
                      if ((1 << (*puVar1 >> 5 & 3) & *(uint *)(puVar1[3] + 8) >> 1 & 0xf) != 0) {
                        uVar8 = fn_82AD1978(pvVar7,(uint)puVar1);
                        uVar6 = uVar24 << (uVar10 & 0x3f);
                        puVar29 = puVar29 + 1;
                        *puVar29 = uVar8;
                        uVar24 = uVar24 + 1;
                        uVar9 = uVar9 & ~(3 << (uVar10 & 0x3f)) | uVar6;
                      }
                      puVar15 = puVar15 + 1;
                      uVar10 = uVar10 + 2;
                    }
                    puVar29 = (uint *)((int)pvVar25 + 4);
                    while (puVar15 = (uint *)*puVar29, puVar15 != (uint *)0x0) {
                      if (puVar15[4] != 0) {
                        puVar16 = (uint *)(puVar15[3] + 4);
                        for (puVar1 = (uint *)*puVar16; puVar1 != puVar15;
                            puVar1 = (uint *)puVar1[2]) {
                          puVar16 = puVar1 + 2;
                        }
                        *puVar16 = puVar15[2];
                        puVar15[2] = *(uint *)((int)pvVar7 + 4);
                        *(uint **)((int)pvVar7 + 4) = puVar15;
                        uVar11 = *puVar15;
                        puVar15[3] = (uint)pvVar7;
                        if ((uVar11 & 0xe000000) != 0) {
                          *puVar15 = ((((uVar9 >> (uVar11 >> 10 & 6) & 3) << 2 |
                                       uVar9 >> (uVar11 >> 8 & 6) & 3) << 2 |
                                      uVar9 >> (uVar11 >> 6 & 6) & 3) << 2 |
                                     uVar9 >> (uVar11 >> 4 & 6) & 3) << 5 | uVar11 & 0xffffe01f;
                        }
                      }
                      if ((uint *)*puVar29 == puVar15) {
                        puVar29 = puVar15 + 2;
                      }
                    }
                    if (((*(uint *)((int)pvVar25 + 8) >> 0x17 & 1) != 0) &&
                       ((*(uint *)((int)pvVar7 + 8) >> 0x17 & 1) == 0)) {
                      *(uint *)((int)pvVar7 + 8) = *(uint *)((int)pvVar7 + 8) | 0x800000;
                      uVar9 = fn_82ADD120((int)pvVar25);
                      *(short *)((int)pvVar7 + 0x12) = (short)uVar9;
                      puVar29 = *(uint **)((int)pvVar5 + 0x294);
                      uVar4 = ZEXT48(puVar29);
                      if ((puVar29[1] & 1) == 0) {
                        uVar17 = ((ulonglong)*puVar29 & 0xfffffffe) - 4;
                        if ((uVar17 == 0) ||
                           (iVar19 = (int)((ulonglong)*puVar29 & 0xfffffffe),
                           *(uint *)(iVar19 + 8) < *(int *)(iVar19 + 4) + 1U)) goto LAB_82afb038;
                      }
                      else {
LAB_82afb038:
                        fn_82AD6090(puVar29,1);
                        uVar17 = uVar4;
                      }
                      iVar23 = (int)uVar17;
                      iVar19 = *(int *)(iVar23 + 8);
                      *(int *)(iVar23 + 8) = iVar19 + 1;
                      *(void **)((iVar19 + 4) * 4 + iVar23) = pvVar7;
                    }
                    fn_82B8AC10(param_1,pvVar25,*(undefined4 *)((int)pvVar5 + 0x28c),1);
                  }
                  uVar30 = uVar30 + 1;
                  uVar10 = auStack_f0[uVar21 * 5 + 4] & 7;
                  puVar18 = puVar18 + 1;
                } while (uVar30 < uVar10);
              }
              if ((uVar24 < uVar10) && (uVar9 = 0, uVar10 != 0)) {
                do {
                  pvVar25 = (void *)*puVar27;
                  for (puVar18 = *(uint **)((int)pvVar25 + 4); puVar18 != (uint *)0x0;
                      puVar18 = (uint *)puVar18[2]) {
                    uVar11 = puVar18[4];
                    if (((uVar11 != 0) && ((*(uint *)(uVar11 + 8) & 0x3f80) == 0x3700)) &&
                       ((*puVar18 & 0xe000000) != 0)) goto LAB_82afb0e4;
                  }
                  uVar11 = 0;
LAB_82afb0e4:
                  if (uVar11 == 0) {
                    fn_82B8D488(pvVar5,pvVar25,pvVar7,'\0');
                    puVar18 = (uint *)((uVar24 + 10) * 4 + (int)pvVar7);
                    for (uVar11 = *(uint *)((int)pvVar25 + 8) >> 1 & 0xf; uVar11 != 0;
                        uVar11 = uVar11 - (uVar11 & ~(uVar11 - 1))) {
                      uVar4 = param_1;
                      fn_82AD18C0(param_1,ZEXT48(pvVar25),
                                  0x1f - (int)LZCOUNT(uVar11 & ~(uVar11 - 1)));
                      uVar10 = fn_82AD1978(pvVar7,(uint)uVar4);
                      puVar18 = puVar18 + 1;
                      *puVar18 = uVar10;
                      uVar24 = uVar24 + 1;
                    }
                    if (((*(uint *)((int)pvVar25 + 8) >> 0x17 & 1) != 0) &&
                       ((*(uint *)((int)pvVar7 + 8) >> 0x17 & 1) == 0)) {
                      *(uint *)((int)pvVar7 + 8) = *(uint *)((int)pvVar7 + 8) | 0x800000;
                      uVar11 = fn_82ADD120((int)pvVar25);
                      *(short *)((int)pvVar7 + 0x12) = (short)uVar11;
                      puVar18 = *(uint **)((int)pvVar5 + 0x294);
                      uVar4 = ZEXT48(puVar18);
                      if ((puVar18[1] & 1) == 0) {
                        uVar17 = ((ulonglong)*puVar18 & 0xfffffffe) - 4;
                        if ((uVar17 == 0) ||
                           (iVar19 = (int)((ulonglong)*puVar18 & 0xfffffffe),
                           *(uint *)(iVar19 + 8) < *(int *)(iVar19 + 4) + 1U)) goto LAB_82afb1bc;
                      }
                      else {
LAB_82afb1bc:
                        fn_82AD6090(puVar18,1);
                        uVar17 = uVar4;
                      }
                      iVar23 = (int)uVar17;
                      iVar19 = *(int *)(iVar23 + 8);
                      *(int *)(iVar23 + 8) = iVar19 + 1;
                      *(void **)((iVar19 + 4) * 4 + iVar23) = pvVar7;
                    }
                  }
                  uVar9 = uVar9 + 1;
                  puVar27 = puVar27 + 1;
                } while (uVar9 < (auStack_f0[uVar21 * 5 + 4] & 7));
              }
              fn_82B0FC78(pvVar5,pvVar7);
              uVar9 = *(uint *)((int)pvVar7 + 8);
              *(uint *)((int)pvVar7 + 8) = uVar9 | 0x1000000;
              if ((uVar9 >> 0x17 & 1) != 0) {
                piVar26 = (int *)((int)pvVar7 + 0x2c);
                for (uVar9 = 0; uVar9 < (*(uint *)((int)pvVar7 + 8) >> 0x13 & 7); uVar9 = uVar9 + 1)
                {
                  iVar19 = *(int *)(*piVar26 + 0xc);
                  if ((*(uint *)(iVar19 + 8) >> 0x17 & 1) == 0) {
                    *(uint *)(iVar19 + 8) = *(uint *)(iVar19 + 8) | 0x800000;
                    uVar11 = fn_82ADD120((int)pvVar7);
                    *(short *)(iVar19 + 0x12) = (short)uVar11;
                    *(uint *)(iVar19 + 0x10) = *(uint *)(iVar19 + 0x10) & 0xfff8ffff;
                    puVar27 = *(uint **)((int)pvVar5 + 0x294);
                    uVar4 = ZEXT48(puVar27);
                    if ((puVar27[1] & 1) == 0) {
                      uVar17 = ((ulonglong)*puVar27 & 0xfffffffe) - 4;
                      if ((uVar17 == 0) ||
                         (iVar23 = (int)((ulonglong)*puVar27 & 0xfffffffe),
                         *(uint *)(iVar23 + 8) < *(int *)(iVar23 + 4) + 1U)) goto LAB_82afb298;
                    }
                    else {
LAB_82afb298:
                      fn_82AD6090(puVar27,1);
                      uVar17 = uVar4;
                    }
                    iVar28 = (int)uVar17;
                    iVar23 = *(int *)(iVar28 + 8);
                    *(int *)(iVar28 + 8) = iVar23 + 1;
                    *(int *)((iVar23 + 4) * 4 + iVar28) = iVar19;
                  }
                  piVar26 = piVar26 + 1;
                }
              }
              fn_82AFA378(param_1,pvVar7);
              param_3 = pvStack00000024;
              uVar9 = uStack_110;
            }
          }
          else if ((uVar21 != 0) && (uVar30 == 0)) {
            lVar20 = lVar3 + lVar20;
          }
        }
      }
LAB_82afb2e0:
      uVar21 = uVar21 + 1;
    } while (uVar21 < uVar9);
  }
  if (cStack0000003f == '\0') {
    fn_82B8D3D0(pvVar5,pvStack0000001c,param_3,'\x01','\0');
  }
  return lVar20;
}
