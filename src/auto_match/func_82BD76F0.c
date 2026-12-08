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
typedef struct Hd_82BD76F0 { int f0; unsigned f4; unsigned f8; unsigned fc; } Hd_82BD76F0;
typedef struct Nd_82BD76F0 { Hd_82BD76F0 *head; int f4; unsigned f8; } Nd_82BD76F0;
typedef struct Cfg_82BD76F0 { char p0[0x18]; unsigned f18; } Cfg_82BD76F0;
typedef struct Mid_82BD76F0 { int f0, f4; Nd_82BD76F0 *f8; } Mid_82BD76F0;
typedef struct Obj_82BD76F0 {
  int f0; Mid_82BD76F0 *f4; Nd_82BD76F0 *a[2]; int b[2]; Cfg_82BD76F0 *f18;
  char p1c[0x24]; char f40[1];
} Obj_82BD76F0;
extern void *memcpy(void *, const void *, unsigned);
extern void fn_82BDC9A8(void *, int, void *, void *);
extern Nd_82BD76F0 *fn_82BD7F18(void *, void *);

int fn_82BD76F0(Obj_82BD76F0 *param_1, int param_2)
{
  Nd_82BD76F0 *p = param_1->f4->f8;
  unsigned cnt = 0;
  int ret = 1;
  int k;
  Nd_82BD76F0 *tmp[2];
  Nd_82BD76F0 **pt = tmp;
  Nd_82BD76F0 **pa = param_1->a;
  int *pb = param_1->b;
  for (k = 2; k != 0; k--) {
    if (*pa != 0) {
      if (*pb == 1) {
        *pt = (Nd_82BD76F0 *)(*pa)->f8;
      } else {
        *pt = 0;
      }
      if (*pt != 0) cnt++;
    } else {
      *pt = 0;
    }
    pa++;
    pb++;
    pt++;
  }
  if (p != 0 && cnt != 0) {
    while (ret = 0, param_2 != 0 && (param_2 = param_2 - 1, p != 0 && cnt != 0)) {
      Nd_82BD76F0 **q = tmp;
      Nd_82BD76F0 **sl = param_1->a;
      memcpy((char *)param_1 + 0x1e80, (void *)(p->head->f8 + p->head->f4), param_1->f18->f18);
      fn_82BDC9A8((char *)param_1 + 0x40, 0, (char *)param_1 + 0x1e80, (char *)param_1 + 0x2100);
      for (k = 2; k != 0; k--) {
        Nd_82BD76F0 *n = *q;
        if (n != 0) {
          unsigned v;
          memcpy((void *)(n->head->f8 + n->head->f4), (char *)param_1 + 0x2100, 0x28);
          {
            unsigned c = n->head->fc;
            v = n->head->f4 + 0x28;
            if (v < c) c = v;
            n->head->f4 = c;
            v = c;
          }
          if (v == n->head->fc) {
            *q = fn_82BD7F18(*sl, n);
            if (*q == 0) cnt--;
          }
        }
        sl++;
        q++;
      }
      {
        unsigned c = p->head->fc;
        unsigned v = p->head->f4 + param_1->f18->f18;
        if (v < c) c = v;
        p->head->f4 = c;
        v = c;
        if (v == p->head->fc) {
          p = fn_82BD7F18(param_1->f4, p);
        }
      }
    }
  }
  return ret;
}
