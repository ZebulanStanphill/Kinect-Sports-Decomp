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
typedef struct Desc {
  unsigned kind; unsigned f4; unsigned f8; int fc;
  short f10; unsigned short f12; unsigned short f14; unsigned char f16; unsigned char f17;
} Desc;
typedef struct Obj {
  struct ObjVt { void *f0; unsigned char (*f4)(struct Obj *); } *vt;
  int pad4; unsigned f8; unsigned short fc; unsigned short fe;
  unsigned *f10; unsigned *f14; int pad18; int f1c; char pad20[8]; unsigned short f28;
} Obj;
typedef struct { int pad[4]; Obj **arr; } Self;
extern int fn_82FB7748(Obj *);

unsigned char fn_82FB2A30(void *p1, Self *self, Desc **cur, unsigned n)
{
  unsigned i;
  for (i = 0; i < n; i++) {
    Desc *d = *cur;
    Obj *o;
    *cur = d + 1;
    o = *(Obj **)((char *)self->arr + i * 4);
    if (d->kind == 0) {
      if (o->vt->f4(o) != 0) return 1;
      if (o->f28 != d->f14) return 1;
      if (o->fc != d->f10) return 1;
      if (o->fe != d->f12) return 1;
      if (o->f1c != d->fc) return 1;
      if (fn_82FB7748(o) != (d->f17 != 0)) return 1;
      if (o->f8 != d->f4) return 1;
      if ((unsigned)(o->f14 - o->f10) != d->f8) return 1;
      if (d->f8 == 0) return 0;
      if (fn_82FB2A30(p1, (Self *)o, cur, d->f8) != 0) return 1;
    } else {
      if (o->vt->f4(o) == 0) return 1;
      if (o->fc != d->f10) return 1;
      if (o->fe != d->f12) return 1;
      if ((unsigned)o->f10 != d->kind) return 1;
      if (o->f8 != d->f4) return 1;
    }
  }
  return 0;
}
