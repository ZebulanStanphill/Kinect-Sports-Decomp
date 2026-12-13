typedef struct Node_82DAFBC0 {
    char pad0[0xa8];
    unsigned short id;          /* 0xa8 */
    char pad1[0xe8 - 0xaa];
    unsigned char state;        /* 0xe8 */
} Node_82DAFBC0;

typedef struct Sub_82DAFBC0 {
    char pad0[0x10];
    signed char adj;            /* 0x10 */
} Sub_82DAFBC0;

typedef struct Entry_82DAFBC0 {
    int a;
    Sub_82DAFBC0 *sub;          /* 0x4 */
} Entry_82DAFBC0;

typedef struct List_82DAFBC0 {
    Entry_82DAFBC0 *data;       /* 0x0 */
    int count;                  /* 0x4 */
} List_82DAFBC0;

typedef struct Pair_82DAFBC0 {
    int a;
    Node_82DAFBC0 *n1;          /* 0x4 */
    Node_82DAFBC0 *n2;          /* 0x8 */
    char pad[0x30 - 0xc];
} Pair_82DAFBC0;

typedef struct Obj_82DAFBC0 {
    char pad0[0x60];
    List_82DAFBC0 list;         /* 0x60 */
    char pad1[0xac - 0x68];
    Pair_82DAFBC0 *pairs;       /* 0xac */
    unsigned short npairs;      /* 0xb0 */
} Obj_82DAFBC0;

typedef struct NodeArr_82DAFBC0 {
    Node_82DAFBC0 **data;       /* 0x0 */
    int size;                   /* 0x4 */
    int cap;                    /* 0x8 */
    Node_82DAFBC0 *buf[10];     /* 0xc */
} NodeArr_82DAFBC0;

struct Coll_82DAFBC0;
typedef struct CollVt_82DAFBC0 {
    void *s0, *s1, *s2, *s3;
    void (*Gather)(struct Coll_82DAFBC0 *self, NodeArr_82DAFBC0 *out);   /* 0x10 */
} CollVt_82DAFBC0;

typedef struct Coll_82DAFBC0 {
    CollVt_82DAFBC0 *vt;
} Coll_82DAFBC0;

struct Heap_82DAFBC0;
typedef struct HeapVt_82DAFBC0 {
    void *s0, *s1, *s2, *s3;
    void (*Free)(struct Heap_82DAFBC0 *self, void *p, int size, int align);  /* 0x10 */
} HeapVt_82DAFBC0;

typedef struct Heap_82DAFBC0 {
    HeapVt_82DAFBC0 *vt;
} Heap_82DAFBC0;

typedef struct Alloc_82DAFBC0 {
    char pad0[0x10];
    Heap_82DAFBC0 *heap;        /* 0x10 */
} Alloc_82DAFBC0;

typedef struct Self_82DAFBC0 {
    char pad0[0x38];
    Coll_82DAFBC0 **colls;      /* 0x38 */
    int ncolls;                 /* 0x3c */
    char pad1[0x48 - 0x40];
    Obj_82DAFBC0 **objs;        /* 0x48 */
    int nobjs;                  /* 0x4c */
} Self_82DAFBC0;

typedef struct Query_82DAFBC0 {
    int **pp;                   /* 0x0 */
    int n;                      /* 0x4 */
} Query_82DAFBC0;

extern Alloc_82DAFBC0 *fn_82CE5410(void);
extern void fn_83081C30(Query_82DAFBC0 *q, int a, int b);

static __forceinline void NodeArr_Destroy(NodeArr_82DAFBC0 *a)
{
    Heap_82DAFBC0 *h = fn_82CE5410()->heap;
    a->size = 0;
    if ((a->cap & (int)0x80000000) == 0) {
        h->vt->Free(h, a->data, a->cap & 0x3fffffff, 4);
    }
    a->data = 0;
    a->cap = (int)0x80000000;
}

int fn_82DAFBC0(Self_82DAFBC0 *self, Query_82DAFBC0 *q)
{
    int i;
    int j;
    int first;
    NodeArr_82DAFBC0 arr;

    for (i = 0; i < self->nobjs; i++) {
        List_82DAFBC0 *l = &self->objs[i]->list;
        for (j = 0; j < l->count; j++) {
            Sub_82DAFBC0 *s = l->data[j].sub;
            Node_82DAFBC0 *n = (Node_82DAFBC0 *)(s->adj + (char *)s);
            if (n->state != 5) {
                fn_83081C30(q, i, n->id);
                if (**q->pp == -q->n) {
                    return 1;
                }
            }
        }
    }

    for (i = 0; i < self->nobjs; i++) {
        Obj_82DAFBC0 *o = self->objs[i];
        for (j = 0; j < o->npairs; j++) {
            Pair_82DAFBC0 *e = &o->pairs[j];
            Node_82DAFBC0 *a = e->n1;
            if (a->state != 5) {
                Node_82DAFBC0 *b = e->n2;
                if (b->state != 5) {
                    fn_83081C30(q, a->id, b->id);
                    if (**q->pp == -q->n) {
                        return 1;
                    }
                }
            }
        }
    }

    arr.data = arr.buf;
    arr.size = 0;
    arr.cap = (int)0x8000000a;
    for (i = 0; i < self->ncolls; i++) {
        Coll_82DAFBC0 **colls = self->colls;
        if (colls[i] != 0) {
            Coll_82DAFBC0 *c;
            arr.size = 0;
            c = colls[i];
            c->vt->Gather(c, &arr);
            j = 0;
            first = -1;
            for (; first == -1; j++) {
                if (j >= arr.size) {
                    break;
                }
                if (arr.data[j]->state != 5) {
                    first = j;
                }
            }
            for (; j < arr.size; j++) {
                if (arr.data[j]->state != 5) {
                    fn_83081C30(q, arr.data[first]->id, arr.data[j]->id);
                    if (**q->pp == -q->n) {
                        NodeArr_Destroy(&arr);
                        return 1;
                    }
                }
            }
        }
    }
    NodeArr_Destroy(&arr);
    return **q->pp == -q->n;
}
