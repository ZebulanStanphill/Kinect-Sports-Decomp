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

extern void fn_8223F0D8();
extern int fn_82296D40();
extern unsigned __int64 fn_82F62DF8();
extern unsigned char * fn_82F64258();
extern int fn_82F85C08();
extern unsigned int lbl_82196582;

/* WARNING: Inlined function: __savegprlr_29 */

int fn_82296BC8(int param_1)

{
  undefined4 *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_60 [2];
  undefined2 auStack_5e [3];
  ulonglong uStack_58;
  ulonglong uStack_50;
  ulonglong uStack_48;
  ulonglong uStack_40;
  ulonglong uStack_38;
  ulonglong uStack_30;
  ulonglong uStack_28;
  
  puVar1 = fn_82F64258();
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  uStack_58 = fn_82F62DF8();
  pbVar2 = &lbl_82196582;
  fn_8223F0D8(&lbl_82196582);
  *(byte **)(param_1 + 8) = pbVar2;
  uStack_50 = fn_82F62DF8();
  uVar3 = fn_82296D40(0xffffffff82196f10,&uStack_50);
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uStack_48 = fn_82F62DF8();
  uVar3 = fn_82296D40(0xffffffff82196f18,&uStack_48);
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  uStack_40 = fn_82F62DF8();
  auStack_5e[0] = 0;
  uStack_58 = uStack_58 & 0xffffffff;
  auStack_60[0] = *(undefined1 *)*puVar1;
  fn_82F85C08(auStack_5e,auStack_60,1);
  *(undefined2 *)(param_1 + 0xc) = auStack_5e[0];
  uStack_38 = fn_82F62DF8();
  auStack_5e[0] = 0;
  uStack_58 = uStack_58 & 0xffffffff;
  auStack_60[0] = *(undefined1 *)puVar1[1];
  fn_82F85C08(auStack_5e,auStack_60,1);
  *(undefined2 *)(param_1 + 0xe) = auStack_5e[0];
  uStack_30 = fn_82F62DF8();
  auStack_5e[0] = 0;
  auStack_60[0] = 0x2e;
  uStack_58 = uStack_58 & 0xffffffff;
  fn_82F85C08(auStack_5e,auStack_60,1);
  *(undefined2 *)(param_1 + 0xc) = auStack_5e[0];
  uStack_28 = fn_82F62DF8();
  auStack_60[0] = 0x2c;
  auStack_5e[0] = 0;
  uStack_58 = uStack_58 & 0xffffffff;
  iVar4 = fn_82F85C08(auStack_5e,auStack_60,1);
  *(undefined2 *)(param_1 + 0xe) = auStack_5e[0];
  return iVar4;
}
