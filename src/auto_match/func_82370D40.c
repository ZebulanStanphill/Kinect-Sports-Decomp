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
extern int fn_822AEA70();
extern int fn_822CEE40();
extern int fn_822CFA98();
extern unsigned int * fn_82365BD8();
extern void fn_82373840();
extern int fn_82373AC0();
extern int fn_82379AB8();
extern unsigned int lbl_821B37CC;
extern unsigned int lbl_821B37E4;
extern unsigned int lbl_821B37FC;
extern unsigned int lbl_821B3814;

/* WARNING: Inlined function: __savegprlr_25 */

void fn_82370D40(double param_1,undefined8 param_2,void *param_3,int *param_4,int param_5,
                int param_6,int param_7,undefined8 param_8)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  int in_stack_0000005c;
  undefined1 auStack_80 [4];
  void *pvStack_7c;
  undefined1 auStack_78 [8];
  undefined *apuStack_70 [4];
  undefined **ppuStack_60;
  
  iVar3 = param_7 * 0x148 + *param_4;
  iVar6 = iVar3 + 0x1dc;
  if (0.5 <= param_1) {
    iVar6 = iVar3 + 0x280;
  }
  uVar1 = *(undefined4 *)(iVar6 + 0x24);
  fn_82373840(param_3);
  ppuStack_60 = apuStack_70;
  apuStack_70[0] = &lbl_821B37CC;
  fn_822AEA70(*(undefined4 *)((int)param_3 + 8),apuStack_70);
  if (*(int *)(param_5 + 0x2c) != *(int *)(param_6 + 0x2c)) {
    *(undefined4 *)(param_6 + 0x34c) = uVar1;
  }
  ppuStack_60 = apuStack_70;
  apuStack_70[0] = &lbl_821B37E4;
  fn_822AEA70(*(undefined4 *)((int)param_3 + 8),apuStack_70);
  ppuStack_60 = apuStack_70;
  apuStack_70[0] = &lbl_821B37FC;
  fn_822AEA70(*(undefined4 *)((int)param_3 + 8),apuStack_70);
  iVar3 = fn_822CEE40(param_6);
  if (((*(int *)(param_5 + 0x2c) != *(int *)(param_6 + 0x2c)) && (iVar3 != 0)) &&
     ((*(int *)(param_6 + 0x24) != 0 || (iVar6 = fn_822CFA98(), iVar6 == 0)))) {
    *(undefined4 *)(param_6 + 0x2b4) = 1;
    *(undefined4 *)(iVar3 + 0x2b4) = 1;
  }
  if (in_stack_0000005c != 0) {
    ppuStack_60 = apuStack_70;
    apuStack_70[0] = &lbl_821B3814;
    fn_822AEA70(*(undefined4 *)((int)param_3 + 8),apuStack_70);
  }
  puVar4 = (undefined4 *)fn_82373AC0(auStack_80,param_3);
  piVar2 = (int *)*puVar4;
  iVar3 = *piVar2;
  pvVar5 = fn_82365BD8(auStack_78,param_4);
  (**(code **)(iVar3 + 0x20))(param_1,param_2,piVar2,pvVar5,param_5,param_6,param_7);
  if (pvStack_7c != (void *)0x0) {
    fn_822315A0(pvStack_7c);
  }
  *(int *)(param_5 + 0x250) = param_7;
  fn_82379AB8(param_1,*param_4,param_5,param_6,param_7,param_8);
  if ((void *)param_4[1] != (void *)0x0) {
    fn_822315A0((void *)param_4[1]);
  }
  return;
}
