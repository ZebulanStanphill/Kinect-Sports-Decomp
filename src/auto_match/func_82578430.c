typedef struct Surf_82578430 { char pad0[0x20]; unsigned int f20; char pad1[0xc]; unsigned int f30; } Surf_82578430;
typedef struct Pair_82578430 { Surf_82578430 *first; void *second; int a, b, c; } Pair_82578430;
typedef struct In_82578430 { char pad[0x14]; void *f14; } In_82578430;
typedef struct Obj_82578430 {
  char pad0[0x78];
  In_82578430 *in;
  char pad1[0x28];
  int fa4, fa8, fac;
  unsigned char *fb0;
} Obj_82578430;
extern int fn_8284C850(void *a);
extern int fn_8284C858(void *a);
extern void fn_82837D98(void *a, int b, Pair_82578430 *p);
extern unsigned char *fn_8265CA60(unsigned int n);
extern void fn_8263BDD8(Surf_82578430 *s, int a, int b, int c, void **out, int *o1, int *o2, int *o3);
extern unsigned char fn_825480E0(void *s, int w, int x, int y);
extern void fn_8262FBD8(Surf_82578430 *s, unsigned int a, unsigned int b);

void fn_82578430(Obj_82578430 *p)
{
  int w, h;
  Pair_82578430 pr;
  int y, x, row;
  Surf_82578430 *sf;
  In_82578430 *in;

  in = p->in;

  w = fn_8284C850(in->f14);
  h = fn_8284C858(p->in->f14);
  fn_82837D98(p->in->f14, 0, &pr);
  p->fa4 = w;
  p->fa8 = h;
  p->fac = 1;
  sf = pr.first;
  p->fb0 = fn_8265CA60(h * w);
  fn_8263BDD8(sf, 0, 0, 0x10, &pr.second, &pr.c, &pr.b, &pr.a);
  y = 0;
  if (0 < h) {
    row = 0;
    do {
      x = 0;
      if (0 < w) {
        do {
          p->fb0[row + x] = fn_825480E0(pr.second, w, x, y);
          x++;
        } while (x < w);
      }
      y++;
      row += w;
    } while (y < h);
  }
  fn_8262FBD8(sf, sf->f20 & 0xfffff000, sf->f30 & 0xfffff000);
}
