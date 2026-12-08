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

extern void fn_822315A0();
extern void fn_822BE9A0();
extern int fn_82321370();
extern void fn_82359C18();
extern int fn_823F2E20();
extern int fn_82405638();
extern int fn_82405E08();
extern int fn_82406328();
extern unsigned int lbl_821B7D9C;

/* WARNING: Inlined function: __savegprlr_25 */
/* WARNING: Removing unreachable block (ram,0x82405348) */
/* WARNING: Removing unreachable block (ram,0x82405350) */
/* WARNING: Removing unreachable block (ram,0x82405364) */
/* WARNING: Removing unreachable block (ram,0x8240537c) */
/* WARNING: Removing unreachable block (ram,0x82405390) */
/* WARNING: Removing unreachable block (ram,0x82405394) */

void fn_824051D8(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar4;
  int *piVar5;
  longlong lVar3;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_90 [4];
  void *pvStack_8c;
  undefined4 uStack_88;
  undefined *puStack_80;
  code *pcStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined **ppuStack_70;
  undefined *puStack_60;
  code *pcStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  undefined **ppuStack_50;
  
  iVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  fn_822BE9A0(iVar4);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  fn_822BE9A0(iVar4);
  piVar5 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 8) + 0x3ec) + 0xc))();
  (**(code **)(*piVar5 + 8))();
  ppuStack_70 = &puStack_80;
  puStack_80 = &lbl_821B7D9C;
  pcStack_7c = fn_82406328;
  uStack_74 = uStack_88;
  iStack_78 = param_1;
  lVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 4))();
  fn_82321370(auStack_90,lVar3 + 0x508,&puStack_80);
  fn_823F2E20(param_1 + 0xa4,auStack_90);
  if (pvStack_8c != (void *)0x0) {
    fn_822315A0(pvStack_8c);
  }
  fn_82359C18(&puStack_80);
  puStack_60 = &lbl_821B7D9C;
  ppuStack_50 = &puStack_60;
  pcStack_5c = fn_82406328;
  uStack_54 = uStack_88;
  iStack_58 = param_1;
  lVar3 = (**(code **)(**(int **)(param_1 + 0x14) + 8))();
  fn_82321370(auStack_90,lVar3 + 0x508,&puStack_60);
  fn_823F2E20(param_1 + 0xac,auStack_90);
  if (pvStack_8c != (void *)0x0) {
    fn_822315A0(pvStack_8c);
  }
  fn_82359C18(&puStack_60);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x40);
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar1 != *(undefined4 **)(param_1 + 0x20)) {
    puVar2 = *(undefined4 **)(param_1 + 0x20);
    if (puVar1 != puVar2) {
      puVar7 = puVar1 + 1;
      do {
        if ((void *)*puVar7 != (void *)0x0) {
          fn_822315A0((void *)*puVar7);
        }
        puVar6 = puVar7 + 1;
        puVar7 = puVar7 + 2;
      } while (puVar6 != puVar2);
    }
    *(undefined4 **)(param_1 + 0x20) = puVar1;
  }
  fn_82405E08(param_1);
  fn_82405638(param_1,0);
  return;
}
