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

extern int fn_826824B0();
extern void fn_82683270();
extern int fn_82695DA0();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696B20();
extern int fn_82697610();
extern void fn_826ABE30();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_826B02D0(uint *param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  char cVar9;
  int iVar8;
  char *pcVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int iStack_70;
  int iStack_6c;
  byte bStack_68;
  int iStack_60;
  int iStack_5c;
  byte bStack_58;
  undefined1 auStack_50 [16];
  char acStack_40 [16];
  
  fn_82695DA0(acStack_40,*(undefined4 *)(*param_1 + 8));
  pvVar1 = (void *)*param_1;
  pvVar5 = (void *)(*(uint *)((int)pvVar1 + 8) - 0x10);
  if (*(uint *)((int)pvVar1 + 8) <= *(uint *)((int)pvVar1 + 0xc)) {
    pvVar5 = *(void **)((int)pvVar1 + 0x14);
  }
  iVar6 = fn_82697610(pvVar5,pvVar1);
  uVar2 = *param_1;
  piVar7 = (int *)(uVar2 + 8);
  if ((int)*(void **)(uVar2 + 8) - 0x20U < *(uint *)(uVar2 + 0xc)) {
    fn_82683270(piVar7,2);
  }
  else {
    fn_82696330(*(void **)(uVar2 + 8));
    iVar8 = *piVar7;
    *piVar7 = iVar8 + -0x10;
    fn_82696330((void *)(iVar8 + -0x10));
    *piVar7 = *piVar7 + -0x10;
  }
  if ((acStack_40[0] == '\b') || (bVar4 = false, acStack_40[0] == '\v')) {
    bVar4 = true;
  }
  if (bVar4) {
    fn_82696B20(&iStack_60,acStack_40,*param_1);
    iVar8 = 0;
    if (iStack_60 != 0) {
      auStack_50[0] = 0;
      cVar9 = (**(code **)(*(int *)(iStack_60 + 0x10) + 0x2c))
                        (iStack_60 + 0x10,*param_1 + 0x78,
                         (ulonglong)*(uint *)(*param_1 + 0x78) + 0x130,auStack_50);
      if (cVar9 == '\0') {
        if ((*(byte *)((int)param_1 + 0x36) & 0x80) != 0) {
          fn_826ABE30(param_1 + 9,0xffffffff820078a0);
        }
      }
      else {
        iVar8 = fn_82696958(auStack_50,*param_1);
        if (iVar8 != 0) {
          piVar7 = (int *)(iVar8 + 0x10);
          (**(code **)(*(int *)(iVar8 + 0x10) + 0x44))(piVar7,(ulonglong)*param_1 + 0x78,iVar6,0);
          uVar12 = 0;
          if (0 < iVar6) {
            do {
              uVar2 = *param_1;
              pcVar10 = (char *)0x0;
              uVar11 = (longlong)(*(int *)(uVar2 + 8) - *(int *)(uVar2 + 0xc) >> 4) +
                       ((ulonglong)*(uint *)(uVar2 + 0x1c) - 1 & 0x7ffffff) * 0x20;
              if ((uVar12 & 0xffffffff) <= (uVar11 & 0xffffffff)) {
                uVar3 = (int)uVar11 - (int)uVar12;
                pcVar10 = (char *)(*(int *)((uVar3 >> 3 & 0x1ffffffc) + *(int *)(uVar2 + 0x18)) +
                                  (uVar3 & 0x1f) * 0x10);
              }
              if ((*pcVar10 == '\b') || (bVar4 = false, *pcVar10 == '\v')) {
                bVar4 = true;
              }
              if (bVar4) {
                fn_82696B20(&iStack_70);
                iVar8 = 0;
                if (iStack_70 != 0) {
                  (**(code **)(*piVar7 + 0x44))(piVar7,(ulonglong)*param_1 + 0x78,uVar12);
                  iVar8 = iStack_70;
                }
                if (((bStack_68 & 2) == 0) && (iVar8 != 0)) {
                  fn_826824B0(iVar8);
                }
                iStack_70 = 0;
                if (((bStack_68 & 1) == 0) && (iStack_6c != 0)) {
                  fn_826824B0();
                }
                iStack_6c = 0;
              }
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < iVar6);
          }
        }
      }
      fn_82696330(auStack_50);
      iVar8 = iStack_60;
    }
    if (((bStack_58 & 2) == 0) && (iVar8 != 0)) {
      fn_826824B0(iVar8);
    }
    iStack_60 = 0;
    if (((bStack_58 & 1) == 0) && (iStack_5c != 0)) {
      fn_826824B0();
    }
    iStack_5c = 0;
  }
  else if ((*(byte *)((int)param_1 + 0x36) & 0x80) != 0) {
    fn_826ABE30(param_1 + 9,0xffffffff82007864);
  }
  fn_82683270((void *)(*param_1 + 8),iVar6);
  fn_82696330(acStack_40);
  return;
}
