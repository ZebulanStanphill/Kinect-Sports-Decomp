extern "C" {
unsigned fn_82573EE0(unsigned, int);
int fn_825B5718();
void fn_825B57D8(void *);
extern char lbl_821C8470[];
}
struct Src_825B5318 {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual unsigned f1c();
  virtual void v8();
  virtual void v9();
  virtual void v10();
  virtual void v11();
  virtual void v12();
  virtual void v13();
  virtual void v14();
  virtual unsigned f3c();
  char pad[0xcc - 0x3c - 4 + 0x0];
};
struct Obj_825B5318 {
  void *vt;
  unsigned a;
  unsigned b;
  void *c;
  unsigned d;
  Src_825B5318 *src;
};
struct Cnt_825B5318 { char pad[0x14]; int x; char pad2[0x14]; int y; };

extern "C" Obj_825B5318 *fn_825B5318(Obj_825B5318 *o, Src_825B5318 *s, Cnt_825B5318 *c)
{
  o->vt = lbl_821C8470;
  o->a = fn_82573EE0(s->f1c(), 0);
  o->b = s->f3c();
  o->c = (char *)s + 0xd0;
  o->d = 0;
  o->src = s;
  if (o->a != 0) {
    fn_82573EE0(s->f1c(), 0);
    int n = fn_825B5718();
    c->x = c->x + n;
    c->y = c->y + n;
    fn_825B57D8(o);
  }
  return o;
}
