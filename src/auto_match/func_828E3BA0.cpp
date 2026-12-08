#include <exception>
#include <typeinfo>
namespace NW { namespace Function { class FunctionScopeItem_c { int x; }; } }

struct Pair_func_828E3BA0 { void *a, *b; };

struct Item_func_828E3BA0 {
  int pad0[2];
  Pair_func_828E3BA0 sp;
  int pad1[8];
  int idx;
};

struct Self_func_828E3BA0 {
  int pad[10];
  Item_func_828E3BA0 **items;
};

extern "C" void *fn_8265C9E0(unsigned);
extern "C" void fn_828E6EC0(void *, const type_info *, void *);
extern "C" Pair_func_828E3BA0 *fn_828E7140(void *, void *);
extern "C" void fn_82517978(void *, void *, void *, int);
extern "C" void fn_822315A0(void *);
extern "C" char lbl_820271B0[];

extern "C" void fn_828E3BA0(Self_func_828E3BA0 *self, Item_func_828E3BA0 *o)
{
  int *p;
  Pair_func_828E3BA0 *q;
  void *m;
  void *old;
  Pair_func_828E3BA0 tmp;
  Pair_func_828E3BA0 pair;
  Pair_func_828E3BA0 *s;

  m = fn_8265C9E0(0x1c);
  if (m != 0) {
    fn_828E6EC0(m, &typeid(NW::Function::FunctionScopeItem_c), (char *)self + 8);
    *(char **)m = lbl_820271B0;
    ((int *)m)[6] = o->idx;
    p = (int *)m;
  } else {
    p = 0;
  }
  q = fn_828E7140(&tmp, p);
  s = &o->sp;
  pair.b = 0;
  pair.a = 0;
  fn_82517978(&pair, q->a, q->b, 0);
  old = s->b;
  s->b = pair.b;
  s->a = pair.a;
  if (old != 0)
    fn_822315A0(old);
  if (tmp.b != 0)
    fn_822315A0(tmp.b);
  self->items[o->idx] = o;
}
