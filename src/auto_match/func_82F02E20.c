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
extern int lbl_82161138[];

typedef void (*Fn7_82F02E20)(int, int, int, int, int, int, int);
typedef void (*Fn8_82F02E20)(int, int, int, int, int, int, int, int, int, int);
typedef struct Ctx_82F02E20 {
  char pad0[0x10];
  int f10;
  char pad14[0x548 - 0x14];
  int f548;
  char pad54c[4];
  int f550;
  int f554;
  char pad558[4];
  int f55c;
  char pad560[4];
  int f564;
  int f568;
  char pad56c[0x6a4 - 0x56c];
  int f6a4;
  char pad6a8[0x820 - 0x6a8];
  Fn7_82F02E20 f820;
  Fn8_82F02E20 f824;
  char pad828[0x91c - 0x828];
  int f91c;
} Ctx_82F02E20;

void fn_82F02E20(Ctx_82F02E20 *c, unsigned char *src1, unsigned char *src2, unsigned char *src3,
                 unsigned char *dst1, unsigned char *dst2, unsigned char *dst3)
{
  int i1 = c->f6a4;
  int idx = (c->f10 + i1) * 4;
  int sx = *(int *)((char *)lbl_82161138 + idx);
  int sy = *(int *)((char *)lbl_82161138 + idx + 0x18);
  int st1 = *(int *)((char *)c + (i1 + 0x14) * 0x58);
  int st2 = *(int *)((char *)c + i1 * 0x58 + 0x6e4);
  int y, x;
  unsigned char *d;
  unsigned char *s;
  int w;

  y = 0;
  if (c->f550 > 0) {
    w = c->f548;
    d = dst1;
    do {
      x = 0;
      if (w > 0) {
        s = src1 - 1;
        do {
          s++;
          d[x] = *s;
          x += sy;
          w = c->f548;
        } while (x < w);
      }
      y += sx;
      src1 += st1;
      d += c->f564 * sx;
    } while (y < c->f550);
  }
  y = 0;
  if (c->f55c > 0) {
    w = c->f554;
    d = dst2;
    do {
      x = 0;
      if (w > 0) {
        s = src2 - 1;
        do {
          s++;
          d[x] = *s;
          x += sy;
          w = c->f554;
        } while (x < w);
      }
      y += sx;
      src2 += st2;
      d += c->f568 * sx;
    } while (y < c->f55c);
  }
  y = 0;
  if (c->f55c > 0) {
    w = c->f554;
    d = dst3;
    do {
      x = 0;
      if (w > 0) {
        s = src3 - 1;
        do {
          s++;
          d[x] = *s;
          x += sy;
          w = c->f554;
        } while (x < w);
      }
      y += sx;
      src3 += st2;
      d += c->f568 * sx;
    } while (y < c->f55c);
  }
  if (sy == 2) {
    c->f820((int)dst1, (int)dst2, (int)dst3, sx, c->f548, c->f550, c->f554);
  }
  if (sx == 2) {
    c->f824((int)dst1, (int)dst2, (int)dst3, c->f548, c->f550, c->f554, c->f55c, c->f564, c->f568, c->f91c);
  }
}
