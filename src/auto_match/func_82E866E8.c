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

void fn_82E866E8(int param_1)

{
  uint uVar1;
  uint uVar2;
  double dVar3;
  
  uVar1 = *(uint *)(param_1 + 0x7658);
  uVar2 = *(uint *)(param_1 + 0xa1c);
  dVar3 = (double)(*(int *)(param_1 + 0x7650) + *(uint *)(param_1 + 0x7654) + uVar1);
  if ((dVar3 <= (double)((longlong)
                         ((double)(((ulonglong)*(uint *)(param_1 + 0x2d8) & 0x3fffffff) << 2) *
                         *(double *)(param_1 + 0x7648)) & 0xffffffff) * 0.1) ||
     ((double)uVar1 <= dVar3 * 0.1)) {
    if (((double)uVar1 <= dVar3 * 0.02) && ((double)*(uint *)(param_1 + 0x7654) <= dVar3 * 0.1)) {
      uVar2 = uVar2 - 1;
    }
  }
  else {
    uVar2 = uVar2 + 1;
  }
  if (1 < (int)uVar2) {
    *(undefined4 *)(param_1 + 0xa1c) = 1;
    return;
  }
  *(uint *)(param_1 + 0xa1c) = -((int)uVar2 >> 0x1f) - 1U & uVar2;
  return;
}
