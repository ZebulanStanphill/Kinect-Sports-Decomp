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

extern unsigned int DAT_821630c0;
extern unsigned int DAT_82163110;
extern unsigned int DAT_831ba6c8;
extern unsigned int DAT_831ba6c9;
extern unsigned int DAT_831ba761;
extern void fn_8265C940();
extern unsigned int lbl_821630B0;
extern unsigned int lbl_82163138;
extern unsigned int lbl_831BA760;
extern int memset();

/* WARNING: Inlined function: __savegprlr_29 */

uint * fn_82F44E60(uint *param_1,uint param_2,undefined4 *param_3)

{
  byte *pbVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  
  param_1[2] = param_2;
  param_1[8] = 0;
  param_1[3] = 1 << (param_2 & 0x3f);
  if ((int)param_2 < 4) {
    uVar2 = 0x4d;
    puVar3 = &DAT_821630c0;
  }
  else if (param_2 == 4) {
    uVar2 = 0xc;
    puVar3 = &lbl_821630B0;
  }
  else {
    if (param_2 == 8) {
      param_1[1] = (uint)&lbl_82163138;
      param_1[6] = (uint)&DAT_831ba6c8;
      *param_1 = 0x49;
      uVar2 = (uint)DAT_831ba6c8;
      param_1[5] = uVar2;
      param_1[6] = (uint)&DAT_831ba6c9;
      param_1[4] = 1 << (uVar2 & 0x3f);
      goto LAB_82f44f68;
    }
    if (param_2 == 10) {
      param_1[6] = (uint)&lbl_831BA760;
      param_1[1] = (uint)&lbl_821630B0;
      *param_1 = 0x40;
      uVar2 = (uint)lbl_831BA760;
      param_1[6] = (uint)&DAT_831ba761;
      param_1[5] = uVar2;
      param_1[4] = 1 << (uVar2 & 0x3f);
      goto LAB_82f44f68;
    }
    uVar2 = 0x22;
    puVar3 = &DAT_82163110;
  }
  *param_1 = uVar2;
  param_1[1] = (uint)puVar3;
LAB_82f44f68:
  uVar2 = (uint)(((ulonglong)*param_1 & 0x7fffffff) << 3);
  if (0x3fffffff < ((ulonglong)*param_1 & 0x7fffffff) << 1) {
    uVar2 = 0xffffffff;
  }
  fn_8265C940(uVar2,0x248c8000);
  param_1[8] = uVar2;
  if (uVar2 == 0) {
    *param_3 = 1;
  }
  else {
    memset();
    iVar5 = 0;
    param_1[7] = *param_1 * 4 + param_1[8];
    if (0 < (int)*param_1) {
      iVar4 = 0;
      do {
        pbVar1 = (byte *)(param_1[1] + iVar5);
        iVar5 = iVar5 + 1;
        *(int *)(param_1[7] + iVar4) = (1 << (*pbVar1 & 0x3f)) + -1;
        iVar4 = iVar4 + 4;
      } while (iVar5 < (int)*param_1);
    }
  }
  return param_1;
}
