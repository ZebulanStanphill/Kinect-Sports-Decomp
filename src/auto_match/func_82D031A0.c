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

extern int fn_82D02A58();
extern int fn_82D03028();
extern unsigned int fn_82D030F0();

/* WARNING: Inlined function: __savegprlr_28 */

uint fn_82D031A0(void *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined1 auStack_30 [4];
  uint uStack_2c;
  
  uVar9 = param_2 + 0x1fU & 0xfffffff0;
  if (uVar9 < 0x100) {
    uVar9 = 0x100;
  }
  uVar5 = fn_82D030F0(param_1,uVar9);
  if (uVar5 != 0) {
    return uVar5;
  }
  pcVar6 = (char *)(**(code **)(**(int **)((int)param_1 + 0x98) + 4))(auStack_30);
  if ((*pcVar6 == '\0') || (iVar1 = *(int *)((int)param_1 + 0xa8), iVar1 == (int)param_1 + 0xa4)) {
    uStack_2c = (**(code **)(**(int **)((int)param_1 + 0x98) + 8))
                          (*(int **)((int)param_1 + 0x98),uVar9 + 0x138);
    piVar7 = (int *)(**(code **)(**(int **)((int)param_1 + 0x98) + 0xc))
                              (*(int **)((int)param_1 + 0x98),uStack_2c,&uStack_2c);
    if (piVar7 == (int *)0x0) {
      piVar7 = *(int **)((int)param_1 + 4);
      if (piVar7 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*piVar7 + 4))(piVar7,uVar9);
      uVar5 = fn_82D030F0(param_1,uVar9);
      if (uVar5 != 0) {
        return uVar5;
      }
      uStack_2c = (**(code **)(**(int **)((int)param_1 + 0x98) + 8))
                            (*(int **)((int)param_1 + 0x98),uVar9 + 0x138);
      piVar7 = (int *)(**(code **)(**(int **)((int)param_1 + 0x98) + 0xc))
                                (*(int **)((int)param_1 + 0x98),uStack_2c,&uStack_2c);
      if (piVar7 == (int *)0x0) goto LAB_82d03298;
    }
    piVar7[2] = 0;
    piVar8 = (int *)((int)param_1 + 0xa4);
    piVar7[4] = (int)(piVar7 + 6);
    piVar7[3] = uStack_2c;
    piVar7[5] = (int)piVar7 + uStack_2c;
    piVar7[4] = (int)piVar7 + 0x27U & 0xfffffff0;
    piVar7[5] = (int)piVar7 + uStack_2c & 0xfffffff0;
    for (piVar3 = *(int **)((int)param_1 + 0xa8); (piVar3 != piVar8 && (piVar3 < piVar7));
        piVar3 = (int *)piVar3[1]) {
    }
    piVar7[1] = (int)piVar3;
    iVar1 = *piVar3;
    *piVar7 = iVar1;
    *(int **)(iVar1 + 4) = piVar7;
    *piVar3 = (int)piVar7;
    if (*(int *)((int)param_1 + 0x10) != (int)param_1 + 0x9c) {
      *(uint *)(*(int *)((int)param_1 + 0x10) + 4) = *(uint *)((int)param_1 + 0x14) | 1;
      *(int *)(*(int *)((int)param_1 + 0x14) + *(int *)((int)param_1 + 0x10)) =
           *(int *)((int)param_1 + 0x14);
      fn_82D02A58(param_1,*(int *)((int)param_1 + 0x10),
                  *(uint *)(*(int *)((int)param_1 + 0x10) + 4) & 0xfffffffc);
    }
    uVar5 = (piVar7[5] - piVar7[4]) - 0x10;
    *(uint *)((int)param_1 + 0x14) = uVar5;
    iVar1 = piVar7[4];
    *(int *)((int)param_1 + 0x10) = iVar1;
    *(uint *)(iVar1 + 4) = uVar5 | 1;
    *(int *)(*(int *)((int)param_1 + 0x14) + *(int *)((int)param_1 + 0x10)) =
         *(int *)((int)param_1 + 0x14);
    iVar1 = piVar7[5];
    *(undefined4 *)(iVar1 + -0xc) = 2;
    if ((int *)piVar7[1] != piVar8) {
      *(uint *)(iVar1 + -0xc) = ((int *)piVar7[1])[4] - (iVar1 + -0x10) | 2;
    }
    if ((int *)*piVar7 != piVar8) {
      iVar1 = ((int *)*piVar7)[5];
      *(uint *)(iVar1 + -0xc) =
           *(int *)((int)param_1 + 0x10) - (iVar1 + -0x10) | *(uint *)(iVar1 + -0xc) & 3;
    }
    iVar1 = *(int *)((int)param_1 + 0xc0);
    iVar2 = *(int *)((int)param_1 + 0xbc);
  }
  else {
    pcVar6 = (char *)fn_82D03028(auStack_30,param_1,*(int *)(iVar1 + 0xc) + uVar9);
    if (*pcVar6 == '\0') {
      piVar7 = *(int **)((int)param_1 + 4);
      if (piVar7 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*piVar7 + 4))(piVar7,uVar9);
      uVar5 = fn_82D030F0(param_1,uVar9);
      if (uVar5 != 0) {
        return uVar5;
      }
      pcVar6 = (char *)fn_82D03028(auStack_30,param_1,*(int *)(iVar1 + 0xc) + uVar9);
      if (*pcVar6 == '\0') {
LAB_82d03298:
        (**(code **)(**(int **)((int)param_1 + 4) + 8))(*(int **)((int)param_1 + 4),uVar9);
        return 0;
      }
    }
    iVar1 = *(int *)((int)param_1 + 0xc0);
    iVar2 = *(int *)((int)param_1 + 0xbc);
  }
  iVar4 = *(int *)((int)param_1 + 0x10);
  *(uint *)((int)param_1 + 0xc0) = iVar1 + uVar9 + -0x10;
  uVar5 = *(int *)((int)param_1 + 0x14) - uVar9;
  *(uint *)((int)param_1 + 0xbc) = iVar2 + uVar9;
  *(uint *)((int)param_1 + 0x10) = iVar4 + uVar9;
  *(uint *)((int)param_1 + 0x14) = uVar5;
  *(uint *)(iVar4 + uVar9 + 4) = uVar5 | 1;
  *(uint *)(iVar4 + uVar9) = uVar9;
  *(uint *)(iVar4 + 4) = uVar9 | 3;
  return iVar4 + 0x10;
}
