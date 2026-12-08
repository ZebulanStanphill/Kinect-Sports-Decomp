typedef struct A_8296DE50 { int f0; unsigned f4; } A_8296DE50;
typedef struct B_8296DE50 { int f0; int f4; int f8; unsigned fc; int f10; char pad[0x30]; int f44; int f48; char pad2[8]; int f54; } B_8296DE50;
typedef struct C_8296DE50 { int f0; int f4; int f8; unsigned fc; int f10; } C_8296DE50;
typedef struct Obj_8296DE50 {
  char pad0[8];
  unsigned n1;
  unsigned n2;
  A_8296DE50 **ta;
  B_8296DE50 **tb;
  C_8296DE50 **tc;
  char pad1[0x58];
  int f74;
  char pad2[0x10];
  int f88;
} Obj_8296DE50;
extern double lbl_82005710;
extern int fn_829632F0(C_8296DE50 *, C_8296DE50 *);
extern int fn_82964628(Obj_8296DE50 *, int, int, int, double);
extern int fn_829646C8(Obj_8296DE50 *, unsigned, unsigned);
extern int fn_8296CF68(Obj_8296DE50 *);

int fn_8296DE50(Obj_8296DE50 *o)
{
  unsigned maxid = 0;
  unsigned i = 0;
  unsigned j;
  unsigned k;
  unsigned id;
  unsigned n;
  unsigned cnt;
  int next;
  int idx;
  double d;
  int hr;
  int m;
  int off;
  int v;
  C_8296DE50 *x;
  C_8296DE50 *nw;
  B_8296DE50 *e;
  A_8296DE50 *a;

  if (o->n1 != 0) {
    do {
      id = o->tb[i]->fc;
      if (id > maxid && id != -1) {
        maxid = id;
      }
      i = i + 1;
    } while (i < o->n1);
  }
  next = maxid + 1;
  j = 0;
  if (o->n2 > 0) {
    d = lbl_82005710;
    do {
      k = 0;
      x = o->tc[j];
      n = x->fc;
      cnt = n;
      if (n != 0) {
        off = 0;
        do {
          e = o->tb[*(int *)(off + x->f10)];
          if (e->f44 == -1 && (o->ta[e->f4]->f4 & 0x20) != 0) {
            cnt = cnt - 1;
          }
          k = k + 1;
          off = off + 4;
        } while (k < n);
      }
      if (cnt != n) {
        nw = 0;
        if (cnt != 0) {
          idx = fn_829646C8(o, (cnt & 0xfffff) | 0x10000000, cnt);
          if (idx == -1) {
            return 0x8007000e;
          }
          nw = o->tc[idx];
          fn_829632F0(nw, x);
        }
        k = 0;
        if (x->fc > 0) {
          off = 0;
          m = 0;
          do {
            e = o->tb[*(int *)(off + x->f10)];
            a = o->ta[e->f4];
            v = fn_82964628(o, o->f88, next, e->f10, d);
            if (e->f44 != -1 || (a->f4 & 0x20) == 0) {
              *(int *)(m + nw->f10) = *(int *)(off + x->f10);
              *(int *)(m + nw->f8) = v;
              m = m + 4;
            }
            k = k + 1;
            *(int *)(off + x->f10) = v;
            off = off + 4;
          } while (k < x->fc);
        }
        next = next + 1;
      }
      j = j + 1;
    } while (j < o->n2);
  }
  hr = fn_8296CF68(o);
  if (hr >= 0) {
    i = 0;
    if (o->n1 > 0) {
      do {
        e = o->tb[i];
        if (e->f48 == -1 && e->f54 == -1) {
          e->f4 = o->f74;
        }
        i = i + 1;
      } while (i < o->n1);
    }
    hr = 0;
  }
  return hr;
}
