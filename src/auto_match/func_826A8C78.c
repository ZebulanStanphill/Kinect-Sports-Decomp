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
extern int fn_826944C8(void *);
extern unsigned fn_82694610(unsigned, unsigned, unsigned);
extern char *strchr(const char *,int);


typedef struct Tok_826A8C78 { unsigned pos; unsigned end; char *delims; unsigned rc; } Tok_826A8C78;
int fn_826A8C78(Tok_826A8C78 *t, char *out)
{
  unsigned start, cur, nrc, c0, orc; int n;
  start = t->pos;
  if (start >= t->end) return 0;
  do {
    if (strchr(t->delims, *(char *)t->pos) != 0) break;
    c0 = t->pos;
    t->pos = c0 + 1;
  } while (c0 + 1 < t->end);
  *out = *(char *)t->pos;
  cur = t->pos;
  if (start == cur || cur > t->end) {
    nrc = *(unsigned *)(*(unsigned *)(t->rc & 0xfffffc00) + 0x18);
  } else {
    nrc = fn_82694610(*(unsigned *)(t->rc & 0xfffffc00), start, cur - start);
  }
  *(int *)(nrc + 8) = *(int *)(nrc + 8) + 2;
  orc = t->rc;
  n = *(int *)(orc + 8) - 1;
  *(int *)(orc + 8) = n;
  if (n == 0) fn_826944C8((void *)orc);
  t->rc = nrc;
  n = *(int *)(nrc + 8) - 1;
  *(int *)(nrc + 8) = n;
  if (n == 0) fn_826944C8((void *)nrc);
  t->pos = t->pos + 1;
  return 1;
}
