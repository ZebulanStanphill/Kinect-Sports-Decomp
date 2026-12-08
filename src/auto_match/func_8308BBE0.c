typedef struct Elem_8308BBE0 {
    int lo;
    int hi;
    unsigned short minX;
    unsigned short maxX;
    int handle;
} Elem_8308BBE0;

typedef struct ElemArray_8308BBE0 {
    Elem_8308BBE0 *data;
    int size;
    int capacityAndFlags;
} ElemArray_8308BBE0;

typedef struct ShortArray_8308BBE0 {
    unsigned short *data;
    int size;
    int capacityAndFlags;
} ShortArray_8308BBE0;

typedef struct Pair_8308BBE0 {
    unsigned int *a;
    int b;
} Pair_8308BBE0;

typedef struct PairArray_8308BBE0 {
    Pair_8308BBE0 *data;
    int size;
    int capacityAndFlags;
} PairArray_8308BBE0;

typedef struct Axis_8308BBE0 {
    int v[3];
} Axis_8308BBE0;

typedef struct Sweep_8308BBE0 {
    char pad[0xA0];
    ElemArray_8308BBE0 elems;
    Axis_8308BBE0 axis[3];
    char padD0[8];
    char *lists;
} Sweep_8308BBE0;

typedef struct Aabb_8308BBE0 {
    unsigned int min[4];
    unsigned int max[4];
} Aabb_8308BBE0;

typedef struct Router_8308BBE0 {
    char *cur;
    int unk4[3];
    void *heap;
} Router_8308BBE0;

extern Router_8308BBE0 *fn_82CE5410(void);
extern void fn_82CE63B0(void *heap, void *array, int elemSize);
extern void fn_8308B898(Axis_8308BBE0 *axis, Elem_8308BBE0 *elems, int index, unsigned short lo, unsigned short hi,
                        unsigned short *outLo, unsigned short *outHi);
extern void fn_8308A2F8(Sweep_8308BBE0 *o, Elem_8308BBE0 *elems, int index, Elem_8308BBE0 *e);
extern void fn_8308AAA8(Sweep_8308BBE0 *o, int n, int lo, Elem_8308BBE0 *e, unsigned short index, unsigned int *buf);

void fn_8308BBE0(Sweep_8308BBE0 *o, unsigned int *handle, Aabb_8308BBE0 *aabb, PairArray_8308BBE0 *out)
{
    unsigned int min0;
    unsigned int min1;
    unsigned int min2;
    unsigned int max0;
    unsigned int max1;
    unsigned int max2;
    int index;
    int n;
    ElemArray_8308BBE0 *arr;
    Elem_8308BBE0 *elems;
    Elem_8308BBE0 *e;
    Router_8308BBE0 *r;
    unsigned int *buf;
    unsigned int *p;
    unsigned int *end;
    Elem_8308BBE0 *base;
    Pair_8308BBE0 pr;

    pr.a = handle;
    max0 = aabb->max[0] >> 15;
    min0 = aabb->min[0] >> 15;
    min1 = aabb->min[1] >> 15;
    min2 = aabb->min[2] >> 15;
    if (max0 != 0xFFFF) {
        max0++;
    }
    max0 |= 1;
    max1 = aabb->max[1] >> 15;
    if (max1 != 0xFFFF) {
        max1++;
    }
    max1 |= 1;
    max2 = aabb->max[2] >> 15;
    if (max2 != 0xFFFF) {
        max2++;
    }
    max2 |= 1;
    arr = &o->elems;
    index = arr->size;
    min0 &= 0xFFFE;
    min1 &= 0xFFFE;
    min2 &= 0xFFFE;
    r = fn_82CE5410();
    if (o->elems.size == (o->elems.capacityAndFlags & 0x3FFFFFFF)) {
        fn_82CE63B0(r->heap, arr, 0x10);
    }
    e = &arr->data[arr->size++];
    elems = arr->data;
    fn_8308B898(&o->axis[0], elems, index, (unsigned short)min0, (unsigned short)max0, &e->minX, &e->maxX);
    fn_8308B898(&o->axis[1], elems, index, (unsigned short)min1, (unsigned short)max1,
                (unsigned short *)&e->lo, (unsigned short *)&e->hi);
    fn_8308B898(&o->axis[2], elems, index, (unsigned short)min2, (unsigned short)max2,
                (unsigned short *)&e->lo + 1, (unsigned short *)&e->hi + 1);
    fn_8308A2F8(o, elems, index, e);
    e->handle = (int)handle;
    *handle = index;
    n = o->elems.size;
    r = fn_82CE5410();
    buf = (unsigned int *)r->cur;
    r->cur = (char *)buf + (((n >> 5) * 4 + 0x9F) & 0xFFFFFF80);
    fn_8308AAA8(o, n, min0, e, (unsigned short)index, buf);
    end = buf + (o->elems.size >> 5) + 1;
    base = arr->data;
    for (p = buf; p < end; p++) {
        unsigned int bits = *p;
        Elem_8308BBE0 *x = base;
        while (bits != 0) {
            if ((bits & 0xFF) == 0) {
                x += 8;
                bits >>= 8;
            } else {
                if ((bits & 1) != 0 && (((e->hi - x->lo) | (x->hi - e->lo)) & 0x80008000) == 0) {
                    int h = x->handle;
                    if ((h & 1) == 0) {
                        pr.b = h;
                        r = fn_82CE5410();
                        if (out->size == (out->capacityAndFlags & 0x3FFFFFFF)) {
                            fn_82CE63B0(r->heap, out, 8);
                        }
                        if (out->data + out->size != 0) {
                            out->data[out->size] = pr;
                        }
                        out->size++;
                    } else {
                        ShortArray_8308BBE0 *list = (ShortArray_8308BBE0 *)(o->lists + (h & ~1) + 4);
                        r = fn_82CE5410();
                        if (list->size == (list->capacityAndFlags & 0x3FFFFFFF)) {
                            fn_82CE63B0(r->heap, list, 2);
                        }
                        list->data[list->size] = (unsigned short)index;
                        list->size++;
                    }
                }
                x++;
                bits >>= 1;
            }
        }
        base += 32;
    }
    fn_82CE5410()->cur = (char *)buf;
}
