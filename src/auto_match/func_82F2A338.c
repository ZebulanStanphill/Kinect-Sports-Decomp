extern int abs(int);
typedef struct E_82F2A338 { unsigned a; unsigned b; } E_82F2A338;
typedef struct C_82F2A338 {
  char pad0[0x608];
  int m608;
  unsigned m60c;
  unsigned m610;
  char pad1[0x4e84 - 0x614];
  unsigned m4e84;
  unsigned m4e88;
  unsigned *m4e8c;
  unsigned *m4e90;
  unsigned *m4e94;
  unsigned m4e98;
  unsigned *m4e9c;
  unsigned m4ea0;
} C_82F2A338;
extern void fn_82F02410(void *, unsigned, unsigned);
extern void fn_82F2A028(C_82F2A338 *);

void fn_82F2A338(C_82F2A338 *c, void *w, unsigned a, int b)
{
  int sg = b >> 31;
  unsigned ab = (b ^ sg) - sg;
  unsigned t;
  unsigned *e;
  unsigned idx;
  unsigned sgn;
  int ok;
  ok = 0;
  if (a <= c->m4e84) {
    t = c->m4e8c[a];
    if (ab <= t) {
      ok = 1;
    } else if (ab <= t * 2) {
      e = c->m4e9c + c->m4e98 * 2;
      ab = ab - t;
      fn_82F02410(w, e[0], e[1]);
      fn_82F02410(w, 1, 1);
      ok = 1;
    }
  } else if (ab <= c->m4e88) {
    t = c->m4e90[ab];
    if (a <= t * 2) {
      e = c->m4e9c + c->m4e98 * 2;
      a = a - t - 1;
      fn_82F02410(w, e[0], e[1]);
      fn_82F02410(w, 1, 2);
      ok = 1;
    }
  }
  if (ok) {
    idx = c->m4e94[a] + c->m4ea0 + ab;
    idx = idx * 2;
    e = c->m4e9c + idx;
    fn_82F02410(w, e[0], e[1]);
    fn_82F02410(w, b <= 0, 1);
    return;
  }
  e = c->m4e9c + c->m4e98 * 2;
  fn_82F02410(w, e[0], e[1]);
  fn_82F02410(w, 0, 2);
  fn_82F02410(w, 1, 1);
  if (c->m608 != 0) {
    fn_82F2A028(c);
    c->m608 = 0;
  }
  fn_82F02410(w, a, c->m610);
  if (b < 0) sgn = 1; else sgn = 0;
  fn_82F02410(w, sgn, 1);
  fn_82F02410(w, ab, c->m60c);
}
