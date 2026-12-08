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

extern unsigned int DAT_8327672c;
extern unsigned int DAT_8329618c;
extern int fn_822847A8();
extern int fn_82292AE8();
extern void fn_822931D8();
extern int fn_822C5B18();
extern void fn_82359C18();
extern int fn_8249ABC0();
extern void fn_824BF8A8();
extern int fn_8251F720();
extern int fn_82528BF8();
extern void fn_8254B4E8();
extern unsigned char fn_825529B0();
extern unsigned int lbl_821A8128;
extern int memset();

/* WARNING: Inlined function: __savegprlr_27 */

int fn_822769E8(int param_1,undefined8 param_2,undefined8 param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uchar uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_280;
  int iStack_27c;
  undefined *puStack_270;
  int iStack_26c;
  undefined **ppuStack_260;
  undefined1 auStack_250 [16];
  undefined4 uStack_240;
  undefined2 uStack_230;
  undefined1 auStack_22e [510];
  
  fn_822C5B18(param_1,param_3);
  iVar7 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  uStack_230 = 0;
  memset(auStack_22e,0,0x1fe);
  fn_82528BF8(DAT_8327672c,"skip",&uStack_230,0x100,0,1);
  ppuStack_260 = &puStack_270;
  uStack_240 = 0;
  puStack_270 = &lbl_821A8128;
  iStack_26c = param_1;
  uVar2 = fn_822847A8(0,auStack_250,&uStack_230,&puStack_270,1,1);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar2 = fn_8251F720(param_2,0);
  *(undefined4 *)(param_1 + 0x20) = uVar2;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  iVar3 = fn_8249ABC0();
  pvVar1 = *(void **)(iVar3 + 0x110);
  uStack_280 = 0;
  iVar3 = *(int *)((int)pvVar1 + 0x20);
  *(int *)((int)pvVar1 + 0x20) = iVar3 + 1;
  iStack_27c = iVar3;
  fn_824BF8A8(pvVar1,&uStack_280);
  *(int *)(param_1 + 0x34) = iVar3;
  uStack_280 = 0;
  iVar3 = *(int *)((int)pvVar1 + 0x20);
  *(int *)((int)pvVar1 + 0x20) = iVar3 + 1;
  iStack_27c = iVar3;
  fn_824BF8A8((void *)((int)pvVar1 + 0x10),&uStack_280);
  piVar6 = *(int **)(param_1 + 0x20);
  *(int *)(param_1 + 0x38) = iVar3;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  for (; piVar6[1] != -1; piVar6 = (int *)(*piVar6 + (int)piVar6)) {
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  puVar4 = (undefined4 *)fn_82292AE8();
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 1;
  puVar4[3] = 0;
  fn_822931D8(puVar4);
  if (DAT_8329618c != 0) {
    iVar7 = *(int *)(DAT_8329618c + 4);
  }
  if (((iVar7 != 0) && (pvVar1 = *(void **)(iVar7 + 0x8c8), pvVar1 != (void *)0x0)) &&
     (uVar5 = fn_825529B0((void *)((int)pvVar1 + 0x1a0)), uVar5 != '\0')) {
    fn_8254B4E8(pvVar1);
    *(undefined4 *)(param_1 + 0x40) = 1;
  }
  fn_82359C18((void *)param_3);
  return param_1;
}
