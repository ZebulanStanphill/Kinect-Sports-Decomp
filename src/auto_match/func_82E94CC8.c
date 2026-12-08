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
extern double lbl_82015610;

typedef struct { int f0; unsigned f4; int f8; int fc; unsigned f10; } Sub_82E94CC8;
typedef struct {
  char pad0[0x2a0];
  int f2a0;
  int f2a4;
  char pad1[0x5e8];
  int f890;
  char pad2[0x25c];
  int faf0;
  char pad3[0x13c8];
  Sub_82E94CC8 * f1ebc;
  char pad4[0x48];
  int f1f08;
  char pad5[0x4];
  int f1f10;
  char pad6[0x30];
  int f1f44;
  char pad7[0x10];
  int f1f58;
  char pad8[0x578c];
  double f76e8;
  char pad9[0x8];
  double f76f8;
  char pad10[0x8];
  double f7708;
  int f7710;
  char pad11[0x20];
  int f7734;
  char pad12[0x40];
  int f7778;
  int f777c;
} Obj_82E94CC8;

void fn_82E94CC8(Obj_82E94CC8 *o)
{
  int n;
  int mode;
  int flag;

  o->f1f08 = (((0x27 - o->f1ebc->f10) >> 3) + o->f1ebc->f4) << 3;
  n = o->f1f08;
  if (n == 0) {
    o->f1f58 = 0;
    o->f7778 = 0;
    return;
  }
  mode = o->faf0;
  if (mode == 1 && n > o->f1f10 && o->f2a4 >= o->f7710 && (double)n > o->f7708) {
    goto inc;
  }
  if (mode != 0) goto reset;
  flag = (o->f76e8 - o->f76f8) <= o->f76f8 * lbl_82015610;
  o->f7734 = flag;
  if (flag != 0 && o->f2a0 < o->f7710) {
    n = o->f777c - 1;
    if (n <= 1) n = 1;
    o->f777c = n;
    goto reset;
  }
  if (o->f1f08 <= o->f1f44 && (flag != 0 || o->f2a0 < o->f7710)) goto reset;
inc:
  n = o->f7778 + 1;
  o->f7778 = n;
  if (n <= o->f777c) {
    o->f1f58 = 1;
    return;
  }
reset:
  o->f7778 = 0;
  o->f1f58 = 0;
  o->f890 = (o->f1f08 >> 3) + o->f890;
  o->f1f10 = o->f1f10 - o->f1f08;
  if (mode == 0 && o->f7734 == 0 && o->f2a0 >= o->f7710) {
    o->f777c = o->f777c + 2;
  }
}
