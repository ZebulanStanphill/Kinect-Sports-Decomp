typedef struct Src_82578668 { char pad[0x14]; int m14; } Src_82578668;
typedef struct Tex_82578668 { char pad[0x20]; unsigned m20; char pad24[0xc]; unsigned m30; } Tex_82578668;
typedef struct Pair_82578668 { Tex_82578668 *first; int second; int a; int b; int c; } Pair_82578668;
typedef struct O_82578668 {
  char pad0[0x7c]; Src_82578668 *m7c; char pad80[4]; int m84; int m88; int m8c; unsigned char *m90;
} O_82578668;
extern int fn_8284C850(int);
extern int fn_8284C858(int);
extern unsigned char fn_8284C860(int);
extern void fn_82837D98(int, int, Pair_82578668 *);
extern unsigned char *fn_8265CA60(int);
extern void fn_8263BDD8(Tex_82578668 *, int, int, int, int *, int *, int *, int *);
extern unsigned fn_825480E0(int, int, int, int);
extern void fn_8262FBD8(Tex_82578668 *, unsigned, unsigned);

void fn_82578668(O_82578668 *s)
{
  Pair_82578668 pr;
  int w, h, n;
  __int64 k, y;
  int x, base;
  Tex_82578668 *t;
  w = fn_8284C850(s->m7c->m14);
  h = fn_8284C858(s->m7c->m14);
  n = fn_8284C860(s->m7c->m14);
  fn_82837D98(s->m7c->m14, 0, &pr);
  s->m84 = w;
  s->m88 = h;
  s->m8c = n;
  t = pr.first;
  s->m90 = fn_8265CA60(n * h * w);
  k = 0;
  if (n > 0) {
    base = 0;
    do {
      fn_8263BDD8(t, k, 0, 0x10, &pr.second, &pr.c, &pr.b, &pr.a);
      y = 0;
      if (h > 0) {
        do {
          x = 0;
          if (w > 0) {
            do {
              unsigned px = fn_825480E0(pr.second, w, x, y);
              *(unsigned char *)((base + (int)y) * w + (int)s->m90 + x) = (unsigned char)(px >> 8);
              x++;
            } while (x < w);
          }
          y++;
        } while ((int)y < h);
      }
      fn_8262FBD8(t, t->m20 & 0xfffff000, t->m30 & 0xfffff000);
      k++;
      base += h;
    } while ((int)k < n);
  }
}
