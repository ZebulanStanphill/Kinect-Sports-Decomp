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

extern unsigned int fn_82AE9218();

/* WARNING: Inlined function: __savegprlr_29 */

byte fn_82AE9B78(uint param_1,undefined1 *param_2)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  void *pvVar4;
  byte bVar5;
  uint uVar7;
  uint uVar8;
  ulonglong uVar6;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uStack_30;
  uint auStack_2c [3];
  
  puVar1 = *(uint **)(param_1 + 0x30);
  uVar2 = **(uint **)(param_1 + 0x2c);
  pvVar4 = (void *)(*(uint **)(param_1 + 0x2c))[3];
  uVar11 = puVar1[3];
  if (((uVar2 >> 0x1e & 1) == 0) ||
     ((*(uint *)(*(int *)(*(int *)(param_1 & 0xfffff000) + 0x94) + 0x2c) >> 7 & 1) == 0)) {
    uVar9 = 0;
    uVar10 = *(uint *)((int)pvVar4 + 8) >> 7 & 0x7f;
    if ((uVar10 == 0x13) || ((uVar10 == 0x1d || (uVar10 == 0x71)))) {
      uVar10 = uVar2 >> 0x19 & 7;
      uVar7 = 0;
      if (uVar10 != 0) {
        uVar8 = 0;
        do {
          if (((uVar2 >> 5 & 0xff) >> (uVar8 & 0x3f) & 3) != uVar7) {
            bVar3 = true;
            goto LAB_82ae9cac;
          }
          uVar7 = uVar7 + 1;
          uVar8 = uVar8 + 2;
        } while (uVar7 < uVar10);
      }
      bVar3 = false;
LAB_82ae9cac:
      if ((bVar3) || ((*(uint *)(uVar11 + 8) & 0x3f80) != 0x3e00)) goto LAB_82ae9dd4;
      uVar7 = 0;
      if (uVar10 != 0) {
        uVar8 = 0;
        do {
          if (((uVar2 >> 5 & 0xff ^ *puVar1 >> 5 & 0xff) >> (uVar8 & 0x3f) & 3) == 0)
          goto LAB_82ae9dd4;
          uVar7 = uVar7 + 1;
          uVar8 = uVar8 + 2;
        } while (uVar7 < uVar10);
      }
      *param_2 = 0;
    }
    uStack_30 = 0;
    auStack_2c[0] = 0;
    if ((*(uint *)(uVar11 + 8) & 0x3f80) == 0x3e00) {
      uStack_30 = 0;
      uVar2 = *puVar1 >> 0x19 & 7;
      if (uVar2 != 0) {
        uVar11 = 0;
        do {
          uVar9 = uVar9 + 1;
          uVar10 = uVar11 & 0x3f;
          uVar11 = uVar11 + 2;
          uStack_30 = 1 << ((*puVar1 >> 5 & 0xff) >> uVar10 & 3) | uStack_30;
        } while (uVar9 < uVar2);
      }
    }
    else {
      auStack_2c[0] = *puVar1 >> 0x19 & 7;
    }
    pvVar4 = (void *)fn_82AE9218(pvVar4,&uStack_30,auStack_2c);
    if (pvVar4 != (void *)0x0) {
      fn_82AE9218(pvVar4,&uStack_30,auStack_2c);
    }
    uVar6 = (ulonglong)uStack_30;
    bVar5 = -((((0x8da691691448U >> (uVar6 & 0x7f)) >> (uVar6 & 0x7f)) >> (uVar6 & 0x7f) & 7) +
              (ulonglong)auStack_2c[0] < 4) & 1;
  }
  else {
    uVar11 = uVar2 >> 0x19 & 7;
    uVar10 = 0;
    uVar9 = 0;
    if (uVar11 != 0) {
      uVar7 = 0;
      do {
        uVar9 = uVar9 + 1;
        uVar8 = uVar7 & 0x3f;
        uVar7 = uVar7 + 2;
        uVar10 = 1 << ((uVar2 >> 5 & 0xff) >> uVar8 & 3) | uVar10;
      } while (uVar9 < uVar11);
    }
    uVar11 = 0;
    uVar9 = 0;
    uVar2 = *puVar1 >> 0x19 & 7;
    if (uVar2 != 0) {
      uVar7 = 0;
      do {
        uVar9 = uVar9 + 1;
        uVar8 = uVar7 & 0x3f;
        uVar7 = uVar7 + 2;
        uVar11 = 1 << ((*puVar1 >> 5 & 0xff) >> uVar8 & 3) | uVar11;
      } while (uVar9 < uVar2);
    }
    if ((uVar11 & uVar10) == 0) {
      *param_2 = 0;
      return 1;
    }
LAB_82ae9dd4:
    bVar5 = 0;
  }
  return bVar5;
}
