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

void fn_82A775C0(int param_1,int param_2)

{
  uint *puVar1;
  longlong lVar2;
  int *piVar3;
  int iVar5;
  ulonglong uVar4;
  ulonglong uVar6;
  
  puVar1 = *(uint **)(param_1 + 0xb8);
  uVar6 = 0;
  if (puVar1 != (uint *)0x0) {
    if (puVar1[7] == 0xff) {
LAB_82a77664:
      uVar6 = 0xffffffffffffffff;
      goto LAB_82a77668;
    }
    uVar6 = ((longlong)(int)puVar1[7] * (longlong)*(int *)(param_1 + 0xc0) -
            (ulonglong)*(uint *)(param_1 + 0xbc)) + (ulonglong)puVar1[5] + (ulonglong)puVar1[4] +
            (ulonglong)*puVar1;
    if ((int)uVar6 == -1) goto LAB_82a77668;
  }
  piVar3 = *(int **)(param_1 + 0xa8);
  while (piVar3 != (int *)0x0) {
    if (piVar3 == (int *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *piVar3;
      piVar3 = (int *)piVar3[1];
    }
    if (*(int *)(iVar5 + 0x20) == 0xff) goto LAB_82a77664;
    uVar6 = (longlong)*(int *)(iVar5 + 0x1c) * (longlong)*(int *)(iVar5 + 0x20) +
            (ulonglong)*(uint *)(iVar5 + 0x14) + uVar6;
  }
LAB_82a77668:
  uVar4 = (longlong)(int)(uint)*(ushort *)(*(int *)(param_1 + 0x78) + 0xc) * (longlong)param_2;
  lVar2 = uVar4 - uVar6;
  if ((uVar4 & 0xffffffff) <= (uVar6 & 0xffffffff)) {
    lVar2 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x82a77698. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x108) + 0x18))(*(int **)(param_1 + 0x108),uVar6,lVar2);
  return;
}
