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
typedef struct { int a; int pad; short l, t, r, b; int more[8]; } R_82769900;
extern int fn_82767170(void *, int);
extern void fn_827671F0(R_82769900 *, int);

float *fn_82769900(int *self, int idx, float *out)
{
  R_82769900 rc;
  short l, t, r, b;
  unsigned a2, a3;
  unsigned char ok;
  unsigned char **pages;
  rc.a = self[2];
  fn_827671F0(&rc, fn_82767170(self, idx));
  l = rc.l;
  r = rc.r;
  t = rc.t;
  b = rc.b;
  ok = r > l && b > t;
  if (!ok) {
    b = 0;
    a2 = idx * 8 + self[4] + 2;
    t = 0;
    a3 = a2 + 1;
    l = 0;
    pages = *(unsigned char ***)(self[2] + 0xc);
    r = (short)((*(unsigned char *)((unsigned)pages[(a3 >> 12)] + (a3 & 0xfff)) << 8) |
                *(unsigned char *)((unsigned)pages[(a2 >> 12)] + (a2 & 0xfff)));
  }
  out[3] = (float)b;
  out[0] = (float)l;
  out[2] = (float)r;
  out[1] = (float)t;
  return out;
}
