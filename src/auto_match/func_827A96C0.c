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
typedef struct Ring_827A96C0 {
  unsigned int p0;
  unsigned int p1;
  unsigned int a;
  unsigned int n;
  unsigned int b;
} Ring_827A96C0;
extern void fn_827A9620(unsigned int, unsigned int, unsigned int);

void fn_827A96C0(Ring_827A96C0 *d, Ring_827A96C0 *s)
{
  unsigned int da = d->a;
  if (s->a < da && d->n > 0) {
    fn_827A9620((s->a & 0x1fffffff) * 8 + s->p0, da - s->a, (s->b & 0x3fffffff) * 4 + s->p1);
  }
  d->p0 = s->p0;
  d->p1 = s->p1;
  d->a = s->a;
  d->n = s->n;
  d->b = s->b;
}
