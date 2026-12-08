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

extern void fn_8268EA40();
extern unsigned int fn_8270AD88();
extern void fn_8270AFD8();

/* WARNING: Inlined function: __savegprlr_27 */

undefined8 fn_8270B4A0(undefined4 *param_1,void *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  
  piVar1 = *(int **)((int)param_2 + 0xc);
  uVar6 = 1;
  if (param_1[2] + (int)piVar1 != *(int *)((int)param_2 + 0x10)) {
    fn_8270AFD8(param_1 + 0x11,param_2);
    uVar2 = param_1[0xb];
    *(undefined4 **)((int)param_2 + 4) = param_1 + 9;
    *(undefined4 *)((int)param_2 + 8) = uVar2;
    *(void **)(param_1[0xb] + 4) = param_2;
    param_1[0xb] = param_2;
    piVar1[2] = piVar1[2] + -1;
    uVar7 = fn_8270AD88(param_1,param_2);
    fn_8268EA40(param_1 + 0x13,param_2);
    param_1[0x12] = param_1[0x12] - uVar7;
    uVar6 = (**(code **)(*(int *)*param_1 + 8))
                      ((int *)*param_1,
                       ((ulonglong)*(uint *)((int)param_2 + 0x10) -
                       (ulonglong)*(ushort *)((int)param_2 + 0x1e)) -
                       (-(ulonglong)
                         ((ulonglong)*(uint *)((int)param_2 + 0x10) ==
                         (ulonglong)(uint)param_1[2] + (ulonglong)*(uint *)((int)param_2 + 0xc)) &
                       (ulonglong)(uint)param_1[2]),uVar7,
                       1 << (*(ushort *)((int)param_2 + 0x1c) & 0x3f));
  }
  if (piVar1[2] == 1) {
    iVar8 = param_1[2] + (int)piVar1;
    for (pvVar3 = (void *)param_1[0x11];
        (pvVar3 != (void *)0x0 && (*(int *)((int)pvVar3 + 0x10) != param_1[2] + (int)piVar1));
        pvVar3 = *(void **)((1 - iVar5) * 4 + (int)pvVar3)) {
      iVar5 = iVar8 >> 0x1f;
      iVar8 = iVar8 << 1;
    }
    if (*(int *)((int)pvVar3 + 0x18) == 0) {
      fn_8270AFD8(param_1 + 0x11,pvVar3);
      uVar2 = param_1[0xb];
      uVar7 = 0;
      *(undefined4 **)((int)pvVar3 + 4) = param_1 + 9;
      *(undefined4 *)((int)pvVar3 + 8) = uVar2;
      *(void **)(param_1[0xb] + 4) = pvVar3;
      param_1[0xb] = pvVar3;
      if (param_1[3] != 0) {
        piVar9 = piVar1 + 2;
        do {
          uVar7 = uVar7 + 1;
          *(int *)(piVar9[7] + 8) = piVar9[8];
          piVar4 = piVar9 + 7;
          piVar9 = piVar9 + 8;
          *(int *)(*piVar9 + 4) = *piVar4;
        } while (uVar7 < (uint)param_1[3]);
      }
      *(int *)(*piVar1 + 4) = piVar1[1];
      *(int *)piVar1[1] = *piVar1;
      uVar7 = fn_8270AD88(param_1,pvVar3);
      fn_8268EA40(param_1 + 0x13,pvVar3);
      param_1[0x12] = param_1[0x12] - uVar7;
      uVar6 = (**(code **)(*(int *)*param_1 + 8))
                        ((int *)*param_1,
                         ((ulonglong)*(uint *)((int)pvVar3 + 0x10) -
                         (ulonglong)*(ushort *)((int)pvVar3 + 0x1e)) -
                         (-(ulonglong)
                           ((ulonglong)*(uint *)((int)pvVar3 + 0x10) ==
                           (ulonglong)*(uint *)((int)pvVar3 + 0xc) + (ulonglong)(uint)param_1[2]) &
                         (ulonglong)(uint)param_1[2]),uVar7,
                         1 << (*(ushort *)((int)pvVar3 + 0x1c) & 0x3f));
    }
  }
  return uVar6;
}
