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
typedef struct Heap_82D8A5D0 Heap_82D8A5D0;
typedef struct HVt_82D8A5D0 {
  void (*f0)(Heap_82D8A5D0 *);
  void (*f4)(Heap_82D8A5D0 *);
  void (*bufFree)(Heap_82D8A5D0 *, void *, int);
  void (*f0c)(Heap_82D8A5D0 *);
  void (*f10)(Heap_82D8A5D0 *, void *, int, int);
} HVt_82D8A5D0;
struct Heap_82D8A5D0 { HVt_82D8A5D0 *vt; };
typedef struct Rt_82D8A5D0 { char p[0x10]; Heap_82D8A5D0 *heap; } Rt_82D8A5D0;
typedef struct SA_82D8A5D0 { unsigned *data; unsigned short size; unsigned short cap; } SA_82D8A5D0;
typedef struct Pair_82D8A5D0 { SA_82D8A5D0 a; SA_82D8A5D0 b; } Pair_82D8A5D0;
typedef struct Obj_82D8A5D0 {
  char p0[0x60]; unsigned *f60; int f64; unsigned f68;
  char p6c[0x2c]; void **f98;
  char p9c[0x10]; void *fac; short fb0; unsigned short fb2; unsigned *fb4; int fb8; unsigned fbc;
  unsigned *fc0; int fc4; unsigned fc8;
  char pcc[0x134]; unsigned *f200; unsigned short f204; unsigned short f206;
  void *f208; short f20c; unsigned short f20e; char p210[4]; Pair_82D8A5D0 *f214;
} Obj_82D8A5D0;
extern Rt_82D8A5D0 *fn_82CE5410();

