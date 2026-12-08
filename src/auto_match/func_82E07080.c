typedef struct Elem_82E07080 {
    int value;
    unsigned short type;
    unsigned short sub;
    int base;
} Elem_82E07080;

typedef struct ElemArray_82E07080 {
    Elem_82E07080 *data;
    int count;
    int cap;
} ElemArray_82E07080;

typedef struct Array_82E07080 {
    void *data;
    int count;
    int cap;
} Array_82E07080;

typedef struct Src_82E07080 {
    Elem_82E07080 *data;
    int count;
} Src_82E07080;

typedef struct Obj_82E07080 {
    int x0;
    int x4;
    Array_82E07080 a16;   /* 0x08 */
    Array_82E07080 a4b;   /* 0x14 */
    Array_82E07080 a4a;   /* 0x20 */
    Array_82E07080 a2;    /* 0x2c */
    Array_82E07080 a1;    /* 0x38 */
    int lastCount;        /* 0x44 */
    int off48;
    int off4c;
    int off50;
    int off54;
    int off58;
    ElemArray_82E07080 elems; /* 0x5c */
} Obj_82E07080;

typedef struct Ctx_82E07080 {
    int pad[4];
    void *heap;
} Ctx_82E07080;

extern Ctx_82E07080 *fn_82CE5410(void);
extern void fn_82CE6310(void *heap, void *arr, int newCap, int elemSize);
extern void fn_82CE63B0(void *heap, void *arr, int elemSize);
extern unsigned char fn_82E07698(Src_82E07080 *src, ElemArray_82E07080 *dst);

static __forceinline void SetCount_82E07080(Array_82E07080 *a, int n, int elemSize)
{
    void *heap = fn_82CE5410()->heap;
    int cap = a->cap & 0x3fffffff;
    if (cap < n) {
        int nc = cap * 2;
        if (n >= nc)
            nc = n;
        fn_82CE6310(heap, a, nc, elemSize);
    }
    a->count = n;
}

void fn_82E07080(Obj_82E07080 *p, int n, Src_82E07080 *src)
{
    ElemArray_82E07080 *a;
    Array_82E07080 *b;
    Elem_82E07080 *item;
    Elem_82E07080 *e;
    Ctx_82E07080 *c;
    int i;

    if (n == p->lastCount && fn_82E07698(src, &p->elems))
        return;

    a = &p->elems;
    a->count = 0;
    b = &p->a16;
    b->count = 0;
    p->a4b.count = 0;
    p->a4a.count = 0;
    p->a2.count = 0;
    p->a1.count = 0;
    p->lastCount = 0;
    p->off48 = 0;
    p->off4c = 0;
    p->off50 = 0;
    p->off54 = 0;
    p->off58 = 0;

    for (i = 0; i < src->count; i++) {
        item = src->data + i;
        c = fn_82CE5410();
        if (a->count == (a->cap & 0x3fffffff))
            fn_82CE63B0(c->heap, a, 12);
        e = &a->data[a->count];
        if (e != 0) {
            e->value = 0;
            e->type = 0;
            e->sub = 0;
            e->base = 0;
        }
        e = &a->data[a->count++];
        e->type = item->type;
        e->sub = item->sub;
        switch (item->type) {
        case 1:
            e->value = p->off58;
            p->off58 += 4;
            break;
        case 2:
            e->value = p->off54;
            p->off54 += 4;
            break;
        case 3:
            e->value = p->off50;
            p->off50 += 4;
            break;
        case 4:
            e->value = p->off4c;
            p->off4c += 4;
            break;
        case 5:
            e->value = p->off4c;
            p->off4c += 8;
            break;
        case 6:
        case 7:
            e->value = p->off48;
            p->off48 += 16;
            break;
        }
    }

    for (i = 0; i < p->elems.count; i++) {
        e = &a->data[i];
        switch (e->type) {
        case 1:
            e->base = p->off58;
            break;
        case 2:
            e->base = p->off54;
            break;
        case 3:
            e->base = p->off50;
            break;
        case 4:
        case 5:
            e->base = p->off4c;
            break;
        case 6:
        case 7:
            e->base = p->off48;
            break;
        }
    }

    p->lastCount = n;
    SetCount_82E07080(&p->a1, p->off58 * n / sizeof(char), 1);
    SetCount_82E07080(&p->a2, p->off54 * n / sizeof(short), 2);
    SetCount_82E07080(&p->a4a, p->off50 * n / sizeof(int), 4);
    SetCount_82E07080(&p->a4b, p->off4c * n / sizeof(int), 4);
    SetCount_82E07080(b, p->off48 * n / (4 * sizeof(int)), 16);
}
