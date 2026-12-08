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

extern void fn_822315A0();
extern void fn_82248B90();
extern unsigned __int64 fn_8224E928();
extern int fn_8224ED20();
extern void fn_8236D9D0();
extern int fn_82373530();
extern void fn_82377A48();
extern void fn_82377C68();
extern void fn_82382E88();
extern int fn_82383000();
extern void fn_823831D8();
extern int fn_8238EEF0();
extern void fn_8265CA20();
extern unsigned char fn_8288B760();
extern int fn_8288F948();
extern unsigned int fn_828A12E8();
extern void fn_828AB870();

/* WARNING: Inlined function: __savegprlr_28 */

void fn_823827E8(int *param_1)

{
  unsigned int stack0x00000000 = 0;

  void *pvVar1;
  int *piVar2;
  ulonglong uVar3;
  uchar uVar7;
  uint uVar5;
  int iVar6;
  ulonglong uVar4;
  int iVar8;
  undefined1 in_stack_ffffff38 [16];
  undefined1 in_stack_ffffff48 [16];
  undefined1 in_stack_ffffff58 [16];
  undefined4 *apuStack_50 [2];
  int iStack_48;
  void *pvStack_44;
  undefined4 *puStack_3c;
  
  uVar3 = ZEXT48(&stack0x00000000);
  fn_8236D9D0(param_1);
  pvVar1 = (void *)param_1[0x20];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  uVar7 = fn_8288B760((int)param_1);
  if (uVar7 != '\0') {
    uVar5 = fn_82373530(pvVar1);
    iVar6 = (**(code **)(*param_1 + 8))(param_1);
    fn_828AB870((void *)(iVar6 + 0x198),uVar5);
    uVar5 = *(uint *)((int)pvVar1 + 0x1e4);
    iVar6 = (**(code **)(*param_1 + 8))(param_1);
    fn_828AB870((void *)(iVar6 + 0x144),uVar5);
  }
  if (param_1[0x22] != 0) {
    fn_8238EEF0();
  }
  fn_82383000(uVar3 - 0x48,param_1);
  if (iStack_48 == 0) goto LAB_82382a68;
  uVar5 = fn_828A12E8(param_1[4]);
  uVar4 = fn_8288F948(uVar5,10);
  fn_8224E928(uVar3 - 0x40,uVar4);
  apuStack_50[0] = (undefined4 *)*puStack_3c;
  while (iVar6 = (int)uVar4, apuStack_50[0] != puStack_3c) {
    piVar2 = (int *)apuStack_50[0][5];
    uVar7 = fn_8288B760((int)piVar2);
    if (uVar7 != '\0') {
      uVar5 = *(uint *)(iStack_48 + 0x2180);
      uVar4 = (ulonglong)uVar5;
      iVar6 = (**(code **)(*piVar2 + 8))(piVar2);
      fn_828AB870((void *)(iVar6 + 0x2e8),uVar5);
    }
    fn_82248B90(apuStack_50);
  }
  if (*(int *)(iStack_48 + 0xa0) == 0) {
    iVar8 = 0;
LAB_82382950:
    param_1[0x23] = iVar8;
  }
  else if ((param_1[0x23] == 0) && (*(int *)((int)pvVar1 + 0x54) == 3)) {
    fn_82382E88(param_1,in_stack_ffffff38);
    iVar8 = 1;
    goto LAB_82382950;
  }
  if (param_1[0x24] == 0) {
    if (*(int *)(iStack_48 + 200) == 0) {
      if (*(int *)(iStack_48 + 0xcc) == 0) {
        if (*(int *)(iStack_48 + 0xd0) != 0) {
          fn_82377C68(pvVar1,in_stack_ffffff38,in_stack_ffffff48,in_stack_ffffff58,
                      *(float *)(iStack_48 + 0x118),iVar6,*(int *)(iStack_48 + 0x217c),
                      *(int *)(*(int *)(iStack_48 + 0x2130) + 0x2c),*(float *)(iStack_48 + 0x2140),
                      *(float *)(iStack_48 + 0x2144));
        }
      }
      else {
        fn_82377A48(pvVar1,in_stack_ffffff38,in_stack_ffffff48,in_stack_ffffff58,
                    *(float *)(iStack_48 + 0x118),iVar6);
      }
    }
    else {
      iVar6 = (**(code **)(*param_1 + 0x4c))(param_1);
      fn_823831D8((void *)(iVar6 + 0x430));
    }
  }
  if (((*(int *)(iStack_48 + 200) != 0) || (*(int *)(iStack_48 + 0xd0) != 0)) ||
     (iVar6 = 0, *(int *)(iStack_48 + 0xcc) != 0)) {
    iVar6 = 1;
  }
  param_1[0x24] = iVar6;
  fn_8224ED20(uVar3 - 0x50,uVar3 - 0x40,*puStack_3c);
  fn_8265CA20((int)puStack_3c);
LAB_82382a68:
  if (pvStack_44 != (void *)0x0) {
    fn_822315A0(pvStack_44);
  }
  return;
}
