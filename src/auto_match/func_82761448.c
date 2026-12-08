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

extern void fn_8275E9C0();
extern void fn_8275EB28();
extern void fn_8275EB90();
extern int fn_8275FE18();
extern int fn_8275FFC0();

ulonglong fn_82761448(int *param_1)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  byte *pbVar4;
  longlong lVar5;
  byte bStack_c1;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [24];
  uint uStack_88;
  uint uStack_84;
  undefined1 auStack_70 [4];
  uint uStack_6c;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  float fStack_4c;
  longlong lStack_48;
  longlong lStack_40;
  byte abStack_30 [16];
  int iStack_20;
  
  uStack_c0 = 0;
  uStack_bc = 0;
  (**(code **)(*param_1 + 0x44))(param_1,&uStack_c0,&uStack_bc);
  uVar3 = 0x1505;
  lVar5 = 4;
  iVar2 = 4;
  do {
    uVar3 = (ulonglong)(&bStack_c1)[iVar2] ^ uVar3 * 0x21;
    lVar5 = lVar5 + -1;
    iVar2 = iVar2 + -1;
  } while (lVar5 != 0);
  lVar5 = 4;
  iVar2 = 4;
  do {
    uVar3 = (ulonglong)*(byte *)((int)&uStack_c0 + iVar2 + 3) ^ uVar3 * 0x21;
    lVar5 = lVar5 + -1;
    iVar2 = iVar2 + -1;
  } while (lVar5 != 0);
  fn_8275EB28(auStack_a0,param_1);
  while (uVar1 = uStack_88, uStack_88 < uStack_84) {
    fn_8275FFC0(auStack_a0,auStack_b0,auStack_ac,auStack_a8);
    lVar5 = 0xc;
    iVar2 = 0xc;
    do {
      uVar3 = (ulonglong)(byte)auStack_b0[iVar2 + -1] ^ uVar3 * 0x21;
      lVar5 = lVar5 + -1;
      iVar2 = iVar2 + -1;
    } while (lVar5 != 0);
    fn_8275FE18(auStack_70,auStack_a0);
    lStack_48 = (longlong)iStack_64;
    lVar5 = 8;
    lStack_40 = (longlong)iStack_60;
    fStack_b8 = (float)lStack_48 * fStack_4c;
    uStack_b4 = (float)lStack_40 * fStack_4c;
    iVar2 = 8;
    do {
      uVar3 = (ulonglong)*(byte *)((int)&uStack_bc + iVar2 + 3) ^ uVar3 * 0x21;
      lVar5 = lVar5 + -1;
      iVar2 = iVar2 + -1;
    } while (lVar5 != 0);
    while (uStack_6c < uStack_68) {
      fn_8275E9C0(auStack_70,abStack_30);
      iVar2 = iStack_20 * 4;
      if (iVar2 != 0) {
        pbVar4 = abStack_30 + iVar2;
        do {
          pbVar4 = pbVar4 + -1;
          uVar3 = uVar3 * 0x21 ^ (ulonglong)*pbVar4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    uStack_88 = uVar1 + 1;
    fn_8275EB90(auStack_a0);
  }
  return uVar3;
}
