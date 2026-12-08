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
extern int fn_825C3C00();
extern int fn_8262FEC8();
extern int fn_82631488();
extern int fn_82631830();
extern int fn_82631BF8();
extern int fn_826438C0();
extern void fn_8265C9E0();
extern int (*lbl_832810E0)();

/* WARNING: Inlined function: __savegprlr_29 */

int * fn_825746C0(int *param_1,int param_2)

{
  ulonglong uVar1;
  int iVar3;
  int iVar4;
  undefined8 uVar2;
  undefined1 auStack_30 [4];
  undefined4 auStack_2c [3];
  
  *param_1 = param_2;
  param_1[0x19] = 0;
  uVar1 = 0x18;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 1;
  param_1[0x2c] = *(int *)(param_2 + 0x828);
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  fn_8265C9E0(0x18);
  if ((uVar1 & 0xffffffff) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = fn_825C3C00();
  }
  param_1[0x29] = iVar3;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  fn_82520158(0xffffffff821c54a4,auStack_30,0);
  fn_82520158(0xffffffff821c54cc,auStack_2c,0);
  iVar3 = fn_8251F720(auStack_30,0);
  iVar4 = fn_82631830();
  param_1[0x16] = iVar4;
  fn_8251FA58(iVar3);
  iVar3 = fn_8251F720(auStack_2c,0);
  iVar4 = fn_82631488();
  param_1[0x17] = iVar4;
  fn_8251FA58(iVar3);
  auStack_2c[0] = 8;
  uVar2 = fn_82631BF8(0xffffffff831c10a4);
  fn_826438C0(param_1[0x16],0,uVar2,auStack_2c,0);
  fn_8262FEC8((void *)uVar2);
  if (lbl_832810E0 != (code *)0x0) {
    (*lbl_832810E0)(param_2,param_1);
  }
  return param_1;
}
