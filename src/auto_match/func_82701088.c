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

extern void fn_8267C498();
extern void fn_8268CC00();
extern int fn_8268D280();
extern void fn_8269A2C8();
extern int fn_82700F80();
extern double fn_82F68918();

/* WARNING: Inlined function: __savegprlr_22 */
/* WARNING: Inlined function: __savefpr_14 */
/* WARNING: Inlined function: __restfpr_14 */

void fn_82701088(int param_1,short param_2,int param_3,byte *param_4,int *param_5)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  char cVar12;
  undefined8 uVar11;
  ulonglong uVar13;
  int iVar14;
  ulonglong uVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  float fStack_190;
  float fStack_18c;
  float fStack_188;
  float fStack_184;
  longlong alStack_180 [2];
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float fStack_158;
  float fStack_154;
  undefined1 auStack_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [168];
  
  if ((param_3 == 5) &&
     ((param_2 == 9 ||
      ((((*(ushort *)(param_1 + 0xb00) & 1) != 0 || (*(char *)((int)param_5 + 0x1a) != '\0')) &&
       ((param_2 == 0x25 || (((param_2 == 0x27 || (param_2 == 0x26)) || (param_2 == 0x28)))))))))) {
    fn_82700F80(param_1,param_5,0);
    uVar1 = *(uint *)(param_1 + 0xad0);
    uVar13 = (ulonglong)uVar1;
    if (param_2 == 9) {
      uVar15 = (ulonglong)(uint)param_5[1];
      iVar14 = 0;
      param_5[1] = -1;
      if (0 < (int)uVar1) {
        do {
          if ((*param_4 & 1) == 0) {
            uVar15 = uVar15 + 1;
            uVar15 = (ulonglong)(uVar1 >> 0x1f) -
                     (((uVar15 & 0xffffffff) >> 0x1f) + (ulonglong)(uVar15 < uVar13)) & uVar15;
          }
          else {
            uVar15 = uVar15 - 1;
            if ((longlong)uVar15 < 0) {
              uVar15 = uVar13 - 1;
            }
          }
          piVar4 = *(int **)((int)((uVar15 & 0xffffffff) << 2) + *(int *)(param_1 + 0xacc));
          if ((piVar4 != (int *)0x0) &&
             ((*(char *)((int)param_5 + 0x1b) != '\0' ||
              (cVar12 = (**(code **)(*piVar4 + 0xb4))(), cVar12 != '\0')))) {
            param_5[1] = (int)uVar15;
            break;
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < (int)uVar1);
      }
      *(uint *)(param_1 + 0xb00) = *(uint *)(param_1 + 0xb00) | 0x400;
    }
    else if (((int *)*param_5 != (int *)0x0) &&
            ((cVar12 = (**(code **)(*(int *)*param_5 + 0xb8))(), cVar12 != '\0' ||
             ((bVar6 = *(byte *)(param_1 + 0xb00) & 3, bVar6 != 3 && (bVar6 == 1)))))) {
      pvVar2 = (void *)*param_5;
      fn_8268CC00(auStack_150);
      fn_8269A2C8(pvVar2,auStack_150);
      uVar11 = (**(code **)(*(int *)*param_5 + 0xd4))(alStack_180);
      dVar28 = 0.0;
      fStack_190 = 0.0;
      fStack_18c = 0.0;
      fStack_188 = 0.0;
      fStack_184 = 0.0;
      fn_8268D280(auStack_150,&fStack_190,uVar11);
      if (*(short *)(param_5 + 6) == param_2) {
        if ((param_2 == 0x26) || (param_2 == 0x28)) {
          fStack_188 = (float)param_5[4];
          fStack_190 = (float)param_5[2];
        }
        else if ((param_2 == 0x27) || (param_2 == 0x25)) {
          fStack_18c = (float)param_5[3];
          fStack_184 = (float)param_5[5];
        }
      }
      else {
        param_5[2] = (int)fStack_190;
        param_5[3] = (int)fStack_18c;
        param_5[4] = (int)fStack_188;
        param_5[5] = (int)fStack_184;
        *(short *)(param_5 + 6) = param_2;
      }
      if ((param_2 == 0x27) || (param_2 == 0x25)) {
        *(uint *)(param_1 + 0xb00) = *(uint *)(param_1 + 0xb00) | 0x400;
        dVar16 = 2147483648.0;
        uVar15 = (ulonglong)(uint)param_5[1];
        dVar30 = dVar16;
        if (param_2 != 0x27) {
          dVar30 = -2147483648.0;
        }
        uVar13 = uVar13 - 1;
        bVar9 = false;
        iVar14 = 0;
        if (0 < (longlong)uVar13) {
          dVar26 = 0.5;
          dVar33 = 0.05000000074505806;
          dVar32 = 0.5;
          dVar23 = 40.0;
          dVar25 = 1.1754943508222875e-38;
          dVar24 = 3.4028234663852886e+38;
          dVar27 = 1.0;
          dVar29 = dVar30;
          dVar31 = dVar16;
          do {
            if (param_2 == 0x27) {
              uVar15 = uVar15 + 1;
            }
            else {
              uVar15 = uVar15 - 1;
            }
            if ((int)uVar15 < (int)uVar1) {
              if ((int)uVar15 < 0) {
                uVar15 = uVar13;
              }
            }
            else {
              uVar15 = 0;
            }
            iVar3 = *(int *)(param_1 + 0xacc);
            iVar10 = (int)((uVar15 & 0xffffffff) << 2);
            iVar5 = *(int *)(iVar10 + iVar3);
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            piVar4 = *(int **)(iVar10 + iVar3);
            if ((*(char *)((int)param_5 + 0x1b) == '\0') &&
               (cVar12 = (**(code **)(*piVar4 + 0xb4))(piVar4), cVar12 == '\0')) goto LAB_82701c18;
            fn_8268CC00(auStack_100);
            fn_8269A2C8(piVar4,auStack_100);
            uVar11 = (**(code **)(*piVar4 + 0xd4))(auStack_110,piVar4);
            fStack_170 = (float)dVar28;
            fStack_16c = (float)dVar28;
            fStack_168 = (float)dVar28;
            fStack_164 = (float)dVar28;
            fn_8268D280(auStack_100,&fStack_170,uVar11);
            dVar20 = (double)fStack_190;
            bVar8 = false;
            dVar35 = (double)fStack_188;
            if (param_2 == 0x27) {
              dVar34 = (double)(float)(dVar35 + dVar27);
              dVar18 = dVar24;
            }
            else {
              dVar18 = (double)(float)(dVar20 - dVar27);
              dVar34 = dVar25;
            }
            dVar19 = (double)fStack_164;
            dVar17 = (double)fStack_18c;
            dVar37 = (double)fStack_168;
            dVar21 = (double)fStack_184;
            dVar22 = (double)fStack_16c;
            dVar36 = (double)fStack_170;
            if ((((dVar19 < dVar17) || (dVar21 < dVar22)) || (dVar18 < dVar36)) ||
               (bVar7 = true, dVar37 < dVar34)) {
              bVar7 = false;
            }
            if (bVar7) {
              if (((dVar19 < dVar17) || (dVar21 < dVar22)) ||
                 ((dVar18 < dVar36 || (bVar7 = true, dVar37 < dVar34)))) {
                bVar7 = false;
              }
              dVar34 = dVar28;
              dVar18 = dVar28;
              if (bVar7) {
                dVar34 = dVar22;
                if (dVar22 <= dVar17) {
                  dVar34 = dVar17;
                }
                dVar18 = dVar19;
                if (dVar21 < dVar19) {
                  dVar18 = dVar21;
                }
              }
              if (dVar23 <= (double)(float)(dVar18 - dVar34)) {
                bVar8 = true;
              }
            }
            if ((!bVar8) || (bVar9)) {
              if ((!bVar9) || (bVar8)) {
                dVar34 = (double)(float)((double)(float)(dVar21 - dVar17) * dVar32 + dVar17);
                if (param_2 == 0x27) {
                  if (dVar36 < dVar35) {
                    dVar36 = dVar35;
                  }
                  dVar20 = dVar30;
                  if (dVar30 < dVar35) {
                    dVar20 = dVar35;
                  }
                  if ((dVar37 < dVar36) || (bVar8 = true, dVar19 < dVar22)) {
                    bVar8 = false;
                  }
                  if (bVar8) {
                    dVar18 = (double)(float)((double)(float)(dVar37 - dVar36) * dVar33);
                    if (dVar18 <= dVar28) {
                      dVar18 = dVar18 - dVar26;
                    }
                    else {
                      dVar18 = dVar18 + dVar26;
                    }
                    alStack_180[0] = (longlong)(int)dVar18;
                    if (3 < (int)dVar18) {
                      dVar19 = (double)(float)((double)(float)(dVar19 - dVar22) * dVar32 + dVar22);
                      dVar17 = (double)(float)((double)(float)(dVar16 - dVar31) * dVar32 + dVar31);
                      dVar18 = fn_82F68918((double)(float)((double)(float)(dVar36 - dVar35) * dVar33
                                                          ));
                      dVar37 = (double)(float)dVar18;
                      dVar18 = fn_82F68918((double)(float)((double)(float)(dVar19 - dVar34) * dVar33
                                                          ));
                      dVar18 = (double)(float)dVar18;
                      dVar20 = fn_82F68918((double)(float)((double)(float)(dVar20 - dVar35) * dVar33
                                                          ));
                      dVar35 = (double)(float)dVar20;
                      dVar20 = fn_82F68918((double)(float)((double)(float)(dVar17 - dVar34) * dVar33
                                                          ));
                      if (dVar28 <= dVar37) {
LAB_82701ba4:
                        dVar20 = (double)(float)dVar20;
                        if (bVar9) {
                          dVar34 = dVar37;
                          if (dVar37 < 0.0) {
                            dVar34 = -dVar37;
                          }
                          dVar36 = dVar35;
                          if (dVar35 < 0.0) {
                            dVar36 = -dVar35;
                          }
                          if (dVar36 <= dVar34) {
                            if (dVar37 == dVar35) {
                              dVar34 = dVar18;
                              if (dVar18 < 0.0) {
                                dVar34 = -dVar18;
                              }
                              dVar36 = dVar20;
                              if (dVar20 < 0.0) {
                                dVar36 = -dVar20;
                              }
                              if (dVar34 < dVar36) goto LAB_82701c04;
                            }
                            if (bVar9) goto LAB_82701c18;
                            goto LAB_82701bec;
                          }
                        }
                        else {
LAB_82701bec:
                          if ((float)(dVar20 * dVar20 + (double)(float)(dVar35 * dVar35)) <=
                              (float)(dVar18 * dVar18 + (double)(float)(dVar37 * dVar37)))
                          goto LAB_82701c18;
                        }
LAB_82701c04:
                        dVar30 = (double)fStack_170;
                        dVar31 = (double)fStack_16c;
                        dVar29 = (double)fStack_168;
                        dVar16 = (double)fStack_164;
                        goto LAB_82701c14;
                      }
                    }
                  }
                }
                else {
                  if (dVar20 < dVar37) {
                    dVar37 = dVar20;
                  }
                  dVar35 = dVar29;
                  if (dVar20 < dVar29) {
                    dVar35 = dVar20;
                  }
                  if ((dVar37 < dVar36) || (bVar8 = true, dVar19 < dVar22)) {
                    bVar8 = false;
                  }
                  if (bVar8) {
                    dVar18 = (double)(float)((double)(float)(dVar37 - dVar36) * dVar33);
                    if (dVar18 <= dVar28) {
                      dVar18 = dVar18 - dVar26;
                    }
                    else {
                      dVar18 = dVar18 + dVar26;
                    }
                    alStack_180[0] = (longlong)(int)dVar18;
                    if (3 < (int)dVar18) {
                      dVar17 = (double)(float)((double)(float)(dVar19 - dVar22) * dVar32 + dVar22);
                      dVar36 = (double)(float)((double)(float)(dVar16 - dVar31) * dVar32 + dVar31);
                      dVar18 = fn_82F68918((double)(float)((double)(float)(dVar37 - dVar20) * dVar33
                                                          ));
                      dVar37 = (double)(float)dVar18;
                      dVar18 = fn_82F68918((double)(float)((double)(float)(dVar17 - dVar34) * dVar33
                                                          ));
                      dVar18 = (double)(float)dVar18;
                      dVar20 = fn_82F68918((double)(float)((double)(float)(dVar35 - dVar20) * dVar33
                                                          ));
                      dVar35 = (double)(float)dVar20;
                      dVar20 = fn_82F68918((double)(float)((double)(float)(dVar36 - dVar34) * dVar33
                                                          ));
                      if (dVar37 <= dVar28) goto LAB_82701ba4;
                    }
                  }
                }
              }
            }
            else {
              bVar9 = true;
              dVar30 = dVar36;
              dVar29 = dVar37;
              dVar16 = dVar19;
              dVar31 = dVar22;
LAB_82701c14:
              param_5[1] = (int)uVar15;
            }
LAB_82701c18:
            fn_8267C498(piVar4);
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int)uVar13);
        }
      }
      else if ((param_2 == 0x26) || (param_2 == 0x28)) {
        *(uint *)(param_1 + 0xb00) = *(uint *)(param_1 + 0xb00) | 0x400;
        dVar16 = 2147483648.0;
        uVar15 = (ulonglong)(uint)param_5[1];
        dVar30 = dVar16;
        if (param_2 != 0x28) {
          dVar30 = -2147483648.0;
        }
        uVar13 = uVar13 - 1;
        bVar9 = false;
        iVar14 = 0;
        if (0 < (longlong)uVar13) {
          dVar26 = 0.5;
          dVar33 = 0.05000000074505806;
          dVar32 = 0.5;
          dVar23 = 40.0;
          dVar24 = 1.1754943508222875e-38;
          dVar25 = 3.4028234663852886e+38;
          dVar27 = 1.0;
          dVar29 = dVar28;
          dVar31 = dVar28;
          do {
            if (param_2 == 0x28) {
              uVar15 = uVar15 + 1;
            }
            else {
              uVar15 = uVar15 - 1;
            }
            if ((int)uVar15 < (int)uVar1) {
              if ((int)uVar15 < 0) {
                uVar15 = uVar13;
              }
            }
            else {
              uVar15 = 0;
            }
            iVar3 = *(int *)(param_1 + 0xacc);
            iVar10 = (int)((uVar15 & 0xffffffff) << 2);
            iVar5 = *(int *)(iVar10 + iVar3);
            if (iVar5 != 0) {
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            piVar4 = *(int **)(iVar10 + iVar3);
            if ((*(char *)((int)param_5 + 0x1b) == '\0') &&
               (cVar12 = (**(code **)(*piVar4 + 0xb4))(piVar4), cVar12 == '\0')) goto LAB_82701774;
            fn_8268CC00(auStack_130);
            fn_8269A2C8(piVar4,auStack_130);
            uVar11 = (**(code **)(*piVar4 + 0xd4))(auStack_110,piVar4);
            fStack_160 = (float)dVar28;
            fStack_15c = (float)dVar28;
            fStack_158 = (float)dVar28;
            fStack_154 = (float)dVar28;
            fn_8268D280(auStack_130,&fStack_160,uVar11);
            dVar20 = (double)fStack_18c;
            bVar8 = false;
            dVar35 = (double)fStack_184;
            if (param_2 == 0x28) {
              dVar34 = dVar25;
              dVar18 = (double)(float)(dVar35 + dVar27);
            }
            else {
              dVar34 = (double)(float)(dVar20 - dVar27);
              dVar18 = dVar24;
            }
            dVar36 = (double)fStack_154;
            dVar17 = (double)fStack_190;
            dVar19 = (double)fStack_158;
            dVar21 = (double)fStack_188;
            dVar37 = (double)fStack_15c;
            dVar22 = (double)fStack_160;
            if ((((dVar36 < dVar18) || (dVar34 < dVar37)) || (dVar21 < dVar22)) ||
               (bVar7 = true, dVar19 < dVar17)) {
              bVar7 = false;
            }
            if (bVar7) {
              if (((dVar36 < dVar18) || (dVar34 < dVar37)) ||
                 ((dVar21 < dVar22 || (bVar7 = true, dVar19 < dVar17)))) {
                bVar7 = false;
              }
              dVar34 = dVar28;
              dVar18 = dVar28;
              if (bVar7) {
                dVar34 = dVar22;
                if (dVar22 <= dVar17) {
                  dVar34 = dVar17;
                }
                dVar18 = dVar19;
                if (dVar21 < dVar19) {
                  dVar18 = dVar21;
                }
              }
              if (dVar23 <= (double)(float)(dVar18 - dVar34)) {
                bVar8 = true;
              }
            }
            if ((!bVar8) || (bVar9)) {
              if ((!bVar9) || (bVar8)) {
                dVar34 = (double)(float)((double)(float)(dVar21 - dVar17) * dVar32 + dVar17);
                if (param_2 == 0x26) {
                  if (dVar20 < dVar36) {
                    dVar36 = dVar20;
                  }
                  dVar35 = dVar29;
                  if (dVar20 < dVar29) {
                    dVar35 = dVar20;
                  }
                  if ((dVar19 < dVar22) || (bVar8 = true, dVar36 < dVar37)) {
                    bVar8 = false;
                  }
                  if (bVar8) {
                    dVar18 = (double)(float)((double)(float)(dVar36 - dVar37) * dVar33);
                    if (dVar18 <= dVar28) {
                      dVar18 = dVar18 - dVar26;
                    }
                    else {
                      dVar18 = dVar18 + dVar26;
                    }
                    alStack_180[0] = (longlong)(int)dVar18;
                    if (3 < (int)dVar18) {
                      dVar37 = (double)(float)((double)(float)(dVar31 - dVar16) * dVar32 + dVar16);
                      dVar18 = fn_82F68918((double)(float)((double)(float)((double)(float)((double)(
                                                  float)(dVar19 - dVar22) * dVar32 + dVar22) -
                                                  dVar34) * dVar33));
                      dVar17 = (double)(float)dVar18;
                      dVar18 = fn_82F68918((double)(float)((double)(float)(dVar36 - dVar20) * dVar33
                                                          ));
                      dVar18 = (double)(float)dVar18;
                      dVar34 = fn_82F68918((double)(float)((double)(float)(dVar37 - dVar34) * dVar33
                                                          ));
                      dVar34 = (double)(float)dVar34;
                      dVar20 = fn_82F68918((double)(float)((double)(float)(dVar35 - dVar20) * dVar33
                                                          ));
                      if (dVar18 <= dVar28) {
LAB_82701700:
                        dVar20 = (double)(float)dVar20;
                        if (bVar9) {
                          dVar35 = dVar18;
                          if (dVar18 < 0.0) {
                            dVar35 = -dVar18;
                          }
                          dVar36 = dVar20;
                          if (dVar20 < 0.0) {
                            dVar36 = -dVar20;
                          }
                          if (dVar36 <= dVar35) {
                            if (dVar18 == dVar20) {
                              dVar35 = dVar17;
                              if (dVar17 < 0.0) {
                                dVar35 = -dVar17;
                              }
                              dVar36 = dVar34;
                              if (dVar34 < 0.0) {
                                dVar36 = -dVar34;
                              }
                              if (dVar35 < dVar36) goto LAB_82701760;
                            }
                            if (bVar9) goto LAB_82701774;
                            goto LAB_82701748;
                          }
                        }
                        else {
LAB_82701748:
                          if ((float)(dVar34 * dVar34 + (double)(float)(dVar20 * dVar20)) <=
                              (float)(dVar18 * dVar18 + (double)(float)(dVar17 * dVar17)))
                          goto LAB_82701774;
                        }
LAB_82701760:
                        dVar16 = (double)fStack_160;
                        dVar30 = (double)fStack_15c;
                        dVar31 = (double)fStack_158;
                        dVar29 = (double)fStack_154;
                        goto LAB_82701770;
                      }
                    }
                  }
                }
                else {
                  if (dVar37 < dVar35) {
                    dVar37 = dVar35;
                  }
                  dVar20 = dVar30;
                  if (dVar30 < dVar35) {
                    dVar20 = dVar35;
                  }
                  if ((dVar19 < dVar22) || (bVar8 = true, dVar36 < dVar37)) {
                    bVar8 = false;
                  }
                  if (bVar8) {
                    dVar18 = (double)(float)((double)(float)(dVar36 - dVar37) * dVar33);
                    if (dVar18 <= dVar28) {
                      dVar18 = dVar18 - dVar26;
                    }
                    else {
                      dVar18 = dVar18 + dVar26;
                    }
                    alStack_180[0] = (longlong)(int)dVar18;
                    if (3 < (int)dVar18) {
                      dVar36 = (double)(float)((double)(float)(dVar31 - dVar16) * dVar32 + dVar16);
                      dVar18 = fn_82F68918((double)(float)((double)(float)((double)(float)((double)(
                                                  float)(dVar19 - dVar22) * dVar32 + dVar22) -
                                                  dVar34) * dVar33));
                      dVar17 = (double)(float)dVar18;
                      dVar18 = fn_82F68918((double)(float)((double)(float)(dVar37 - dVar35) * dVar33
                                                          ));
                      dVar18 = (double)(float)dVar18;
                      dVar34 = fn_82F68918((double)(float)((double)(float)(dVar36 - dVar34) * dVar33
                                                          ));
                      dVar34 = (double)(float)dVar34;
                      dVar20 = fn_82F68918((double)(float)((double)(float)(dVar20 - dVar35) * dVar33
                                                          ));
                      if (dVar28 <= dVar18) goto LAB_82701700;
                    }
                  }
                }
              }
            }
            else {
              bVar9 = true;
              dVar29 = dVar36;
              dVar30 = dVar37;
              dVar31 = dVar19;
              dVar16 = dVar22;
LAB_82701770:
              param_5[1] = (int)uVar15;
            }
LAB_82701774:
            fn_8267C498(piVar4);
            iVar14 = iVar14 + 1;
          } while (iVar14 < (int)uVar13);
        }
      }
    }
    iVar14 = param_5[1];
    if ((iVar14 < 0) || ((int)uVar1 <= iVar14)) {
      if ((void *)*param_5 != (void *)0x0) {
        fn_8267C498((void *)*param_5);
      }
      iVar14 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xacc);
      iVar5 = *(int *)(iVar14 * 4 + iVar3);
      if (iVar5 != 0) {
        *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
      }
      if ((void *)*param_5 != (void *)0x0) {
        fn_8267C498((void *)*param_5);
      }
      iVar14 = *(int *)(iVar14 * 4 + iVar3);
    }
    *param_5 = iVar14;
  }
  return;
}
