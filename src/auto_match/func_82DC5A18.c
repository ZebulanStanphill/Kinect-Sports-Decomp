typedef unsigned short u16;

typedef struct Src_82DC5A18 {
    int f0;
    int f4;
    int f8;
    int fc;
    u16 s10;
    unsigned char flags;
    unsigned char pad13;
    u16 s14;
    u16 pad16;
    u16 s18;
    u16 pad1a;
    int f1c;
    u16 s20;
} Src_82DC5A18;

typedef __declspec(align(8)) struct Elem_82DC5A18 {
    Src_82DC5A18 *src;
    u16 a;
    u16 b;
} Elem_82DC5A18;

typedef struct ElemArr_82DC5A18 {
    Elem_82DC5A18 *data;
    int count;
} ElemArr_82DC5A18;

typedef struct Entry_82DC5A18 {
    int c;
    int f0;
    int f1c;
    int f4;
    int f8;
    u16 s10;
    u16 s20;
    u16 a;
    u16 b;
} Entry_82DC5A18;

typedef struct Rec_82DC5A18 {
    Elem_82DC5A18 e;
    Entry_82DC5A18 *entry;
    int pad;
} Rec_82DC5A18;

typedef struct RecArr_82DC5A18 {
    Rec_82DC5A18 *data;
    int count;
} RecArr_82DC5A18;

typedef struct Node1_82DC5A18 {
    struct Node1_82DC5A18 *next;
    int owner;
    int f8;
    int fc;
    int f10;
    int count;
    Entry_82DC5A18 entries[1];
} Node1_82DC5A18;

typedef struct List_82DC5A18 {
    Node1_82DC5A18 *first;
    int count;
} List_82DC5A18;

typedef struct Node2_82DC5A18 {
    struct Node2_82DC5A18 *next;
    int owner;
    int f8;
    int fc;
    unsigned int f10;
    int f14;
    unsigned int f18;
    unsigned char b1c;
    unsigned char pad1d;
    u16 s1e;
    struct Node2_82DC5A18 *f20;
} Node2_82DC5A18;

struct Alloc_82DC5A18;
typedef struct AllocVt_82DC5A18 {
    void *f0;
    void *(*alloc)(struct Alloc_82DC5A18 *self, unsigned int size);
} AllocVt_82DC5A18;

typedef struct Alloc_82DC5A18 {
    AllocVt_82DC5A18 *vt;
} Alloc_82DC5A18;

typedef struct Mgr_82DC5A18 {
    int pad[4];
    Alloc_82DC5A18 *alloc;
} Mgr_82DC5A18;

extern Mgr_82DC5A18 *fn_82CE5410(void);

static __forceinline Node1_82DC5A18 *Node1_init(Node1_82DC5A18 *p)
{
    p->count = 0;
    p->f10 = 0;
    p->next = 0;
    return p;
}

static __forceinline Node2_82DC5A18 *Node2_init(Node2_82DC5A18 *p)
{
    p->next = 0;
    p->b1c = 0;
    p->s1e = 0;
    p->f20 = 0;
    return p;
}

void fn_82DC5A18(int p1, List_82DC5A18 *p2, Node2_82DC5A18 **p3, Node1_82DC5A18 **p4,
                 Node2_82DC5A18 **p5, Node2_82DC5A18 **p6, Node2_82DC5A18 **p7, int *p8,
                 unsigned int *p9, ElemArr_82DC5A18 *p10, int *p11, int p12,
                 u16 **p13, char p14, char p15, RecArr_82DC5A18 *p16)
{
    int start8;
    unsigned int start9;
    Mgr_82DC5A18 *m;
    Node1_82DC5A18 *mem;
    Node1_82DC5A18 *node;
    int i;
    int n;

    start8 = *p8;
    start9 = *p9;
    m = fn_82CE5410();
    mem = (Node1_82DC5A18 *)m->alloc->vt->alloc(m->alloc, 0x1000);
    node = mem ? Node1_init(mem) : 0;
    if (*p4 == 0) {
        if (p14 == 0) {
            p2->first = node;
            p2->count = 0;
        }
    } else {
        (*p4)->next = node;
        (*p4)->f10 = *p8;
    }
    p2->count = p2->count + 1;
    node->owner = p1;
    node->count = p10->count;
    node->f8 = *(int *)(p1 + 0x30);
    node->fc = start8;
    n = p10->count;
    for (i = 0; i < n; i++) {
        Elem_82DC5A18 *el = &p10->data[i];
        Src_82DC5A18 *s = el->src;
        Entry_82DC5A18 *e = &node->entries[i];
        u16 a;
        if ((s->flags & 0xb) != 0) {
            Rec_82DC5A18 *r = &p16->data[p16->count++];
            r->e = *el;
            r->entry = e;
        }
        e->c = s->fc;
        e->s10 = s->s10;
        e->f0 = s->f0;
        e->f1c = s->f1c;
        e->s20 = s->s20;
        a = el->a + 1;
        e->b = el->b + 1;
        e->a = a;
        e->f4 = s->f4 + 0xf0;
        e->f8 = s->f8 + 0xf0;
        *p8 = s->s14 + *p8;
        *p9 = s->s18 * 4 + *p9;
    }
    p10->count = 0;
    *p8 = *p8 + 0x10;
    node->f10 = *p8;
    *p9 = (*p9 + 0xf) & 0xfffffff0;
    *p4 = node;
    if (p15 != 0) {
        Node2_82DC5A18 *mem2;
        Node2_82DC5A18 *n2;
        m = fn_82CE5410();
        mem2 = (Node2_82DC5A18 *)m->alloc->vt->alloc(m->alloc, 0x30);
        n2 = mem2 ? Node2_init(mem2) : 0;
        if (*p5 != 0) {
            (*p5)->next = n2;
        }
        if (p12 != *p11) {
            if (p12 == 0) {
                *p3 = n2;
            }
            *p11 = p12;
            if (*p5 != 0) {
                u16 v = **p13;
                Node2_82DC5A18 *q;
                for (q = *p6; q != 0 && q != *p7; q = q->next) {
                    q->s1e = v;
                    q->f20 = *p7;
                }
                (*p5)->b1c = 1;
                *p13 = &(*p5)->s1e;
            }
            *p6 = *p7;
            *p7 = n2;
        }
        **p13 = **p13 + 1;
        n2->owner = p1;
        n2->f8 = *(int *)(p1 + 0x30);
        n2->fc = start8;
        n2->f10 = start9;
        n2->f14 = *p8 - start8;
        n2->f18 = *p9 - start9;
        *p5 = n2;
    }
}
