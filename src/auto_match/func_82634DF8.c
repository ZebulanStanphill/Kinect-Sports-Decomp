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

extern void fn_82634B70();
extern void fn_82634C38();
extern void fn_82637168();
extern unsigned int lbl_821CC058;
extern int memcpy();
extern int memset();

/* WARNING: Inlined function: __savegprlr_17 */

void fn_82634DF8(int *param_1,char param_2,byte param_3,char param_4,uint *param_5)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  ulonglong uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  undefined8 uStack_f0;
  uint uStack_e4;
  uint auStack_e0 [24];
  
  if (((~(ulonglong)*(uint *)(*param_1 + 0x4db4) & 0xffffffff) >> 4 & 1) == 0) {
    return;
  }
  iVar8 = param_1[0x1c];
  if (((iVar8 == 0) || (iVar13 = iVar8 * 8 + param_1[0x1b], iVar13 == 8)) ||
     (bVar2 = true, (1 << (*(uint *)(iVar13 + -4) >> 0xc & 0xf) & 0x607eU) == 0)) {
    bVar2 = false;
  }
  piVar4 = param_1 + 0x1b;
  if (bVar2) {
    iVar8 = iVar8 * 8 + param_1[0x1b];
    if ((0x5fff < (*(uint *)(iVar8 + -8) & 0x7000)) || (param_1[0x1e] != 0)) {
      if (param_1[0x14] < 0) {
        return;
      }
      uVar11 = (ulonglong)(*(uint *)(iVar8 + -4) >> 0xc) & 0xf;
      if (param_1[0x1e] == 0) {
        uVar5 = uVar11;
        uVar11 = (ulonglong)(byte)(&lbl_821CC058)[(int)uVar11];
      }
      else {
        uVar5 = (ulonglong)(byte)(&lbl_821CC058)[(int)uVar11];
      }
      *(uint *)(iVar8 + -4) = (uint)(uVar11 << 0xc) & 0xf000 | *(uint *)(iVar8 + -4) & 0xffff0fff;
      (*((unsigned int *)(&(uStack_f0)) + 1)) = (uint)*(undefined8 *)(iVar8 + -8);
      (*((unsigned int *)(&(uStack_f0)) + 0)) = (uint)((ulonglong)*(undefined8 *)(iVar8 + -8) >> 0x20);
      uStack_f0 = CONCAT44((*((unsigned int *)(&(uStack_f0)) + 0)) & 0x8000 | param_1[0x19] & 0xfffU,
                           (uint)(uVar5 << 0xc) & 0xf000 | (*((unsigned int *)(&(uStack_f0)) + 1)) & 0xffff07fc);
      goto LAB_82634f5c;
    }
  }
  else {
    uStack_f0 = CONCAT44(param_1[0x19],0x1000) & 0xfffffffffff;
LAB_82634f5c:
    fn_82637168(piVar4,&uStack_f0,param_1 + 0x14);
  }
  param_1[0x1e] = 0;
  if (param_1[0x14] < 0) {
    return;
  }
  iVar8 = param_1[0x1c];
  iVar13 = param_1[0x1c] * 8 + *piVar4;
  uVar9 = *(uint *)(iVar13 + -8);
  uVar11 = (ulonglong)(uVar9 >> 0xc) & 7;
  uVar14 = (uVar9 & 0xfffff000) + 0x1000 & 0x7000;
  uVar7 = uVar9 & 0xffff8fff | uVar14;
  *(uint *)(iVar13 + -8) = uVar7;
  if (param_2 != '\0') {
    *(uint *)(iVar13 + -8) =
         uVar9 & 0xf0008fff | uVar14 | ((1 << (int)(uVar11 << 1)) << 0x10 | uVar7) & 0xfff0000;
  }
  iVar12 = (int)uVar11;
  if (((~(ulonglong)*(uint *)(*param_1 + 0x4db4) & 0xffffffff) >> 5 & 1) == 0) goto LAB_82635598;
  bVar2 = false;
  auStack_e0[2] = 0;
  auStack_e0[3] = 0;
  auStack_e0[10] = 0;
  auStack_e0[0xb] = 0;
  auStack_e0[4] = 0;
  auStack_e0[5] = 0;
  auStack_e0[0xc] = 0;
  auStack_e0[0xd] = 0;
  auStack_e0[6] = 0;
  auStack_e0[7] = 0;
  auStack_e0[0xe] = 0;
  auStack_e0[0xf] = 0;
  if ((param_1[1] != 0) &&
     (((param_2 == '\0' || ((*param_5 & 0x1f) != 0)) || ((param_5[1] & 0x40000000) == 0)))) {
    puVar6 = (uint *)(param_1 + 3);
    puVar10 = (uint *)(param_1 + 0x1f);
    lVar15 = 8;
    do {
      puVar6 = puVar6 + 1;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 1;
      *puVar10 = *puVar6 | *puVar1;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    puVar6 = (uint *)(param_1 + 0xb);
    puVar10 = (uint *)(param_1 + 0x2f);
    lVar15 = 8;
    do {
      puVar6 = puVar6 + 1;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 1;
      *puVar10 = *puVar6 | *puVar1;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    param_1[1] = 0;
  }
  if (param_2 == '\0') {
    if (*(char *)(param_1 + 0x1f) != '\0') {
LAB_826353f0:
      bVar2 = true;
    }
  }
  else {
    uVar9 = *param_5;
    if ((uVar9 & 0x40000) == 0) {
      fn_82634B70(auStack_e0 + 8,uVar9 >> 0xc & 0x3f,param_5);
    }
    else {
      uVar14 = 0;
      do {
        fn_82634B70(auStack_e0 + 8,uVar14,param_5);
        uVar14 = uVar14 + 1;
      } while (uVar14 < 0x40);
    }
    if (((uVar9 & 0x1f) != 0) || ((param_5[1] & 0x40000000) == 0)) {
      if ((uVar9 & 0x800) == 0) {
        fn_82634C38(auStack_e0,uVar9 >> 5 & 0x3f,(uint)param_3,param_5);
      }
      else {
        uVar14 = 0;
        do {
          fn_82634C38(auStack_e0,uVar14,(uint)param_3,param_5);
          uVar14 = uVar14 + 1;
        } while (uVar14 < 0x40);
      }
    }
    if (*(char *)(param_1 + 0x1f) != '\0') {
      if (((uVar9 & 0x1f) < 0x18) || (0x1a < (uVar9 & 0x1f))) {
        if (((uVar9 & 0x1f) == 0) && ((param_3 != 0 && (param_4 == '\0')))) {
          if ((param_5[1] & 0x40000000) == 0) {
            param_1[2] = iVar8 + -1;
            param_1[3] = iVar12;
            param_1[1] = 1;
            memcpy(param_1 + 4,auStack_e0,0x20);
          }
          else {
            if (param_1[1] == 0) goto LAB_82635218;
            puVar10 = &uStack_e4;
            puVar6 = (uint *)(param_1 + 3);
            lVar15 = 8;
            do {
              puVar1 = puVar10 + 1;
              puVar6 = puVar6 + 1;
              puVar10 = puVar10 + 1;
              *puVar10 = *puVar6 | *puVar1;
              lVar15 = lVar15 + -1;
            } while (lVar15 != 0);
            puVar10 = auStack_e0 + 7;
            puVar6 = (uint *)(param_1 + 0xb);
            lVar15 = 8;
            do {
              puVar1 = puVar10 + 1;
              puVar6 = puVar6 + 1;
              puVar10 = puVar10 + 1;
              *puVar10 = *puVar6 | *puVar1;
              lVar15 = lVar15 + -1;
            } while (lVar15 != 0);
            memcpy(param_1 + 4,auStack_e0,0x20);
          }
          memcpy(param_1 + 0xc,auStack_e0 + 8,0x20);
        }
      }
      else {
        bVar2 = true;
      }
    }
LAB_82635218:
    memcpy(auStack_e0 + 0x10,param_1 + 0x30,0x20);
    puVar10 = auStack_e0 + 0xf;
    puVar6 = (uint *)(param_1 + 0x37);
    lVar15 = 8;
    do {
      puVar1 = puVar10 + 1;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
      *puVar10 = *puVar6 | *puVar1;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    iVar8 = 0;
    lVar15 = 8;
    do {
      puVar10 = (uint *)((int)auStack_e0 + iVar8 + 0x40);
      puVar6 = (uint *)((int)auStack_e0 + iVar8);
      iVar8 = iVar8 + 4;
      *puVar10 = *puVar6 & *puVar10;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    uVar9 = 0;
    puVar6 = auStack_e0 + 0x10;
    do {
      if (*puVar6 != 0) break;
      uVar9 = uVar9 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar9 < 7);
    uVar9 = uVar9 << 5;
    if (uVar9 < 0x100) {
      do {
        if ((1 << (uVar9 & 0x1f) & *(uint *)((int)auStack_e0 + (uVar9 >> 3 & 0x1ffffffc) + 0x40)) !=
            0) break;
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x100);
      if (uVar9 < 0x100) goto LAB_826353f0;
    }
    if (param_3 == 0) {
      memcpy(auStack_e0 + 0x10,param_1 + 0x20,0x20);
      puVar10 = auStack_e0 + 0xf;
      puVar6 = (uint *)(param_1 + 0x2f);
      lVar15 = 8;
      do {
        puVar1 = puVar10 + 1;
        puVar6 = puVar6 + 1;
        puVar10 = puVar10 + 1;
        *puVar10 = *puVar6 | *puVar1;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    else {
      memcpy(auStack_e0 + 0x10,param_1 + 0x28,0x20);
      puVar10 = auStack_e0 + 0xf;
      puVar6 = (uint *)(param_1 + 0x37);
      lVar15 = 8;
      do {
        puVar1 = puVar10 + 1;
        puVar6 = puVar6 + 1;
        puVar10 = puVar10 + 1;
        *puVar10 = *puVar6 | *puVar1;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    iVar8 = 0;
    lVar15 = 8;
    do {
      puVar6 = (uint *)((int)auStack_e0 + iVar8 + 0x40);
      iVar3 = iVar8 + 0x20;
      iVar8 = iVar8 + 4;
      *puVar6 = *(uint *)((int)auStack_e0 + iVar3) & *puVar6;
      lVar15 = lVar15 + -1;
    } while (lVar15 != 0);
    uVar9 = 0;
    puVar6 = auStack_e0 + 0x10;
    do {
      if (*puVar6 != 0) break;
      uVar9 = uVar9 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar9 < 7);
    uVar9 = uVar9 << 5;
    if (uVar9 < 0x100) {
      do {
        if ((1 << (uVar9 & 0x1f) & *(uint *)((int)auStack_e0 + (uVar9 >> 3 & 0x1ffffffc) + 0x40)) !=
            0) break;
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x100);
      if (uVar9 < 0x100) goto LAB_826353f0;
    }
  }
  if (bVar2) {
    if (param_1[1] == 0) {
      *(uint *)(iVar13 + -8) =
           *(uint *)(iVar13 + -8) & 0xf000ffff |
           ((2 << (int)(uVar11 << 1)) << 0x10 | *(uint *)(iVar13 + -8)) & 0xfff0000;
      memset(param_1 + 0x20,0,0x20);
      memset(param_1 + 0x30,0,0x20);
    }
    else {
      uVar9 = *(uint *)(param_1[2] * 8 + *piVar4);
      *(uint *)(param_1[2] * 8 + *piVar4) =
           uVar9 & 0xf000ffff | ((2 << ((param_1[3] & 0x1fU) << 1)) << 0x10 | uVar9) & 0xfff0000;
      param_1[1] = 0;
      memcpy(param_1 + 0x20,param_1 + 4);
      memcpy(param_1 + 0x30,param_1 + 0xc,0x20);
    }
    *(undefined1 *)(param_1 + 0x1f) = 0;
    memset(param_1 + 0x28,0,0x20);
    memset(param_1 + 0x38,0,0x20);
  }
  if ((param_2 != '\0') && (param_1[1] == 0)) {
    if (((*param_5 & 0x1f) < 0x18) || (0x1a < (*param_5 & 0x1f))) {
      *(undefined1 *)(param_1 + 0x1f) = 1;
    }
    lVar15 = 8;
    if (param_3 == 0) {
      puVar6 = (uint *)(param_1 + 0x28);
      iVar8 = (int)auStack_e0 - (int)puVar6;
      do {
        *puVar6 = *(uint *)(iVar8 + (int)puVar6) | *puVar6;
        puVar6 = puVar6 + 1;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
      puVar6 = (uint *)(param_1 + 0x38);
      iVar8 = 0x20 - (int)puVar6;
      lVar15 = 8;
      do {
        *puVar6 = *(uint *)((int)auStack_e0 + iVar8 + (int)puVar6) | *puVar6;
        puVar6 = puVar6 + 1;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    else {
      puVar6 = (uint *)(param_1 + 0x20);
      iVar8 = (int)auStack_e0 - (int)puVar6;
      do {
        *puVar6 = *(uint *)(iVar8 + (int)puVar6) | *puVar6;
        puVar6 = puVar6 + 1;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
      puVar6 = (uint *)(param_1 + 0x30);
      iVar8 = 0x20 - (int)puVar6;
      lVar15 = 8;
      do {
        *puVar6 = *(uint *)((int)auStack_e0 + iVar8 + (int)puVar6) | *puVar6;
        puVar6 = puVar6 + 1;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
  }
LAB_82635598:
  if (param_3 != 0) {
    if (uVar11 < 4) {
      *(uint *)(iVar13 + -8) =
           *(uint *)(iVar13 + -8) & 0xfffffff |
           (1 << iVar12) << 0x1c | *(uint *)(iVar13 + -8) & 0xf0000000;
    }
    else {
      *(uint *)(iVar13 + -4) =
           *(uint *)(iVar13 + -4) & 0xfffffffc |
           (1 << (iVar12 - 4U & 0x3f) | *(uint *)(iVar13 + -4)) & 3;
    }
  }
  return;
}
