typedef struct B_82720090 { unsigned a; unsigned b; unsigned char flags; } B_82720090;
struct Cb_82720090;
typedef struct CbVt_82720090 { int f0; void (*f4)(struct Cb_82720090 *, void *, void *, B_82720090 *); } CbVt_82720090;
typedef struct Cb_82720090 { CbVt_82720090 *vt; } Cb_82720090;
struct W_82720090;
typedef struct WVt_82720090 { int pad[11]; unsigned char (*f2c)(struct W_82720090 *, void *, unsigned, void *); } WVt_82720090;
typedef struct W_82720090 { WVt_82720090 *vt; } W_82720090;
typedef struct Sub_82720090 { int pad[2]; } Sub_82720090;
typedef struct T_82720090 { int pad0[2]; unsigned m8; int pad[1]; Sub_82720090 sub10; int pad18[0x38 / 4 - 6]; int m38; } T_82720090;
typedef struct Q_82720090 { char pad[0x34]; unsigned *items; unsigned n; } Q_82720090;
typedef struct Heap_82720090 { char pad[0x288]; int h; } Heap_82720090;
typedef struct Self_82720090 { char pad[0x78]; Heap_82720090 *m78; } Self_82720090;
extern void fn_826824B0(void *);
extern void fn_8267C498(void *);
extern unsigned fn_8267B890(int, int, int);
extern int *fn_82695370(char *, Self_82720090 *);
extern T_82720090 *fn_82696958(void *, Self_82720090 *);
extern W_82720090 *fn_82696AD0(char *, Self_82720090 *);
extern void fn_82696B20(B_82720090 *, void *, Self_82720090 *);
extern void fn_82696330(void *);
extern Q_82720090 *fn_826A2AB8(unsigned, Self_82720090 *);
extern void fn_826A2DA8(Q_82720090 *, int, T_82720090 *);

int fn_82720090(Self_82720090 *self, W_82720090 *o, unsigned p3, Cb_82720090 *cb)
{
  unsigned char buf80[16];
  int ret;
  if (o == 0) {
    ret = 0;
  } else {
    Heap_82720090 **addr = &self->m78;
    T_82720090 *t;
    buf80[0] = 0;
    if (o->vt->f2c(o, addr, (unsigned)self->m78 + 0x140, buf80) != 0 &&
        (t = fn_82696958(buf80, self)) != 0 &&
        (*(int (**)(void *))(*(int *)((char *)t + 0x10) + 8))((char *)t + 0x10) == 7) {
      t->m8 = (t->m8 + 1) & 0x8fffffff;
      if (t->m38 > 0) {
        unsigned m;
        Q_82720090 *q;
        unsigned n;
        m = fn_8267B890((*addr)->h, 0x48, 0);
        if (m != 0)
          q = fn_826A2AB8(m, self);
        else
          q = 0;
        fn_826A2DA8(q, (*addr)->h, t);
        n = q->n;
        if (n != 0) {
          int i = 0;
          do {
            char *item = *(char **)((char *)q->items + i);
            if (item != 0) {
              W_82720090 *w = fn_82696AD0(item, self);
              if (w != 0) {
                int *r7 = 0;
                T_82720090 *r8 = 0;
                unsigned char buf90[16];
                if (*item == 7) {
                  r7 = fn_82695370(item, self);
                  if (r7 != 0)
                    r7[1] = r7[1] + 1;
                } else {
                  r8 = fn_82696958(item, self);
                  if (r8 != 0)
                    r8->m8 = (r8->m8 + 1) & 0x8fffffff;
                }
                buf90[0] = 0;
                if (w->vt->f2c(w, addr, p3, buf90) != 0) {
                  B_82720090 b;
                  unsigned ba;
                  fn_82696B20(&b, buf90, self);
                  ba = b.a;
                  if (b.a != 0) {
                    cb->vt->f4(cb, self, w, &b);
                    ba = b.a;
                  }
                  if ((b.flags & 2) == 0 && ba != 0)
                    fn_826824B0((void *)ba);
                  b.a = 0;
                  if ((b.flags & 1) == 0 && b.b != 0)
                    fn_826824B0((void *)b.b);
                  b.b = 0;
                }
                fn_82696330(buf90);
                if (r7 != 0)
                  fn_8267C498(r7);
                if (r8 != 0)
                  fn_826824B0(r8);
              }
            }
            n = n - 1;
            i += 4;
          } while (n != 0);
        }
        fn_826824B0(q);
      }
      fn_826824B0(t);
    }
    fn_82696330(buf80);
    ret = 1;
  }
  return ret;
}
