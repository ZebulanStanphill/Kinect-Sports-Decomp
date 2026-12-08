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

extern int fn_82AA66A8();
extern int fn_82ABDD90();
extern int fn_82ABE870();
extern unsigned int fn_82AD1978();
extern int fn_82AE60E8();
extern void fn_82B24700();
extern int fn_82B46CC0();
extern int fn_82B4B0E8();
extern void fn_82B4B1D8();
extern int fn_82B4BAA8();
extern int fn_82B4BC48();
extern int fn_82B4EA48();
extern void fn_82B50418();

/* WARNING: Inlined function: __savegprlr_16 */

void fn_82B52120(void *param_1,undefined8 param_2,int param_3,ulonglong param_4,undefined8 param_5,
                char param_6,undefined8 param_7)

{
  uint uVar1;
  uint uVar5;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar6;
  undefined8 uVar4;
  undefined4 uVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  ulonglong uVar15;
  uint *puVar16;
  void *pvStack_a0;
  uint uStack_9c;
  
  iVar6 = *(int *)(param_3 + 0x1c);
  uVar11 = *(int *)(param_3 + 0x18) * *(int *)(param_3 + 0x14);
  if (iVar6 == 0x21) {
    if (4 < uVar11) {
      if ((*(uint *)((int)param_1 + 0x30) & 0xffff0000) == 0xffff0000) {
        uVar2 = 0xffffffff82032780;
      }
      else {
        uVar2 = 0xffffffff82032788;
      }
      fn_82AA66A8(param_1,0x11b4,uVar2);
      return;
    }
  }
  else if (uVar11 != 4) {
    fn_82AA66A8(param_1,0x12c1);
    return;
  }
  iVar9 = *(int *)(param_3 + 0x24);
  if (iVar6 == 0x21) {
    iVar9 = *(int *)(iVar9 + 0xc);
    if ((iVar9 == 0) || (*(int *)(iVar9 + 4) != 1)) {
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
  }
  else if ((iVar9 == 0) || (*(int *)(iVar9 + 4) != 1)) {
    fn_82AA66A8(param_1,0x12c1);
    return;
  }
  pvVar8 = *(void **)(iVar9 + 8);
  if ((pvVar8 == (void *)0x0) || (*(int *)((int)pvVar8 + 4) != 1)) {
    fn_82AA66A8(param_1,0x12c1);
    return;
  }
  iVar9 = (int)param_7;
  uVar15 = param_4;
  if (iVar6 == 0x21) {
    pvVar10 = *(void **)((int)pvVar8 + 0xc);
    if (*(int *)((int)pvVar10 + 4) == 1) {
      pvVar10 = *(void **)((int)pvVar10 + 8);
    }
  }
  else {
    iVar6 = *(int *)((int)pvVar8 + 0xc);
    if ((iVar6 == 0) || (*(int *)(iVar6 + 4) != 1)) {
      fn_82AA66A8(param_1,0x12c1);
      return;
    }
    pvVar10 = *(void **)(iVar6 + 8);
    if (1 < iVar9) {
      uVar15 = 4;
    }
  }
  uVar5 = fn_82B46CC0(param_1,pvVar10);
  if ((uVar15 & 0xffffffff) != (ulonglong)uVar5) {
    fn_82AA66A8(param_1,0x12c1);
    return;
  }
  uVar12 = uVar15 + 1;
  if (iVar9 == 1) {
    uVar12 = (uVar15 & 0x7fffffff) * 2 + uVar12;
  }
  else if ((*(int *)(param_3 + 0x1c) == 0x21) && (1 < iVar9)) {
    uVar12 = uVar15 + 2;
  }
  if (param_6 != '\0') {
    uVar12 = uVar12 + param_4;
  }
  uVar5 = fn_82B46CC0(param_1,pvVar8);
  if ((uVar12 & 0xffffffff) != (ulonglong)uVar5) {
    fn_82AA66A8(param_1,0x12c1);
    return;
  }
  fn_82B24700(&pvStack_a0,(void *)param_2);
  fn_82B4B1D8(&pvStack_a0,(uint)uVar12);
  uVar2 = fn_82ABE870(&pvStack_a0);
  uVar3 = fn_82B4BC48(param_1,&pvStack_a0,uVar15,0,1);
  uVar13 = 0;
  if (iVar9 == 1) {
    uVar13 = fn_82B4BC48(param_1,&pvStack_a0,uVar15,0,1);
    fn_82B4BC48(param_1,&pvStack_a0,uVar15,0,1);
  }
  else if ((*(int *)(param_3 + 0x1c) == 0x21) && (1 < iVar9)) {
    uVar4 = fn_82ABE870(&pvStack_a0);
    fn_82B4BAA8(param_1,uVar4);
  }
  iVar6 = 0;
  if (param_6 != '\0') {
    iVar6 = fn_82AE60E8(param_1,(param_4 + 2 & 0x3fffffff) << 2,0);
    *(int *)(iVar6 + 4) = (int)param_4;
    if ((param_4 & 0xffffffff) != 0) {
      puVar14 = (undefined4 *)(iVar6 + 4);
      uVar15 = param_4;
      do {
        uVar4 = fn_82ABE870(&pvStack_a0);
        uVar7 = fn_82B4BAA8(param_1,uVar4);
        uVar15 = uVar15 - 1;
        puVar14 = puVar14 + 1;
        *puVar14 = uVar7;
      } while (uVar15 != 0);
    }
  }
  pvVar8 = (void *)fn_82B4EA48(param_1,uVar2,uVar3,param_4,param_5,param_7,0,uVar13);
  if (param_6 != '\0') {
    if ((param_4 & 0xffffffff) != 0) {
      puVar16 = (uint *)(iVar6 + 4);
      do {
        uVar5 = fn_82AD1978(pvVar8,puVar16[1]);
        param_4 = param_4 - 1;
        puVar16 = puVar16 + 1;
        *puVar16 = uVar5;
      } while (param_4 != 0);
    }
    uVar5 = *(uint *)((int)pvVar8 + 8);
    iVar9 = fn_82ABDD90((int)param_1,uVar5 >> 7 & 0x7f,uVar5 >> 0x13 & 7,uVar5 >> 0xe & 7);
    *(int *)((int)pvVar8 + iVar9 + -4) = iVar6;
    *(uint *)((int)param_1 + 0x28) = *(uint *)((int)param_1 + 0x28) | 0x100000;
  }
  if ((uVar12 & 0xffffffff) != 0) {
    fn_82B4B0E8(&pvStack_a0,param_2,uVar12);
  }
  uVar5 = 0;
  if (uVar11 != 0) {
    do {
      uVar1 = (uVar5 & 0x3fff) << 2 | uStack_9c & 0x10000;
      uStack_9c = uVar1 | 1;
      pvStack_a0 = pvVar8;
      fn_82B50418((void *)param_2,CONCAT44(pvVar8,uVar1) | 1);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar11);
  }
  return;
}
