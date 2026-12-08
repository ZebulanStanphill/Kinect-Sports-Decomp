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

extern unsigned int fn_82586B60();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8260F1E0(int param_1,undefined8 param_2,longlong param_3,undefined8 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  iVar1 = (int)param_3;
  if (param_5 == 0) {
    uVar3 = *(uint *)(iVar1 + 0x50);
    uStack_38 = 1;
    uStack_34 = 8;
    if (uVar3 == 0) {
      iVar1 = **(int **)(param_1 + 0x60);
      uVar3 = fn_82586B60(param_3 + 0x10);
      puVar2 = *(undefined4 **)(iVar1 + 0x314);
      for (puVar6 = *(undefined4 **)(iVar1 + 0x310); puVar6 < puVar2; puVar6 = puVar6 + 2) {
        if (puVar6[1] == uVar3) {
          (**(code **)(*(int *)*puVar6 + 0xc))((int *)*puVar6,&uStack_38);
        }
      }
      return;
    }
    if ((uVar3 & 0xffff) == 0) {
      return;
    }
    for (puVar6 = *(undefined4 **)(**(int **)(param_1 + 0x60) + 0x310);
        puVar6 < *(undefined4 **)(**(int **)(param_1 + 0x60) + 0x314); puVar6 = puVar6 + 2) {
      piVar5 = (int *)*puVar6;
      if ((uint)*(ushort *)(piVar5 + 0x22e) == (uVar3 & 0xffff)) goto LAB_8260f460;
    }
    piVar5 = (int *)0x0;
LAB_8260f460:
    if (piVar5 == (int *)0x0) {
      return;
    }
    puVar6 = &uStack_38;
  }
  else {
    if (param_5 != 1) {
      if (param_5 != 3) {
        return;
      }
      uVar3 = *(uint *)(iVar1 + 0x50);
      uStack_4c = 8;
      uStack_50 = 1;
      uStack_48 = 2;
      uStack_44 = 8;
      if (uVar3 == 0) {
        iVar1 = **(int **)(param_1 + 0x60);
        uVar3 = fn_82586B60(param_3 + 0x10U);
        puVar2 = *(undefined4 **)(iVar1 + 0x314);
        for (puVar6 = *(undefined4 **)(iVar1 + 0x310); puVar6 < puVar2; puVar6 = puVar6 + 2) {
          if (puVar6[1] == uVar3) {
            (**(code **)(*(int *)*puVar6 + 0xc))((int *)*puVar6,&uStack_50);
          }
        }
        iVar1 = **(int **)(param_1 + 0x60);
        uVar3 = fn_82586B60(param_3 + 0x10U);
        puVar2 = *(undefined4 **)(iVar1 + 0x314);
        for (puVar6 = *(undefined4 **)(iVar1 + 0x310); puVar6 < puVar2; puVar6 = puVar6 + 2) {
          if (puVar6[1] == uVar3) {
            (**(code **)(*(int *)*puVar6 + 0xc))((int *)*puVar6,&uStack_48);
          }
        }
        return;
      }
      if ((uVar3 & 0xffff) == 0) {
        return;
      }
      for (piVar4 = *(int **)(**(int **)(param_1 + 0x60) + 0x310);
          piVar4 < *(int **)(**(int **)(param_1 + 0x60) + 0x314); piVar4 = piVar4 + 2) {
        piVar5 = (int *)*piVar4;
        if ((uint)*(ushort *)(piVar5 + 0x22e) == (uVar3 & 0xffff)) goto LAB_8260f26c;
      }
      piVar5 = (int *)0x0;
LAB_8260f26c:
      if (piVar5 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar5 + 0xc))(piVar5,&uStack_50);
      iVar1 = *piVar5;
      puVar6 = &uStack_48;
      goto LAB_8260f474;
    }
    uVar3 = *(uint *)(iVar1 + 0x50);
    uStack_40 = 2;
    uStack_3c = 8;
    if (uVar3 == 0) {
      iVar1 = **(int **)(param_1 + 0x60);
      uVar3 = fn_82586B60(param_3 + 0x10);
      puVar2 = *(undefined4 **)(iVar1 + 0x314);
      for (puVar6 = *(undefined4 **)(iVar1 + 0x310); puVar6 < puVar2; puVar6 = puVar6 + 2) {
        if (puVar6[1] == uVar3) {
          (**(code **)(*(int *)*puVar6 + 0xc))((int *)*puVar6,&uStack_40);
        }
      }
      return;
    }
    if ((uVar3 & 0xffff) == 0) {
      return;
    }
    for (puVar6 = *(undefined4 **)(**(int **)(param_1 + 0x60) + 0x310);
        puVar6 < *(undefined4 **)(**(int **)(param_1 + 0x60) + 0x314); puVar6 = puVar6 + 2) {
      piVar5 = (int *)*puVar6;
      if ((uint)*(ushort *)(piVar5 + 0x22e) == (uVar3 & 0xffff)) goto LAB_8260f3a0;
    }
    piVar5 = (int *)0x0;
LAB_8260f3a0:
    if (piVar5 == (int *)0x0) {
      return;
    }
    puVar6 = &uStack_40;
  }
  iVar1 = *piVar5;
LAB_8260f474:
  (**(code **)(iVar1 + 0xc))(piVar5,puVar6);
  return;
}
