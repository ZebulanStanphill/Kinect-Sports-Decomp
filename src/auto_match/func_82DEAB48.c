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

extern int fn_82CE5458();
extern unsigned __int64 fn_82CEA280();
extern unsigned int lbl_82131F88;

/* WARNING: Inlined function: __savegprlr_29 */

void fn_82DEAB48(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  byte abStack_30 [4];
  float afStack_2c [3];
  
  iVar1 = *param_2;
  iVar2 = iVar1;
  for (iVar3 = *(int *)(iVar1 + 0xc); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
    iVar1 = iVar2;
    iVar2 = iVar3;
  }
  uVar5 = *(uint *)(iVar1 + 4);
  if (*(int *)(param_1 + 8) + 0x10 != iVar2) {
    iVar1 = param_2[1];
    iVar2 = iVar1;
    for (iVar3 = *(int *)(iVar1 + 0xc); iVar4 = iVar1, iVar3 != 0; iVar3 = *(int *)(iVar3 + 0xc)) {
      iVar1 = iVar3;
      iVar2 = iVar4;
    }
    uVar5 = *(uint *)(iVar2 + 4);
  }
  uVar6 = 0;
  abStack_30[0] = 0;
  if (uVar5 != 0xffffffff) {
    uVar6 = fn_82CEA280((void *)(param_1 + 0x14),uVar5,0);
    abStack_30[0] = (byte)uVar6;
    uVar6 = uVar6 & 0xff;
  }
  if (uVar6 == 0) {
    abStack_30[0] = *(byte *)(param_1 + 0xc);
    uVar6 = (ulonglong)abStack_30[0];
    if (uVar6 == 0xff) {
      return;
    }
  }
  if (uVar6 != 0) {
    iVar1 = param_2[9];
    afStack_2c[0] =
         *(float *)((*(uint *)(iVar1 + 0x5c) ^ *(uint *)(iVar1 + 0x58) ^ *(uint *)(param_1 + 8)) +
                   0x9c);
    if (afStack_2c[0] != 1.0) {
      afStack_2c[0] = *(float *)(&lbl_82131F88 + (int)(uVar6 << 2)) / afStack_2c[0];
      fn_82CE5458(abStack_30,afStack_2c);
      uVar6 = (ulonglong)abStack_30[0];
      if (uVar6 == 0) {
        uVar6 = 1;
      }
    }
    iVar2 = param_2[6];
    if (((ulonglong)*(byte *)(iVar2 + 0xe) == 0) || (uVar6 < *(byte *)(iVar2 + 0xe))) {
      *(char *)(iVar2 + 0xe) = (char)uVar6;
      *(byte *)(iVar2 + 0xf) = *(byte *)(iVar2 + 0xf) & 0xfd;
      iVar2 = param_2[6];
      if (*(int *)(iVar1 + 0x58) == *(int *)(param_1 + 8)) {
        *(byte *)(iVar2 + 0xf) = *(byte *)(iVar2 + 0xf) & 0xfb;
      }
      else {
        *(byte *)(iVar2 + 0xf) = *(byte *)(iVar2 + 0xf) | 4;
      }
    }
  }
  return;
}
