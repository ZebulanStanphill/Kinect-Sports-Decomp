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

extern int fn_824C7738();
extern int fn_82511350();
extern int fn_8251F720();
extern int fn_82554260();
extern void fn_827F2DD0();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 *
fn_824C73C0(undefined4 *param_1,int *param_2,undefined8 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  uVar2 = (**(code **)(*param_2 + 0x4c))(param_2);
  *param_1 = (int)uVar2;
  fn_82554260(param_1 + 1,uVar2,1);
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  *(undefined1 *)((int)param_1 + 0x1b5) = 0;
  *(undefined1 *)((int)param_1 + 0x1b6) = 0;
  fn_82511350(param_1 + 0x6e);
  uVar3 = fn_8251F720(param_3,0);
  param_1[0x72] = uVar3;
  param_1[0x73] = param_2;
  puVar4 = param_1 + 0x74;
  if (*(int *)(param_4 + 0x10) == 0) {
    param_1[0x78] = 0;
  }
  else {
    if (*(int *)(param_4 + 0x10) != param_4) {
      puVar4 = (undefined4 *)0x0;
    }
    uVar3 = (**(code **)**(undefined4 **)(param_4 + 0x10))(*(undefined4 **)(param_4 + 0x10),puVar4);
    param_1[0x78] = uVar3;
  }
  param_1[0x7a] = param_5;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0xffffffff;
  fn_827F2DD0((void *)*param_1);
  uVar6 = 0;
  if (param_1[100] != 0) {
    iVar5 = 0;
    do {
      uVar6 = uVar6 + 1;
      iVar1 = *(int *)(iVar5 + param_1[0x65]);
      iVar5 = iVar5 + 4;
      *(code **)(iVar1 + 0x170) = fn_824C7738;
      *(undefined4 *)(iVar1 + 0x174) = 0;
      *(undefined4 **)(iVar1 + 0x178) = param_1;
    } while (uVar6 < (uint)param_1[100]);
  }
  return param_1;
}
