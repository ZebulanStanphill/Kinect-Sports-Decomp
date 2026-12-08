#include "stdext/xmemory.h"

struct Value {
  unsigned int first;
  unsigned int second;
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
  unsigned int comp;
  Node *head;
  unsigned int size;
};

struct PairIb {
  Node *where;
  bool second;
};

struct Outer {
  unsigned int x;
  Tree tree;
};

extern "C" PairIb *fn_824383D8(PairIb *ret, Tree *tree, Node *node);

inline void *operator new(unsigned int, void *where) { return where; }

extern "C" int fn_82437E38(Outer *self, unsigned int a, unsigned int b) {
  Tree *tree = &self->tree;
  Node *node = std::_Allocate(1, (Node *)0);
  node->left = tree->head;
  node->parent = tree->head;
  node->right = tree->head;
  node->color = 0;
  node->isnil = 0;
  Value *v = &node->value;
  if (v != 0) {
    v->first = a;
    v->second = b;
  }
  PairIb r;
  fn_824383D8(&r, tree, node);
  return 1;
}
