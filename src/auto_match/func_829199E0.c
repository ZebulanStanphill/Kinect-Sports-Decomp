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

uint fn_829199E0(int param_1,undefined8 param_2,uint *param_3,ulonglong param_4,longlong param_5)

{
  ushort uVar1;
  ushort uVar2;
  ushort *puVar3;
  uint *puVar4;
  void *pvVar5;
  uint *puVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  undefined *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar16;
  uint uVar17;
  uint *puVar18;
  ulonglong uVar14;
  ulonglong uVar15;
  uint *puVar19;
  uint *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  longlong lVar23;
  
  puVar3 = *(ushort **)(param_1 + 0x18);
  puVar4 = *(uint **)(param_1 + 0x20);
  uVar1 = *puVar3;
  puVar19 = param_3;
  if (uVar1 == 0) {
    param_4 = (param_4 & 0xfffffff) << 4;
    if (puVar3[4] < param_4) {
      param_4 = (ulonglong)puVar3[4];
    }
  }
  else {
    puVar19 = puVar4;
    if (uVar1 == 1) {
      param_4 = (param_4 & 0x3fffffff) << 2;
      if (puVar3[4] < param_4) {
        param_4 = (ulonglong)puVar3[4];
      }
      uVar22 = (ulonglong)puVar3[3];
      puVar19 = param_3;
      if ((uVar22 != 4) && (uVar21 = 0, puVar19 = puVar4, param_4 != 0)) {
        puVar20 = puVar4 + -1;
        do {
          uVar12 = 0;
          if (uVar22 != 0) {
            do {
              if ((uVar12 & 0xffffffff) < 5) {
                uVar16 = *(uint *)((int)(((((uVar21 & 0xfffffffc) + (uVar21 & 3)) * 4 & 0xfffffffc)
                                          + uVar12 & 0xffffffff) << 2) + (int)param_3);
              }
              else {
                uVar16 = 0;
              }
              puVar20 = puVar20 + 1;
              *puVar20 = uVar16;
              uVar12 = uVar12 + 1;
              uVar22 = (ulonglong)puVar3[3];
            } while ((uVar12 & 0xffffffff) < uVar22);
          }
          uVar21 = uVar21 + 1;
        } while ((uVar21 & 0xffffffff) < param_4);
      }
    }
    else if (uVar1 < 3) {
      if ((ulonglong)puVar3[4] < (param_4 & 0xffffffff)) {
        param_4 = (ulonglong)puVar3[4];
      }
      uVar16 = (uint)puVar3[2];
      if (((uVar16 != 4) || (puVar19 = param_3, puVar3[3] != 4)) &&
         (puVar19 = puVar4, (param_4 & 0xffffffff) != 0)) {
        iVar9 = 0;
        puVar20 = puVar4 + -1;
        uVar22 = param_4;
        do {
          uVar8 = 0;
          if (uVar16 != 0) {
            uVar17 = (uint)puVar3[3];
            do {
              uVar16 = 0;
              if (uVar17 != 0) {
                do {
                  if ((uVar8 < 5) && (uVar16 < 5)) {
                    uVar17 = param_3[(iVar9 + uVar8) * 4 + uVar16];
                  }
                  else {
                    uVar17 = 0;
                  }
                  uVar16 = uVar16 + 1;
                  puVar20 = puVar20 + 1;
                  *puVar20 = uVar17;
                  uVar17 = (uint)puVar3[3];
                } while (uVar16 < uVar17);
              }
              uVar16 = (uint)puVar3[2];
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar16);
          }
          iVar9 = iVar9 + 4;
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
      }
    }
    else {
      if (uVar1 != 3) {
        if (uVar1 != 5) {
          return 0x80004001;
        }
        uVar22 = ((param_4 & 0xfffffff) << 4) / (ulonglong)*(uint *)(param_1 + 0x34);
        trapWord(6,(ulonglong)*(uint *)(param_1 + 0x34),0);
        if (puVar3[4] < uVar22) {
          uVar22 = (ulonglong)puVar3[4];
        }
        uVar21 = 0;
        if (uVar22 != 0) {
          do {
            uVar16 = 0;
            if (puVar3[5] != 0) {
              iVar9 = 0;
              do {
                pvVar5 = *(void **)(*(int *)(param_1 + 0x38) + iVar9);
                uVar8 = fn_829191A0(pvVar5,(void *)param_2,param_3,*(uint *)((int)pvVar5 + 0x30),
                                    (uint)param_5);
                if ((int)uVar8 < 0) {
                  return uVar8;
                }
                uVar16 = uVar16 + 1;
                iVar9 = iVar9 + 4;
                param_3 = param_3 + *(int *)((int)pvVar5 + 0x30);
              } while (uVar16 < puVar3[5]);
            }
            uVar21 = uVar21 + 1;
          } while ((uVar21 & 0xffffffff) < uVar22);
        }
        return 0;
      }
      if ((ulonglong)puVar3[4] < (param_4 & 0xffffffff)) {
        param_4 = (ulonglong)puVar3[4];
      }
      uVar16 = (uint)puVar3[2];
      if ((uVar16 == 4) && (puVar3[3] == 4)) {
        if ((param_4 & 0xffffffff) != 0) {
          puVar20 = puVar4 + -1;
          puVar18 = param_3 + 8;
          uVar22 = param_4;
          do {
            puVar20[1] = puVar18[-8];
            puVar20[2] = puVar18[-4];
            puVar20[3] = *puVar18;
            puVar20[4] = puVar18[4];
            puVar20[5] = puVar18[-7];
            puVar20[6] = puVar18[-3];
            puVar20[7] = puVar18[1];
            puVar20[8] = puVar18[5];
            *(uint *)(((int)puVar4 - (int)param_3) + (int)puVar18) = puVar18[-6];
            puVar20[10] = puVar18[-2];
            puVar20[0xb] = puVar18[2];
            puVar20[0xc] = puVar18[6];
            puVar20[0xd] = puVar18[-5];
            puVar20[0xe] = puVar18[-1];
            puVar20[0xf] = puVar18[3];
            puVar6 = puVar18 + 7;
            puVar18 = puVar18 + 0x10;
            puVar20 = puVar20 + 0x10;
            *puVar20 = *puVar6;
            uVar22 = uVar22 - 1;
          } while (uVar22 != 0);
        }
      }
      else if ((param_4 & 0xffffffff) != 0) {
        iVar9 = 0;
        puVar20 = puVar4 + -1;
        uVar22 = param_4;
        do {
          uVar8 = 0;
          if (puVar3[3] != 0) {
            do {
              uVar17 = 0;
              if (uVar16 != 0) {
                do {
                  if ((uVar17 < 5) && (uVar8 < 5)) {
                    uVar16 = param_3[(iVar9 + uVar17) * 4 + uVar8];
                  }
                  else {
                    uVar16 = 0;
                  }
                  uVar17 = uVar17 + 1;
                  puVar20 = puVar20 + 1;
                  *puVar20 = uVar16;
                  uVar16 = (uint)puVar3[2];
                } while (uVar17 < uVar16);
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < puVar3[3]);
          }
          iVar9 = iVar9 + 4;
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
      }
    }
  }
  uVar1 = puVar3[1];
  iVar9 = (int)param_4;
  puVar20 = puVar19;
  if (uVar1 != 3) {
    uVar22 = (longlong)*(int *)(param_1 + 0x34) * (longlong)iVar9;
    puVar20 = puVar4;
    if (uVar1 == 1) {
      if ((uVar22 & 0xffffffff) != 0) {
        puVar18 = puVar4;
        do {
          *puVar18 = (uint)(*(float *)(((int)puVar19 - (int)puVar4) + (int)puVar18) != 0.0);
          puVar18 = puVar18 + 1;
          uVar22 = uVar22 - 1;
        } while (uVar22 != 0);
      }
    }
    else if ((uVar1 == 2) && ((uVar22 & 0xffffffff) != 0)) {
      puVar18 = puVar4;
      do {
        *puVar18 = (int)*(float *)(((int)puVar19 - (int)puVar4) + (int)puVar18);
        puVar18 = puVar18 + 1;
        uVar22 = uVar22 - 1;
      } while (uVar22 != 0);
    }
  }
  puVar19 = puVar20;
  if (*(short *)(param_1 + 8) != 0) {
    if (*puVar3 == 3) {
      uVar1 = puVar3[2];
      uVar2 = puVar3[3];
    }
    else {
      uVar1 = puVar3[3];
      uVar2 = puVar3[2];
    }
    uVar22 = (ulonglong)uVar1;
    if ((uVar1 & 3) != 0) {
      if (*(short *)(param_1 + 8) == 1) {
        puVar10 = &lbl_8202E380;
      }
      else {
        puVar10 = &lbl_8202E370;
      }
      uVar12 = (longlong)(int)(uint)uVar2 * (longlong)iVar9;
      uVar21 = uVar22 + 3 & 0xfffffffc;
      puVar19 = puVar4;
      if (uVar12 != 0) {
        lVar13 = (longlong)(int)uVar12 * (longlong)(int)uVar21;
        lVar11 = (longlong)(int)uVar12 * (longlong)(int)(uint)uVar1;
        do {
          uVar12 = uVar12 - 1;
          lVar11 = lVar11 - uVar22;
          lVar13 = lVar13 - uVar21;
          uVar15 = uVar22;
          uVar7 = uVar22;
          if ((uint)uVar1 < uVar21) {
            lVar23 = uVar21 - uVar22;
            uVar14 = uVar21;
            do {
              uVar14 = uVar14 - 1;
              *(undefined4 *)((int)((uVar14 + lVar13 & 0xffffffff) << 2) + (int)puVar4) =
                   *(undefined4 *)(puVar10 + ((uint)((uVar14 & 0xffffffff) << 2) & 0xc));
              lVar23 = lVar23 + -1;
            } while (lVar23 != 0);
          }
          for (; uVar7 != 0; uVar7 = uVar7 - 1) {
            uVar15 = uVar15 - 1;
            *(undefined4 *)((int)((uVar15 + lVar13 & 0xffffffff) << 2) + (int)puVar4) =
                 *(undefined4 *)((int)((uVar15 + lVar11 & 0xffffffff) << 2) + (int)puVar20);
          }
        } while ((uVar12 & 0xffffffff) != 0);
      }
    }
  }
  uVar22 = (longlong)*(int *)(param_1 + 0x2c) * (longlong)iVar9;
  if ((ulonglong)*(ushort *)(param_1 + 0xc) < (uVar22 & 0xffffffff)) {
    uVar22 = (ulonglong)*(ushort *)(param_1 + 0xc);
  }
  if (*(code **)(param_1 + 0x1c) == (code *)0x0) {
    uVar16 = 0x80004005;
  }
  else {
    uVar16 = (**(code **)(param_1 + 0x1c))
                       (param_2,(ulonglong)*(ushort *)(param_1 + 10) + param_5,puVar19,puVar4,uVar22
                       );
    uVar16 = (int)uVar16 >> 0x1f & uVar16;
  }
  return uVar16;
}
