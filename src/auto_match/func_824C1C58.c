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


typedef struct Str_824C1C58 { char *ptr; int pad[4]; unsigned int cap; } Str_824C1C58;
typedef struct Out_824C1C58 { char a[0x100]; char b[0x100]; char c[0x100]; char d[0x100]; int copy[3]; int v; int p6; int p7; int p8; int p9; int w; int x; } Out_824C1C58;

static __forceinline void cpy2_824C1C58(char *d, int off, Str_824C1C58 *s)
{
  char *p;
  char *end;
  char c;
  int diff;
  char *src = s->cap >= 0x10 ? s->ptr : (char *)s;
  p = d + off;
  end = p + 0x100;
  diff = (int)src - (int)p;
  do {
    if (p >= end) {
      break;
    }
    c = p[diff];
    *p = c;
    p++;
  } while (c != 0);
  if (p == end) {
    p[-1] = 0;
  }
}

static __forceinline void cpy_824C1C58(char *d, int off, Str_824C1C58 *s)
{
  char *p;
  char *end;
  char c;
  int diff;
  if (s->cap >= 0x10) {
    s = (Str_824C1C58 *)s->ptr;
  }
  p = d + off;
  end = p + 0x100;
  diff = (int)s - (int)p;
  do {
    if (p >= end) {
      break;
    }
    c = p[diff];
    *p = c;
    p++;
  } while (c != 0);
  if (p == end) {
    p[-1] = 0;
  }
}

void fn_824C1C58(Out_824C1C58 *o, Str_824C1C58 *s1, Str_824C1C58 *s2, Str_824C1C58 *s3, Str_824C1C58 *s4,
                 int *p5, int p6, int p7, int p8, int p9, int *p10, int *p11, int *p12)
{
  int *q;
  cpy_824C1C58((char *)o, 0x200, s3);
  cpy_824C1C58((char *)o, 0, s1);
  cpy2_824C1C58((char *)o, 0x100, s2);
  cpy_824C1C58((char *)o, 0x300, s4);
  {
    char *base = (char *)o + 0x400;
    int *e12 = p12 + 3;
    q = p12;
    if (q != e12) {
      do {
        *(int *)(base - (int)p12 + (int)q) = *q;
        q++;
      } while (q != e12);
    }
  }
  {
    int v = *p5;
    o->p6 = p6;
    o->p7 = p7;
    o->p8 = p8;
    o->p9 = p9;
    o->v = v;
    o->w = *p10;
    o->x = *p11;
  }
}
