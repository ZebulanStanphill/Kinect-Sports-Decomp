typedef struct Elem_82797D20 {
    int pad0;
    unsigned int size;
    int pad8[5];
    int pos1c;
} Elem_82797D20;

typedef struct Array_82797D20 {
    Elem_82797D20 **data;
    int count;
} Array_82797D20;

typedef struct Iter_82797D20 {
    Array_82797D20 *arr;
    int idx;
} Iter_82797D20;

struct Vt_82797D20;

typedef struct Obj_82797D20 {
    struct Vt_82797D20 *vt;
    int pad4;
    int field8;
} Obj_82797D20;

struct Vt_82797D20 {
    void *s0;
    void *s4;
    void *s8;
    void (*fC)(Obj_82797D20 *, int, unsigned int);
};

extern void fn_82791070(Iter_82797D20 *it, Obj_82797D20 *self, int key, unsigned int *off);
extern unsigned int fn_827912D8(void);
extern void fn_82795A28(Elem_82797D20 *e, unsigned int start, unsigned int end);
extern void fn_82796240(Elem_82797D20 *a, int b, Elem_82797D20 *c, unsigned int d,
                        unsigned int e, unsigned int f);
extern void fn_82796E58(Obj_82797D20 *self);
extern void fn_82797C88(Obj_82797D20 *self, Iter_82797D20 *it, Elem_82797D20 *e);

static __forceinline unsigned char IterEnd_82797D20(Array_82797D20 *arr, int idx)
{
    if (arr == 0 || idx < 0 || idx >= arr->count)
        return 1;
    return 0;
}

void fn_82797D20(Obj_82797D20 *self, int key, unsigned int len)
{
    unsigned int off;
    Iter_82797D20 it;
    Array_82797D20 *arr;
    int idx;
    Elem_82797D20 *first;
    Elem_82797D20 *e;
    unsigned char split;
    unsigned int remain;
    unsigned int sz;
    unsigned int n;

    if ((int)len == -1)
        len = fn_827912D8();
    self->vt->fC(self, key, len);
    fn_82791070(&it, self, key, &off);
    arr = it.arr;
    idx = it.idx;
    split = 0;
    remain = len;
    first = 0;
    if (!IterEnd_82797D20(arr, idx)) {
        e = arr->data[idx];
        sz = e->size;
        n = sz - off;
        if (len < n)
            n = len;
        if (n <= sz) {
            split = (n + off >= sz);
            first = e;
            fn_82795A28(e, off, n + off);
            remain = len - n;
            if (idx < arr->count) {
                idx++;
                it.idx = idx;
            }
        }
    }
    do {
        if (IterEnd_82797D20(arr, idx))
            break;
        e = arr->data[idx];
        sz = e->size;
        if (remain < sz) {
            if (first != 0 && split) {
                fn_82796240(first, self->field8, e, remain, first->size, sz - remain);
                fn_82797C88(self, &it, e);
                split = 0;
            }
            break;
        }
        fn_82797C88(self, &it, e);
        remain -= sz;
    } while (remain != 0);
    if (!IterEnd_82797D20(arr, idx)) {
        e = arr->data[idx];
        sz = e->size;
        if (sz != 0) {
            if (first == 0 || !split)
                goto done;
            fn_82796240(first, self->field8, e, 0, first->size, sz);
        }
        fn_82797C88(self, &it, e);
    }
done:
    while (!IterEnd_82797D20(arr, idx)) {
        arr->data[idx]->pos1c -= len;
        if (idx < arr->count)
            idx++;
    }
    fn_82796E58(self);
}
