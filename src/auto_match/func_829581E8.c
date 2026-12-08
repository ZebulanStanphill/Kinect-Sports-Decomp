typedef struct B_829581E8 { int f0; unsigned flags; } B_829581E8;
typedef struct A_829581E8 {
  int f0, idx, f8, fc, f10, f14, f18, f1c;
  double f20;
  char pad28[8];
  int f30, f34, f38;
  unsigned f3c;
} A_829581E8;
typedef struct C_829581E8 { unsigned hdr; unsigned cnt; int *p; } C_829581E8;
typedef struct Obj_829581E8 {
  char pad0[8];
  unsigned n1;
  unsigned n2;
  B_829581E8 **tab;
  A_829581E8 **arrA;
  C_829581E8 **arrC;
  char pad1c[0xe4];
  int f100;
} Obj_829581E8;
extern double lbl_82005710;
extern char lbl_82029A34[];
extern char lbl_8200BEF0[];
extern int fn_829519E0(Obj_829581E8 *, void *, void *, int, int);
extern int fn_82951C60(Obj_829581E8 *, char *, int, A_829581E8 *, int *);
extern int fn_82952740(Obj_829581E8 *, __int64, int, int *, int, int, int, unsigned, int, int, int, int);
extern int fn_82963FA8(A_829581E8 *, A_829581E8 *);
extern int fn_829640A0(A_829581E8 *, A_829581E8 *);
extern int fn_82964628(double, Obj_829581E8 *, int, int, int);
extern int fn_82971580(Obj_829581E8 *);

int fn_829581E8(Obj_829581E8 *o)
{
  struct { int a, b; } st;
  char buf1[0x80];
  char buf2[0x80];
  unsigned i;
  unsigned cnt;
  int r;
  st.a = 0;
  for (i = 0; i < o->n1; i++) {
    o->arrA[i]->f30 = -1;
    o->arrA[i]->f34 = -1;
  }
  cnt = o->n2;
  r = fn_82952740(o, -1, 1, &st.a, 0, 0, 0, cnt, 1, 0, 0, 0);
  for (i = 0; i < o->n1; i++) {
    A_829581E8 *a = o->arrA[i];
    if (a->f30 != -1 || a->f34 != -1) {
      o->arrA[i]->f14 = o->arrA[i]->f30;
      o->arrA[i]->f18 = o->arrA[i]->f34;
    }
    o->arrA[i]->f30 = -1;
    o->arrA[i]->f34 = -1;
  }
  if (cnt != 0) {
    for (i = 0; i < cnt; i++) {
      o->arrC[i]->hdr = 0;
    }
  }
  if (r >= 0) {
    unsigned j;
    o->f100 = 0;
    fn_829519E0(o, buf2, buf1, 0, 0);
    if (o->n2 > 0) {
      double d = lbl_82005710;
      j = 0;
      do {
        C_829581E8 *c = o->arrC[j];
        unsigned hi = c->hdr & 0xfff00000;
        if ((c->hdr & 0xfffff) == 1) {
          st.a = -1;
          st.b = -1;
          if (hi == 0x73000000 || hi == 0x73200000 || hi == 0x73100000 || hi == 0x73300000) {
            A_829581E8 *a = o->arrA[*c->p];
            unsigned fl = o->tab[a->idx]->flags;
            if ((fl & 0x200) != 0 && (fl & 0x2000) == 0) {
              r = fn_82951C60(o, lbl_8200BEF0, 0x2000, a, &st.a);
              if (r < 0) return r;
              *c->p = st.a;
            }
          } else if (hi == 0x73b00000) {
            A_829581E8 *a = o->arrA[((int *)c->p)[1]];
            if ((o->tab[a->idx]->flags & 0x100) != 0 && a->f8 == -1 && a->f20 == d) {
              int ix = fn_82964628(d, o, 0, 0, 0);
              A_829581E8 *a2;
              A_829581E8 *a3;
              if (ix == -1) return 0x8007000e;
              a2 = o->arrA[ix];
              a3 = o->arrA[*c->p];
              r = fn_82963FA8(a2, a3);
              if (r < 0) return r;
              r = fn_829640A0(a2, a3);
              if (r < 0) return r;
              a2->f3c = a2->f3c ^ 0x80000;
              a2->f38 = *c->p;
              ((int *)c->p)[1] = ix;
            }
          } else if (hi == 0x74200000 || hi == 0x74100000) {
            A_829581E8 *a = o->arrA[*c->p];
            unsigned fl = o->tab[a->idx]->flags;
            if ((fl & 0x200) != 0 && (fl & 0x40000) == 0) {
              r = fn_82951C60(o, lbl_82029A34, 0x40000, a, &st.b);
              if (r < 0) return r;
              {
                unsigned k = 1;
                A_829581E8 *a1;
                *c->p = st.b;
                a1 = o->arrA[st.b];
                if (c->cnt > 1) {
                  int off = 4;
                  do {
                    A_829581E8 *a4;
                    int t = *(int *)((char *)c->p + off);
                    if (t != -1) {
                      a4 = o->arrA[t];
                    } else {
                      a4 = a1;
                    }
                    *(int *)((char *)c->p + off) = fn_82964628(a4->f20, o, a1->idx, a1->fc, k);
                    k++;
                    off += 4;
                  } while (k < c->cnt);
                }
              }
            }
          }
        }
      } while (++j < o->n2);
    }
    r = fn_82971580(o);
    r = (r >> 31) & r;
  }
  return r;
}
