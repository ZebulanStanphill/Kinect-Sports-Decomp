typedef struct { int x0, x1, y0, y1; int pad; } Rng_8226C378;
typedef struct { unsigned bits; } Flags_8226C378;
typedef struct { char pad[0xe4]; Flags_8226C378 fl; char pad2[8]; } Cell_8226C378;
typedef struct Grid_8226C378 {
  char pad[0x40]; Cell_8226C378 *cells; int pad2; int width; char pad3[8]; Rng_8226C378 *rng;
} Grid_8226C378;
static void setbit(Flags_8226C378 *f, int i) { f->bits |= 1 << i; }
static void cleartop(Flags_8226C378 *f) { f->bits &= 0x7fffffff; }

void fn_8226C378(Grid_8226C378 *g, int lvl)
{
  Rng_8226C378 *r = &g->rng[lvl];
  int x = r->x0;
  if (x > r->x1)
    return;
  do {
    int y = r->y0;
    for (; y <= r->y1; y++) {
      int idx = g->width * y + x;
      Cell_8226C378 *c = g->cells + idx;
      setbit(&c->fl, lvl);
      c = g->cells + idx;
      cleartop(&c->fl);
    }
    x++;
  } while (x <= r->x1);
}
