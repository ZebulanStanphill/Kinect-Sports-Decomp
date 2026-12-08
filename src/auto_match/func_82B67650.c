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
extern unsigned int lbl_820D8D4C;
extern int memset();

/* WARNING: Inlined function: __savegprlr_14 */
/* WARNING: Inlined function: __restgprlr_14 */

undefined4
fn_82B67650(uint *param_1,byte *param_2,int param_3,longlong param_4,uint *param_5,ulonglong param_6
           ,int param_7)

{
  bool bVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  char cVar15;
  uint uVar13;
  uint uVar14;
  uint uVar17;
  longlong lVar16;
  int iVar18;
  ulonglong uVar19;
  undefined1 auStack_b0 [24];
  
  memset(param_5,0,(param_6 & 0x3fffffff) << 2);
  param_1[5] = (uint)auStack_b0;
  uVar17 = 0;
  uVar12 = 0;
  bVar1 = 0 < param_3;
  if (bVar1) {
    bVar2 = *param_2;
    param_2 = param_2 + 1;
    uVar17 = 2;
    lVar9 = (longlong)((int)(uint)bVar2 >> 2);
    uVar12 = bVar2 & 3;
  }
  else {
    lVar9 = -1;
  }
  uVar10 = (uint)bVar1;
  if (((int)param_4 == 0) || ((int)param_4 <= (int)lVar9)) {
    param_4 = lVar9;
  }
  if (uVar17 < 2) {
    if ((int)(uint)bVar1 < param_3) {
      bVar2 = *param_2;
      param_2 = param_2 + 1;
      uVar10 = uVar10 + 1;
      uVar12 = uVar12 << 8 | (uint)bVar2;
      uVar17 = uVar17 + 8;
      goto LAB_82b67748;
    }
    lVar6 = -1;
  }
  else {
LAB_82b67748:
    uVar17 = uVar17 - 2;
    lVar6 = (longlong)((int)uVar12 >> (uVar17 & 0x3f));
    uVar12 = *(uint *)(&lbl_820D8D4C + uVar17 * 4) & uVar12;
    if (lVar6 == 0) goto LAB_82b678b4;
  }
  if ((int)uVar17 < 4) {
    if ((int)uVar10 < param_3) {
      uVar12 = uVar12 << 8 | (uint)*param_2;
      uVar17 = uVar17 + 8;
      goto LAB_82b677a4;
    }
    uVar8 = 0xffffffffffffffff;
  }
  else {
LAB_82b677a4:
    uVar8 = (ulonglong)((int)uVar12 >> (uVar17 - 4 & 0x3f));
  }
  if (-1 < (int)lVar6) {
    lVar6 = lVar6 + 1;
    do {
      puVar3 = (undefined4 *)param_1[5];
      uVar7 = uVar8;
      if (7 < (int)uVar8) {
        uVar19 = (uVar8 & 0xffffffff) >> 3;
        uVar7 = uVar8 - (uVar8 & 0xfffffff8);
        do {
          if ((int)puVar3[4] < (int)puVar3[1]) {
            bVar2 = *(byte *)*puVar3;
            *puVar3 = (byte *)*puVar3 + 1;
            puVar3[3] = *(uint *)(&lbl_820D8D4C + puVar3[2] * 4) & (uint)bVar2;
            puVar3[4] = puVar3[4] + 1;
          }
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      if ((int)uVar7 != 0) {
        if ((int)puVar3[2] < (int)uVar7) {
          if ((int)puVar3[1] <= (int)puVar3[4]) goto LAB_82b678a0;
          bVar2 = *(byte *)*puVar3;
          *puVar3 = (byte *)*puVar3 + 1;
          puVar3[2] = puVar3[2] + 8;
          puVar3[4] = puVar3[4] + 1;
          puVar3[3] = puVar3[3] << 8 | (uint)bVar2;
        }
        uVar12 = puVar3[2];
        puVar3[2] = (int)(uVar12 - uVar7);
        puVar3[3] = *(uint *)(&lbl_820D8D4C + (int)((uVar12 - uVar7 & 0xffffffff) << 2)) & puVar3[3]
        ;
      }
LAB_82b678a0:
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  uVar12 = param_1[5];
  *(undefined4 *)(uVar12 + 8) = 0;
  *(undefined4 *)(uVar12 + 0xc) = 0;
LAB_82b678b4:
  iVar18 = (int)param_6;
  if (0 < (int)param_4) {
    lVar6 = lVar9 + -1;
    do {
      uVar12 = 1 << ((uint)lVar6 & 0x3f);
      if (((uint)LZCOUNT((int)(lVar9 + -1) - (uint)lVar6) >> 5 == 0) &&
         (uVar8 = param_6, puVar11 = param_5, 0 < iVar18)) {
        do {
          if ((*puVar11 & 0x40000000) != 0) {
            puVar3 = (undefined4 *)param_1[5];
            if (puVar3[2] == 0) {
              puVar3[2] = 8;
              if ((int)puVar3[4] < (int)puVar3[1]) {
                bVar2 = *(byte *)*puVar3;
                *puVar3 = (byte *)*puVar3 + 1;
                puVar3[4] = puVar3[4] + 1;
                puVar3[3] = (uint)bVar2;
                goto LAB_82b67948;
              }
            }
            else {
LAB_82b67948:
              uVar17 = puVar3[3];
              uVar10 = puVar3[2] - 1;
              puVar3[2] = uVar10;
              puVar3[3] = *(uint *)(&lbl_820D8D4C + uVar10 * 4) & uVar17;
              if ((int)uVar17 >> (uVar10 & 0x3f) == 0) goto LAB_82b6797c;
            }
            *puVar11 = *puVar11 | uVar12;
          }
LAB_82b6797c:
          uVar8 = uVar8 - 1;
          puVar11 = puVar11 + 1;
        } while (uVar8 != 0);
      }
      param_1[2] = param_7 << 3;
      iVar5 = 0;
      *param_1 = 0;
      if (0 < iVar18) {
        do {
          puVar11 = param_5 + iVar5;
          if ((param_5[iVar5] & 0x40000000) == 0) {
            uVar17 = (int)param_1[2] >> 3;
            puVar3 = (undefined4 *)param_1[5];
            if (uVar17 == 0) {
              if (puVar3[2] == 0) {
                puVar3[2] = 8;
                if ((int)puVar3[4] < (int)puVar3[1]) {
                  bVar2 = *(byte *)*puVar3;
                  *puVar3 = (byte *)*puVar3 + 1;
                  puVar3[4] = puVar3[4] + 1;
                  puVar3[3] = (uint)bVar2;
                  goto LAB_82b679f8;
                }
              }
              else {
LAB_82b679f8:
                uVar17 = puVar3[3];
                uVar10 = puVar3[2] - 1;
                puVar3[2] = uVar10;
                puVar3[3] = *(uint *)(&lbl_820D8D4C + uVar10 * 4) & uVar17;
                if ((int)uVar17 >> (uVar10 & 0x3f) == 0) {
                  uVar17 = param_1[2] + 4;
                  goto LAB_82b67dcc;
                }
              }
              puVar3 = (undefined4 *)param_1[5];
              if (puVar3[2] == 0) {
                puVar3[2] = 8;
                if ((int)puVar3[4] < (int)puVar3[1]) {
                  bVar2 = *(byte *)*puVar3;
                  *puVar3 = (byte *)*puVar3 + 1;
                  puVar3[4] = puVar3[4] + 1;
                  puVar3[3] = (uint)bVar2;
                  goto LAB_82b67a68;
                }
                cVar15 = -1;
              }
              else {
LAB_82b67a68:
                uVar17 = puVar3[2] - 1;
                puVar3[2] = uVar17;
                cVar15 = (char)((int)puVar3[3] >> (uVar17 & 0x3f));
                puVar3[3] = *(uint *)(&lbl_820D8D4C + uVar17 * 4) & puVar3[3];
              }
              uVar17 = *puVar11;
              *puVar11 = uVar17 | 0x40000000;
              if (cVar15 != '\0') {
                *puVar11 = uVar17 | 0xc0000000;
              }
              *puVar11 = *puVar11 | uVar12;
              lVar16 = (ulonglong)param_1[2] - 3;
            }
            else {
              param_1[1] = 1 << (uVar17 & 0x3f);
              if (puVar3[2] != 0) {
LAB_82b67b10:
                uVar10 = puVar3[3];
                uVar13 = puVar3[2] - 1;
                puVar3[2] = uVar13;
                puVar3[3] = *(uint *)(&lbl_820D8D4C + uVar13 * 4) & uVar10;
                if ((int)uVar10 >> (uVar13 & 0x3f) != 0) goto LAB_82b67b38;
                uVar17 = param_1[1];
                while ((0 < (int)uVar17 && (iVar5 < iVar18))) {
                  uVar17 = *puVar11;
                  iVar5 = iVar5 + 1;
                  puVar11 = puVar11 + 1;
                  if ((uVar17 & 0x40000000) == 0) {
                    param_1[1] = param_1[1] - 1;
                  }
                  uVar17 = param_1[1];
                }
                iVar5 = iVar5 + -1;
                uVar17 = param_1[2] + 5;
LAB_82b67dcc:
                param_1[2] = uVar17;
                if (0x60 < (int)uVar17) {
                  param_1[2] = 0x60;
                }
                goto LAB_82b67ddc;
              }
              puVar3[2] = 8;
              if ((int)puVar3[4] < (int)puVar3[1]) {
                bVar2 = *(byte *)*puVar3;
                *puVar3 = (byte *)*puVar3 + 1;
                puVar3[4] = puVar3[4] + 1;
                puVar3[3] = (uint)bVar2;
                goto LAB_82b67b10;
              }
LAB_82b67b38:
              puVar3 = (undefined4 *)param_1[5];
              if (puVar3[2] == 0) {
                puVar3[2] = 8;
                if ((int)puVar3[4] < (int)puVar3[1]) {
                  bVar2 = *(byte *)*puVar3;
                  *puVar3 = (byte *)*puVar3 + 1;
                  puVar3[4] = puVar3[4] + 1;
                  puVar3[3] = (uint)bVar2;
                  goto LAB_82b67b80;
                }
                cVar15 = -1;
              }
              else {
LAB_82b67b80:
                uVar10 = puVar3[2] - 1;
                puVar3[2] = uVar10;
                cVar15 = (char)((int)puVar3[3] >> (uVar10 & 0x3f));
                puVar3[3] = *(uint *)(&lbl_820D8D4C + uVar10 * 4) & puVar3[3];
              }
              puVar3 = (undefined4 *)param_1[5];
              uVar10 = 0;
              if (7 < (int)uVar17) {
                uVar8 = (ulonglong)(uVar17 >> 3);
                uVar17 = uVar17 - (uVar17 & 0xfffffff8);
                uVar10 = 0;
                do {
                  if ((int)puVar3[4] < (int)puVar3[1]) {
                    uVar13 = puVar3[2];
                    bVar2 = *(byte *)*puVar3;
                    *puVar3 = (byte *)*puVar3 + 1;
                    uVar14 = (uint)bVar2;
                    uVar4 = *(uint *)(&lbl_820D8D4C + uVar13 * 4);
                    uVar13 = puVar3[3] << (8 - uVar13 & 0x3f) | (int)uVar14 >> (uVar13 & 0x3f);
                    puVar3[4] = puVar3[4] + 1;
                    puVar3[3] = uVar4 & uVar14;
                  }
                  else {
                    uVar13 = 0xffffffff;
                  }
                  uVar10 = uVar10 << 8 | uVar13;
                  uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
              }
              if (uVar17 != 0) {
                if ((int)puVar3[2] < (int)uVar17) {
                  if ((int)puVar3[1] <= (int)puVar3[4]) {
                    uVar10 = 0xffffffff;
                    goto LAB_82b67ccc;
                  }
                  bVar2 = *(byte *)*puVar3;
                  *puVar3 = (byte *)*puVar3 + 1;
                  puVar3[2] = puVar3[2] + 8;
                  puVar3[4] = puVar3[4] + 1;
                  puVar3[3] = puVar3[3] << 8 | (uint)bVar2;
                }
                uVar13 = puVar3[2] - uVar17;
                puVar3[2] = uVar13;
                uVar10 = uVar10 << (uVar17 & 0x3f) | (int)puVar3[3] >> (uVar13 & 0x3f);
                puVar3[3] = *(uint *)(&lbl_820D8D4C + uVar13 * 4) & puVar3[3];
              }
LAB_82b67ccc:
              *param_1 = uVar10;
              while (0 < (int)uVar10) {
                if (iVar18 <= iVar5) goto LAB_82b67de8;
                uVar17 = *puVar11;
                iVar5 = iVar5 + 1;
                puVar11 = puVar11 + 1;
                if ((uVar17 & 0x40000000) == 0) {
                  *param_1 = *param_1 - 1;
                }
                uVar10 = *param_1;
              }
              if (iVar18 <= iVar5) break;
              puVar11 = param_5 + iVar5;
              uVar17 = *puVar11;
              while ((uVar17 & 0x40000000) != 0) {
                puVar11 = puVar11 + 1;
                iVar5 = iVar5 + 1;
                uVar17 = *puVar11;
              }
              uVar17 = param_5[iVar5];
              param_5[iVar5] = uVar17 | 0x40000000;
              if (cVar15 != '\0') {
                param_5[iVar5] = uVar17 | 0xc0000000;
              }
              param_5[iVar5] = param_5[iVar5] | uVar12;
              lVar16 = (ulonglong)param_1[2] - 6;
            }
            param_1[2] = (uint)lVar16;
            if (lVar16 < 0) {
              param_1[2] = 0;
            }
          }
LAB_82b67ddc:
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar18);
      }
LAB_82b67de8:
      uVar12 = param_1[5];
      param_4 = param_4 + -1;
      lVar6 = lVar6 + -1;
      *(undefined4 *)(uVar12 + 8) = 0;
      *(undefined4 *)(uVar12 + 0xc) = 0;
    } while (param_4 != 0);
  }
  if (0 < iVar18) {
    do {
      uVar12 = *param_5;
      if (uVar12 != 0) {
        *param_5 = uVar12 & 0x3fffffff;
        if ((uVar12 & 0x80000000) != 0) {
          *param_5 = -(uVar12 & 0x3fffffff);
        }
      }
      param_5 = param_5 + 1;
      param_6 = param_6 - 1;
    } while (param_6 != 0);
  }
  return *(undefined4 *)(param_1[5] + 0x10);
}
