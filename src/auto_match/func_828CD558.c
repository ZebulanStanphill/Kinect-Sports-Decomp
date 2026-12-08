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

extern void fn_823B4970();
extern void fn_82886518();
extern int fn_828865A0();
extern int fn_828BDDA0();
extern unsigned int * fn_828BE008();
extern int fn_828CCA50();
extern void fn_828CCF58();
extern void fn_828E9D28();
extern unsigned int lbl_820265B0;
extern unsigned int lbl_820265B8;

/* WARNING: Inlined function: __savegprlr_24 */

undefined4 *
fn_828CD558(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
           int param_6,int param_7,int param_8)

{
  uint uVar1;
  undefined4 *puVar2;
  code *pcStack_88;
  undefined4 uStack_84;
  undefined4 *puStack_78;
  undefined1 auStack_60 [24];
  
  fn_828BDDA0();
  param_1[0x25] = param_3;
  param_1[0x20] = param_2;
  param_1[0x21] = param_4;
  param_1[0x22] = param_5;
  param_1[0x24] = 0;
  param_1[0x14] = &lbl_820265B0;
  *(bool *)(param_1 + 0x23) = param_6 + -1 == param_5;
  *param_1 = &lbl_820265B8;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  fn_828E9D28(param_1 + 0x26,0,0);
  *(undefined1 *)(param_1 + 0x30) = 0;
  *(undefined1 *)((int)param_1 + 0xc1) = 0;
  param_1[0x31] = 0;
  fn_823B4970((int)(param_1 + 0x26),param_7,param_8,0);
  if (param_1[0x25] != 0) {
    *(undefined4 **)(param_1[0x25] + 0x90) = param_1;
  }
  uVar1 = fn_828865A0(param_2);
  if ((uVar1 & 0xff) != 0) {
    fn_82886518(param_1,-1,-1);
  }
  uStack_84 = 0;
  pcStack_88 = fn_828CCA50;
  puStack_78 = param_1;
  fn_828CCF58(auStack_60,0);
  puVar2 = fn_828BE008(&pcStack_88,param_2,auStack_60);
  param_1[0x31] = *puVar2;
  return param_1;
}
