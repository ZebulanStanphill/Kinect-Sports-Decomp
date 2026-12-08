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

extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_8262FEC8();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_826438C0();
extern int fn_82A1EFC0();

/* WARNING: Inlined function: __savegprlr_29 */

void fn_824E7E68(undefined4 *param_1)

{
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar1;
  undefined4 uStack_60;
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [4];
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  undefined1 auStack_34 [4];
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [12];
  
  fn_82520158(0xffffffff821c1708,&uStack_60,0);
  fn_82520158(0xffffffff821c172c,auStack_5c,0);
  fn_82520158(0xffffffff821c1758,auStack_58,0);
  fn_82520158(0xffffffff821c1780,auStack_54,0);
  fn_82520158(0xffffffff821c17a0,auStack_50,0);
  fn_82520158(0xffffffff821c17c4,auStack_4c,0);
  fn_82520158(0xffffffff821c17f0,auStack_48,0);
  fn_82520158(0xffffffff821c1818,auStack_44,0);
  fn_82520158(0xffffffff821c184c,auStack_40,0);
  fn_82520158(0xffffffff821c186c,auStack_3c,0);
  fn_82520158(0xffffffff821c1894,auStack_38,0);
  fn_82520158(0xffffffff821c18c8,auStack_34,0);
  fn_82520158(0xffffffff821c18f8,auStack_30,0);
  fn_82520158(0xffffffff821c1920,auStack_2c,0);
  iVar2 = fn_8251F720(&uStack_60,0);
  uVar3 = fn_82631830();
  *param_1 = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_5c,0);
  uVar3 = fn_82631830();
  param_1[1] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_58,0);
  uVar3 = fn_82631830();
  param_1[2] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_54,0);
  uVar3 = fn_82631830();
  param_1[3] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_50,0);
  uVar3 = fn_82631830();
  param_1[4] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_4c,0);
  uVar3 = fn_82631830();
  param_1[5] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_48,0);
  uVar3 = fn_82631830();
  param_1[6] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_44,0);
  uVar3 = fn_82631830();
  param_1[7] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_40,0);
  uVar3 = fn_82631488();
  param_1[8] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_3c,0);
  uVar3 = fn_82631488();
  param_1[9] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_38,0);
  uVar3 = fn_82631488();
  param_1[10] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_34,0);
  uVar3 = fn_82631488();
  param_1[0xb] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_30,0);
  uVar3 = fn_82631488();
  param_1[0xc] = uVar3;
  fn_8251FA58(iVar2);
  iVar2 = fn_8251F720(auStack_2c,0);
  uVar3 = fn_82631488();
  param_1[0xd] = uVar3;
  fn_8251FA58(iVar2);
  uVar1 = fn_82631BF8(0xffffffff831c32c4);
  uStack_60 = 8;
  fn_826438C0(*param_1,0,uVar1,&uStack_60,0);
  fn_8262FEC8((void *)uVar1);
  uVar1 = fn_82631BF8(0xffffffff831c32dc);
  uStack_60 = 0x10;
  fn_826438C0(param_1[1],0,uVar1,&uStack_60,0);
  fn_8262FEC8((void *)uVar1);
  uVar1 = fn_82631BF8(0xffffffff831c32f4);
  uStack_60 = 0xc;
  fn_826438C0(param_1[2],0,uVar1,&uStack_60,0);
  fn_8262FEC8((void *)uVar1);
  uVar1 = fn_82631BF8(0xffffffff831c324c);
  uStack_60 = 0x14;
  fn_826438C0(param_1[3],0,uVar1,&uStack_60,0);
  fn_826438C0(param_1[4],0,uVar1,&uStack_60,0);
  fn_826438C0(param_1[5],0,uVar1,&uStack_60,0);
  fn_826438C0(param_1[6],0,uVar1,&uStack_60,0);
  fn_826438C0(param_1[7],0,uVar1,&uStack_60,0);
  fn_8262FEC8((void *)uVar1);
  fn_82A1EFC0(param_1 + 0x10,0,0x12c0);
  param_1[0x4c0] = 0;
  param_1[0x4c1] = 0;
  param_1[0x4c2] = 0;
  param_1[0x4c3] = 0;
  fn_82A1EFC0(param_1 + 0x4c4,0,0x3c0);
  param_1[0x5b4] = 0;
  param_1[0x5b5] = 0;
  param_1[0x5b6] = 0;
  param_1[0x5b7] = 0;
  fn_82A1EFC0(param_1 + 0x5b8,0,0x3c0);
  param_1[0x6a8] = 0;
  param_1[0x6a9] = 0;
  param_1[0x6aa] = 0;
  param_1[0x6ab] = 0;
  return;
}
