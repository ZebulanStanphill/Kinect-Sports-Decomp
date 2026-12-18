#include "stdext/xmemory.h"

template <int N> struct TreeNode_8254AB00 {
    TreeNode_8254AB00 *left;
    TreeNode_8254AB00 *parent;
    TreeNode_8254AB00 *right;
    char value[N];
    char color;
    char isnil;
};

template <int N> struct Tree_8254AB00 {
    int comp;
    TreeNode_8254AB00<N> *head;
    unsigned int size;
};

struct Vector_8254AB00 {
    void *first;
    void *last;
    void *end;
    int alloc;
};

struct Registry_8254AB00 {
    int owner; /* 0x00 */
    int pad04;
    Vector_8254AB00 v08;  /* 0x08 */
    Vector_8254AB00 v18;  /* 0x18 */
    Vector_8254AB00 v28;  /* 0x28 */
    Tree_8254AB00<8> t38; /* 0x38 */
    int pad44;
    Vector_8254AB00 v48;     /* 0x48 */
    Tree_8254AB00<0x1c> t58; /* 0x58 */
    int pad64;
    Tree_8254AB00<8> t68; /* 0x68 */
    int pad74;
    Vector_8254AB00 v78; /* 0x78 */
    int pad88;
    int f8c;
    int f90;
    int f94;
    int f98;
    int f9c;
    int padA0;
    Tree_8254AB00<0x20> tA4; /* 0xa4 */
    int padB0;
    Vector_8254AB00 vB4; /* 0xb4 */
    Vector_8254AB00 vC4; /* 0xc4 */
    int padD4[2];
    float fDC; /* 0xdc */
    int padE0[5];
    Vector_8254AB00 vF4; /* 0xf4 */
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

static __forceinline void ClearVector(Vector_8254AB00 *v)
{
    v->first = 0;
    v->last = 0;
    v->end = 0;
}

template <int N> static __forceinline void InitTree(Tree_8254AB00<N> *t)
{
    t->size = 0;
    t->head = std::_Allocate(1, (TreeNode_8254AB00<N> *)0);
    t->head->left = t->head;
    t->head->parent = t->head;
    t->head->right = t->head;
    t->head->color = 1;
    t->head->isnil = 1;
}

extern "C" Registry_8254AB00 *fn_8254AB00(Registry_8254AB00 *self, int owner)
{
    self->owner = owner;
    ClearVector(&self->v08);
    ClearVector(&self->v18);
    ClearVector(&self->v28);
    InitTree(&self->t38);
    ClearVector(&self->v48);
    InitTree(&self->t58);
    InitTree(&self->t68);
    ClearVector(&self->v78);
    self->f8c = 0;
    self->f90 = 0;
    self->f94 = 0;
    self->f98 = 0;
    self->f9c = 0;
    InitTree(&self->tA4);
    ClearVector(&self->vB4);
    self->fDC = 0.0f;
    ClearVector(&self->vC4);
    ClearVector(&self->vF4);
    float *limit = &self->f1B8;

    self->f1A0 = 0;
    self->f1A4 = 0;
    self->f1A8 = -1;
    *limit = 50.0f;
    self->f1E4 = 0;
    self->f1E8 = 0;
    return self;
}
