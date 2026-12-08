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

extern int fn_8225F160();
extern void fn_82359698();
extern int fn_82406BE0();
extern void fn_824077C8();
extern void fn_82455848();
extern int fn_82508078();

/* WARNING: Inlined function: __savegprlr_26 */

void fn_82407508(int param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  undefined8 uVar6;
  char *pcVar7;
  
  iVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x1d0) = 1;
  *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x7dc) + 4) + 0x1d0) = 1;
  *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x7e4) + 4) + 0x1d0) = 1;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x1d0) = 1;
  *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x7dc) + 4) + 0x1d0) = 1;
  *(undefined4 *)(*(int *)(*(int *)(iVar3 + 0x7e4) + 4) + 0x1d0) = 1;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xec) == 0) {
    piVar1 = *(int **)(param_1 + 0x14);
    iVar3 = fn_8225F160();
    pvVar2 = *(void **)(param_1 + 0x10);
    iVar3 = *(int *)(iVar3 + 0x14);
    pvVar4 = (void *)(**(code **)(*piVar1 + 8))(piVar1);
    pvVar5 = (void *)(**(code **)(*piVar1 + 4))(piVar1);
    fn_824077C8(pvVar2,*(void **)(param_1 + 100),pvVar5,pvVar4,iVar3);
  }
  if (*(int *)(*(int *)(param_1 + 0x10) + 0xec) == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x10) + 0x40);
    if (iVar3 == 1) {
      uVar6 = 3;
      goto LAB_82407678;
    }
    if (iVar3 == 5) {
      pcVar7 = "close_uneventful";
    }
    else {
      if (iVar3 != 6) {
        uVar6 = 4;
        goto LAB_82407678;
      }
      pcVar7 = "fight_even_eventful";
    }
    fn_82508078((void *)**(undefined4 **)(param_1 + 0xc),(int)pcVar7,0);
  }
  pvVar2 = *(void **)(param_1 + 8);
  *(undefined4 *)((int)pvVar2 + 1000) = 1;
  fn_82359698(pvVar2,1);
  fn_82455848((void *)(*(int *)(param_1 + 8) + 0x7f0));
  uVar6 = 0;
LAB_82407678:
  fn_82406BE0(param_1,uVar6);
  return;
}
