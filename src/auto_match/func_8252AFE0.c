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

void fn_8252AFE0(double param_1,int param_2)

{
  float *pfVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = 0x10;
  pfVar1 = (float *)(param_2 + 0x1fc);
  lVar4 = 2;
  do {
    *pfVar1 = (float)param_1;
    *(undefined4 *)(param_2 + 0x200 + iVar3) = 0x3f800000;
    uVar2 = *(uint *)(iVar3 + param_2 + 0x1d0);
    if (1.0 <= param_1) {
      uVar2 = uVar2 & 0xffffffdf;
    }
    else {
      uVar2 = uVar2 | 0x20;
    }
    *(uint *)(iVar3 + param_2 + 0x1d0) = uVar2;
    iVar3 = iVar3 + 4;
    pfVar1 = pfVar1 + 4;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  return;
}
