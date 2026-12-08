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

extern int fn_82D41968();

void fn_8261B9E8(int param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  void *pvVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  
  if (*(float *)(param_1 + 4) <= *(float *)(param_2 + 0x1c)) {
    return;
  }
  piVar2 = *(int **)(param_2 + 0x24);
  piVar11 = (int *)piVar2[3];
  piVar9 = piVar2;
  while (piVar3 = piVar11, piVar3 != (int *)0x0) {
    piVar9 = piVar3;
    piVar11 = (int *)piVar3[3];
  }
  if (*(char *)(piVar9 + 6) == '\x01') {
    iVar6 = (int)*(char *)(piVar9 + 4) + (int)piVar9;
  }
  else {
    iVar6 = 0;
  }
  if (iVar6 == 0) {
    return;
  }
  piVar11 = (int *)piVar2[3];
  piVar9 = piVar2;
  while (piVar3 = piVar11, piVar3 != (int *)0x0) {
    piVar9 = piVar3;
    piVar11 = (int *)piVar3[3];
  }
  if (*(char *)(piVar9 + 6) == '\x01') {
    iVar10 = (int)*(char *)(piVar9 + 4) + (int)piVar9;
  }
  else {
    iVar10 = 0;
  }
  iVar8 = 0;
  if (iVar10 != 0) {
    iVar8 = *(int *)(iVar10 + 0xc);
  }
  for (piVar11 = *(int **)(param_1 + 8); piVar11 < *(int **)(param_1 + 0xc); piVar11 = piVar11 + 1)
  {
    if (iVar8 == *piVar11) {
      return;
    }
    if (iVar6 == *piVar11) {
      return;
    }
  }
  if (*(int *)(*piVar2 + 0xc) == 3) {
    iVar6 = (*(int **)piVar2[3])[3];
    if (iVar6 == 10) {
      iVar6 = (**(code **)(**(int **)piVar2[3] + 0x10))();
      pvVar7 = (void *)(iVar6 + -0x10);
      if (iVar6 == 0) {
        pvVar7 = (void *)0x0;
      }
      iVar6 = *(int *)(param_2 + 0x24);
    }
    else {
      if (iVar6 != 0xe) goto LAB_8261bb6c;
      iVar6 = *(int *)(param_2 + 0x24);
      pvVar7 = (void *)**(undefined4 **)(iVar6 + 0xc);
    }
    iVar6 = fn_82D41968(pvVar7,*(uint *)(iVar6 + 4));
    if (iVar6 != 0) {
      uVar4 = *(uint *)(iVar6 + 8);
      if ((*(uint *)(param_1 + 0x10) & uVar4) == 0) {
        return;
      }
      uVar5 = *(uint *)(param_1 + 0x14);
      if (((uVar5 & 0xfef1bfff) != 0) && ((uVar4 & uVar5) != 0)) {
        return;
      }
      if (((uVar4 & 0x10e4000) != 0) && ((uVar4 & ~uVar5 & 0x10e4000) == 0)) {
        return;
      }
    }
  }
LAB_8261bb6c:
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x1c);
  if (*(int *)(param_1 + 0x18) == 0) {
    uVar1 = *(undefined4 *)(param_2 + 0x1c);
  }
  else {
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 4) = uVar1;
  return;
}
