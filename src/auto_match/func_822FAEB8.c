typedef struct { unsigned int a; unsigned int b; } Sub;
typedef struct { unsigned int first; Sub s; } O;
extern void fn_822FAF40(O *);
unsigned int fn_822FAEB8(O *o, unsigned int x)
{
  unsigned int cur, v;
  Sub *s;
  if (o->first == 0) {
    o->first = x;
    fn_822FAF40(o);
  }
  s = &o->s;
  cur = s->b;
  v = ((unsigned int *)cur)[-1];
  if (o->s.a != cur) s->b = cur - 4;
  if (s->a == s->b) fn_822FAF40(o);
  return v;
}
