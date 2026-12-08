typedef struct Item_823D3050 { int a; void *b; } Item_823D3050;
typedef struct Vec_823D3050 { Item_823D3050 **begin; Item_823D3050 **end; Item_823D3050 **cap; int pad; } Vec_823D3050;
typedef struct Vec2_823D3050 { void **begin; void **end; void **cap; int pad; } Vec2_823D3050;
typedef struct Inner_823D3050 { char *begin; char *end; char *cap; } Inner_823D3050;
typedef struct Own_823D3050 { char pad[0x4b8]; int v4b8; } Own_823D3050;
typedef struct Obj_823D3050 {
  Own_823D3050 *own;
  char pad[0xf8 - 4];
  Inner_823D3050 **tbl;
  Vec2_823D3050 a;
  Vec2_823D3050 b;
  Vec2_823D3050 d;
  Vec_823D3050 c;
  Vec_823D3050 e;
  Vec_823D3050 f;
} Obj_823D3050;
extern void fn_822315A0();
extern void fn_823CC298();
extern void fn_82529320();
extern void fn_8265CA20();
extern void fn_82672660();

static __forceinline int ne(Item_823D3050 **a, Item_823D3050 **b) { if (a != b) return 1; return 0; }
static __forceinline int ne2(void **a, void **b) { if (a != b) return 1; return 0; }
static __forceinline void destroyItems(Vec_823D3050 *v)
{
  Item_823D3050 **pp = v->begin;
  Item_823D3050 **end = v->end;
  while (ne(pp, end)) {
    Item_823D3050 *it = *pp;
    if (it != 0) {
      fn_82672660(it->a, it);
      if (it->b != 0) {
        fn_822315A0(it->b);
      }
      fn_8265CA20(it);
    }
    pp++;
  }
}

void fn_823D3050(Obj_823D3050 *o)
{
  Vec2_823D3050 *a;
  Vec2_823D3050 *b;
  Vec2_823D3050 *d;
  Vec_823D3050 *c;
  Vec_823D3050 *e;
  Vec_823D3050 *f;
  fn_823CC298(o->own->v4b8, 0x1b);
  if (o->tbl != 0) {
    int off = 0;
    do {
      Inner_823D3050 *in = *(Inner_823D3050 **)((char *)o->tbl + off);
      if (in != 0) {
        char *p = in->begin;
        if (p != 0) {
          for (; p != in->end; p += 0x14) {
          }
          fn_8265CA20(in->begin);
        }
        in->begin = 0;
        in->end = 0;
        in->cap = 0;
        fn_8265CA20(in);
      }
      off += 4;
    } while (off < 400);
    fn_8265CA20(o->tbl);
  }
  c = &o->c;
  destroyItems(c);
  e = &o->e;
  destroyItems(e);
  f = &o->f;
  destroyItems(f);
  {
    void **pp;
    void **end;
    a = &o->a;
    end = a->end;
    pp = a->begin;
    while (ne2(pp, end)) {
      fn_82529320(*pp, 0);
      pp++;
    }
    b = &o->b;
    end = b->end;
    pp = b->begin;
    while (ne2(pp, end)) {
      fn_82529320(*pp, 0);
      pp++;
    }
    d = &o->d;
    end = d->end;
    pp = d->begin;
    while (ne2(pp, end)) {
      fn_82529320(*pp, 0);
      pp++;
    }
  }
  if (f->begin != 0) fn_8265CA20(f->begin);
  f->begin = 0; f->end = 0; f->cap = 0;
  if (e->begin != 0) fn_8265CA20(e->begin);
  e->begin = 0; e->end = 0; e->cap = 0;
  if (c->begin != 0) fn_8265CA20(c->begin);
  c->begin = 0; c->end = 0; c->cap = 0;
  if (d->begin != 0) fn_8265CA20(d->begin);
  d->begin = 0; d->end = 0; d->cap = 0;
  if (b->begin != 0) fn_8265CA20(b->begin);
  b->begin = 0; b->end = 0; b->cap = 0;
  if (a->begin != 0) fn_8265CA20(a->begin);
  a->begin = 0; a->end = 0; a->cap = 0;
}
