#include "stdext/xmemory.h"

extern "C" {
void fn_82230300(void *str, int built, unsigned int newsize);
void *XMemSet(void *dest, int value, unsigned int size);
}

/* std::string layout: small buffer or heap pointer, length, capacity */
struct String_8258BE68 {
    union {
        char buf[16];
        char *ptr;
    } bx;

    unsigned int size;
    unsigned int res;
};

/* red-black tree head nodes of three std::map members */
struct MapNodeA_8258BE68 {
    MapNodeA_8258BE68 *left;
    MapNodeA_8258BE68 *parent;
    MapNodeA_8258BE68 *right;
    char value[0x38 - 0xc];
    char color;
    char isnil;
};

struct MapNodeB_8258BE68 {
    MapNodeB_8258BE68 *left;
    MapNodeB_8258BE68 *parent;
    MapNodeB_8258BE68 *right;
    char value[0x2c - 0xc];
    char color;
    char isnil;
};

struct MapNodeC_8258BE68 {
    MapNodeC_8258BE68 *left;
    MapNodeC_8258BE68 *parent;
    MapNodeC_8258BE68 *right;
    char value[0x30 - 0xc];
    char color;
    char isnil;
};

struct Owner_8258BE68 {
    int unk0;
    char pad4[0x190 - 0x4];
    String_8258BE68 name; /* 0x190 */
    char pad1a8[0x8];
    int compareA;             /* 0x1b0 */
    MapNodeA_8258BE68 *headA; /* 0x1b4 */
    unsigned int sizeA;       /* 0x1b8 */
    char pad1bc[0x4];
    int compareB;             /* 0x1c0 */
    MapNodeB_8258BE68 *headB; /* 0x1c4 */
    unsigned int sizeB;       /* 0x1c8 */
    int allocatorA;           /* 0x1cc */
    void *firstA;             /* 0x1d0 */
    void *lastA;              /* 0x1d4 */
    void *endA;               /* 0x1d8 */
    char pad1dc[0x4];
    int compareC;             /* 0x1e0 */
    MapNodeC_8258BE68 *headC; /* 0x1e4 */
    unsigned int sizeC;       /* 0x1e8 */
    int allocatorB;           /* 0x1ec */
    void *firstB;             /* 0x1f0 */
    void *lastB;              /* 0x1f4 */
    void *endB;               /* 0x1f8 */
    int unk1FC;               /* 0x1fc */
    int unk200;               /* 0x200 */
    char pad204[0x368 - 0x204];
    char unk368[8]; /* 0x368 */
    char pad370[0xffc - 0x370];
    int unkFFC;    /* 0xffc */
    float unk1000; /* 0x1000 */
    float unk1004; /* 0x1004 */
};

extern "C" Owner_8258BE68 *fn_8258BE68(Owner_8258BE68 *self)
{
    self->unk0 = 0;
    fn_82230300(&self->name, 0, 0);

    self->sizeA = 0;
    self->headA = std::_Allocate(1, (MapNodeA_8258BE68 *)0);
    self->headA->left = self->headA;
    self->headA->parent = self->headA;
    self->headA->right = self->headA;
    self->headA->color = 1;
    self->headA->isnil = 1;

    self->sizeB = 0;
    self->headB = std::_Allocate(1, (MapNodeB_8258BE68 *)0);
    self->headB->left = self->headB;
    self->headB->parent = self->headB;
    self->headB->right = self->headB;
    self->headB->color = 1;
    self->headB->isnil = 1;
    self->firstA = 0;
    self->lastA = 0;
    self->endA = 0;

    self->sizeC = 0;
    self->headC = std::_Allocate(1, (MapNodeC_8258BE68 *)0);
    self->headC->left = self->headC;
    self->headC->parent = self->headC;
    self->headC->right = self->headC;
    self->headC->color = 1;
    self->headC->isnil = 1;
    self->firstB = 0;
    self->lastB = 0;
    self->endB = 0;

    self->unk1FC = 1;
    self->unk200 = 1;
    self->unkFFC = 0;
    XMemSet(self->unk368, 0, sizeof(self->unk368));
    {
        String_8258BE68 *name = &self->name;
        name->size = 0;
        (name->res < 16 ? name->bx.buf : name->bx.ptr)[0] = 0;
    }
    self->unk1004 = 20.0f;
    self->unk1000 = 20.0f;
    return self;
}
