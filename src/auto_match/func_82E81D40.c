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

extern int LZCOUNT();
extern void fn_82E93388();
extern unsigned int lbl_83248E44;

void fn_82E81D40(int param_1)

{
  if (lbl_83248E44 == 0) {
    if (((double)*(uint *)(param_1 + 0x1f00) * *(double *)(param_1 + 0x1ed8)) /
        (double)(longlong)(*(int *)(param_1 + 800) * *(int *)(param_1 + 0x31c)) < 0.8) {
      if (*(int *)(param_1 + 0x76c8) == 0) {
        *(undefined4 *)(param_1 + 0xafc) = 1;
      }
      else {
        if (*(int *)(param_1 + 0x7924) == 0) {
          *(undefined4 *)(param_1 + 0x7804) = 0;
          *(undefined4 *)(param_1 + 0x7800) = 0;
          *(undefined4 *)(param_1 + 0x780c) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x7804) = 1;
          *(undefined4 *)(param_1 + 0x7800) = 1;
          *(undefined4 *)(param_1 + 0x780c) = 1;
        }
        if (*(int *)(param_1 + 0x7928) == 0) {
          *(undefined4 *)(param_1 + 0x77a4) = 0;
        }
        else {
          *(uint *)(param_1 + 0x77a4) = (uint)LZCOUNT(*(undefined4 *)(param_1 + 0x77a0)) >> 5;
        }
        if (0 < *(int *)(param_1 + 0x1fa8)) {
          fn_82E93388(param_1);
          return;
        }
      }
    }
  }
  return;
}
