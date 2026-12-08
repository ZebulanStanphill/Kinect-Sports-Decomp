#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) throw() { return p; }

struct Val {
  int a;
  int b;
  Val(int x, int y) : a(x), b(y) {}
};

struct Node {
  Node *left;
  Node *parent;
  Node *right;
  Val val;
  char color;
  char isnil;
};

struct PairIb {
  Node *it;
  bool ok;
};

struct Tree {
  int comp;
  Node *head;
  unsigned int size;
};

struct Owner {
  char pad[0x60];
  Tree tree;
};

extern "C" {
void fn_824A0AD8(PairIb *result, Tree *tree, Node *node);
}

extern "C" void fn_824A0038(Owner *self, int a, int b) {
  Tree *t = &self->tree;
  PairIb r;
  Node *p = std::_Allocate(1, (Node *)0);
  p->left = t->head;
  p->parent = t->head;
  p->right = t->head;
  p->color = 0;
  p->isnil = 0;
  new (&p->val) Val(a, b);
  fn_824A0AD8(&r, t, p);
}