void fn_82D8A5D0(Obj_82D8A5D0 *param_1)
{
  unsigned *puVar8;
  int i;
  int idx;
  Rt_82D8A5D0 *rt;
  Heap_82D8A5D0 *h;
  unsigned short c;
  unsigned char b3, b4;
  void **pv;
  unsigned **pp;
  pv = param_1->f98;
  if (pv != 0) {
    idx = 0;
    if (param_1->f204 != 0) {
      pp = (unsigned **)param_1->f200;
      do {
        if (*pp == (unsigned *)(pv + 2)) goto found;
        idx++;
        pp++;
      } while (idx < (int)param_1->f204);
    }
    idx = -1;
found:
    *(unsigned *)((char *)param_1->f200 + idx * 4) = 0;
    ((void (*)(void *, int))(*(void ***)pv)[0])(pv, 1);
    param_1->f98 = 0;
  }
  if (param_1->f64 == 0) {
    rt = fn_82CE5410();
    h = rt->heap;
    param_1->f64 = 0;
    if ((param_1->f68 & 0x80000000) == 0) {
      h->vt->f10(h, param_1->f60, param_1->f68 & 0x3fffffff, 8);
    }
    param_1->f60 = 0;
    param_1->f68 = 0x80000000;
  }
  if (param_1->fb0 == 0) {
    c = param_1->fb2;
    if ((c & 0x8000) == 0) {
      void *d = param_1->fac;
      rt = fn_82CE5410();
      rt->heap->vt->bufFree(rt->heap, d, ((c & 0x3fff) + (c & 0x3fff) * 2) * 0x10);
    }
    param_1->fac = 0;
    param_1->fb0 = 0;
    param_1->fb2 = param_1->fb2 & 0x4000 | 0x8000;
  }
  if (param_1->fb8 == 0) {
    rt = fn_82CE5410();
    h = rt->heap;
    param_1->fb8 = 0;
    if ((param_1->fbc & 0x80000000) == 0) {
      h->vt->f10(h, param_1->fb4, param_1->fbc & 0x3fffffff, 4);
    }
    param_1->fb4 = 0;
    param_1->fbc = 0x80000000;
  }
  if (param_1->fc4 == 0) {
    rt = fn_82CE5410();
    h = rt->heap;
    param_1->fc4 = 0;
    if ((param_1->fc8 & 0x80000000) == 0) {
      h->vt->f10(h, param_1->fc0, param_1->fc8 & 0x3fffffff, 1);
    }
    param_1->fc0 = 0;
    param_1->fc8 = 0x80000000;
  }
  b3 = 0;
  idx = 0;
  if (param_1->f204 != 0) {
    unsigned *q = param_1->f200;
    do {
      if (*q != 0) {
        b3 = 1;
        break;
      }
      idx++;
      q++;
    } while (idx < (int)param_1->f204);
  }
  if (!b3) {
    c = param_1->f206;
    if ((c & 0x8000) == 0) {
      void *d = param_1->f200;
      rt = fn_82CE5410();
      rt->heap->vt->bufFree(rt->heap, d, (c & 0x3fff) << 2);
    }
    param_1->f200 = 0;
    param_1->f204 = 0;
    param_1->f206 = param_1->f206 & 0x4000 | 0x8000;
  }
  {
    SA_82D8A5D0 *sa = (SA_82D8A5D0 *)param_1->f214;
    b3 = 0;
    if (sa != 0) {
      idx = 0;
      if (sa->size != 0) {
        unsigned *q = sa->data;
        do {
          if (*q != 0) {
            b3 = 1;
            break;
          }
          idx++;
          q++;
        } while (idx < (int)sa->size);
      }
      if (!b3) {
        c = sa->cap;
        if ((c & 0x8000) == 0) {
          void *d = sa->data;
          rt = fn_82CE5410();
          rt->heap->vt->bufFree(rt->heap, d, (c & 0x3fff) << 2);
        }
        sa->data = 0;
        sa->size = 0;
        sa->cap = sa->cap & 0x4000 | 0x8000;
      }
    }
  }
  {
    Pair_82D8A5D0 *pr = param_1->f214;
    SA_82D8A5D0 *sb;
    b4 = 0;
    if (pr != 0) {
      sb = &pr->b;
      idx = 0;
      if (sb->size != 0) {
        unsigned *q = sb->data;
        do {
          if (*q != 0) {
            b4 = 1;
            break;
          }
          idx++;
          q++;
        } while (idx < (int)sb->size);
      }
      if (!b4) {
        c = sb->cap;
        if ((c & 0x8000) == 0) {
          void *d = sb->data;
          rt = fn_82CE5410();
          rt->heap->vt->bufFree(rt->heap, d, (c & 0x3fff) << 2);
        }
        sb->data = 0;
        sb->size = 0;
        sb->cap = sb->cap & 0x4000 | 0x8000;
      }
    }
  }
  if (!b3 && !b4) {
    Pair_82D8A5D0 *pr = param_1->f214;
    if (pr != 0) {
      c = pr->b.cap;
      if ((c & 0x8000) == 0) {
        void *d = pr->b.data;
        rt = fn_82CE5410();
        rt->heap->vt->bufFree(rt->heap, d, (c & 0x3fff) << 2);
      }
      c = pr->a.cap;
      if ((c & 0x8000) == 0) {
        void *d = pr->a.data;
        rt = fn_82CE5410();
        rt->heap->vt->bufFree(rt->heap, d, (c & 0x3fff) << 2);
      }
      rt = fn_82CE5410();
      rt->heap->vt->bufFree(rt->heap, pr, 0x10);
    }
    param_1->f214 = 0;
  }
  if (param_1->f20c == 0) {
    c = param_1->f20e;
    if ((c & 0x8000) == 0) {
      void *d = param_1->f208;
      rt = fn_82CE5410();
      rt->heap->vt->bufFree(rt->heap, d, (c & 0x3fff) << 2);
    }
    param_1->f208 = 0;
    param_1->f20c = 0;
    param_1->f20e = param_1->f20e & 0x4000 | 0x8000;
  }
}
