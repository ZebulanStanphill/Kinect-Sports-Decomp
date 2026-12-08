#include "stdext/xmemory.h"

template <class T> inline void _Swap(T &a, T &b) {
  T tmp = a;
  a = b;
  b = tmp;
}

struct PtrBase {
  void *ptr;
  void *rep;
  void _Assign_rv(PtrBase &right) {
    if (this != &right)
      _Swap2(right);
  }
  void _Swap2(PtrBase &right) {
    _Swap(rep, right.rep);
    _Swap(ptr, right.ptr);
  }
};

struct Value {
  int first;
  PtrBase second;
};

struct Node {
  Node *left;
  Node *parent;
  Node *right;
  Value value;
  char color;
  char isnil;
};

struct Tree {
  int alloc;
  Node *head;
};

struct Iterator {
  Node *ptr;
};

extern "C" Iterator *fn_823BC6F8(Iterator *ret, Tree *self, unsigned int where,
                                 Node *node);

extern "C" Iterator *fn_823B97C0(Iterator *ret, Tree *self, unsigned int where,
                                 Value &val) {
  Node *p = std::_Allocate(1, (Node *)0);
  p->left = self->head;
  p->parent = self->head;
  p->right = self->head;
  p->color = 0;
  p->isnil = 0;
  {
    void *vp = &p->value;
    if (vp != 0) {
      Value *v = (Value *)vp;
      PtrBase *r = &val.second;
      v->first = val.first;
      PtrBase *m = &v->second;
      m->ptr = 0;
      m->rep = 0;
      m->_Assign_rv(*r);
    }
  }
  fn_823BC6F8(ret, self, where, p);
  return ret;
}
