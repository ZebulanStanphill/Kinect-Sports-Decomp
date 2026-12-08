#include "stdext/xmemory.h"

inline void *operator new(unsigned int, void *p) { return p; }

/* std::set<short> tree node and tree (Visual C++ 2010 <xtree>) */
struct Node {
  Node *left;
  Node *parent;
  Node *right;
  short value;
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

extern "C" Pairib fn_825BABD8(Tree *self, Node *node);

extern "C" Pairib fn_825BAB48(Tree *self, const short &val) {
  Node *n = std::_Allocate(1, (Node *)0);
  n->left = self->head;
  n->parent = self->head;
  n->right = self->head;
  n->color = 0;
  n->isnil = 0;
  new (&n->value) short(val);
  return fn_825BABD8(self, n);
}
