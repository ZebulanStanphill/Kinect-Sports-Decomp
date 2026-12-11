#include "stdext/xmemory.h"

typedef __declspec(passinreg) union __vector4 {
    float vector4_f32[4];
    unsigned int vector4_u32[4];
} __vector4;

struct Vec {
    __vector4 v;

    Vec(const Vec &o) : v(o.v)
    {
    }
};

struct Player {
    char pad0[0x7d4];
    int m7d4;
    int m7d8;
    char pad7dc[0x8a8 - 0x7dc];
    int m8a8;
    char pad8ac[0xb10 - 0x8ac];
    void *mb10;
};

struct Item {
    char pad0[0x28];
    Player *player;
    int m2c;
};

struct Node {
    Node *next;
    Node *prev;
    Item *val;
};

struct List {
    Node *head;
    unsigned int size;
};

struct Self {
    List list;
    char pad8[0x18];
    Vec v;
};

extern "C" {
void fn_8252AE68(Player *p, int a);
void fn_825A14E8(void *p);
void fn_8253C548(Player *p, Vec v, int a);
__declspec(noreturn) void fn_82F622A8(const char *msg);
}

inline void *operator new(unsigned int, void *p) throw()
{
    return p;
}

extern "C" void fn_82416D20(Self *self, Item *item)
{
    Player *p = item->player;
    item->m2c = 1;
    p->m7d4 -= 1;
    p->m7d8 += 1;
    p = item->player;
    fn_8252AE68(p, 1);
    if (p->mb10 != 0) {
        fn_825A14E8(p->mb10);
        p->m8a8 += 1;
    }
    List *l = &self->list;
    Node *where = l->head;
    Node *prev = where->prev;
    Node *n = std::_Allocate(1, (Node *)0);
    n->next = where;
    n->prev = prev;
    Item **v = &n->val;
    if (v != 0)
        *v = item;
    if (0x3ffffffe - l->size < 1)
        fn_82F622A8("list<T> too long");
    l->size += 1;
    where->prev = n;
    n->prev->next = n;
    fn_8253C548(item->player, self->v, 0);
}
