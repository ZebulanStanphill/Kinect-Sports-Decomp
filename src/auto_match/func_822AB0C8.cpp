#include "stdext/xmemory.h"

struct Node {
    Node *left;
    Node *parent;
    Node *right;
    int key;
    int value;
    char color;
    char isnil;
};

struct Block {
    int data[0x54 / 4];
};

struct Child;

struct Self {
    int pad0;
    Node *head;
    unsigned size;
    int pad0c;
    int d;
    float f;
    int e;
    int z1c;
    float f20;
    int z24;
    char name[0x20];
    Child *child;
    int b;
    int c;
    Block blk;
    short sa8;
};

extern "C" {
extern const float lbl_821CC160;
extern char lbl_821AC494[];
Child *fn_822AC808(void *mem, int a, int b, float f);
void fn_82526C70(char *buf, int size, const char *fmt, ...);
const char *fn_822ABF20(Self *self);
void fn_822ACAD8(Child *child, char *name, const char *s);
}

extern "C" Self *fn_822AB0C8(Self *self, int a, int b, int c, int d, float f, int e, const Block *src)
{
    self->size = 0;
    self->head = std::_Allocate(1, (Node *)0);
    self->head->left = self->head;
    self->head->parent = self->head;
    self->head->right = self->head;
    self->f20 = lbl_821CC160;
    self->head->color = 1;
    self->head->isnil = 1;
    self->f = f;
    self->d = d;
    self->e = e;
    self->z1c = 0;
    self->z24 = 0;
    self->b = b;
    self->c = c;
    self->blk = *src;
    void *mem = fn_8265C9E0(0xb0);
    self->child = mem ? fn_822AC808(mem, a, b, f) : 0;
    fn_82526C70(self->name, 0x20, lbl_821AC494);
    fn_822ACAD8(self->child, self->name, self->e ? fn_822ABF20(self) : "start");
    self->sa8 = 0;
    return self;
}
