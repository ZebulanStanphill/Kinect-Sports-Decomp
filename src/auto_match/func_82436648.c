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

extern unsigned int fn_822ABA88();
extern int fn_82340BD8();
extern int fn_82436130();
extern int fn_82436CB8();
extern void fn_8243E150();
extern int fn_82F64988();
extern unsigned int lbl_8328D41C;

/* WARNING: Inlined function: __savegprlr_23 */

undefined4
fn_82436648(int param_1,int param_2,void *param_3,int param_4,int param_5,undefined4 param_6,
           uint *param_7)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  longlong alStack_c0 [2];
  int iStack_b0;
  undefined2 auStack_ac [32];
  uint uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  
  uVar7 = 0;
  uStack_6c = 0;
  iStack_b0 = -1;
  iStack_68 = 0;
  iStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  auStack_ac[0] = 0;
  piVar2 = *(int **)(**(int **)(**(int **)(param_1 + 0x40) + 8) + param_2 * 4);
  iVar5 = param_4;
  uVar3 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),0);
  iStack_b0 = param_2;
  iStack_64 = iVar5;
  uStack_58 = param_6;
  fn_82F64988(auStack_ac,0x20,param_3);
  if (param_5 == lbl_8328D41C) {
LAB_82436724:
    uStack_6c = 0;
  }
  else {
    alStack_c0[0] = (longlong)param_5;
    if ((float)alStack_c0[0] * 0.01 <= 0.0) goto LAB_82436724;
    iVar1 = *(int *)(param_1 + 0x40);
    iVar5 = (int)(((float)alStack_c0[0] * 0.01 - *(float *)(iVar1 + 0x108)) /
                 *(float *)(iVar1 + 0x10c));
    alStack_c0[0] = (longlong)iVar5;
    lVar6 = (longlong)(int)(iVar5 * ((-(uint)(*(int *)(iVar1 + 0xf8) != 0) & 0xfffffffe) + 1)) *
            (longlong)*(int *)(iVar1 + 0x110) + 100;
    uStack_6c = (uint)lVar6;
    uStack_6c = -((int)uStack_6c >> 0x1f) - (uint)(lVar6 != 0) & uStack_6c;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = 0;
  }
  iStack_68 = param_5;
  if (param_4 != 1) goto LAB_82436950;
  piVar2 = *(int **)(param_1 + 0x40);
  if ((*(int *)(*piVar2 + 0xa0) == 0) || (*(int *)(*(int *)(*piVar2 + 0xa0) + 0x40) != 1)) {
    if (piVar2[0x3e] == 0) {
LAB_824367e8:
      if (param_5 <= piVar2[0x46]) goto LAB_82436894;
    }
    else if (piVar2[0x46] <= param_5) {
      if (piVar2[0x3e] != 0) goto LAB_82436894;
      goto LAB_824367e8;
    }
    piVar2[0x46] = param_5;
    uStack_60 = 1;
    iVar5 = *(int *)(*(int *)(param_1 + 0x40) + 0x148) * 0x18 +
            *(int *)(*(int *)(param_1 + 0x40) + 0x138);
    iVar1 = *(int *)(iVar5 + 8);
    for (iVar5 = *(int *)(iVar5 + 4); iVar5 != iVar1; iVar5 = iVar5 + 0x5c) {
      *(undefined4 *)(iVar5 + 0x50) = 0;
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0x40) + 0x128);
    for (iVar5 = *(int *)(*(int *)(param_1 + 0x40) + 0x124); iVar5 != iVar1; iVar5 = iVar5 + 0x5c) {
      *(undefined4 *)(iVar5 + 0x50) = 0;
    }
    piVar2 = *(int **)(**(int **)(**(int **)(param_1 + 0x40) + 8) + iStack_b0 * 4);
    uVar4 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),0);
    if (*(int *)(uVar4 + 0x24) != 0) {
      fn_82436CB8(param_1);
    }
  }
LAB_82436894:
  piVar2 = *(int **)(**(int **)(**(int **)(param_1 + 0x40) + 8) + iStack_b0 * 4);
  uVar4 = fn_822ABA88(*(void **)(piVar2[4] * 4 + *piVar2),0);
  fn_82436130(alStack_c0,param_1,uVar4);
  iVar5 = *(int *)(*(int *)(param_1 + 0x40) + 0xf8);
  iVar1 = (*((unsigned int *)(&(alStack_c0[0])) + 0));
  if (iVar5 == 0) {
LAB_82436910:
    if ((*((unsigned int *)(&(alStack_c0[0])) + 0)) < iStack_68) {
LAB_82436918:
      iVar5 = fn_82340BD8((void *)(*(int *)(uVar4 + 0x1a0) + 0x194),
                          *(int *)(*(int *)(param_1 + 0x40) + 0x208),iStack_68);
      if (iVar5 != 0) {
        uVar7 = (uint)(lbl_8328D41C != iVar1);
      }
    }
  }
  else if ((iStack_68 < (*((unsigned int *)(&(alStack_c0[0])) + 0))) || ((*((unsigned int *)(&(alStack_c0[0])) + 0)) <= lbl_8328D41C)) {
    if (iVar5 == 0) goto LAB_82436910;
    goto LAB_82436918;
  }
  uStack_5c = uVar7;
  if (param_7 != (uint *)0x0) {
    *param_7 = uVar7;
  }
LAB_82436950:
  if ((*(int *)(uVar3 + 0x24) != 0) && (uStack_5c != 0)) {
    piVar2 = *(int **)(**(int **)(**(int **)(param_1 + 0x40) + 8) + param_2 * 4);
    *(undefined4 *)(*(int *)(piVar2[4] * 4 + *piVar2) + 0x1c) = 1;
  }
  fn_8243E150((void *)(*(int *)(*(int *)(param_1 + 0x40) + 0x148) * 0x18 +
                      *(int *)(*(int *)(param_1 + 0x40) + 0x138)),&iStack_b0,'\x01');
  return uStack_60;
}
