typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
#include "stdext/xmemory.h"
extern "C" {
void *fn_824A2308(void *, unsigned int);
void fn_82F4DC00(int);
extern float lbl_821CC160;
extern float lbl_82191748[];
}
struct Node { Node *left, *parent, *right; int value[4]; char color, isnil; };
struct Map { int pad; Node *head; int size; int pad2; int pad3; };
struct Elem { void *ptr; int one; float c; int z; float k; int z2; int z3; };
struct Obj {
    Map *map;
    int f4, f8;
    int z[8];
    int pad2c;
    __vector4 v30, v40, v50, v60;
    __vector4 varr[2];
    char pad90[0x20];
    float a[2];
    float b[2];
    int c0, c4, c8, cc, d0;
    int d4, d8, dc, e0, e4, e8, ec;
    Elem elems[2];
};
extern "C" Obj *fn_8249DA90(Obj *self)
{
    Map *p = (Map *)fn_8265C9E0(0x14);
    Map *m;
    if (p != 0) {
        p->size = 0;
        Node *h = (Node *)fn_8265C9E0(0x20);
        if (h != 0) {
            p->head = h;
            h->left = h;
            p->head->parent = p->head;
            p->head->right = p->head;
            p->head->color = 1;
            p->head->isnil = 1;
            p->pad3 = 0;
            m = p;
        } else
            stdext::bad_alloc(0)._Raise();
    } else
        m = 0;
    self->map = m;
    __vector4 u;
    self->f4 = 0;
    self->v30 = u;
    self->v40 = u;
    self->v50 = u;
    self->v60 = u;
    self->f8 = 0;
    float k = lbl_821CC160;
    self->z[0] = 0; self->z[1] = 0; self->z[2] = 0; self->z[3] = 0;
    self->z[4] = 0; self->z[5] = 0; self->z[6] = 0; self->z[7] = 0;
    self->c0 = 0; self->c4 = 0; self->c8 = 0;
    self->cc = -1; self->d0 = -1;
    self->d4 = 0; self->d8 = 0; self->dc = 0; self->e0 = 0; self->e4 = 0; self->e8 = 0; self->ec = 0;
    for (int i = 0; i < 2; i++) {
        self->varr[i] = u;
        self->a[i] = k;
        self->b[i] = k;
    }
    for (unsigned int i = 0; i < 2; i++) {
        void *p = fn_8265C9E0(0x1c);
        void *obj = p ? fn_824A2308(p, i) : 0;
        self->elems[i].k = lbl_82191748[1];
        self->elems[i].ptr = obj;
        self->elems[i].c = k;
        self->elems[i].one = 1;
        self->elems[i].z = 0;
        self->elems[i].z2 = 0;
        self->elems[i].z3 = 0;
    }
    fn_82F4DC00(0);
    return self;
}
