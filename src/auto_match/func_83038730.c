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
typedef struct Elem_83038730 { void *f0; int f4, f8; struct Elem_83038730 *fc_unused; } Elem_83038730;
typedef struct Stk_83038730 Stk_83038730;
typedef struct El_83038730 { void *h; int f4; int f8; void *fc; Stk_83038730 *f10; } El_83038730;
typedef struct Vec_83038730 { El_83038730 *first; El_83038730 *last; } Vec_83038730;
struct Stk_83038730 { int f0; Vec_83038730 v; };
typedef struct ObjVt_83038730 { int f0, f4; void (*release)(void *); } ObjVt_83038730;
typedef struct Res_83038730 { ObjVt_83038730 *vt; int f4, f8, fc; } Res_83038730;
typedef struct Bf_83038730 { int kind : 4; unsigned rest : 28; } Bf_83038730;
typedef struct Obj_83038730 {
  char p0[0x70]; int f70; char p74[0x114]; Stk_83038730 *st; int idx; char p190[0x40];
  unsigned mask; char p1d4[4]; float f1d8; int f1dc; Bf_83038730 bf; unsigned char f1e4;
} Obj_83038730;
extern void fn_82FEFC98(Obj_83038730 *);
extern void fn_82FEFCC8(Obj_83038730 *);
extern int fn_8302C6A8(void *);
extern float fn_8302CA88(void *, int);
extern Res_83038730 *fn_8302DD08(void *, int, short *, unsigned *, int *, int *);
extern void fn_83032B08(void *);
extern void fn_83032BE0(void *);
extern void fn_83032D88(void *);
extern Stk_83038730 *fn_83033C70(void *, Stk_83038730 *);

void fn_83038730(Obj_83038730 *param_1, unsigned char param_2)
{
  short s;
  unsigned b;
  int iv;
  fn_82FEFC98(param_1);
  if ((param_1->f1e4 & 0x20) == 0 && (iv = (int)param_1->st, iv != 0)) {
    if (((Stk_83038730 *)iv)->v.last != ((Stk_83038730 *)iv)->v.first) {
      do {
        El_83038730 *e = param_1->st->v.last - 1;
        if (e->fc == 0) {
          Res_83038730 *r = fn_8302DD08(e->h, param_1->f70, &s, &b, &e->f4, &e->f8);
          int idx = param_1->idx;
          if (r != 0) {
            *(short *)((char *)param_1 + (idx + 199) * 2) = s;
            param_1->f1dc = r->fc;
            param_1->bf.kind = fn_8302C6A8(e->h);
            if (param_1->bf.kind == 1 || param_1->bf.kind == 2 || param_1->bf.kind == 3 || param_1->bf.kind == 5) {
              param_1->f1d8 = fn_8302CA88(e->h, param_1->f70);
            } else {
              param_1->f1d8 = 0.0f;
            }
            param_1->f1e4 |= 0x20;
            r->vt->release(r);
            fn_82FEFCC8(param_1);
            return;
          }
          param_1->idx = idx - 1;
          while (param_1->idx != 0) {
            unsigned u = param_1->idx - 1;
            unsigned char on;
            if (u < 0x20) {
              on = (1 << (u & 0x3f) & param_1->mask) != 0;
            } else {
              on = 0;
            }
            if (on) break;
            param_1->idx = param_1->idx - 1;
          }
          {
            Stk_83038730 *st = param_1->st;
            Vec_83038730 *v = &st->v;
            fn_83032BE0(st->v.last - 1);
            v->last = v->last - 1;
          }
        } else {
          Stk_83038730 *ns;
          if (param_2 != 0) {
            El_83038730 *t = e->f10->v.last - 1;
            while (t->fc != 0) {
              t = t->f10->v.last - 1;
            }
            if (fn_8302C6A8(t->h) != 5) goto done;
          }
          ns = fn_83033C70(e->fc, e->f10);
          if (ns != 0) {
            fn_83032B08(ns);
          }
          {
            Stk_83038730 *st = param_1->st;
            Vec_83038730 *v = &st->v;
            fn_83032BE0(st->v.last - 1);
            v->last = v->last - 1;
          }
          if (ns == 0) break;
          fn_83032B08(ns);
          {
            Stk_83038730 *old = param_1->st;
            param_1->st = ns;
            if (old != 0) {
              fn_83032D88(old);
            }
          }
          fn_83032D88(ns);
        }
      } while (param_1->st->v.last != param_1->st->v.first);
    }
    {
      Stk_83038730 *old = param_1->st;
      param_1->st = 0;
      if (old != 0) {
        fn_83032D88(old);
      }
    }
  }
  param_1->f1e4 |= 0x20;
done:
  fn_82FEFCC8(param_1);
}
