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

extern unsigned int DAT_832823c0;
extern unsigned int DAT_832823c4;
extern unsigned int DAT_832823c8;
extern unsigned int DAT_832823cc;
extern unsigned int DAT_832823d0;
extern unsigned int DAT_832823d4;
extern unsigned int DAT_832823d8;
extern unsigned int DAT_832823dc;

void fn_82610260(int param_1,undefined8 param_2,int param_3,undefined8 param_4,int param_5)

{
  undefined4 uVar1;
  float fVar2;
  ulonglong uVar3;
  int iVar4;
  
  uVar1 = DAT_832823c0;
  if (*(int **)(param_1 + 0x60) == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = **(int **)(param_1 + 0x60);
  }
  if (param_5 == 0) {
    if (DAT_832823dc == 0) {
      DAT_832823c0 = *(undefined4 *)(iVar4 + 0x40c);
      DAT_832823c4 = *(undefined4 *)(iVar4 + 0x410);
      DAT_832823c8 = *(float *)(iVar4 + 0x414);
      DAT_832823cc = *(float *)(iVar4 + 0x418);
      DAT_832823d0 = *(undefined4 *)(iVar4 + 0x41c);
      DAT_832823d4 = *(undefined4 *)(iVar4 + 0x420);
      DAT_832823dc = 1;
    }
    if (*(float *)(param_3 + 8) != 0.0) {
      DAT_832823d8 = DAT_832823d8 + 1;
    }
    uVar1 = *(undefined4 *)(param_3 + 0x10);
    *(undefined4 *)(iVar4 + 0x410) = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(iVar4 + 0x40c) = uVar1;
    fVar2 = *(float *)(param_3 + 0x1c);
    *(float *)(iVar4 + 0x414) = *(float *)(param_3 + 0x18) * 0.001;
    *(float *)(iVar4 + 0x418) = fVar2 * 0.001;
    *(undefined4 *)(iVar4 + 0x41c) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(iVar4 + 0x420) = *(undefined4 *)(param_3 + 0x24);
    return;
  }
  if (param_5 == 1) {
    uVar3 = (ulonglong)DAT_832823d8;
    DAT_832823d8 = (uint)(uVar3 - 1);
    if (uVar3 - 1 == 0) goto LAB_82610354;
  }
  if (param_5 != 3) {
    return;
  }
LAB_82610354:
  *(undefined4 *)(iVar4 + 0x410) = DAT_832823c4;
  *(undefined4 *)(iVar4 + 0x40c) = uVar1;
  fVar2 = DAT_832823cc * 0.001;
  *(float *)(iVar4 + 0x414) = DAT_832823c8 * 0.001;
  *(float *)(iVar4 + 0x418) = fVar2;
  *(undefined4 *)(iVar4 + 0x41c) = DAT_832823d0;
  *(undefined4 *)(iVar4 + 0x420) = DAT_832823d4;
  DAT_832823dc = 0;
  DAT_832823d8 = 0;
  return;
}
