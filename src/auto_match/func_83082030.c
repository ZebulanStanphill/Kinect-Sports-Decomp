typedef struct AllocVt_83082030 AllocVt_83082030;

typedef struct Alloc_83082030 {
    AllocVt_83082030 *vt;
} Alloc_83082030;

struct AllocVt_83082030 {
    void *slot0;
    void *slot4;
    void *slot8;
    int *(*alloc)(Alloc_83082030 *self, int *size, int align);
    void (*free)(Alloc_83082030 *self, int *p, int size, int align);
};

typedef struct Ctx_83082030 {
    int pad0;
    int pad4;
    int pad8;
    Alloc_83082030 *alloc;
    int heap;
} Ctx_83082030;

typedef struct IndirArray_83082030 {
    int **data;
    int count;
} IndirArray_83082030;

typedef struct Array_83082030 {
    int *data;
    int count;
    unsigned int cap;
} Array_83082030;

extern Ctx_83082030 *fn_82CE5410(void);
extern void fn_82CE6310(int heap, Array_83082030 *arr, int newCap, int elemSize);

void fn_83082030(IndirArray_83082030 *param_1, Array_83082030 *param_2, int n,
                 Array_83082030 *param_4)
{
    int i;
    int *buf;
    int sz;
    int flags;
    int cap;
    int newCap;
    int heap;
    Alloc_83082030 *a;

    for (i = 0; i < param_1->count; i++) {
        int *e = &(*param_1->data)[i];
        *e = param_2->data[*e];
    }

    sz = n;
    if (n != 0) {
        a = fn_82CE5410()->alloc;
        buf = a->vt->alloc(a, &sz, 4);
        flags = sz;
        if (sz == 0) {
            flags = 0x80000000;
        }
    } else {
        buf = 0;
        flags = 0x80000000;
    }

    if (n > 0) {
        unsigned int c;
        int *p = buf;
        for (c = n; c != 0; c--) {
            *p++ = 0;
        }
    }

    for (i = 0; i < param_4->count; i++) {
        int k = param_2->data[i];
        buf[k] = param_4->data[i] + buf[k];
    }

    heap = fn_82CE5410()->heap;
    cap = param_4->cap & 0x3fffffff;
    if (cap < n) {
        newCap = cap * 2;
        if (n >= newCap) {
            newCap = n;
        }
        fn_82CE6310(heap, param_4, newCap, 4);
    }

    param_4->count = n;
    for (i = 0; i < n; i++) {
        param_4->data[i] = buf[i];
    }

    a = fn_82CE5410()->alloc;
    if ((flags & (int)0x80000000) == 0) {
        a->vt->free(a, buf, flags & 0x3fffffff, 4);
    }
}
