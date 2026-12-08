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
typedef struct { unsigned :15; unsigned a:1; unsigned :16; } FlagsA;
typedef struct { unsigned :13; unsigned b:1; unsigned :18; } FlagsB;
typedef struct { int pad0, pad4; unsigned w; } Insn;
extern int fn_82ABDD90(int, unsigned, unsigned, unsigned);

void fn_82ABE390(int ctx, Insn *p, FlagsA *fa, FlagsB *fb)
{
  unsigned char a = 0;
  unsigned char b = 0;
  unsigned char ok;
  unsigned u;
  int off;

  if (p == 0) goto done;
  u = p->w >> 7 & 0x7f;
  if (u < 0x60 || u > 0x66) ok = 0; else ok = 1;
  if (!ok) goto done;
  a = 1;
  if (u == 0x60) {
    off = fn_82ABDD90(ctx, p->w >> 7 & 0x7f, p->w >> 0x13 & 7, p->w >> 0xe & 7);
    if ((*(unsigned short *)((char *)p + off - 8) & 1) == 0) goto L410;
  } else {
L410:
    if (u != 0x61 && u != 99) goto done;
  }
  b = 1;
done:
  fa->a = a;
  fb->b = b;
}
