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

extern void fn_82808758();
extern int fn_82A1DDC0();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __savefpr_28 */
/* WARNING: Inlined function: __restfpr_28 */
/* WARNING: Inlined function: __restgprlr_14 */

void fn_82802A70(int *param_1,int *param_2,void *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  uint uVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  bool bVar8;
  int iVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint *puVar16;
  ulonglong uVar15;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulonglong uVar21;
  int iVar22;
  uint *puVar23;
  uint uVar24;
  undefined4 *puVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  int iStack_140;
  ulonglong auStack_138 [2];
  ulonglong uStack_128;
  ulonglong uStack_120;
  ulonglong uStack_118;
  ulonglong uStack_110;
  ulonglong uStack_108;
  ulonglong uStack_100;
  ulonglong uStack_f8;
  ulonglong uStack_f0;
  ulonglong uStack_e8;
  ulonglong uStack_e0;
  ulonglong uStack_d8;
  ulonglong uStack_d0;
  float afStack_c8 [12];
  
  uVar21 = (ulonglong)*(uint *)(param_4 + 4);
  puVar23 = (uint *)param_1[8];
  dVar28 = 0.0;
  uVar19 = 0;
  uVar18 = 0;
  dVar29 = (double)((float)uVar21 + (float)param_1[4]);
  if (param_1[2] != 0) {
    puVar25 = (undefined4 *)(*param_2 + -0xc);
    iStack_140 = 0;
    iVar17 = 0;
    dVar27 = 1.0;
    dVar30 = dVar28;
    auStack_138[0] = uVar21;
    do {
      iVar22 = 0;
      if (param_1[7] == 0) {
LAB_82802b24:
        if ((param_1[5] == 0) || (*(char *)(param_1[5] + uVar18) != '\0')) {
          bVar8 = false;
          uVar20 = 0;
          if (*param_1 != 0) {
            uVar24 = 0;
            iVar9 = (int)param_3 + -4;
            do {
              if (*(ushort *)((int)param_2 + 10) <= uVar20) break;
              uVar4 = (*(uint *)((int)param_2 + (uVar19 >> 3 & 0x1ffffffc) + 0x10) &
                      3 << (uVar19 & 0x1f)) >> (uVar19 & 0x1f);
              if (uVar4 == 0) {
                uVar3 = *(undefined4 *)(param_2[3] + uVar24);
                *(undefined4 *)((int)afStack_c8 + uVar24) = uVar3;
                *(undefined4 *)(iVar9 + 4) = uVar3;
                *(float *)((int)auStack_138 + uVar24) = (float)dVar28;
              }
              else {
                if (uVar4 == 1) {
                  uVar3 = puVar25[4];
                  *(undefined4 *)((int)afStack_c8 + uVar24) = uVar3;
                  *(undefined4 *)(iVar9 + 4) = uVar3;
                  *(float *)((int)auStack_138 + uVar24) = (float)dVar28;
                }
                else if (uVar4 == 3) {
                  uVar4 = puVar25[6];
                  fVar1 = (float)puVar25[5];
                  fVar2 = (float)puVar25[4];
                  uVar12 = (longlong)*(int *)(param_4 + 4) * (longlong)(int)uVar4;
                  uVar11 = (uint)uVar12 & 0x1f;
                  puVar16 = (uint *)(((uint)((uVar12 & 0xffffffff) >> 3) & 0x1ffffffc) + puVar25[3])
                  ;
                  uVar12 = (ulonglong)(uint)(1 << (uVar4 & 0x3f)) - 1;
                  uStack_128 = ((puVar16[1] << 1) << (0x1f - uVar11 & 0x3f) | *puVar16 >> uVar11) &
                               uVar12;
                  fVar5 = (float)uStack_128 * fVar1 + fVar2;
                  if (param_1[1] == 0) {
                    *(float *)(iVar9 + 4) = fVar5;
                    if (*param_1 != 1) goto LAB_82802f60;
                  }
                  else {
                    uVar14 = (longlong)*(int *)(param_4 + 8) * (longlong)(int)uVar4;
                    uVar6 = (uint)uVar14 & 0x1f;
                    puVar16 = (uint *)(((uint)((uVar14 & 0xffffffff) >> 3) & 0x1ffffffc) +
                                      puVar25[3]);
                    uVar4 = puVar16[1];
                    uVar11 = *puVar16;
                    *(float *)(iVar9 + 4) = fVar5;
                    dVar30 = (double)(float)param_1[4];
                    *(int *)((int)auStack_138 + uVar24) = param_1[4];
                    uStack_120 = ((uVar4 << 1) << (0x1f - uVar6 & 0x3f) | uVar11 >> uVar6) & uVar12;
                    *(float *)((int)afStack_c8 + uVar24) = (float)uStack_120 * fVar1 + fVar2;
                  }
                  bVar8 = true;
                }
                else {
                  uVar4 = *puVar23 & 0x1f;
                  puVar16 = (uint *)((*puVar23 >> 3 & 0x1ffffffc) + puVar25[3]);
                  uVar12 = (ulonglong)(puVar25[6] + (uint)*(ushort *)(param_2 + 2)) & 0xffff;
                  uVar14 = (ulonglong)
                           ((puVar16[1] << 1) << (0x1f - uVar4 & 0x3f) | *puVar16 >> uVar4) &
                           (ulonglong)(uint)(1 << (*(ushort *)(param_2 + 2) & 0x3f)) - 1;
                  if (uVar21 < uVar14) {
                    uVar14 = 0;
                    *puVar23 = 0;
                  }
                  iVar17 = puVar25[3];
                  uVar4 = (uint)(*puVar23 + uVar12) & 0x1f;
                  puVar16 = (uint *)(((uint)((*puVar23 + uVar12 & 0xffffffff) >> 3) & 0x1ffffffc) +
                                    iVar17);
                  uVar11 = *puVar16 >> uVar4;
                  uVar4 = (puVar16[1] << 1) << (0x1f - uVar4 & 0x3f);
                  while( true ) {
                    uVar15 = (ulonglong)(uVar4 | uVar11) &
                             (ulonglong)(uint)(1 << (*(ushort *)(param_2 + 2) & 0x3f)) - 1;
                    if (uVar21 < uVar15) break;
                    uVar14 = *puVar23 + uVar12 + uVar12;
                    *puVar23 = (uint)(*puVar23 + uVar12);
                    iVar17 = puVar25[3];
                    uVar4 = (uint)uVar14 & 0x1f;
                    puVar16 = (uint *)(((uint)((uVar14 & 0xffffffff) >> 3) & 0x1ffffffc) + iVar17);
                    uVar11 = *puVar16 >> uVar4;
                    uVar4 = (puVar16[1] << 1) << (0x1f - uVar4 & 0x3f);
                    uVar14 = uVar15;
                  }
                  fVar1 = (float)puVar25[5];
                  fVar2 = (float)puVar25[4];
                  uVar13 = (ulonglong)*puVar23 + (ulonglong)*(ushort *)(param_2 + 2);
                  uVar4 = (uint)uVar13 & 0x1f;
                  puVar16 = (uint *)(((uint)((uVar13 & 0xffffffff) >> 3) & 0x1ffffffc) + iVar17);
                  uVar11 = 0x1f - uVar4;
                  auStack_138[0] = CONCAT44(uVar11,(*((unsigned int *)(&(auStack_138[0])) + 1)));
                  uVar10 = (ulonglong)(uint)(1 << (puVar25[6] & 0x3f)) - 1;
                  uStack_118 = ((puVar16[1] << 1) << (uVar11 & 0x3f) | *puVar16 >> uVar4) & uVar10;
                  fVar5 = (float)uStack_118 * fVar1 + fVar2;
                  if (param_1[1] == 0) {
                    *(float *)(iVar9 + 4) = fVar5;
                    if (*param_1 == 1) goto LAB_82802f50;
                  }
                  else {
                    uStack_108 = uVar15 - uVar14 & 0xffffffff;
                    uVar6 = (uint)(uVar13 + uVar12) & 0x1f;
                    puVar16 = (uint *)(((uint)((uVar13 + uVar12 & 0xffffffff) >> 3) & 0x1ffffffc) +
                                      iVar17);
                    uVar4 = puVar16[1];
                    uVar11 = *puVar16;
                    *(float *)(iVar9 + 4) = fVar5;
                    uStack_100 = ((uVar4 << 1) << (0x1f - uVar6 & 0x3f) | uVar11 >> uVar6) & uVar10;
                    fVar7 = (float)uStack_100;
                    fVar5 = (float)(dVar29 - (double)uVar14) / (float)uStack_108;
                    dVar30 = (double)fVar5;
                    uStack_110 = uVar14;
                    *(float *)((int)auStack_138 + uVar24) = fVar5;
                    *(float *)((int)afStack_c8 + uVar24) = fVar7 * fVar1 + fVar2;
LAB_82802f50:
                    bVar8 = true;
                  }
                  puVar23 = puVar23 + 1;
                  iVar17 = iStack_140;
                }
LAB_82802f60:
                puVar25 = puVar25 + 4;
              }
              iVar22 = iVar22 + 1;
              iVar9 = iVar9 + 4;
              uVar24 = uVar24 + 4;
              uVar19 = uVar19 + 2;
              uVar20 = uVar20 + 1;
            } while (uVar24 < 0xc);
            iVar9 = iVar22 * 4;
            iVar22 = iVar22 + 1;
            *(float *)(iVar9 + (int)param_3) = (float)dVar27;
            if (bVar8) {
              if (param_1[1] == 0) {
                if ((double)*(float *)((int)param_3 + 0xc) < dVar28) {
                  *(float *)((int)param_3 + 0xc) = (float)-(double)*(float *)((int)param_3 + 0xc);
                }
              }
              else {
                fn_82808758(param_3,afStack_c8,(float)dVar30);
              }
            }
          }
          if (uVar20 < *(ushort *)((int)param_2 + 10)) {
            iVar22 = (int)param_3 + iVar22 * 4 + -4;
            do {
              uVar24 = (*(uint *)((int)param_2 + (uVar19 >> 3 & 0x1ffffffc) + 0x10) &
                       3 << (uVar19 & 0x1f)) >> (uVar19 & 0x1f);
              if (uVar24 == 0) {
                uVar3 = *(undefined4 *)(uVar20 * 4 + param_2[3]);
LAB_82803010:
                *(undefined4 *)(iVar22 + 4) = uVar3;
              }
              else {
                if (uVar24 == 1) {
                  puVar25 = puVar25 + 4;
                  uVar3 = *puVar25;
                  goto LAB_82803010;
                }
                if (uVar24 == 3) {
                  uVar24 = puVar25[6];
                  uVar12 = (longlong)*(int *)(param_4 + 4) * (longlong)(int)uVar24;
                  puVar16 = (uint *)(((uint)((uVar12 & 0xffffffff) >> 3) & 0x1ffffffc) + puVar25[3])
                  ;
                  uVar4 = (uint)uVar12 & 0x1f;
                  uVar12 = (ulonglong)(uint)(1 << (uVar24 & 0x3f)) - 1;
                  uStack_f8 = ((puVar16[1] << 1) << (0x1f - uVar4 & 0x3f) | *puVar16 >> uVar4) &
                              uVar12;
                  fVar1 = (float)uStack_f8 * (float)puVar25[5] + (float)puVar25[4];
                  if (param_1[1] != 0) {
                    uVar14 = (longlong)*(int *)(param_4 + 8) * (longlong)(int)uVar24;
                    uVar24 = (uint)uVar14 & 0x1f;
                    puVar16 = (uint *)(((uint)((uVar14 & 0xffffffff) >> 3) & 0x1ffffffc) +
                                      puVar25[3]);
                    uStack_f0 = ((puVar16[1] << 1) << (0x1f - uVar24 & 0x3f) | *puVar16 >> uVar24) &
                                uVar12;
                    fVar1 = (((float)uStack_f0 * (float)puVar25[5] + (float)puVar25[4]) - fVar1) *
                            (float)param_1[4] + fVar1;
                  }
                  *(float *)(iVar22 + 4) = fVar1;
                }
                else {
                  uVar24 = *puVar23 & 0x1f;
                  puVar16 = (uint *)((*puVar23 >> 3 & 0x1ffffffc) + puVar25[3]);
                  uVar12 = (ulonglong)(puVar25[6] + (uint)*(ushort *)(param_2 + 2)) & 0xffff;
                  uVar14 = (ulonglong)
                           ((puVar16[1] << 1) << (0x1f - uVar24 & 0x3f) | *puVar16 >> uVar24) &
                           (ulonglong)(uint)(1 << (*(ushort *)(param_2 + 2) & 0x3f)) - 1;
                  if (uVar21 < uVar14) {
                    uVar14 = 0;
                    *puVar23 = 0;
                  }
                  iVar9 = puVar25[3];
                  uVar24 = (uint)(*puVar23 + uVar12) & 0x1f;
                  puVar16 = (uint *)(((uint)((*puVar23 + uVar12 & 0xffffffff) >> 3) & 0x1ffffffc) +
                                    iVar9);
                  uVar24 = (puVar16[1] << 1) << (0x1f - uVar24 & 0x3f) | *puVar16 >> uVar24;
                  while( true ) {
                    uVar15 = (ulonglong)uVar24 &
                             (ulonglong)(uint)(1 << (*(ushort *)(param_2 + 2) & 0x3f)) - 1;
                    if (uVar21 < uVar15) break;
                    uVar14 = *puVar23 + uVar12 + uVar12;
                    *puVar23 = (uint)(*puVar23 + uVar12);
                    iVar9 = puVar25[3];
                    uVar24 = (uint)uVar14 & 0x1f;
                    puVar16 = (uint *)(((uint)((uVar14 & 0xffffffff) >> 3) & 0x1ffffffc) + iVar9);
                    uVar24 = (puVar16[1] << 1) << (0x1f - uVar24 & 0x3f) | *puVar16 >> uVar24;
                    uVar14 = uVar15;
                  }
                  uVar13 = (ulonglong)*puVar23 + (ulonglong)*(ushort *)(param_2 + 2);
                  uVar24 = (uint)uVar13 & 0x1f;
                  puVar16 = (uint *)(((uint)((uVar13 & 0xffffffff) >> 3) & 0x1ffffffc) + iVar9);
                  uVar10 = (ulonglong)(uint)(1 << (puVar25[6] & 0x3f)) - 1;
                  uStack_e8 = ((puVar16[1] << 1) << (0x1f - uVar24 & 0x3f) | *puVar16 >> uVar24) &
                              uVar10;
                  fVar1 = (float)uStack_e8 * (float)puVar25[5] + (float)puVar25[4];
                  dVar26 = (double)fVar1;
                  if (param_1[1] == 0) {
                    *(float *)(iVar22 + 4) = fVar1;
                  }
                  else {
                    uStack_d8 = uVar15 - uVar14 & 0xffffffff;
                    uVar24 = (uint)(uVar13 + uVar12) & 0x1f;
                    puVar16 = (uint *)(((uint)((uVar13 + uVar12 & 0xffffffff) >> 3) & 0x1ffffffc) +
                                      iVar9);
                    uStack_d0 = ((puVar16[1] << 1) << (0x1f - uVar24 & 0x3f) | *puVar16 >> uVar24) &
                                uVar10;
                    dVar30 = (double)((float)(dVar29 - (double)uVar14) / (float)uStack_d8);
                    *(float *)(iVar22 + 4) =
                         (float)((double)(float)((double)((float)uStack_d0 * (float)puVar25[5] +
                                                         (float)puVar25[4]) - dVar26) * dVar30 +
                                dVar26);
                    uStack_e0 = uVar14;
                  }
                  puVar23 = puVar23 + 1;
                }
                puVar25 = puVar25 + 4;
              }
              uVar19 = uVar19 + 2;
              iVar9 = iVar22 + 4;
              if ((*param_1 != 0) && (uVar20 == 5)) {
                iVar9 = iVar22 + 8;
              }
              iVar22 = iVar9;
              uVar20 = uVar20 + 1;
            } while (uVar20 < *(ushort *)((int)param_2 + 10));
          }
          goto LAB_82803318;
        }
        fn_82A1DDC0(param_3,param_1[6],param_1[3] << 2);
        uVar20 = 0;
        if (*(ushort *)((int)param_2 + 10) != 0) {
          do {
            uVar24 = uVar19 >> 3;
            uVar4 = uVar19 & 0x1f;
            uVar19 = uVar19 + 2;
            uVar24 = (*(uint *)((int)param_2 + (uVar24 & 0x1ffffffc) + 0x10) & 3 << uVar4) >> uVar4;
            if ((uVar24 == 1) || (uVar24 == 3)) {
LAB_82802b98:
              puVar25 = puVar25 + 4;
            }
            else if (uVar24 == 2) {
              puVar23 = puVar23 + 1;
              goto LAB_82802b98;
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < *(ushort *)((int)param_2 + 10));
        }
      }
      else {
        if (*(ushort *)(param_1[7] + iVar17) == uVar18) {
          iVar17 = iVar17 + 2;
          iStack_140 = iVar17;
          goto LAB_82802b24;
        }
LAB_82803318:
        param_3 = (void *)(param_1[3] * 4 + (int)param_3);
      }
      uVar18 = uVar18 + 1;
    } while (uVar18 < (uint)param_1[2]);
  }
  return;
}
