struct Flag_82D808D0 {
  unsigned char v;
  Flag_82D808D0() : v(0) {}
};
struct Key_82D808D0 { int w; };
struct Arg_82D808D0;

class Tgt_82D808D0 {
public:
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void m1c(Key_82D808D0 *k);
  virtual Flag_82D808D0 m20(Key_82D808D0 *k);
  virtual void m24(Key_82D808D0 *k);
};

class Sink_82D808D0 {
public:
  virtual void s0();
  virtual Flag_82D808D0 m4(Key_82D808D0 *k, Arg_82D808D0 *a);
};

struct Arg_82D808D0 {
  char pad0[0x10];
  signed char voff;
  char pad1[7];
  unsigned char kind;
};

class Ob_82D808D0 {
public:
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void m1c(Arg_82D808D0 *a);
  virtual Flag_82D808D0 m20(Arg_82D808D0 *a);
  virtual void m24(Arg_82D808D0 *a);
  int pad4[3];
  Key_82D808D0 key;
};

struct Cmp_82D808D0 { int pad[2]; Sink_82D808D0 sink; };

extern "C" void fn_82D808D0(Ob_82D808D0 *o, Arg_82D808D0 *a, Cmp_82D808D0 *c)
{
  Flag_82D808D0 f0 = o->m20(a);
  Key_82D808D0 *key = &o->key;
  if (c->sink.m4(key, a).v != 0) {
    if (f0.v == 0)
      o->m1c(a);
    if (a->kind != 2) return;
    Tgt_82D808D0 *v = (Tgt_82D808D0 *)((char *)a + a->voff);
    if (v->m20(key).v != 0) return;
    v = (Tgt_82D808D0 *)((char *)a + a->voff);
    v->m1c(key);
  } else {
    if (f0.v != 0)
      o->m24(a);
    if (a->kind != 2) return;
    Tgt_82D808D0 *v = (Tgt_82D808D0 *)((char *)a + a->voff);
    if (v->m20(key).v == 0) return;
    v = (Tgt_82D808D0 *)((char *)a + a->voff);
    v->m24(key);
  }
}
