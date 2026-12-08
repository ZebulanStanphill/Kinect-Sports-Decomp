#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Rep;

template <class T> inline void swap_(T &a, T &b) {
  T t = static_cast<T &&>(a);
  a = static_cast<T &&>(b);
  b = static_cast<T &&>(t);
}

struct SharedPtr {
  void *ptr;
  Rep *rep;
  SharedPtr(SharedPtr &&o) : ptr(0), rep(0) { assign_rv(o); }
  void assign_rv(SharedPtr &o) {
    if (this != &o)
      swap(o);
  }
  void swap(SharedPtr &o) {
    swap_(rep, o.rep);
    swap_(ptr, o.ptr);
  }
};

struct Val {
  int key;
  SharedPtr sp;
  Val(Val &&o) : key(o.key), sp(static_cast<SharedPtr &&>(o.sp)) {}
};

struct Node {
  Node *left;
  Node *parent;
  Node *right;
  Val val;
  char color;
  char isnil;
};

struct Tree {
  int alloc;
  Node *head;
};

struct Pairib {
  Node *it;
  bool second;
};

extern "C" Pairib *fn_824C0AC0(Pairib *, Tree *, Node *);

extern "C" Pairib *fn_82322518(Pairib *ret, Tree *self, Val *val) {
  Node *p = std::_Allocate(1, (Node *)0);
  p->left = self->head;
  p->parent = self->head;
  p->right = self->head;
  p->color = 0;
  p->isnil = 0;
  new (&p->val) Val(static_cast<Val &&>(*val));
  fn_824C0AC0(ret, self, p);
  return ret;
}
