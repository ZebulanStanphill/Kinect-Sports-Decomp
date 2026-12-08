struct Cx_82B7CB40 { char p0[0x59c]; void (*cb)(void *, void *); char p1[4]; void *arg; };
struct Vp_82B7CB40 { int f0, f4, f8, fc, f10, f14, f18, f1c; };
struct O_82B7CB40 { char p0[4]; void *f4; };
extern int fn_82BA02A8(void *, const char *, ...);
extern struct Vp_82B7CB40 *fn_82B7C438(int, int);
extern void fn_82AB7FD0(void *, void *);
void fn_82B7CB40(struct O_82B7CB40 *o, int stream, int offset, struct Cx_82B7CB40 *cx, int fmt)
{
  struct Vp_82B7CB40 *p;
  int h = fn_82BA02A8(cx, "VertexPatch : stream %d offset (bytes) %d\n", stream, offset);
  p = fn_82B7C438(h, 0x20);
  p->f4 = stream;
  p->f0 = 0;
  p->f8 = offset;
  p->fc = fmt;
  p->f10 = 0;
  p->f14 = 1;
  p->f18 = 2;
  p->f1c = 3;
  fn_82AB7FD0(o->f4, p);
  cx->cb(cx->arg, p);
}
