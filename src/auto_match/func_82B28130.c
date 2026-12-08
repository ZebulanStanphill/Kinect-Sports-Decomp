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

extern void fn_82AD1270();
extern int fn_82B25248();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_82B28130(undefined8 param_1,int param_2,int param_3,undefined8 param_4)

{
  uint *puVar1;
  int iVar2;
  bool bVar3;
  void *pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  
  uVar6 = *(uint *)(param_2 + 8);
  uVar7 = uVar6 >> 7 & 0x7f;
  if ((uVar7 < 0x10) || (bVar3 = true, 0x12 < uVar7)) {
    bVar3 = false;
  }
  if (((bVar3) || (uVar7 == 2)) || (bVar3 = false, uVar7 == 0xc)) {
    bVar3 = true;
  }
  if ((bVar3) && (param_3 == 4)) {
    pvVar8 = (void *)0x0;
    if (0x100000 < (uVar6 & 0x380000)) {
      pvVar8 = *(void **)(param_2 + 0x34);
    }
    for (puVar1 = *(uint **)(param_2 + 4); puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[2]) {
      if (((puVar1[4] != 0) && ((*puVar1 & 0xe000000) != 0)) && ((*puVar1 & 0x1f) != 4))
      goto LAB_82b28284;
    }
    pvVar4 = *(void **)(param_2 + 0x30);
    if ((*(uint *)(*(int *)((int)*(void **)(param_2 + 0x2c) + 0xc) + 8) & 0x3f80) == 16000) {
      pvVar4 = *(void **)(param_2 + 0x2c);
    }
    fn_82AD1270(pvVar4,4);
    if (pvVar8 != (void *)0x0) {
      fn_82AD1270(pvVar8,4);
    }
    for (puVar1 = *(uint **)(param_2 + 4); puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[2]) {
      if ((puVar1[4] != 0) && ((*puVar1 & 0xe000000) != 0)) {
        *puVar1 = *puVar1 & 0xffffffe0;
      }
    }
    for (iVar2 = *(int *)(param_2 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      if (*(int *)(iVar2 + 0x10) != 0) {
        fn_82B25248(param_1,*(int *)(iVar2 + 0x10),param_4);
      }
    }
  }
  else {
LAB_82b28284:
    if ((uVar7 == 1) || (bVar3 = false, uVar7 == 0xc)) {
      bVar3 = true;
    }
    if (!bVar3) {
      return;
    }
    if (param_3 != 4) {
      return;
    }
    if ((uVar7 < 0x10) || (bVar3 = true, 0x12 < uVar7)) {
      bVar3 = false;
    }
    if ((bVar3) && (uVar7 != 0x12)) {
      return;
    }
    for (puVar1 = *(uint **)(param_2 + 4); puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[2]) {
      if (((puVar1[4] != 0) && ((*puVar1 & 0xe000000) != 0)) && ((*puVar1 & 0x1f) != 4)) {
        return;
      }
    }
    uVar7 = uVar6 >> 0x13 & 7;
    pvVar4 = (void *)0x0;
    uVar6 = 0;
    pvVar8 = *(void **)((uVar7 + 10) * 4 + param_2);
    if (uVar7 == 1) {
      return;
    }
    puVar5 = (undefined4 *)(param_2 + 0x2c);
    do {
      if ((pvVar4 == (void *)0x0) ||
         ((*(uint *)(*(int *)((int)pvVar4 + 0xc) + 8) & 0x3f80) != 16000)) {
        pvVar4 = (void *)*puVar5;
      }
      uVar6 = uVar6 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar6 < uVar7 - 1);
    if (pvVar4 == (void *)0x0) {
      return;
    }
    fn_82AD1270(pvVar4,4);
    fn_82AD1270(pvVar8,4);
    for (puVar1 = *(uint **)(param_2 + 4); puVar1 != (uint *)0x0; puVar1 = (uint *)puVar1[2]) {
      if ((puVar1[4] != 0) && ((*puVar1 & 0xe000000) != 0)) {
        *puVar1 = *puVar1 & 0xffffffe0;
      }
    }
    for (iVar2 = *(int *)(param_2 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 8)) {
      if (*(int *)(iVar2 + 0x10) != 0) {
        fn_82B25248(param_1,*(int *)(iVar2 + 0x10),param_4);
      }
    }
  }
  uVar6 = *(uint *)(param_2 + 0xc) & 0xcccc;
  if ((*(uint *)(param_2 + 0xc) & 0xffff) != uVar6) {
    *(short *)(param_2 + 0xe) = (short)uVar6;
    fn_82B25248(param_1,param_2,param_4);
  }
  return;
}
