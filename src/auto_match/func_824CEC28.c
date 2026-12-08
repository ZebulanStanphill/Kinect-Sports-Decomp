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

extern void fn_82248B90();
extern unsigned __int64 fn_8224E928();
extern int fn_8224ED20();
extern int fn_82250A18();
extern void fn_824CD0C0();
extern void fn_8265CA20();
extern int fn_8288F948();
extern void fn_828904D8();
extern unsigned int fn_828A12E8();
extern unsigned char fn_828ACCE8();
extern int fn_828AD740();
extern unsigned int lbl_832975B0;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_824CEC28(int *param_1)

{
  unsigned int stack0x00000000 = 0;

  bool bVar1;
  ulonglong uVar2;
  int iVar5;
  uchar uVar8;
  char cVar9;
  int *piVar6;
  undefined8 uVar3;
  uint uVar7;
  ulonglong uVar4;
  undefined4 *apuStack_40 [5];
  undefined4 *puStack_2c;
  
  uVar2 = ZEXT48(&stack0x00000000);
  iVar5 = lbl_832975B0;
  if (lbl_832975B0 == 0) {
    iVar5 = fn_82250A18();
  }
  if (*(char *)(iVar5 + 4) == '\0') {
    return;
  }
  if (param_1[5] != 0) {
    return;
  }
  uVar8 = fn_828ACCE8(param_1[4]);
  if (uVar8 == '\0') {
    return;
  }
  bVar1 = false;
  cVar9 = fn_828AD740(param_1[4]);
  if (cVar9 == '\0') {
    if (param_1[6] < 1) goto LAB_824ceca4;
  }
  else if (param_1[6] != 0) goto LAB_824ceca4;
  bVar1 = true;
LAB_824ceca4:
  if (bVar1) {
    piVar6 = (int *)(**(code **)(*param_1 + 0x1c))(param_1,param_1[4]);
    if (piVar6 != (int *)0x0) {
      fn_824CD0C0((int)param_1,(uint)piVar6);
      (**(code **)(*piVar6 + 0x40))(piVar6);
      fn_828904D8((int)piVar6);
    }
  }
  else {
    iVar5 = param_1[4];
    uVar3 = (**(code **)(*param_1 + 0x20))(param_1);
    uVar7 = fn_828A12E8(iVar5);
    uVar4 = fn_8288F948(uVar7,uVar3);
    fn_8224E928(uVar2 - 0x30,uVar4);
    apuStack_40[0] = (undefined4 *)*puStack_2c;
    while (apuStack_40[0] != puStack_2c) {
      piVar6 = (int *)apuStack_40[0][5];
      iVar5 = (**(code **)(*piVar6 + 8))(piVar6);
      iVar5 = (**(code **)(*(int *)(iVar5 + 0x978) + 0x3c))();
      if (iVar5 == param_1[6]) {
        iVar5 = (**(code **)(*piVar6 + 8))(piVar6);
        iVar5 = (**(code **)(*(int *)(iVar5 + 0x924) + 0x3c))();
        if (iVar5 == param_1[7]) {
          fn_824CD0C0((int)param_1,(uint)piVar6);
          (**(code **)(*piVar6 + 0x40))(piVar6);
          break;
        }
      }
      fn_82248B90(apuStack_40);
    }
    fn_8224ED20(uVar2 - 0x40,uVar2 - 0x30,*puStack_2c);
    fn_8265CA20((int)puStack_2c);
  }
  return;
}
