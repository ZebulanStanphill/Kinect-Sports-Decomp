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
extern int fn_822F6FE0();
extern unsigned int * fn_82365BD8();
extern unsigned int lbl_82196582;
extern unsigned int lbl_821ADF3C;
extern unsigned int lbl_821AE6B4;
extern int memcpy();

/* WARNING: Inlined function: __savegprlr_25 */

undefined4 *
fn_822F33D0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
           undefined4 param_5,void *param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 in_register_000104d0;
  undefined4 in_register_000104d4;
  undefined4 in_register_000104d8;
  undefined4 in_vr77;
  undefined1 auStack_50 [16];
  
  pvVar5 = fn_82365BD8(auStack_50,param_6);
  param_1[2] = param_2;
  param_1[5] = param_5;
  param_1[3] = param_3;
  param_1[1] = 9;
  *param_1 = &lbl_821ADF3C;
  param_1[4] = param_4;
  fn_82365BD8(param_1 + 6,pvVar5);
  param_1[8] = param_7;
  if (*(void **)((int)pvVar5 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)pvVar5 + 4));
  }
  param_1[9] = 0;
  *param_1 = &lbl_821AE6B4;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  memcpy(param_1 + 0x18,0xffffffff8329ead0,0x40);
  iVar1 = param_1[4];
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  iVar2 = param_1[3];
  puVar4 = (undefined4 *)((uint)(param_1 + 0x28) & 0xfffffff0);
  *puVar4 = in_register_000104d0;
  puVar4[1] = in_register_000104d4;
  puVar4[2] = in_register_000104d8;
  puVar4[3] = in_vr77;
  param_1[0x30] = &lbl_82196582;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = 0;
  param_1[0x32] = 0;
  piVar3 = *(int **)(*(int *)(iVar2 + 0x2c) * 4 + *(int *)(iVar1 + 0x20));
  if ((piVar3[1] - *piVar3 & 0xfffffffcU) == 0) {
    fn_822F6FE0(param_1);
  }
  if (*(void **)((int)param_6 + 4) != (void *)0x0) {
    fn_822315A0(*(void **)((int)param_6 + 4));
  }
  return param_1;
}
