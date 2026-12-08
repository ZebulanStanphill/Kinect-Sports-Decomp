#include "stdext/xmemory.h"

extern "C" {
extern void *lbl_821B5E94[];
}

struct Node1C {
  Node1C *left;
  Node1C *parent;
  Node1C *right;
  int value[3];
  char color;
  char isnil;
};

struct Src {
  char pad[0x38];
  int a;
  int b;
};

struct Obj {
  void **vtbl;
  int a;
  int b;
  int f0c;
  int f10;
  int f14;
  int f18;
  int f1c;
  int pad20;
  Node1C *head;
  unsigned int size;
};

extern "C" Obj *fn_823BC1B8(Obj *self, Src *src) {
  self->vtbl = lbl_821B5E94;
  self->a = src->a;
  self->b = src->b;
  self->f0c = 0;
  self->f10 = 0;
  self->f14 = 0;
  self->f18 = 0;
  self->f1c = 0;
  self->size = 0;
  self->head = std::_Allocate(1, (Node1C *)0);
  self->head->left = self->head;
  self->head->parent = self->head;
  self->head->right = self->head;
  self->head->color = 1;
  self->head->isnil = 1;
  return self;
}
