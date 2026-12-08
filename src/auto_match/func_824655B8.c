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

extern unsigned int DAT_831d0fd4;
extern int fn_82270B70();
extern float lbl_832765C0;
extern int memcpy();

void fn_824655B8(uint *param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  
  if (*param_1 != param_2) {
    *param_1 = param_2;
    if (param_2 == 0) {
      dVar3 = (double)DAT_831d0fd4;
      iVar1 = fn_82270B70();
      *(float *)(iVar1 + 0x124) = (float)dVar3;
      uVar2 = 0xffffffff832764c8;
      memcpy(iVar1 + 0x144,0xffffffff832764a8,0x1c);
      iVar1 = iVar1 + 0x1c8;
    }
    else if (param_2 == 1) {
      dVar3 = (double)lbl_832765C0;
      iVar1 = fn_82270B70();
      *(float *)(iVar1 + 0x124) = (float)dVar3;
      memcpy(iVar1 + 0x144,0xffffffff8327662c,0x1c);
      iVar1 = iVar1 + 0x1c8;
      uVar2 = 0xffffffff832765c4;
    }
    else {
      if (2 < param_2) {
        return;
      }
      dVar3 = (double)lbl_832765C0;
      iVar1 = fn_82270B70();
      *(float *)(iVar1 + 0x124) = (float)dVar3;
      memcpy(iVar1 + 0x144,0xffffffff832766b0,0x1c);
      iVar1 = iVar1 + 0x1c8;
      uVar2 = 0xffffffff83276648;
    }
    memcpy(iVar1,uVar2,0x68);
  }
  return;
}
