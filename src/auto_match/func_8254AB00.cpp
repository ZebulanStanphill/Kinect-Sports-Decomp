#include "stdext/xmemory.h"

extern "C" {
extern const float lbl_821CC160;
extern const float lbl_82192330;
}

template <int N> struct Node {
    Node *left;
    Node *parent;
    Node *right;
    char value[N];
    char color;
    char isnil;
};

template <int N> struct Tree {
    int comp;
    Node<N> *head;
    unsigned int size;
};

struct Vec {
    void *first;
    void *last;
    void *end;
    int alloc;
};

struct Obj {
    int a;              /* 0x00 */
    int pad04;
    Vec v08;            /* 0x08 */
    Vec v18;            /* 0x18 */
    Vec v28;            /* 0x28 */
    Tree<8> t38;        /* 0x38 */
    int pad44;
    Vec v48;            /* 0x48 */
    Tree<0x1c> t58;     /* 0x58 */
    int pad64;
    Tree<8> t68;        /* 0x68 */
    int pad74;
    Vec v78;            /* 0x78 */
    int pad88;
    int f8c;
    int f90;
    int f94;
    int f98;
    int f9c;
    int padA0;
    Tree<0x20> tA4;     /* 0xa4 */
    int padB0;
    Vec vB4;            /* 0xb4 */
    Vec vC4;            /* 0xc4 */
    int padD4[2];
    float fDC;          /* 0xdc */
    int padE0[5];
    Vec vF4;            /* 0xf4 */
    int pad104[39];
    int f1A0;
    int f1A4;
    int f1A8;
    int pad1AC[3];
    float f1B8;
    int pad1BC[10];
    int f1E4;
    int f1E8;
};

extern "C" Obj *fn_8254AB00(Obj *self, int a)
{
    self->a = a;
    self->v08.first = 0;
    self->v08.last = 0;
    self->v08.end = 0;
    self->v18.first = 0;
    self->v18.last = 0;
    self->v18.end = 0;
    self->v28.first = 0;
    self->v28.last = 0;
    self->v28.end = 0;
    self->t38.size = 0;
    self->t38.head = std::_Allocate(1, (Node<8> *)0);
    self->t38.head->left = self->t38.head;
    self->t38.head->parent = self->t38.head;
    self->t38.head->right = self->t38.head;
    self->t38.head->color = 1;
    self->t38.head->isnil = 1;
    self->v48.first = 0;
    self->v48.last = 0;
    self->v48.end = 0;
    self->t58.size = 0;
    self->t58.head = std::_Allocate(1, (Node<0x1c> *)0);
    self->t58.head->left = self->t58.head;
    self->t58.head->parent = self->t58.head;
    self->t58.head->right = self->t58.head;
    self->t58.head->color = 1;
    self->t58.head->isnil = 1;
    self->t68.size = 0;
    self->t68.head = std::_Allocate(1, (Node<8> *)0);
    self->t68.head->left = self->t68.head;
    self->t68.head->parent = self->t68.head;
    self->t68.head->right = self->t68.head;
    self->t68.head->color = 1;
    self->t68.head->isnil = 1;
    self->v78.first = 0;
    self->v78.last = 0;
    self->v78.end = 0;
    self->f8c = 0;
    self->f90 = 0;
    self->f94 = 0;
    self->f98 = 0;
    self->f9c = 0;
    self->tA4.size = 0;
    self->tA4.head = std::_Allocate(1, (Node<0x20> *)0);
    self->tA4.head->left = self->tA4.head;
    self->tA4.head->parent = self->tA4.head;
    self->tA4.head->right = self->tA4.head;
    self->tA4.head->color = 1;
    self->tA4.head->isnil = 1;
    self->vB4.first = 0;
    self->vB4.last = 0;
    self->vB4.end = 0;
    self->fDC = lbl_821CC160;
    self->vC4.first = 0;
    self->vC4.last = 0;
    self->vC4.end = 0;
    self->vF4.first = 0;
    self->vF4.last = 0;
    self->vF4.end = 0;
    self->f1A0 = 0;
    self->f1A4 = 0;
    self->f1A8 = -1;
    self->f1B8 = lbl_82192330;
    self->f1E4 = 0;
    self->f1E8 = 0;
    return self;
}
