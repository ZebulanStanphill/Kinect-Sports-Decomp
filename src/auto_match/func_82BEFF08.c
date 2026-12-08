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

extern int fn_82BE50B0();
extern unsigned int fn_82BE5240();
extern int fn_82BE5340();
extern unsigned int fn_82BE5350();
extern unsigned int fn_82BE5378();
extern unsigned int fn_82BEA420();
extern int fn_82BEF650();
extern int fn_82BEF9E0();
extern void fn_82BF0E40();
extern void fn_82BF1430();

/* WARNING: Inlined function: __savegprlr_29 */

undefined8 fn_82BEFF08(int param_1)

{
  int iVar1;
  int *piVar2;
  void *pvVar4;
  undefined8 uVar3;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 auStack_40 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  pvVar4 = (void *)(param_1 + 0x1c);
  *(undefined1 *)(param_1 + 0x41) = 1;
  fn_82BE5340(pvVar4);
  while (*(int *)(param_1 + 0x24) != 0) {
    uVar6 = fn_82BE5378((int)pvVar4);
    *(undefined4 *)(uVar6 + 0x14) = 1;
    fn_82BE5350((int)pvVar4);
  }
  if ((*(int *)(param_1 + 0x34) == 4) || (*(int *)(param_1 + 0x34) == 0x20)) {
    fn_82BE5340(pvVar4);
    while (*(int *)(param_1 + 0x24) != 0) {
      uVar6 = fn_82BE5378((int)pvVar4);
      iVar5 = fn_82BE50B0(uVar6,0);
      if (*(int *)(iVar5 + 8) != 0) {
        if (*(char *)(param_1 + 0x42) != '\0') {
          *(undefined1 *)(param_1 + 0x42) = 0;
        }
        goto LAB_82bf014c;
      }
      fn_82BE5350((int)pvVar4);
    }
  }
  iVar5 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(int *)(param_1 + 0x2c) = iVar5;
  if (iVar5 == 0) {
    uVar3 = fn_82BE5240(param_1,0x194,0xffffffff820eb2d4);
  }
  else {
    iVar1 = *(int *)(iVar5 + 0x38);
    if (*(int *)(iVar5 + 0x4c) != 0) {
      *(undefined4 *)(*(int *)(iVar5 + 0x4c) + 0x1c) = 0;
    }
    uStack_24 = 0;
    if (iVar1 == 0) {
      uStack_30 = 0;
      uStack_2c = 0;
    }
    else {
      uStack_30 = *(undefined4 *)(iVar1 + 8);
      uStack_2c = *(undefined4 *)(iVar1 + 0xc);
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x2c) + 0x34);
    if (iVar5 == 0) {
      uStack_28 = 0;
    }
    else {
      uStack_28 = *(undefined4 *)(iVar5 + 0x24);
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x2c) + 0x34);
    if (piVar2 == (int *)0x0) {
      uStack_24 = 0;
    }
    else {
      uStack_24 = (**(code **)(*piVar2 + 4))();
    }
    iVar5 = *(int *)(*(int *)(param_1 + 0x2c) + 0x34);
    if (iVar5 == 0) {
      auStack_40[0] = 0;
    }
    else {
      auStack_40[0] = *(undefined4 *)(iVar5 + 0x30);
    }
    iVar5 = fn_82BEF9E0(param_1,(uint)&uStack_30,(uint)auStack_40);
    if (iVar5 == 0) {
      fn_82BE5240(param_1,0x194,0xffffffff82196582);
      fn_82BF0E40(*(void **)(param_1 + 0x2c),0);
      uVar7 = 2;
      *(undefined4 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x2c);
      if (((uVar6 != 0) && (*(int *)(param_1 + 0x28) != 0)) ||
         (uVar6 = fn_82BEA420(*(void **)(param_1 + 0x18),0), uVar6 != 0)) {
        fn_82BF1430(uVar6,*(uint *)(param_1 + 0x44));
        *(uint *)(param_1 + 0x3c) = uVar6;
      }
      fn_82BEF650(param_1,3);
      uVar7 = 0x13;
    }
    *(undefined4 *)(param_1 + 0x10) = uVar7;
LAB_82bf014c:
    uVar3 = 0;
  }
  return uVar3;
}
