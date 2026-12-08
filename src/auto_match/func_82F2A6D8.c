typedef struct { unsigned a, b; } Ent_82F2A6D8;
typedef struct {
  char p0[0x608];
  int f608;
  unsigned f60c;
  unsigned f610;
  char p614[0x4eb8 - 0x614];
  unsigned f4eb8;
  unsigned f4ebc;
  int f4ec0;
  unsigned *f4ec4;
  unsigned *f4ec8;
  unsigned *f4ecc;
  Ent_82F2A6D8 *f4ed0;
  unsigned f4ed4;
} Ctx_82F2A6D8;
extern void fn_82F02410(void *, unsigned, unsigned);
extern void fn_82F2A028(Ctx_82F2A6D8 *);

void fn_82F2A6D8(Ctx_82F2A6D8 *c, void *w, unsigned a, int b)
{
  unsigned ab = b >= 0 ? b : -b;
  unsigned v;
  Ent_82F2A6D8 *e;
  unsigned sel;
  unsigned sgn;
  if (a <= c->f4eb8) {
    v = c->f4ec4[a];
    if (ab <= v) goto tail;
    if (ab > v * 2) goto esc;
    ab = ab - v;
    e = &c->f4ed0[c->f4ec0];
    fn_82F02410(w, e->a, e->b);
    sel = 1;
  } else {
    if (ab > c->f4ebc || (v = c->f4ec8[ab], a > v * 2)) goto esc;
    a = a - v - 1;
    e = &c->f4ed0[c->f4ec0];
    fn_82F02410(w, e->a, e->b);
    sel = 2;
  }
  fn_82F02410(w, 1, sel);
tail:
  {
    unsigned *u = (unsigned *)c->f4ed0;
    unsigned k = (c->f4ecc[a] + c->f4ed4 + ab) * 2;
    fn_82F02410(w, u[k], u[k + 1]);
  }
  fn_82F02410(w, b <= 0, 1);
  return;
esc:
  e = &c->f4ed0[c->f4ec0];
  fn_82F02410(w, e->a, e->b);
  fn_82F02410(w, 0, 2);
  fn_82F02410(w, 1, 1);
  if (c->f608 != 0) {
    fn_82F2A028(c);
    c->f608 = 0;
  }
  fn_82F02410(w, a, c->f610);
  if (b < 0) fn_82F02410(w, 1, 1); else fn_82F02410(w, 0, 1);
  fn_82F02410(w, ab, c->f60c);
}
