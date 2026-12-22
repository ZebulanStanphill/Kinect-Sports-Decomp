struct Node_8305C848;

struct Blob_8305C848 {
    unsigned char b[0x1c];
};

struct Node_8305C848 {
    char pad0[0x10];
    Blob_8305C848 data; /* 0x10 */
    Node_8305C848 *a;   /* 0x2c */
    Node_8305C848 *b;   /* 0x30 */
    Node_8305C848 *c;   /* 0x34 */
    int idx;            /* 0x38 */
};

struct Elem_8305C848 {
    Blob_8305C848 data; /* 0x00 */
    Elem_8305C848 *a;   /* 0x1c */
    Elem_8305C848 *b;   /* 0x20 */
    Elem_8305C848 *c;   /* 0x24 */
    int saved;          /* 0x28 */
    int pad2c;          /* 0x2c */
};

struct Iter_8305C848 {
    virtual void Reset();
    virtual Node_8305C848 *Next(Node_8305C848 *cur);
    Node_8305C848 *first; /* 0x54 */
    Node_8305C848 *cur;   /* 0x58 */

    Iter_8305C848() : cur(0)
    {
    }

    void Advance()
    {
        cur = Next(cur);
    }
};

struct Alloc_8305C848 {
    virtual void *Alloc(unsigned int size) = 0;
};

struct Dst_8305C848 {
    unsigned char b0; /* 0x00 */
    char pad1[3];
    Elem_8305C848 *elems;  /* 0x04 */
    float f8;              /* 0x08 */
    char x0c[0x14];        /* 0x0c */
    unsigned int count;    /* 0x20 */
    char pad24[0x10];      /* 0x24 */
    char x34[0xc];         /* 0x34 */
    char x40[0xc];         /* 0x40 */
    char x4c[0xc];         /* 0x4c */
    char x58[8];           /* 0x58 */
    Alloc_8305C848 *alloc; /* 0x60 */
};

struct Src_8305C848 {
    char pad0[0x24];
    unsigned char b24; /* 0x24 */
    char pad25[0xb];
    float f30;       /* 0x30 */
    char sub34[0xc]; /* 0x34 */
};

extern "C" void fn_8305C458();
extern "C" void fn_83060EC8(void *src, void *a, void *b);
extern "C" void fn_83060FF8(void *src, void *a, void *b);
extern "C" Node_8305C848 *fn_83062E18(Src_8305C848 *src);
extern "C" void fn_83063800(Src_8305C848 *src, void *dst);
extern "C" void fn_83066F98(void *buf);
extern "C" Elem_8305C848 *fn_83066FC8(void *buf, unsigned int size, int align);
extern "C" void fn_83067080(void *buf, void *mem, unsigned int size);
extern "C" Alloc_8305C848 *fn_830670A8(void);

extern "C" void fn_8305C848(Dst_8305C848 *p1, Src_8305C848 *p2, Alloc_8305C848 *p3)
{
    unsigned char buf[16];
    unsigned int size;
    Elem_8305C848 *e;
    Node_8305C848 *n;
    int i;

    fn_8305C458();
    p1->alloc = p3 ? p3 : fn_830670A8();
    p1->f8 = p2->f30;
    p1->b0 = p2->b24;
    fn_83060EC8(p2->sub34, p1->x34, p1->x40);
    fn_83060FF8(p2->sub34, p1->x4c, p1->x58);
    fn_83063800(p2, p1->x0c);
    size = p1->count * sizeof(Elem_8305C848);
    fn_83067080(buf, p1->alloc->Alloc(size), size);
    e = fn_83066FC8(buf, p1->count * sizeof(Elem_8305C848), -1);
    p1->elems = e;

    Iter_8305C848 it;
    i = 0;
    for (it.first = it.cur = fn_83062E18(p2); it.cur != 0; it.Advance()) {
        e->saved = it.cur->idx;
        it.cur->idx = i;
        i++;
        e++;
    }

    e = p1->elems;
    for (it.first = it.cur = fn_83062E18(p2); it.cur != 0; it.Advance()) {
        n = it.cur;
        e->a = n->a ? &p1->elems[n->a->idx] : 0;
        e->b = n->b ? &p1->elems[n->b->idx] : 0;
        e->c = n->c ? &p1->elems[n->c->idx] : 0;
        e->data = n->data;
        e++;
    }

    e = p1->elems;
    for (it.cur = it.first = fn_83062E18(p2); it.cur != 0; it.Advance()) {
        it.cur->idx = e->saved;
        e++;
    }

    fn_83066F98(buf);
}
