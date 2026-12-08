#include "stdext/xmemory.h"

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    unsigned int key;
    char value[0x1c - 0x10];
    char color;
    char isnil;
};

struct It {
    Node *p;
};

struct Map {
    int alloc;
    Node *head;
    unsigned int size;
    int fc;
};

struct Lock {
    int v[4];
};

struct Cmp {
    char c;
};

struct Self {
    char pad[0x28];
    unsigned int id;
};

extern "C" {
Map *fn_828E9220(void);
void fn_8251C390(Lock *l, const char *file, int line);
void fn_829E53B0(Lock *l);
void fn_828E2F58(Map *m, Cmp *c, Cmp *a);
void fn_828E5F60(It *it);
It *fn_828E8078(It *ret, Map *m, It where);
void fn_83141858(void);
int atexit(void (*f)(void));
extern Map lbl_8321449C;
extern unsigned int lbl_832144AC;
}

static __forceinline Map *GetMapA()
{
    Lock l;
    fn_8251C390(&l, "D:\\Work\\R1SDK\\Olympus_testing\\NetworkLibrary\\NetworkLibrary\\NetworkWrapperAdditional\\Function\\FunctionNetObj.cpp", 0x6e);
    if ((lbl_832144AC & 1) == 0) {
        lbl_832144AC |= 1;
        Map *m = &lbl_8321449C;
        m->size = 0;
        m->head = std::_Allocate(1, (Node *)0);
        m->head->left = m->head;
        m->head->parent = m->head;
        m->head->right = m->head;
        m->head->color = 1;
        m->head->isnil = 1;
        atexit(fn_83141858);
    }
    fn_829E53B0(&l);
    return &lbl_8321449C;
}

static __forceinline Map *GetMapB()
{
    Lock l;
    fn_8251C390(&l, "D:\\Work\\R1SDK\\Olympus_testing\\NetworkLibrary\\NetworkLibrary\\NetworkWrapperAdditional\\Function\\FunctionNetObj.cpp", 0x6e);
    if ((lbl_832144AC & 1) == 0) {
        Cmp c;
        lbl_832144AC |= 1;
        fn_828E2F58(&lbl_8321449C, &c, &c);
        atexit(fn_83141858);
    }
    fn_829E53B0(&l);
    return &lbl_8321449C;
}

extern "C" void fn_828E92A8(Self *self)
{
    It it;
    it.p = fn_828E9220()->head->left;
    while (it.p != GetMapA()->head) {
        if (it.p->key == self->id) {
            It r;
            it = *fn_828E8078(&r, GetMapB(), it);
        } else {
            fn_828E5F60(&it);
        }
    }
}
