typedef unsigned __int64 U64;
extern void fn_82C28A68(int, int);
struct Obj { int (*f0)(struct Obj *); };
struct Inner { char pad[0x20]; U64 a; U64 b; char pad2[0x1c]; struct Obj *o; };
struct Outer { char pad[0x2c]; struct Inner *in; };
void fn_82C28B28(struct Outer *p, int q)
{
  struct Inner *in = p->in;
  if (in->a != in->b) { if (in->o->f0(in->o) < 0) return; }
  fn_82C28A68((int)p, q);
}
