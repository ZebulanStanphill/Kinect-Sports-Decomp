#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) { return p; }

/* std::set<int> tree node and tree (Visual C++ 2010 <xtree>) */
struct Node {
  Node *left;
  Node *parent;
  Node *right;
  int value;
  char color;
  char isnil;
};

struct Tree {
  int alloc;
  Node *head;
  unsigned int size;
};

/* std::pair<iterator, bool>: non-POD, so it is returned through a hidden
 * pointer */
struct Pairib {
  Node *first;
  bool second;
  Pairib(Node *f, bool s) : first(f), second(s) {}
  Pairib(const Pairib &o) : first(o.first), second(o.second) {}
};

extern "C" Pairib fn_822EB2D0(Tree *self, Node *node);

extern "C" Pairib fn_822F81C0(Tree *self, const int &val) {
  Node *n = std::_Allocate(1, (Node *)0);
  n->left = self->head;
  n->parent = self->head;
  n->right = self->head;
  n->color = 0;
  n->isnil = 0;
  new (&n->value) int(val);
  return fn_822EB2D0(self, n);
}
