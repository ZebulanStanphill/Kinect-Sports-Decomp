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

extern int fn_82F655D8();
extern int fn_82F65E20();

void fn_82E93F80(int param_1,int param_2,int param_3)

{
  double dVar1;
  double dVar2;
  
  if (*(int *)(param_1 + 0x77a8) == 0) {
    dVar1 = (double)fn_82F655D8((double)(longlong)*(int *)(param_1 + 0x77d8) /
                                (double)(longlong)*(int *)(param_1 + 0x77cc),
                                *(undefined8 *)(param_1 + 0x77e0));
    dVar1 = -(dVar1 * (double)(longlong)param_3 - (double)(longlong)param_2) /
            ((*(double *)(param_1 + 0x7830) - *(double *)(param_1 + 0x7838)) *
            (double)(longlong)*(int *)(param_1 + 0x77d8));
    if (0.0 < dVar1) {
      *(double *)(param_1 + 0x7850) = dVar1;
      *(undefined4 *)(param_1 + 0x781c) = 1;
      *(undefined4 *)(param_1 + 0x77a8) = 1;
    }
  }
  else {
    dVar1 = (double)fn_82F65E20(-((*(double *)(param_1 + 0x7830) - *(double *)(param_1 + 0x7838)) *
                                  *(double *)(param_1 + 0x7850) *
                                  (double)(longlong)*(int *)(param_1 + 0x77d8) -
                                 (double)(longlong)param_2) / (double)(longlong)param_3);
    dVar2 = (double)fn_82F65E20((double)(longlong)*(int *)(param_1 + 0x77d8) /
                                (double)(longlong)*(int *)(param_1 + 0x77cc));
    dVar1 = dVar1 / dVar2;
    if ((0.1 < dVar1) && (dVar1 < 10.0)) {
      *(double *)(param_1 + 0x77e0) = dVar1;
      *(undefined4 *)(param_1 + 0x77f0) = 1;
      *(undefined4 *)(param_1 + 0x77a8) = 0;
    }
  }
  return;
}
