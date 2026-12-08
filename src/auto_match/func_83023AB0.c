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

extern int fn_82A1EFC0();
extern unsigned int fn_82FA5060();
extern int fn_830224F0();
extern unsigned int lbl_831BC770;

/* WARNING: Inlined function: __savegprlr_26 */

int fn_83023AB0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = fn_830224F0((void *)(param_1 + 0x80),param_2,0x400);
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) & 0x3f;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(byte *)(param_1 + 0x40) = *(byte *)(param_1 + 0x40) & 0x3f;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(byte *)(param_1 + 0x54) = *(byte *)(param_1 + 0x54) & 0x3f;
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(byte *)(param_1 + 0x68) = *(byte *)(param_1 + 0x68) & 0x3f;
  iVar3 = 0;
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0x3f;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x70) = 2;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined2 *)(param_1 + 0x10e) = 0;
  *(undefined2 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0x2b;
  *(undefined4 *)(param_1 + 0x108) = 0x11;
  for (uVar2 = param_2; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
    iVar3 = iVar3 + 1;
  }
  *(int *)(param_1 + 0x150) = iVar3 << 0xc;
  uVar2 = fn_82FA5060(lbl_831BC770,iVar3 << 0xc);
  if (uVar2 == 0) {
    iVar1 = 0x34;
  }
  else {
    fn_82A1EFC0(uVar2,0,*(undefined4 *)(param_1 + 0x150));
    *(uint *)(param_1 + 0x100) = uVar2;
    *(undefined2 *)(param_1 + 0x10c) = 0x400;
    *(undefined2 *)(param_1 + 0x10e) = 0;
    *(uint *)(param_1 + 0x104) = param_2;
  }
  return iVar1;
}
