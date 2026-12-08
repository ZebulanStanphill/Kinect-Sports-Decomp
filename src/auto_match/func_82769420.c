struct R_82769420 { int src; int pad; short l, t, r, b; int pad2[6]; };
struct O_82769420 { char p0[8]; int f8; };
extern int fn_82767170(struct O_82769420 *);
extern void fn_827671F0(struct R_82769420 *, int);
float fn_82769420(struct O_82769420 *o)
{
  struct R_82769420 q;
  unsigned char ok;
  q.src = o->f8;
  fn_827671F0(&q, fn_82767170(o));
  ok = q.l < q.r && q.t < q.b;
  if (!ok) {
    q.b = 0;
    q.t = 0;
  }
  return (float)(q.b - q.t);
}
