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

extern int fn_82230218();
extern int fn_825089A0();
extern void fn_8265C9E0();
extern int fn_82883118();
extern int fn_8288C2E0();
extern unsigned int * fn_82897318();
extern int fn_8289EBC0();
extern int fn_828A1F80();
extern int fn_828A2058();
extern unsigned int * fn_828A20D0();
extern int fn_828A21C8();
extern int fn_828A2240();
extern int fn_828A2348();
extern int fn_828A23D8();
extern void fn_828AC428();
extern void fn_828B00C8();
extern unsigned int lbl_82024340;

/* WARNING: Inlined function: __savegprlr_26 */

undefined4 *
fn_828A82B8(undefined4 *param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  unsigned int stack0x0000001c = 0;

  ulonglong uVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  longlong lVar6;
  double dVar7;
  undefined4 uStack0000001c;
  undefined1 auStack_50 [24];
  
  param_1[2] = 0xffffffff;
  *param_1 = &lbl_82024340;
  uStack0000001c = param_2;
  fn_828A1F80(param_1 + 3,auStack_50,auStack_50);
  param_1[7] = param_1;
  param_1[10] = param_2;
  param_1[8] = 0;
  piVar4 = param_1 + 0x12;
  param_1[9] = 0;
  dVar7 = 0.0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  fn_828AC428(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x2f] = (float)dVar7;
  param_1[0x24] = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0xc;
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x28] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 1;
  param_1[0x2e] = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x32) = 0;
  fn_828A2058(param_1 + 0x33,auStack_50);
  fn_828A2348(param_1 + 0x36,auStack_50,auStack_50);
  fn_828A23D8(param_1 + 0x3a,auStack_50,auStack_50);
  fn_828A2348(param_1 + 0x3e,auStack_50,auStack_50);
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  *(undefined8 *)(param_1 + 0x66) = 0;
  fn_828A2058(param_1 + 0x68,auStack_50);
  *(undefined1 *)(param_1 + 0x6b) = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  fn_8289EBC0(param_1 + 0x70,auStack_50,auStack_50);
  fn_8288C2E0(param_1 + 0x74,auStack_50);
  *(undefined1 *)(param_1 + 0x77) = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 1;
  fn_828A2240(param_1 + 0x7f,auStack_50,auStack_50);
  fn_828A2240(param_1 + 0x83,auStack_50,auStack_50);
  fn_828A2240(param_1 + 0x87,auStack_50,auStack_50);
  fn_828A2240(param_1 + 0x8b,auStack_50,auStack_50);
  param_1[0x8f] = 0;
  fn_828A20D0(param_1 + 0x90);
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  fn_8289EBC0(param_1 + 0x9a,auStack_50,auStack_50);
  fn_828B00C8(param_1 + 0x9e,(uint)param_1);
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb8] = 0xf;
  param_1[0xb7] = 0;
  *(undefined1 *)(param_1 + 0xb3) = 0;
  fn_82230218(param_1 + 0xb3,param_3,0,0xffffffffffffffff);
  fn_828A2058(param_1 + 0xba,auStack_50);
  fn_828A21C8(param_1 + 0xbd,auStack_50);
  uVar1 = 0xd8;
  fn_8265C9E0(0xd8);
  if ((uVar1 & 0xffffffff) == 0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = fn_82897318((void *)uVar1,(uint)param_1);
  }
  param_1[0xc0] = pvVar2;
  param_1[0xc1] = param_4;
  lVar6 = 4;
  do {
    puVar5 = (undefined4 *)piVar4[-4];
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(puVar5,0);
      piVar3 = (int *)fn_825089A0();
      (**(code **)(*piVar3 + 0x28))(piVar3,puVar5);
      piVar4[-4] = 0;
    }
    puVar5 = (undefined4 *)*piVar4;
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)*puVar5)(puVar5,0);
      piVar3 = (int *)fn_825089A0();
      (**(code **)(*piVar3 + 0x28))(piVar3,puVar5);
      *piVar4 = 0;
    }
    lVar6 = lVar6 + -1;
    piVar4 = piVar4 + 1;
  } while (lVar6 != 0);
  piVar4 = (int *)fn_825089A0();
  dVar7 = (double)(**(code **)(*piVar4 + 8))();
  param_1[0xc] = (float)dVar7;
  param_1[0x2f] = (float)dVar7;
  puVar5 = (undefined4 *)fn_82883118(0xffffffff83213f00,&stack0x0000001c);
  *puVar5 = param_1;
  return param_1;
}
