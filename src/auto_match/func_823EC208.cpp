#include "stdext/xmemory.h"

struct Func;
struct Mgr;

extern "C" {
extern void *lbl_821B7954[];
void fn_823D1138(Mgr *self);
Func *fn_82392C68(Func *self, const Func *src);
void fn_82359C18(Func *self);
void fn_8227CB30(Func *self, const Func *src);
}

struct FuncImpl;

struct Func {
  union {
    double align;
    char space[16];
  } s;
  FuncImpl *impl;
  Func() { impl = 0; }
  Func(FuncImpl *p) { impl = p; }
  Func(const Func &o) { fn_82392C68(this, &o); }
  ~Func() { fn_82359C18(this); }
};

struct Arg {
  char data[0x70];
  int key;
  char rest[0xc];
};

struct PMF {
  void (*fn)(Mgr *);
  int adj;
};

struct Bind {
  PMF pm;
  Mgr *obj;
  int pad;
  Arg arg;
};

struct FuncImpl {
  void **vtbl;
  int pad[3];
  Bind callee;
};

struct MapVal {
  Func a;
  Func b;
};

struct Pair {
  int key;
  MapVal val;
  Pair(int k, const MapVal &v) : key(k), val(v) {}
};

struct Node {
  Node *left;
  Node *parent;
  Node *right;
  Pair value;
  char color;
  char isnil;
};

struct Iter {
  Node *node;
};

struct Map {
  int comp;
  Node *head;
  unsigned int size;
  Node *Lbound(const int &key) {
    Node *pnode = head->parent;
    Node *wherenode = head;
    while (!pnode->isnil) {
      if (pnode->value.key < key)
        pnode = pnode->right;
      else {
        wherenode = pnode;
        pnode = pnode->left;
      }
    }
    return wherenode;
  }
};

struct Mgr {
  char pad[0xa78];
  Map map;
};

struct Owner {
  void **vtbl;
  Mgr *mgr;
};

extern "C" Iter *fn_823F8588(Iter *ret, Map *map, Iter where, Pair *val);

extern "C" void fn_823EC208(Owner *self, Arg *arg) {
  FuncImpl *impl;
  {
    Bind bd;
    PMF pm;
    pm.fn = fn_823D1138;
    pm.adj = 0;
    bd.pm = pm;
    bd.obj = self->mgr;
    bd.arg = *arg;
    impl = std::_Allocate(1, (FuncImpl *)0);
    impl->vtbl = lbl_821B7954;
    impl->callee = bd;
  }
  Func f(impl);
  Map *map = &self->mgr->map;
  int key = arg->key;
  Node *where = map->Lbound(key);
  if (where == map->head || key < where->value.key) {
    Iter it;
    Iter w;
    w.node = where;
    where = fn_823F8588(&it, map, w, &Pair(key, MapVal()))->node;
  }
  fn_8227CB30(&where->value.val.b, &f);
}
