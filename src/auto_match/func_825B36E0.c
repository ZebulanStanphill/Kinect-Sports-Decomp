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
extern int fn_82522DF8();
extern int fn_8262FEC8();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_826438C0();
extern int fn_82837D98();

/* WARNING: Inlined function: __savegprlr_29 */

undefined4 * fn_825B36E0(int param_1)

{
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar1;
  undefined1 auStack_30 [4];
  undefined4 auStack_2c [3];
  
  puVar2 = (undefined4 *)fn_82522DF8(0x30);
  fn_82520158(0xffffffff821c832c,auStack_30,0);
  fn_82520158(0xffffffff821c8340,auStack_2c,0);
  iVar3 = fn_8251F720(auStack_2c,0);
  uVar4 = fn_82631830();
  *puVar2 = uVar4;
  fn_8251FA58(iVar3);
  iVar3 = fn_8251F720(auStack_30,0);
  uVar4 = fn_82631488();
  puVar2[1] = uVar4;
  fn_8251FA58(iVar3);
  fn_82520158(0xffffffff821c8354,auStack_30,0);
  iVar3 = fn_8251F720(auStack_30,0);
  uVar4 = fn_82631488();
  puVar2[2] = uVar4;
  fn_8251FA58(iVar3);
  fn_82520158(0xffffffff821c836c,auStack_30,0);
  iVar3 = fn_8251F720(auStack_30,0);
  uVar4 = fn_82631488();
  puVar2[3] = uVar4;
  fn_8251FA58(iVar3);
  fn_82520158(0xffffffff821c838c,auStack_30,0);
  iVar3 = fn_8251F720(auStack_30,0);
  uVar4 = fn_82631488();
  puVar2[4] = uVar4;
  fn_8251FA58(iVar3);
  fn_82520158(0xffffffff821c83ac,auStack_30,0);
  iVar3 = fn_8251F720(auStack_30,0);
  uVar4 = fn_82631488();
  puVar2[5] = uVar4;
  fn_8251FA58(iVar3);
  auStack_2c[0] = 0x10;
  uVar1 = fn_82631BF8(0xffffffff831c0648);
  fn_826438C0(*puVar2,0,uVar1,auStack_2c,0);
  fn_8262FEC8((void *)uVar1);
  fn_82520158(0xffffffff821c83d4,auStack_2c,0);
  iVar3 = fn_8251F720(auStack_2c,0);
  puVar2[7] = iVar3;
  fn_82837D98(*(undefined4 *)(iVar3 + 0x14),0,auStack_2c);
  puVar2[8] = auStack_2c[0];
  fn_82520158(0xffffffff821c83f4,auStack_2c,0);
  iVar3 = fn_8251F720(auStack_2c,0);
  puVar2[9] = iVar3;
  fn_82837D98(*(undefined4 *)(iVar3 + 0x14),0,auStack_2c);
  puVar2[10] = auStack_2c[0];
  puVar2[0xb] = *(undefined4 *)(param_1 + 0x828);
  *(undefined4 **)(param_1 + 0x938) = puVar2;
  return puVar2;
}
