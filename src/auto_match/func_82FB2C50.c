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
typedef struct {
  char pad0[4];
  unsigned f4;
  unsigned f8;
  int fc;
  short f10;
  unsigned short f12;
  unsigned short f14;
  unsigned char f16;
  unsigned char f17;
  unsigned f18;
} B_82FB2C50;
typedef struct {
  char pad0[0xac];
  char sub[8];
  unsigned f_b4;
  unsigned short f_b8;
  unsigned short f_ba;
  unsigned *f_bc;
  unsigned *f_c0;
  char pad_c4[4];
  int f_c8;
  char pad_cc[8];
  unsigned short f_d4;
} A_82FB2C50;
extern int fn_82FB2A30(A_82FB2C50 *, void *, unsigned **);
extern int fn_82FB7748(void *);
int fn_82FB2C50(A_82FB2C50 *a, B_82FB2C50 *b)
{
  B_82FB2C50 *bb = b;
  b = (B_82FB2C50 *)&bb->f18;
  if (a->f_d4 == bb->f14 && a->f_b8 == bb->f10 && a->f_ba == bb->f12 && a->f_c8 == bb->fc) {
    if (fn_82FB7748(a->sub) == (bb->f17 != 0) && a->f_b4 == bb->f4 &&
        (unsigned)(a->f_c0 - a->f_bc) == bb->f8) {
      if (bb->f8 != 0) {
        return fn_82FB2A30(a, a->sub, (unsigned **)&b);
      }
      return 0;
    }
  }
  return 1;
}
