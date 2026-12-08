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

extern int fn_82633B28();
extern int fn_82633E88();
extern int memmove();

/* WARNING: Inlined function: __savegprlr_19 */

void fn_82632738(int *param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar12;
  undefined8 uVar11;
  int iVar13;
  int iVar14;
  int *piVar15;
  uint *puVar16;
  int *piVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  bool bVar21;
  bool bVar22;
  undefined1 auStack_90 [16];
  uint auStack_80 [4];
  
  param_1[0x15] = 1;
  if ((*(uint *)(*param_1 + 0x4db4) >> 2 & 1) == 0) {
    piVar15 = param_1 + 0x4c;
    iVar13 = param_1[0x4d];
    puVar12 = (uint *)param_1[0x4c];
    for (puVar8 = puVar12; puVar8 < puVar12 + iVar13; puVar8 = puVar8 + 1) {
      uVar7 = *puVar8;
      uVar2 = (uint)*(byte *)((int)param_1 + (uVar7 >> 8 & 0xf) + 0x140) & uVar7 >> 0xc & 0xf;
      if (uVar2 != (uVar7 >> 0xc & 0xf)) {
        if (uVar2 == 0) {
          puVar12 = (uint *)*piVar15;
          if ((puVar12 <= puVar8) && (puVar8 < puVar12 + param_1[0x4d])) {
            memmove(puVar8,puVar8 + 1,
                    ((int)puVar12 + (param_1[0x4d] * 4 - (int)puVar8) + -4 >> 2) << 2);
            param_1[0x4d] = param_1[0x4d] + -1;
          }
          puVar8 = puVar8 + -1;
        }
        else {
          *puVar8 = uVar2 << 0xc | uVar7 & 0xffff0fff;
        }
      }
      iVar13 = param_1[0x4d];
      puVar12 = (uint *)*piVar15;
    }
    piVar17 = param_1 + 0x49;
    puVar12 = (uint *)param_1[0x49];
    bVar6 = false;
    puVar8 = puVar12 + param_1[0x4a];
    if (puVar12 < puVar8) {
      puVar18 = (uint *)0x0;
      puVar10 = (uint *)0x0;
      puVar9 = (uint *)0x0;
      do {
        puVar20 = puVar12;
        puVar12 = (uint *)param_1[0x1b];
        uVar7 = *puVar20 & 0xfff;
        pvVar1 = (void *)param_1[0x18];
        puVar8 = puVar12 + param_1[0x1c] * 2;
        puVar16 = (uint *)(uVar7 * 0xc + (int)pvVar1);
        for (puVar19 = puVar12; puVar19 < puVar8; puVar19 = puVar19 + 2) {
          if (((1 << (puVar19[1] >> 0xc & 0xf) & 0x607eU) != 0) && ((puVar19[1] & 0x800) == 0)) {
            uVar2 = *puVar19 & 0xfff;
            if ((uVar2 <= uVar7) && (uVar7 < (*puVar19 >> 0xc & 7) + uVar2)) goto LAB_826328d4;
          }
        }
        puVar19 = (uint *)0x0;
LAB_826328d4:
        bVar5 = false;
        if (puVar9 != (uint *)0x0) {
          if (((uVar7 != (puVar20[-1] & 0xfff) + 1) || ((*puVar10 & 0x400000) != 0)) ||
             (bVar5 = true, (*puVar20 & 0x400000) != 0)) {
            bVar5 = false;
          }
          if (bVar5) {
            uVar2 = *puVar9;
            uVar3 = *puVar16;
            if (((((uVar3 ^ uVar2) & 0x7e0) != 0) || (((uVar3 ^ uVar2) & 0x800) != 0)) ||
               (bVar5 = true, ((uVar3 ^ uVar2) & 0xc0000000) != 0)) goto LAB_82632948;
          }
          else {
LAB_82632948:
            bVar5 = false;
          }
          if ((!bVar5) ||
             (bVar5 = true,
             (2 << ((uVar7 - (*puVar19 & 0xfff)) * 2 & 0x3e) & *puVar19 >> 0x10 & 0xfff) != 0)) {
            bVar5 = false;
          }
          if ((((int)puVar9[1] < 0) || ((puVar16[1] & 0x80000000) != 0)) &&
             ((!bVar5 ||
              (((-1 < (int)puVar9[1] || ((puVar16[1] & 0x80000000) == 0)) ||
               (bVar5 = true, ((puVar16[2] ^ puVar9[2]) & 0x80000000) != 0)))))) {
            bVar5 = false;
          }
          if ((bVar5) && (puVar18 != puVar19)) {
            if ((puVar18 + 2 == puVar19) &&
               (((puVar19[1] & 0xf000) != 0x1000 || ((*puVar19 & 0x8000) == 0)))) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
            uVar7 = puVar18[1];
            uVar2 = puVar19[1];
            uVar3 = 1 << (uVar7 >> 0xc & 0xf);
            uVar4 = 1 << (uVar2 >> 0xc & 0xf);
            bVar21 = (uVar3 & 0x6018) == 0;
            bVar22 = (uVar4 & 0x6018) == 0;
            if (((!bVar21) || (!bVar22)) &&
               ((!bVar5 ||
                ((((bVar21 || (bVar22)) || (((uVar7 ^ uVar2) & 0x400) != 0)) ||
                 (bVar5 = true, ((uVar7 ^ uVar2) & 0x3fc) != 0)))))) {
              bVar5 = false;
            }
            bVar21 = (uVar3 & 0x60) != 0;
            bVar22 = (uVar4 & 0x60) != 0;
            if ((bVar21) || (bVar22)) {
              if (((bVar5) && ((bVar21 && (bVar22)))) && (((uVar7 ^ uVar2) & 0x400) == 0)) {
                uVar7 = fn_82633E88(puVar18,pvVar1);
                bVar5 = true;
                if ((uVar7 & 0xff) != 0) goto LAB_82632b14;
              }
              bVar5 = false;
            }
LAB_82632b14:
            if (bVar5) {
              iVar13 = (int)puVar19 - (int)puVar12;
              while ((puVar12 < puVar8 && (bVar5))) {
                if ((1 << (puVar12[1] >> 0xc & 0xf) & 0xb80U) != 0) {
                  bVar5 = (longlong)(iVar13 >> 3) != ((ulonglong)*puVar12 & 0x1fff);
                }
                puVar12 = puVar12 + 2;
              }
            }
          }
        }
        if (bVar6) {
          if (!bVar5) {
            iVar13 = 2;
            iVar14 = (puVar20[-1] & 0xfff) * 0xc;
            uVar7 = *(uint *)(iVar14 + (int)pvVar1);
            if (((uVar7 >> 7 ^ uVar7) & 0x7e0) == 0) {
              uVar2 = *(uint *)((int)pvVar1 + iVar14 + 4);
              auStack_80[0] = uVar2 & 7;
              auStack_80[1] = uVar2 >> 3 & 7;
              auStack_80[2] = uVar2 >> 6 & 7;
              auStack_80[3] = uVar2 >> 9 & 7;
              if (*(int *)((int)auStack_80 + (uVar7 >> 0x1c & 0xc)) != 7) {
                iVar13 = 3;
              }
            }
            uVar7 = iVar13 << 0x14 | puVar20[-1] & 0xffcfffff;
            bVar6 = false;
            goto LAB_82632c10;
          }
        }
        else if ((puVar18 != (uint *)0x0) && (bVar5)) {
          bVar6 = true;
          uVar7 = puVar20[-1] & 0xffcfffff | 0x100000;
LAB_82632c10:
          puVar20[-1] = uVar7;
        }
        puVar8 = (uint *)(param_1[0x4a] * 4 + *piVar17);
        puVar18 = puVar19;
        puVar12 = puVar20 + 1;
        puVar10 = puVar20;
        puVar9 = puVar16;
      } while (puVar20 + 1 < puVar8);
    }
    if (bVar6) {
      iVar13 = 2;
      puVar12 = (uint *)((puVar8[-1] & 0xfff) * 0xc + param_1[0x18]);
      uVar7 = *puVar12;
      if (((uVar7 >> 7 ^ uVar7) & 0x7e0) == 0) {
        uVar2 = puVar12[1];
        auStack_80[0] = uVar2 & 7;
        auStack_80[1] = uVar2 >> 3 & 7;
        auStack_80[2] = uVar2 >> 6 & 7;
        auStack_80[3] = uVar2 >> 9 & 7;
        if (*(int *)((int)auStack_80 + (uVar7 >> 0x1c & 0xc)) != 7) {
          iVar13 = 3;
        }
      }
      puVar8[-1] = iVar13 << 0x14 | puVar8[-1] & 0xffcfffff;
    }
    if (*(int *)(*param_1 + 0x4db8) != 0) {
      for (puVar12 = (uint *)*piVar15; puVar12 < (uint *)(param_1[0x4d] * 4 + *piVar15);
          puVar12 = puVar12 + 1) {
        uVar7 = *puVar12;
        (**(code **)(**(int **)(*param_1 + 0x4db8) + 0x18))
                  (*(int **)(*param_1 + 0x4db8),uVar7 >> 8 & 0xf,uVar7 & 0xff,uVar7 >> 0xc & 0xf);
      }
      for (puVar12 = (uint *)*piVar17; puVar12 < (uint *)(param_1[0x4a] * 4 + *piVar17);
          puVar12 = puVar12 + 1) {
        iVar13 = (param_1[0x41] - param_1[0x40]) / 0xc;
        puVar8 = (uint *)fn_82633B28(param_1,(*puVar12 & 0xfff) + iVar13,auStack_90);
        uVar7 = puVar8[1];
        uVar2 = *puVar12;
        uVar3 = uVar2 >> 0x14 & 3;
        if ((uVar3 == 2) || (uVar11 = 0, uVar3 == 3)) {
          uVar11 = 1;
        }
        (**(code **)(**(int **)(*param_1 + 0x4db8) + 0x14))
                  (*(int **)(*param_1 + 0x4db8),((ulonglong)uVar2 & 0xfff) + (longlong)iVar13,
                   *puVar8 >> 0xc & 0x3f,
                   (uVar7 & 0xe00) + (uVar7 & 0x1c0) + (uVar7 & 0x38) + (uVar7 & 7),
                   (uVar2 >> 8 & 0xf0) + (uVar2 >> 0x10 & 0xf),uVar11);
      }
    }
  }
  return;
}
