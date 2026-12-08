#define LD(x) (*(unsigned *)(x))
typedef struct Iter_82881B88 { unsigned proxy; int f4; unsigned index; } Iter_82881B88;
static __forceinline unsigned Get2(unsigned m)
{
  unsigned c, d = 0;
  if (m != 0 && (c = LD(m)) != 0)
    d = LD(c);
  return d;
}
void fn_82881B88(Iter_82881B88 *out, unsigned *o)
{
  unsigned a = o[0], m = 0, c, t, d;
  t = o[4] + o[3];
  if (a && (c = LD(a))) m = LD(c);
  d = Get2(m);
  out->f4 = 0;
  out->proxy = 0;
  out->index = t;
  if (d != 0 && LD(d) != 0)
    out->proxy = LD(LD(d));
}
