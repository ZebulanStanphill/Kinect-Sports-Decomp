#include "stdext/xmemory.h"

typedef __declspec(passinreg) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    int value;
    char color;
    char isnil;
};

struct Tree {
    int comp;
    Node *head;
    unsigned int size;
    int alval;
};

struct Obj {
    Tree a;
    Tree b;
    __vector4 v;
};

extern "C" {
void fn_822B4448(Tree *self, const Tree *right);
}

static inline void Tree_copy(Tree *self, const Tree *right)
{
    self->size = 0;
    self->head = std::_Allocate(1, (Node *)0);
    self->head->left = self->head;
    self->head->parent = self->head;
    self->head->right = self->head;
    self->head->color = 1;
    self->head->isnil = 1;
    fn_822B4448(self, right);
}

extern "C" Obj *fn_822B44F0(Obj *self, const Obj *right)
{
    Tree_copy(&self->a, &right->a);
    Tree_copy(&self->b, &right->b);
    self->v = right->v;
    return self;
}
