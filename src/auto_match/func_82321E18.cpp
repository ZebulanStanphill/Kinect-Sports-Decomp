#include "stdext/xmemory.h"

typedef __declspec(passinreg) __declspec(align(16)) union __vector4 {
    float f[4];
    unsigned int u[4];
} __vector4;

extern "C" {
__vector4 __vmulfp(__vector4, __vector4);
__vector4 __vspltw(__vector4, unsigned int);
__vector4 __lvlx(const void *, int);
extern float lbl_8218E8E8;
}

extern "C" void fn_822315A0(void *);
struct SPair {
    void *ptr;
    void *owner;
    ~SPair() { if (owner) fn_822315A0(owner); }
};

struct RawPair {
    void *ptr;
    void *owner;
};

struct Value {
    int first;
    SPair second;
};

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    Value value;
    char color;
    char isnil;
};

struct Lim {
    short a;
    short b;
    int pad[3];
    __vector4 v0;
    __vector4 v1;
};

struct Block {
    char data[0xe8];
};

struct Entry {
    char d[0x1c];
};

struct Obj {
    int pad0;
    Node *head;
    unsigned int size;
    int pad1;
    Lim l1;
    Lim l2;
    Block b1;
    Block b2;
};

struct Src {
    char pad[0xc4];
    char more[0xe8];
    char more2[0xe8];
};

struct Pairib {
    Node *it;
    bool ok;
};

extern "C" {
RawPair *fn_82322440(RawPair *, const Entry *);
unsigned char fn_8223AAC0(void *);
Pairib *fn_82322518(Pairib *, Obj *, Value *);
void *memcpy(void *, const void *, unsigned int);
}

static __forceinline __vector4 XMVectorReplicatePtr(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}
static __forceinline __vector4 XMVectorMultiply(__vector4 a, __vector4 b)
{
    return __vmulfp(a, b);
}
static __forceinline void Lim_init(Lim *l, short a, short b, __vector4 v0, __vector4 v1)
{
    l->a = a;
    l->b = b;
    l->v0 = v0;
    l->v1 = v1;
}

extern "C" Obj *fn_82321E18(Obj *self, const Entry *src, __vector4 a, __vector4 b, __vector4 c, __vector4 d)
{
    self->size = 0;
    self->head = std::_Allocate(1, (Node *)0);
    self->head->left = self->head;
    self->head->parent = self->head;
    self->head->right = self->head;
    self->head->color = 1;
    self->head->isnil = 1;
    Lim_init(&self->l1, 1, 4, b, XMVectorMultiply(a, XMVectorReplicatePtr(&lbl_8218E8E8)));
    Lim_init(&self->l2, 1, 1, d, XMVectorMultiply(c, XMVectorReplicatePtr(&lbl_8218E8E8)));
    const Entry *end = src + 7;
    memcpy(&self->b1, end, 0xe8);
    memcpy(&self->b2, (const char *)src + 0x1ac, 0xe8);
    do {
        if (src != end) {
            RawPair raw;
            fn_82322440(&raw, src);
            SPair sp;
            sp.ptr = raw.ptr;
            sp.owner = raw.owner;
            Value v;
            v.second.ptr = 0;
            v.second.owner = 0;
            v.first = *(int *)sp.ptr;
            if (sp.owner != 0 && fn_8223AAC0(sp.owner)) {
                v.second.owner = sp.owner;
                v.second.ptr = sp.ptr;
            }
            Pairib r;
            fn_82322518(&r, self, &v);
            ++src;
        }
    } while (src != end);
    return self;
}
