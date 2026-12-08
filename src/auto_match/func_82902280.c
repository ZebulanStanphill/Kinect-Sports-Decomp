typedef unsigned char undefined1;
typedef unsigned char byte;
typedef unsigned char undefined;
typedef unsigned char bool;
#define true 1
#define false 0
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned short word;
typedef unsigned int undefined4;
typedef unsigned int uint;
typedef unsigned int dword;
typedef unsigned int ulong;
typedef unsigned __int64 undefined8;
typedef unsigned __int64 ulonglong;
typedef unsigned __int64 qword;
typedef __int64 longlong;
typedef int (*code)();
typedef unsigned char U8;
typedef unsigned short U16;
typedef unsigned int U32;
typedef unsigned __int64 U64;
typedef signed char S8;
typedef signed short S16;
typedef signed int S32;
typedef __int64 S64;
typedef struct { U64 lo, hi; } V16;
extern int fn_82F6DFD0(double);
extern double lbl_82005710;

void fn_82902280(int param_1, double *param_2, double *param_3, double *param_4, unsigned int param_5)
{
  double v[4];
  double *p;
  double d;
  double nan;
  double a0, a1, b0, b1;
  unsigned int i;

  a0 = param_3[0];
  a1 = param_3[1];
  b0 = param_4[0];
  b1 = param_4[1];
  param_2[0] = *(double *)(param_1 + 0xa8);
  nan = lbl_82005710;
  v[0] = b0 * a0;
  v[1] = b1 * a0;
  v[3] = a1 * b1;
  v[2] = a1 * b0;
  param_2[1] = *(double *)(param_1 + 0xb0);
  i = 0;
  p = v;
  do {
    if (fn_82F6DFD0(*p) != 0) {
      if ((param_5 & 0x40) != 0) {
        d = v[i];
        param_2[0] = d;
        param_2[1] = d;
        return;
      }
      *p = nan;
    }
    d = *p;
    if (param_2[0] > d) {
      param_2[0] = d;
    }
    if (param_2[1] < d) {
      param_2[1] = d;
    }
    i++;
    p++;
  } while (i < 4);
}
