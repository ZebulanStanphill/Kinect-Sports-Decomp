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

extern void fn_82FA9208();
extern int fn_82FB6330();
extern int fn_82FB64A8();
extern int fn_82FB75A8();

/* WARNING: Inlined function: __savegprlr_26 */

int fn_82FB4740(int param_1,undefined4 *param_2,int *param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  char acStack_40 [8];
  
  uVar1 = *param_5;
  *param_5 = uVar1 + 1;
  if (uVar1 + 1 < 0x41) {
    if (*(int *)(param_2[1] + 0x40) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(param_2[1] + 0x40) + 0x60);
    }
    if (iVar5 == 0) {
      piVar4 = (int *)(**(code **)(*(int *)*param_2 + 8))();
      uVar9 = (**(code **)(*piVar4 + 0x20))();
      if ((uVar9 & 0xffffffff) == 0) {
        uVar9 = (**(code **)(*(int *)piVar4[3] + 0x20))();
      }
      uVar8 = 0;
    }
    else {
      uVar9 = (ulonglong)*(uint *)(iVar5 + 0x10);
      uVar8 = *(undefined4 *)(iVar5 + 0xc);
    }
    iVar5 = *(int *)(*param_4 + 0x40);
    if (iVar5 == 0) {
      piVar4 = (int *)(**(code **)(*(int *)*param_3 + 0x18))();
      if (piVar4 == (int *)0x0) goto LAB_82fb476c;
      iVar3 = (**(code **)(*piVar4 + 8))();
      uVar7 = (**(code **)(**(int **)(iVar3 + 0xc) + 0x20))();
      uVar6 = 0;
    }
    else {
      uVar7 = (ulonglong)*(uint *)(*(int *)(iVar5 + 0x60) + 0x10);
      uVar6 = *(undefined4 *)(*(int *)(iVar5 + 0x60) + 0xc);
    }
    iVar3 = fn_82FB64A8(*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x44),uVar8,uVar9,
                        uVar6,uVar7,acStack_40);
    if (acStack_40[0] != '\0') {
      pvVar2 = *(void **)(iVar5 + 0xc);
      *(int *)((int)pvVar2 + 0x2c) = *(int *)((int)pvVar2 + 0x2c) + 1;
      iVar5 = fn_82FB75A8(pvVar2,*(undefined4 *)(iVar3 + 0x28));
      *param_4 = iVar5;
      if (iVar5 == 0) {
        (**(code **)(*(int *)(*param_3 + 4) + 4))(*param_3 + 4,0);
        *param_3 = 0;
      }
      fn_82FA9208(pvVar2);
    }
  }
  else {
LAB_82fb476c:
    iVar3 = fn_82FB6330();
  }
  return iVar3;
}
