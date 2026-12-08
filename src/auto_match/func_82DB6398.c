typedef struct Pair_82DB6398 {
    unsigned char *a;
    unsigned char *b;
} Pair_82DB6398;

typedef struct PairArr_82DB6398 {
    Pair_82DB6398 *data;
    int count;
    int cap;
} PairArr_82DB6398;

typedef struct Vec_82DB6398 {
    void **data;
    int size;
    int cap;
} Vec_82DB6398;

typedef struct AllocObj_82DB6398 AllocObj_82DB6398;

typedef struct AllocVt_82DB6398 {
    void *slots[4];
    void (*Free)(AllocObj_82DB6398 *self, void *p, int n, int align);
} AllocVt_82DB6398;

struct AllocObj_82DB6398 {
    AllocVt_82DB6398 *vt;
};

typedef struct Alloc_82DB6398 {
    char pad[0x10];
    AllocObj_82DB6398 *obj;
} Alloc_82DB6398;

extern Alloc_82DB6398 *fn_82CE5410(void);
extern void fn_82CE63B0(AllocObj_82DB6398 *alloc, Vec_82DB6398 *v, int elemSize);
extern void fn_83080BC0(void *a, float f, void *b);
extern void fn_83089E78(void *src, PairArr_82DB6398 *out);

static __forceinline int TrySet_82DB6398(unsigned char *flags, unsigned short idx)
{
    if (flags[idx] != 0)
        return 0;
    flags[idx] = 1;
    return 1;
}

void fn_82DB6398(char *self, int level, float f, unsigned char **flags,
                 Vec_82DB6398 *out)
{
    PairArr_82DB6398 arr;
    AllocObj_82DB6398 *obj;
    int i;

    arr.data = 0;
    arr.count = 0;
    arr.cap = (int)0x80000000;
    fn_83089E78(self + 0x10, &arr);
    for (i = 0; i < arr.count; i++) {
        Pair_82DB6398 *pr = &arr.data[i];
        if (level <= pr->a[0xc]) {
            unsigned char *e = pr->b + *(signed char *)(pr->b + 0x10);
            if (e[0xe8] != 5) {
                if ((*flags)[*(unsigned short *)(e + 0xa8)] >= 8)
                    continue;
            }
            if (e[0xe8] != 5) {
                if (TrySet_82DB6398(*flags, *(unsigned short *)(e + 0xa8))) {
                    unsigned char *s = e + 0xf0;
                    fn_83080BC0(s + 0x40, f, s);
                }
            }
            if (out->size == (out->cap & 0x3fffffff)) {
                fn_82CE63B0(fn_82CE5410()->obj, out, 4);
            }
            out->data[out->size] = pr->a;
            out->size = out->size + 1;
        }
    }
    obj = fn_82CE5410()->obj;
    arr.count = 0;
    if ((arr.cap & (int)0x80000000) == 0) {
        obj->vt->Free(obj, arr.data, arr.cap & 0x3fffffff, 8);
    }
}
