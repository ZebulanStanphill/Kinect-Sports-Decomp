#include "xdk/vectorintrinsics.h"

typedef struct Link_825D4FE8 {
    struct Link_825D4FE8 *prev;
    struct Link_825D4FE8 *next;
} Link_825D4FE8;

typedef struct Pair_825D4FE8 {
    int a;
    int b;
} Pair_825D4FE8;

typedef struct Owner_825D4FE8 {
    char pad[0x120];
    Link_825D4FE8 list;
} Owner_825D4FE8;

typedef struct OwnerRef_825D4FE8 {
    int f0;
    Owner_825D4FE8 *owner;
} OwnerRef_825D4FE8;

typedef struct Parent_825D4FE8 {
    char pad[0xb8];
    OwnerRef_825D4FE8 *ref;
} Parent_825D4FE8;

typedef struct Obj_825D4FE8 {
    const void *vt;
    char pad4[0xc];
    Link_825D4FE8 link;
    float f18;
    float f1c;
    __vector4 v20;
    Pair_825D4FE8 p30;
    int f38;
    Parent_825D4FE8 *parent;
    int f40;
    int f44;
    unsigned char f48;
    unsigned char f49;
} Obj_825D4FE8;

extern const char lbl_821C9844[];
extern const float lbl_821954B0[];
extern float lbl_831E4D44;

static __forceinline void InitPair_825D4FE8(Pair_825D4FE8 *p)
{
    p->a = 1;
    p->b = 1;
}

static __forceinline void LinkInit_825D4FE8(Link_825D4FE8 *node, Owner_825D4FE8 *owner)
{
    Link_825D4FE8 *old;
    node->prev = 0;
    node->next = 0;
    old = owner->list.next;
    owner->list.next = node;
    node->prev = &owner->list;
    node->next = old;
    if (old != 0)
        old->prev = node;
}

void fn_825D4FE8(Obj_825D4FE8 *self, Parent_825D4FE8 *parent, int arg)
{
    self->f38 = arg;
    self->parent = parent;
    self->f18 = lbl_821954B0[0x81];
    self->f40 = 0;
    self->vt = lbl_821C9844;
    self->f1c = lbl_831E4D44;
    self->f44 = 0;
    InitPair_825D4FE8(&self->p30);
    self->f48 = 0;
    self->f49 = 0;
    self->v20 = __VMXGetReg(77);
    LinkInit_825D4FE8(&self->link, parent->ref->owner);
}
