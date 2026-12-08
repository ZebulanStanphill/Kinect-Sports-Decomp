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

extern int fn_8240BCE8();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_8240C1F0(int *param_1)

{
  uint uVar1;
  code *pcVar2;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar8;
  
  piVar5 = (int *)(**(code **)(*param_1 + 8))();
  piVar6 = (int *)(**(code **)(*param_1 + 8))(param_1);
  iVar7 = (**(code **)(*piVar6 + 8))();
  uVar1 = *(uint *)(iVar7 + 0x78c);
  iVar7 = (**(code **)(*piVar5 + 4))(piVar5);
  if (uVar1 < *(uint *)(iVar7 + 0x78c)) {
    uVar3 = (**(code **)(param_1[0x11] + 4))(param_1 + 0x11);
    pcVar2 = *(code **)(param_1[0x11] + 8);
  }
  else {
    piVar5 = (int *)(**(code **)(*param_1 + 8))(param_1);
    piVar6 = (int *)(**(code **)(*param_1 + 8))(param_1);
    iVar7 = (**(code **)(*piVar6 + 8))();
    uVar1 = *(uint *)(iVar7 + 0x78c);
    iVar7 = (**(code **)(*piVar5 + 4))(piVar5);
    if (uVar1 <= *(uint *)(iVar7 + 0x78c)) {
      uVar3 = 0;
      uVar4 = 0;
      uVar8 = 4;
      goto LAB_8240c334;
    }
    uVar3 = (**(code **)(param_1[0x11] + 8))(param_1 + 0x11);
    pcVar2 = *(code **)(param_1[0x11] + 4);
  }
  uVar4 = (*pcVar2)(param_1 + 0x11);
  uVar8 = 2;
LAB_8240c334:
  fn_8240BCE8(param_1,uVar8,uVar4,uVar3);
  return;
}
