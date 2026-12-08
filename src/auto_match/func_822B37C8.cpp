#include "stdext/xmemory.h"
typedef __declspec(passinreg) __declspec(align(16)) union __vector4 { float f[4]; unsigned int u[4]; } __vector4;
extern "C" {
__vector4 __lvlx(const void *, int);
__vector4 __lvrx(const void *, int);
__vector4 __vor(__vector4, __vector4);
__vector4 __vsldoi(__vector4, __vector4, int);
__vector4 __vsel(__vector4, __vector4, __vector4);
}

struct __declspec(align(16)) Node {
    Node *left, *parent, *right;
    char pad[0x50 - 0xc];
    char color, isnil;
};
struct Item { char name[0x20]; int k; unsigned int id; };
struct Entry {
    char pad0[6];
    unsigned short id;
    char pad8[0x14 - 8];
    float v[3];
    char pad20[4];
    float f24;
    char pad28[0x34 - 0x28];
    float f34, f38, f3c;
    int k;
    char name[0x20];
};
struct Result {
    char pad0[0x20];
    __vector4 vec;
    float f30, f34, f38, f3c;
};
struct Vec { Item **first, **last, **end; };
struct Owner;
struct Src;
struct Self {
    int pad0;
    Node *head;
    unsigned int size;
    int padc;
    Vec vec;
    int pad1c;
    Owner *owner;
};

extern "C" {
int fn_8255C068(Src *);
Entry *fn_8255BFC0(Src *, int);
Result *fn_8255CB48(Owner *, int, unsigned short, unsigned int, unsigned short, char, char, char, char, int, int, int);
void fn_82536690(Vec *, Item **);
int fn_8255C1D0(Src *, int);
}

extern "C" Self *fn_822B37C8(Self *self, Src *src, Owner *owner)
{
    self->size = 0;
    Node *n = std::_Allocate(1, (Node *)0);
    self->head = n;
    n->left = n;
    self->head->parent = self->head;
    self->head->right = self->head;
    self->head->color = 1;
    self->head->isnil = 1;
    self->vec.first = 0;
    self->vec.last = 0;
    self->vec.end = 0;
    self->owner = owner;
    int id = fn_8255C068(src);
    while ((id & 0xffff) != 0) {
        __vector4 mask, other;
        Entry *e = fn_8255BFC0(src, id);
        int idh = e->id;
        __vector4 vr = __lvrx(&e->v, 12);
        __vector4 loaded = __vor(__lvlx(&e->v, 0), __vsldoi(vr, vr, 4));
        float d = e->f24, c = e->f3c, b = e->f38, a = e->f34;
        Result *r = fn_8255CB48(owner, 1, idh, 1u << e->k, idh, 0, 0, 0, 0, 0, 0, 0);
        r->f30 = a;
        r->f34 = b;
        r->f38 = c;
        r->f3c = d;
        r->vec = loaded;
        r->vec = __vsel(loaded, other, mask);
        Item *it = (Item *)fn_8265C9E0(sizeof(Item));
        Item *tmp;
        if (it) {
            int eid = e->id;
            int ek = e->k;
            it->k = ek;
            it->id = eid;
            char *p = it->name;
            char *end = p + 0x20;
            int off = e->name - p;
            char ch;
            do {
                if (p >= end) break;
                ch = p[off];
                *p = ch;
                p++;
            } while (ch != 0);
            if (p == end) p[-1] = 0;
            tmp = it;
        } else tmp = 0;
        fn_82536690(&self->vec, &tmp);
        id = fn_8255C1D0(src, id);
    }
    return self;
}
