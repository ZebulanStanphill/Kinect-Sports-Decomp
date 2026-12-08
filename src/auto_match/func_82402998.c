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

extern unsigned int DAT_831d32f0;
extern unsigned int DAT_831d32f4;
extern unsigned int DAT_831d32f8;
extern unsigned int DAT_831d32fc;
extern int fn_82359558();
extern unsigned char fn_824CCD80();
extern int fn_82530158();
extern int fn_82570840();
extern unsigned char fn_8288B760();
extern unsigned int lbl_8327F844;

void fn_82402998(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  uchar uVar4;
  int iVar5;
  uint uVar6;
  double dVar7;
  
  if (param_2[4] != 8) {
    iVar2 = fn_82359558(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x10));
    if (*param_2 == iVar2) {
      uVar6 = param_2[3];
      iVar2 = param_1 + 0x2f8;
      if ((uVar6 < 3) || ((5 < uVar6 && (uVar6 == 6)))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      uVar6 = param_2[5];
      if (uVar6 == 0) {
        iVar2 = param_1 + 0x334;
        if (!bVar1) {
          iVar2 = param_1 + 0x328;
        }
      }
      else if (uVar6 == 1) {
        if (!bVar1) {
          iVar2 = param_1 + 0x310;
        }
      }
      else if (uVar6 < 3) {
        if (bVar1) {
          iVar2 = param_1 + 0x304;
        }
        else {
          iVar2 = param_1 + 0x31c;
        }
      }
      else if (uVar6 == 3) {
        iVar2 = param_1 + 0x340;
      }
      iVar5 = 0;
      if (param_2[6] == 2) {
        iVar5 = 1;
      }
      else if (param_2[6] == 3) {
        iVar5 = 2;
      }
      if (*(int *)(iVar5 * 4 + iVar2) != 0) {
        iVar2 = fn_82570840(*(void **)(param_1 + 0x2dc),iVar5 * 4 + iVar2,'\0',param_1 + 0x20);
        *(int *)(param_1 + 0x360) = iVar2;
      }
      if ((*(int *)(param_1 + 0x27c) == 0) && (*(int *)(param_1 + 0x368) == 0)) {
        iVar2 = *(int *)(*param_2 + 0x168);
        if (iVar2 == 0) {
          uVar6 = *(uint *)(*param_2 + 0x16c);
        }
        else {
          bVar3 = fn_8288B760(iVar2);
          uVar6 = (uint)bVar3;
        }
        if (uVar6 != 0) {
          uVar4 = fn_824CCD80(*(int *)(param_1 + 0x10));
          dVar7 = (double)DAT_831d32f8;
          if (((lbl_8327F844 != 0) && (-1 < (char)uVar4)) && ((char)uVar4 < '\x02')) {
            iVar2 = fn_82530158((double)DAT_831d32f0,(double)DAT_831d32f4);
            iVar2 = (char)uVar4 * 0x2c + iVar2;
            *(float *)(iVar2 + 0xbc) = (float)dVar7;
            *(undefined4 *)(iVar2 + 0xc0) = 1;
          }
        }
      }
    }
    else if ((DAT_831d32fc != 0) && (*(int *)(param_1 + 0x2e4) != 0)) {
      iVar2 = fn_82570840(*(void **)(param_1 + 0x2dc),param_1 + 0x2e4,'\0',param_1 + 0x20);
      *(int *)(param_1 + 0x350) = iVar2;
    }
  }
  return;
}
