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

extern int fn_82250A18();
extern unsigned char fn_82327B80();
extern int fn_8240BCE8();
extern void fn_8240C498();
extern unsigned char fn_8288B760();
extern void fn_828AB870();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_26 */

void fn_8240CC48(void *param_1)

{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uchar uVar9;
  void *pvVar8;
  int *piVar10;
  code *pcVar11;
  
  iVar5 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar5 = fn_82250A18();
  }
  if (*(char *)(iVar5 + 4) == '\0') {
    return;
  }
  if (*(int *)((int)param_1 + 0x40) != 0) {
    return;
  }
  piVar10 = (int *)((int)param_1 + 0x44);
  iVar5 = (**(code **)(*(int *)((int)param_1 + 0x44) + 4))(piVar10);
  piVar1 = *(int **)(iVar5 + 0x168);
  iVar5 = (**(code **)(*(int *)((int)param_1 + 0x44) + 8))(piVar10);
  piVar2 = *(int **)(iVar5 + 0x168);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar5 = (**(code **)(*piVar1 + 4))(piVar1);
  uVar6 = (**(code **)(*(int *)(iVar5 + 0x49c) + 0x3c))();
  iVar5 = (**(code **)(*piVar2 + 4))(piVar2);
  uVar7 = (**(code **)(*(int *)(iVar5 + 0x49c) + 0x3c))();
  uVar9 = fn_8288B760((int)piVar1);
  if ((((uVar9 == '\0') && (uVar6 != 0)) && (uVar9 = fn_82327B80(piVar1), uVar9 == '\0')) &&
     (uVar7 == 0)) {
    iVar5 = (**(code **)(*piVar1 + 8))(piVar1);
    fn_828AB870((void *)(iVar5 + 0x4f0),1);
  }
  uVar9 = fn_8288B760((int)piVar2);
  if (((uVar9 == '\0') && (uVar7 != 0)) &&
     ((uVar9 = fn_82327B80(piVar2), uVar9 == '\0' && (uVar6 == 0)))) {
    iVar5 = (**(code **)(*piVar2 + 8))(piVar2);
    fn_828AB870((void *)(iVar5 + 0x4f0),1);
  }
  uVar9 = fn_82327B80(piVar1);
  if (uVar9 == '\0') {
    uVar9 = fn_82327B80(piVar2);
    pcVar11 = *(code **)(*piVar10 + 4);
    if (uVar9 != '\0') goto LAB_8240ce94;
    iVar5 = (*pcVar11)(piVar10);
    if (*(int *)(iVar5 + 0x7c4) == 0) {
      return;
    }
    iVar5 = (**(code **)(*piVar10 + 8))(piVar10);
    if (*(int *)(iVar5 + 0x7c4) == 0) {
      return;
    }
    iVar5 = *(int *)((int)param_1 + 0xe8);
    bVar3 = iVar5 != *(int *)((int)param_1 + 0x50);
    bVar4 = iVar5 != *(int *)((int)param_1 + 0x68);
    if ((bVar3) || (bVar4)) {
      if (!bVar3) {
        return;
      }
      if (!bVar4) {
        return;
      }
      *(undefined4 *)((int)param_1 + 0x58) = 0;
      *(undefined4 *)((int)param_1 + 0x70) = 0;
      fn_8240BCE8(param_1,6,0,0);
      return;
    }
    if (uVar6 == 0) {
      return;
    }
    if (uVar7 == 0) {
      return;
    }
    iVar5 = *piVar10;
    if (uVar7 <= uVar6) {
      pcVar11 = *(code **)(iVar5 + 4);
      goto LAB_8240ce94;
    }
  }
  else {
    iVar5 = *piVar10;
  }
  pcVar11 = *(code **)(iVar5 + 8);
LAB_8240ce94:
  pvVar8 = (void *)(*pcVar11)(piVar10);
  fn_8240C498(param_1,pvVar8);
  return;
}
