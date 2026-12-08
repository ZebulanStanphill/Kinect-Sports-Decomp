#include "stdext/xmemory.h"

extern "C" {
void fn_82230300(void *str, int built, unsigned int newsize);
void fn_82A1EFC0(void *p, int c, unsigned int n);
extern float lbl_821922C0[];
}

struct String {
    union {
        char buf[16];
        char *ptr;
    } bx;
    unsigned int size;
    unsigned int res;
};

struct Node1 {
    Node1 *left;
    Node1 *parent;
    Node1 *right;
    char value[0x38 - 0xc];
    char color;
    char isnil;
};

struct Node2 {
    Node2 *left;
    Node2 *parent;
    Node2 *right;
    char value[0x2c - 0xc];
    char color;
    char isnil;
};

struct Node3 {
    Node3 *left;
    Node3 *parent;
    Node3 *right;
    char value[0x30 - 0xc];
    char color;
    char isnil;
};

struct Obj {
    int x0;
    char pad4[0x190 - 0x4];
    String str;              /* 0x190 */
    char pad1a8[0x8];
    int comp1;               /* 0x1b0 */
    Node1 *head1;            /* 0x1b4 */
    unsigned int size1;      /* 0x1b8 */
    char pad1bc[0x4];
    int comp2;               /* 0x1c0 */
    Node2 *head2;            /* 0x1c4 */
    unsigned int size2;      /* 0x1c8 */
    int al1;                 /* 0x1cc */
    void *first1;            /* 0x1d0 */
    void *last1;             /* 0x1d4 */
    void *end1;              /* 0x1d8 */
    char pad1dc[0x4];
    int comp3;               /* 0x1e0 */
    Node3 *head3;            /* 0x1e4 */
    unsigned int size3;      /* 0x1e8 */
    int al2;                 /* 0x1ec */
    void *first2;            /* 0x1f0 */
    void *last2;             /* 0x1f4 */
    void *end2;              /* 0x1f8 */
    int x1fc;                /* 0x1fc */
    int x200;                /* 0x200 */
    char pad204[0x368 - 0x204];
    char x368[8];            /* 0x368 */
    char pad370[0xffc - 0x370];
    int xffc;                /* 0xffc */
    float x1000;             /* 0x1000 */
    float x1004;             /* 0x1004 */
};

extern "C" Obj *fn_8258BE68(Obj *self)
{
    self->x0 = 0;
    fn_82230300(&self->str, 0, 0);

    self->size1 = 0;
    self->head1 = std::_Allocate(1, (Node1 *)0);
    self->head1->left = self->head1;
    self->head1->parent = self->head1;
    self->head1->right = self->head1;
    self->head1->color = 1;
    self->head1->isnil = 1;

    self->size2 = 0;
    self->head2 = std::_Allocate(1, (Node2 *)0);
    self->head2->left = self->head2;
    self->head2->parent = self->head2;
    self->head2->right = self->head2;
    self->head2->color = 1;
    self->head2->isnil = 1;
    self->first1 = 0;
    self->last1 = 0;
    self->end1 = 0;

    self->size3 = 0;
    self->head3 = std::_Allocate(1, (Node3 *)0);
    self->head3->left = self->head3;
    self->head3->parent = self->head3;
    self->head3->right = self->head3;
    self->head3->color = 1;
    self->head3->isnil = 1;
    self->first2 = 0;
    self->last2 = 0;
    self->end2 = 0;

    self->x1fc = 1;
    self->x200 = 1;
    self->xffc = 0;
    fn_82A1EFC0(self->x368, 0, 8);
    {
        String *s = &self->str;
        s->size = 0;
        (s->res < 16 ? s->bx.buf : s->bx.ptr)[0] = 0;
    }
    {
        float f = lbl_821922C0[5];
        self->x1004 = f;
        self->x1000 = f;
    }
    return self;
}
