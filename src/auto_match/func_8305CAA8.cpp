typedef struct Node_8305CAA8 Node_8305CAA8;
struct Node_8305CAA8 {
    unsigned char data[0x1c];
    Node_8305CAA8 *link[3];
    int idx;
    int pad[1];
};

struct Alloc_8305CAA8 {
    virtual void *Alloc(unsigned int size) = 0;
};

typedef struct Iter_8305CAA8 Iter_8305CAA8;
typedef struct {
    void *f0;
    Node_8305CAA8 *(*next)(Iter_8305CAA8 *self, Node_8305CAA8 *cur);
} IterVt_8305CAA8;
struct Iter_8305CAA8 {
    IterVt_8305CAA8 *vt;
    Node_8305CAA8 *head;
    Node_8305CAA8 *cur;
};

typedef struct { unsigned char b[0x28]; } Blk_8305CAA8;

typedef struct Obj_8305CAA8 {
    unsigned char f0;
    unsigned char pad1[3];
    Node_8305CAA8 *nodes;
    float f8;
    int f0c[5];
    unsigned int count;
    int f24[4];
    int f34[8];
    int f54;
    float f58;
    int f5c;
    Alloc_8305CAA8 *alloc;
} Obj_8305CAA8;

extern "C" void *memcpy(void *dst, const void *src, unsigned int n);
extern "C" void fn_8305C458(Obj_8305CAA8 *self);
extern "C" void fn_83066F98(void *buf);
extern "C" Node_8305CAA8 *fn_83066FC8(void *buf, unsigned int size, int align);
extern "C" void fn_83067080(void *buf, void *mem, unsigned int size);
extern "C" Alloc_8305CAA8 *fn_830670A8(void);
extern "C" IterVt_8305CAA8 lbl_8217E698;

extern "C" void fn_8305CAA8(Obj_8305CAA8 *p1, Obj_8305CAA8 *p2, Alloc_8305CAA8 *alloc)
{
    Iter_8305CAA8 it;
    unsigned char buf[16];
    unsigned int size;
    void *mem;
    Node_8305CAA8 *e;
    Node_8305CAA8 *c;
    int i;

    fn_8305C458(p1);
    if (alloc == 0) {
        alloc = fn_830670A8();
    }
    p1->alloc = alloc;
    p1->f0 = p2->f0;
    p1->f8 = p2->f8;
    p1->f34[0] = p2->f34[0];
    p1->f34[1] = p2->f34[1];
    p1->f34[2] = p2->f34[2];
    p1->f34[3] = p2->f34[3];
    p1->f34[4] = p2->f34[4];
    p1->f34[5] = p2->f34[5];
    p1->f34[6] = p2->f34[6];
    p1->f34[7] = p2->f34[7];
    p1->f54 = p2->f54;
    p1->f58 = p2->f58;
    *(Blk_8305CAA8 *)p1->f0c = *(Blk_8305CAA8 *)p2->f0c;

    size = p1->count * sizeof(Node_8305CAA8);
    mem = alloc->Alloc(size);
    fn_83067080(buf, mem, size);
    e = fn_83066FC8(buf, p1->count * sizeof(Node_8305CAA8), -1);
    p1->nodes = e;

    it.head = p2->nodes;
    it.cur = it.head;
    it.vt = &lbl_8217E698;
    i = 0;
    for (; it.cur != 0; it.cur = it.vt->next(&it, it.cur)) {
        e->idx = it.cur->idx;
        it.cur->idx = i;
        i++;
        e++;
    }

    it.head = it.cur = p2->nodes;
    e = p1->nodes;
    for (c = it.cur; c != 0; c = it.cur = it.vt->next(&it, it.cur)) {
        e->link[0] = c->link[0] ? &p1->nodes[c->link[0]->idx] : 0;
        e->link[1] = c->link[1] ? &p1->nodes[c->link[1]->idx] : 0;
        e->link[2] = c->link[2] ? &p1->nodes[c->link[2]->idx] : 0;
        memcpy(e, c, 0x1c);
        e++;
    }

    it.cur = p2->nodes;
    it.head = it.cur;
    e = p1->nodes;
    for (; it.cur != 0; it.cur = it.vt->next(&it, it.cur)) {
        it.cur->idx = e->idx;
        e++;
    }

    fn_83066F98(buf);
}
