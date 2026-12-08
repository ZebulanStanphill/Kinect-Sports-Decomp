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
extern int fn_82F66368(char *, int, char *, int);
typedef struct { char *cur; char *base; int size; char buf[0x100]; } P;
char *fn_825FD848(P *p)
{
  char *start, *c, *e;
  int n, r;
  for (;;) {
    do {
      start = p->cur;
      c = start;
      if (p->size <= start - p->base) return 0;
      while (*c != 0 && (c = p->cur, *c != '\n')) {
        if (p->size <= c - p->base) return 0;
        p->cur = c + 1;
        c = c + 1;
      }
      n = p->cur - start;
      r = fn_82F66368(p->buf, 0x100, start, n);
      p->buf[n] = 0;
      if (r != 0) p->buf[0xff] = 0;
      p->buf[n] = 0;
      if (*p->cur == '\n' && n > 0) p->buf[n - 1] = 0;
      c = p->cur + 1;
      p->cur = c;
    } while (p->buf[0] == '#');
    e = start;
    if (start < c) {
      do {
        if (' ' < *e) break;
        e++;
      } while (e < p->cur);
    }
    if ((-(unsigned)(c != e) & (unsigned)start) != 0) return p->buf;
  }
}
