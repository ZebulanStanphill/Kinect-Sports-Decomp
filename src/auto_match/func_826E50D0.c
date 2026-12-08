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

extern void fn_8267C4C8();
extern void fn_8267C4F0();
extern void fn_82683F88();
extern void fn_826E3ED8();
extern void fn_826E4EA8();
extern void fn_826E76C8();
extern int fn_826E7800();
extern void fn_826E7BA8();
extern int fn_826E89C0();
extern void fn_826E8FF0();

/* WARNING: Inlined function: __savegprlr_23 */

undefined8
fn_826E50D0(void *param_1,int *param_2,ulonglong param_3,int *param_4,void *param_5,char param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  bool bVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  void *pvVar13;
  uint auStack_60 [2];
  undefined8 uStack_58;
  
  uVar5 = (**(code **)(*param_2 + 0x10))(param_2);
  *(undefined4 *)((int)param_1 + 0x244) = uVar5;
  auStack_60[0] = 0;
  (**(code **)(*param_2 + 0x28))(param_2,auStack_60,4);
  uVar11 = (ulonglong)auStack_60[0];
  uStack_58 = (ulonglong)(*((unsigned int *)(&(uStack_58)) + 1));
  uVar12 = ((ulonglong)(auStack_60[0] >> 0x10) | uVar11 & 0xffffffffffff0000) >> 8 & 0xffff;
  uVar9 = auStack_60[0] & 0xff;
  (**(code **)(*param_2 + 0x28))(param_2,&uStack_58,4);
  *(undefined4 *)((int)param_1 + 0x26c) = 0;
  uVar3 = uVar12 | (uVar11 & 0xff00) << 8;
  bVar4 = ((uint)uVar12 & 0xff) == 0x43;
  *(uint *)((int)param_1 + 0x250) = uVar9;
  uVar9 = (*((unsigned int *)(&(uStack_58)) + 0)) >> 0x18 | (*((unsigned int *)(&(uStack_58)) + 0)) >> 8 & 0xff00 |
          (((*((unsigned int *)(&(uStack_58)) + 0)) << 0x10 | (*((unsigned int *)(&(uStack_58)) + 0)) & 0xffff) & 0xffff00) << 8;
  *(uint *)((int)param_1 + 0x24c) = uVar9;
  *(uint *)((int)param_1 + 0x248) = uVar9 + *(int *)((int)param_1 + 0x244);
  if ((((uVar3 != 0x535746) && (uVar3 != 0x535743)) && (uVar3 != 0x584647)) && (uVar3 != 0x584643))
  {
    if ((param_3 & 0xffffffff) == 0) {
      return 0;
    }
    fn_82683F88(param_3 + 0xc,0xffffffff8200d560);
    return 0;
  }
  if ((uVar11 & 0xff00) == 0x5800) {
    *(undefined4 *)((int)param_1 + 0x26c) = 0x10;
  }
  if (bVar4) {
    *(uint *)((int)param_1 + 0x26c) = *(uint *)((int)param_1 + 0x26c) | 1;
  }
  if ((((param_3 & 0xffffffff) == 0) || (param_5 == (void *)0x0)) ||
     ((*(uint *)((int)param_5 + 0xc) & 1) == 0)) {
    param_6 = '\0';
  }
  if (param_6 != '\0') {
    fn_826E3ED8(param_3,0x30,0xffffffff8200d534);
  }
  fn_8267C4C8(param_2);
  if (bVar4) {
    if (param_4 == (int *)0x0) {
      if ((param_3 & 0xffffffff) != 0) {
        fn_82683F88(param_3 + 0xc,0xffffffff8200d4e0);
      }
      goto LAB_826e52c0;
    }
    if (param_6 != '\0') {
      fn_826E3ED8(param_3,0x30,0xffffffff8200d4c4);
    }
    piVar6 = (int *)(**(code **)(*param_4 + 4))(param_4,param_2);
    fn_8267C4F0(param_2);
    *(int *)((int)param_1 + 0x248) = *(int *)((int)param_1 + 0x24c) + -8;
    param_2 = piVar6;
  }
  fn_826E76C8(param_1,param_2,(int)param_3,param_5);
  fn_826E8FF0((int)param_1,(void *)((int)param_1 + 0x254));
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  if (*(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x2c) < 2) {
    fn_826E7800(param_1,2);
  }
  iVar7 = *(int *)((int)param_1 + 0x2c) + 2;
  puVar10 = (undefined1 *)(*(int *)((int)param_1 + 0x2c) + *(int *)((int)param_1 + 0x3c));
  uVar1 = puVar10[1];
  uVar2 = *puVar10;
  *(int *)((int)param_1 + 0x2c) = iVar7;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  uStack_58 = (ulonglong)CONCAT11(uVar1,uVar2);
  *(float *)((int)param_1 + 0x264) = (float)uStack_58 * 0.00390625;
  if (*(int *)((int)param_1 + 0x30) - iVar7 < 2) {
    fn_826E7800(param_1,2);
  }
  iVar7 = *(int *)((int)param_1 + 0x2c) + 2;
  puVar10 = (undefined1 *)(*(int *)((int)param_1 + 0x2c) + *(int *)((int)param_1 + 0x3c));
  uVar1 = puVar10[1];
  uVar2 = *puVar10;
  *(int *)((int)param_1 + 0x2c) = iVar7;
  *(uint *)((int)param_1 + 0x268) = (uint)CONCAT11(uVar1,uVar2);
  if (((*(uint *)((int)param_1 + 0x26c) & 0x10) == 0) ||
     (*(uint *)((int)param_1 + 0x248) <=
      (uint)((*(int *)((int)param_1 + 0x34) - *(int *)((int)param_1 + 0x30)) + iVar7))) {
LAB_826e547c:
    if (param_2 != (int *)0x0) {
      fn_8267C4F0(param_2);
    }
    return 1;
  }
  iVar7 = fn_826E89C0(param_1);
  if (iVar7 == 1000) {
    pvVar13 = (void *)((int)param_1 + 0x270);
    fn_826E4EA8(pvVar13,param_1,1000);
    if ((0x2ff < (*(ushort *)((-(uint)(*(int *)((int)param_1 + 0x270) != 0) & (uint)pvVar13) + 0xc)
                 & 0xff00)) &&
       ((*(ushort *)((-(uint)(*(int *)((int)param_1 + 0x270) != 0) & (uint)pvVar13) + 0xc) & 0xff00)
        < 0x401)) {
      fn_826E7BA8(param_1);
      goto LAB_826e547c;
    }
    if ((param_3 & 0xffffffff) != 0) {
      uVar8 = 0xffffffff8200d470;
      goto LAB_826e54a8;
    }
  }
  else if ((param_3 & 0xffffffff) != 0) {
    uVar8 = 0xffffffff8200d428;
LAB_826e54a8:
    fn_82683F88(param_3 + 0xc,uVar8);
  }
  if (param_2 == (int *)0x0) {
    return 0;
  }
LAB_826e52c0:
  fn_8267C4F0(param_2);
  return 0;
}
