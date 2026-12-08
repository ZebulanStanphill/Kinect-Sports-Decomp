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

extern int fn_829191A0();
extern unsigned int lbl_8202E370;
extern unsigned int lbl_8202E380;
extern int trapWord();

/* WARNING: Inlined function: __savegprlr_22 */

uint fn_8291AA40(int param_1,undefined8 param_2,int *param_3,ulonglong param_4,longlong param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  void *pvVar4;
  float *pfVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  undefined *puVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  uint uVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  int *piVar21;
  uint *puVar22;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar23;
  ulonglong uVar24;
  void *pvVar25;
  int iVar26;
  
  puVar3 = *(ushort **)(param_1 + 0x18);
  pvVar25 = *(void **)(param_1 + 0x20);
  uVar1 = *puVar3;
  if (uVar1 == 0) {
    param_4 = (param_4 & 0xfffffff) << 4;
    if (puVar3[4] < param_4) {
      param_4 = (ulonglong)puVar3[4];
    }
    uVar11 = 0;
    if (param_4 != 0) {
      puVar20 = (undefined4 *)((int)pvVar25 + -4);
      uVar24 = param_4;
      do {
        uVar9 = uVar11 & 3;
        uVar18 = uVar11 >> 2;
        uVar23 = uVar11 >> 2;
        uVar11 = uVar11 + 1;
        puVar20 = puVar20 + 1;
        *puVar20 = *(undefined4 *)
                    ((uVar9 * 4 + (uVar18 & 3)) * 4 + *(int *)((uVar23 & 0x3ffffffc) + (int)param_3)
                    );
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
  }
  else if (uVar1 == 1) {
    param_4 = (param_4 & 0x3fffffff) << 2;
    if (puVar3[4] < param_4) {
      param_4 = (ulonglong)puVar3[4];
    }
    uVar24 = 0;
    if (param_4 != 0) {
      uVar11 = (uint)puVar3[3];
      puVar20 = (undefined4 *)((int)pvVar25 + -4);
      do {
        uVar23 = 0;
        if (uVar11 != 0) {
          lVar15 = 0;
          do {
            if (uVar23 < 5) {
              uVar19 = *(undefined4 *)
                        (*(int *)(((uint)uVar24 & 0xfffffffc) + (int)param_3) +
                        (int)(((uVar24 & 3) + lVar15 & 0xffffffff) << 2));
            }
            else {
              uVar19 = 0;
            }
            puVar20 = puVar20 + 1;
            *puVar20 = uVar19;
            uVar23 = uVar23 + 1;
            lVar15 = lVar15 + 4;
            uVar11 = (uint)puVar3[3];
          } while (uVar23 < uVar11);
        }
        uVar24 = uVar24 + 1;
      } while ((uVar24 & 0xffffffff) < param_4);
    }
  }
  else if (uVar1 < 3) {
    if ((ulonglong)puVar3[4] < (param_4 & 0xffffffff)) {
      param_4 = (ulonglong)puVar3[4];
    }
    if ((param_4 & 0xffffffff) != 0) {
      puVar20 = (undefined4 *)((int)pvVar25 + -4);
      uVar24 = param_4;
      do {
        uVar11 = 0;
        if (puVar3[2] != 0) {
          uVar23 = (uint)puVar3[3];
          do {
            uVar18 = 0;
            if (uVar23 != 0) {
              iVar26 = uVar11 << 2;
              do {
                if ((uVar11 < 5) && (uVar18 < 5)) {
                  uVar19 = *(undefined4 *)(*param_3 + iVar26);
                }
                else {
                  uVar19 = 0;
                }
                uVar18 = uVar18 + 1;
                puVar20 = puVar20 + 1;
                *puVar20 = uVar19;
                uVar23 = (uint)puVar3[3];
                iVar26 = iVar26 + 0x10;
              } while (uVar18 < uVar23);
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < puVar3[2]);
        }
        param_3 = param_3 + 1;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
  }
  else {
    if (uVar1 != 3) {
      if (uVar1 != 5) {
        return 0x80004001;
      }
      uVar11 = *(uint *)(param_1 + 0x34);
      uVar24 = ((param_4 & 0xfffffff) << 4) / (ulonglong)uVar11;
      uVar23 = (uint)uVar24;
      trapWord(6,(ulonglong)uVar11,0);
      if (puVar3[4] < uVar24) {
        uVar23 = (uint)puVar3[4];
      }
      lVar15 = (longlong)(int)uVar11 * (longlong)(int)uVar23;
      uVar11 = 0;
      if (lVar15 != 0) {
        puVar20 = (undefined4 *)((int)pvVar25 + -4);
        do {
          uVar7 = uVar11 & 3;
          uVar9 = uVar11 >> 2;
          uVar18 = uVar11 >> 2;
          uVar11 = uVar11 + 1;
          puVar20 = puVar20 + 1;
          *puVar20 = *(undefined4 *)
                      ((uVar7 * 4 + (uVar9 & 3)) * 4 +
                      *(int *)((uVar18 & 0x3ffffffc) + (int)param_3));
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      uVar11 = 0;
      if (uVar23 != 0) {
        do {
          uVar18 = 0;
          if (puVar3[5] != 0) {
            iVar26 = 0;
            do {
              pvVar4 = *(void **)(*(int *)(param_1 + 0x38) + iVar26);
              uVar9 = fn_829191A0(pvVar4,(void *)param_2,pvVar25,*(uint *)((int)pvVar4 + 0x30),
                                  (uint)param_5);
              if ((int)uVar9 < 0) {
                return uVar9;
              }
              uVar18 = uVar18 + 1;
              iVar26 = iVar26 + 4;
              pvVar25 = (void *)(*(int *)((int)pvVar4 + 0x30) * 4 + (int)pvVar25);
            } while (uVar18 < puVar3[5]);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar23);
      }
      return 0;
    }
    if ((ulonglong)puVar3[4] < (param_4 & 0xffffffff)) {
      param_4 = (ulonglong)puVar3[4];
    }
    if ((param_4 & 0xffffffff) != 0) {
      puVar20 = (undefined4 *)((int)pvVar25 + -4);
      uVar24 = param_4;
      do {
        uVar11 = 0;
        if (puVar3[3] != 0) {
          uVar18 = (uint)puVar3[2];
          uVar23 = 0;
          do {
            uVar9 = 0;
            if (uVar18 != 0) {
              do {
                if ((uVar9 < 5) && (uVar23 < 0x11)) {
                  uVar19 = *(undefined4 *)((uVar9 + uVar23) * 4 + *param_3);
                }
                else {
                  uVar19 = 0;
                }
                uVar9 = uVar9 + 1;
                puVar20 = puVar20 + 1;
                *puVar20 = uVar19;
                uVar18 = (uint)puVar3[2];
              } while (uVar9 < uVar18);
            }
            uVar11 = uVar11 + 1;
            uVar23 = uVar23 + 4;
          } while (uVar11 < puVar3[3]);
        }
        param_3 = param_3 + 1;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
  }
  uVar1 = puVar3[1];
  iVar26 = (int)param_4;
  if (uVar1 != 3) {
    uVar24 = (longlong)*(int *)(param_1 + 0x34) * (longlong)iVar26;
    if (uVar1 == 1) {
      if ((uVar24 & 0xffffffff) != 0) {
        puVar22 = (uint *)((int)pvVar25 + -4);
        do {
          pfVar5 = (float *)(puVar22 + 1);
          puVar22 = puVar22 + 1;
          *puVar22 = (uint)(*pfVar5 != 0.0);
          uVar24 = uVar24 - 1;
        } while (uVar24 != 0);
      }
    }
    else if ((uVar1 == 2) && ((uVar24 & 0xffffffff) != 0)) {
      piVar21 = (int *)((int)pvVar25 + -4);
      do {
        pfVar5 = (float *)(piVar21 + 1);
        piVar21 = piVar21 + 1;
        *piVar21 = (int)*pfVar5;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
  }
  if (*(short *)(param_1 + 8) != 0) {
    if (*puVar3 == 3) {
      uVar1 = puVar3[2];
      uVar2 = puVar3[3];
    }
    else {
      uVar1 = puVar3[3];
      uVar2 = puVar3[2];
    }
    uVar24 = (ulonglong)uVar1;
    if ((uVar1 & 3) != 0) {
      if (*(short *)(param_1 + 8) == 1) {
        puVar10 = &lbl_8202E380;
      }
      else {
        puVar10 = &lbl_8202E370;
      }
      uVar14 = (longlong)(int)(uint)uVar2 * (longlong)iVar26;
      uVar6 = uVar24 + 3 & 0xfffffffc;
      if (uVar14 != 0) {
        lVar13 = (longlong)(int)uVar14 * (longlong)(int)uVar6;
        lVar15 = (longlong)(int)uVar14 * (longlong)(int)(uint)uVar1;
        do {
          uVar14 = uVar14 - 1;
          lVar15 = lVar15 - uVar24;
          lVar13 = lVar13 - uVar6;
          uVar17 = uVar24;
          uVar8 = uVar24;
          if ((uint)uVar1 < uVar6) {
            lVar12 = uVar6 - uVar24;
            uVar16 = uVar6;
            do {
              uVar16 = uVar16 - 1;
              *(undefined4 *)((int)((uVar16 + lVar13 & 0xffffffff) << 2) + (int)pvVar25) =
                   *(undefined4 *)(puVar10 + ((uint)((uVar16 & 0xffffffff) << 2) & 0xc));
              lVar12 = lVar12 + -1;
            } while (lVar12 != 0);
          }
          for (; uVar8 != 0; uVar8 = uVar8 - 1) {
            uVar17 = uVar17 - 1;
            *(undefined4 *)((int)((uVar17 + lVar13 & 0xffffffff) << 2) + (int)pvVar25) =
                 *(undefined4 *)((int)((uVar17 + lVar15 & 0xffffffff) << 2) + (int)pvVar25);
          }
        } while ((uVar14 & 0xffffffff) != 0);
      }
    }
  }
  uVar24 = (longlong)*(int *)(param_1 + 0x2c) * (longlong)iVar26;
  if ((ulonglong)*(ushort *)(param_1 + 0xc) < (uVar24 & 0xffffffff)) {
    uVar24 = (ulonglong)*(ushort *)(param_1 + 0xc);
  }
  if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
    uVar11 = 0x80004005;
  }
  else {
    uVar11 = (**(code **)(param_1 + 0x1c))
                       (param_2,(ulonglong)*(ushort *)(param_1 + 10) + param_5,pvVar25,pvVar25,
                        uVar24);
    uVar11 = (int)uVar11 >> 0x1f & uVar11;
  }
  return uVar11;
}
