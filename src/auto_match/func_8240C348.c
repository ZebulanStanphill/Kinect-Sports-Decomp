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
extern void fn_82264BB8();
extern int fn_8240BCE8();
extern void fn_824569A8();
extern int fn_82458910();
extern int fn_82508078();

/* WARNING: Inlined function: __savegprlr_27 */

void fn_8240C348(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar3;
  undefined8 uVar2;
  int iVar4;
  undefined1 in_stack_ffffff58 [16];
  undefined1 in_stack_ffffff68 [16];
  int iStack_40;
  void *pvStack_3c;
  undefined1 auStack_38 [4];
  void *pvStack_34;
  
  piVar3 = (int *)(**(code **)(*param_1 + 8))();
  uVar2 = (**(code **)(*piVar3 + 0xc))(piVar3,param_2);
  fn_8240BCE8(param_1,3,param_2,uVar2);
  fn_82508078(*(void **)param_1[9],(int)"fighter_knockedout",0);
  fn_824569A8((void *)param_1[0x3d]);
  piVar3 = (int *)(**(code **)(*param_1 + 8))(param_1);
  puVar1 = (undefined4 *)param_1[0x42];
  iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,param_2);
  (**(code **)(param_1[0x11] + 8))(param_1 + 0x11);
  (**(code **)(param_1[0x11] + 4))(param_1 + 0x11);
  fn_82458910(auStack_38,*puVar1,*(undefined4 *)(param_2 + 0x2c));
  fn_82458910(&iStack_40,*puVar1,*(undefined4 *)(iVar4 + 0x2c));
  fn_82264BB8(puVar1[0x16],*(int *)(iVar4 + 0x2c),(uint)(*(int *)(iVar4 + 0x24) != 0),
              *(int *)(iStack_40 + 0xb0),*(int *)(iStack_40 + 0x60),*(int *)(iStack_40 + 0xd8),
              *(int *)(iStack_40 + 0xdc),in_stack_ffffff58,in_stack_ffffff68);
  if (pvStack_3c != (void *)0x0) {
    fn_822315A0(pvStack_3c);
  }
  if (pvStack_34 != (void *)0x0) {
    fn_822315A0(pvStack_34);
  }
  return;
}
