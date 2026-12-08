#include <string.h>

typedef struct Alloc_82DFEC58 Alloc_82DFEC58;
typedef struct AllocVt_82DFEC58 {
    void *slot0;
    void *slot4;
    void *slot8;
    void *(*bufAlloc)(Alloc_82DFEC58 *self, int *reqNum, int elemSize);
    void (*bufFree)(Alloc_82DFEC58 *self, void *p, int num, int elemSize);
} AllocVt_82DFEC58;
struct Alloc_82DFEC58 {
    AllocVt_82DFEC58 *vt;
};

typedef struct Router_82DFEC58 {
    char pad0[0x10];
    Alloc_82DFEC58 *heap;
} Router_82DFEC58;

/* The 0xe0-byte element; fn_82DFEA50 is its assignment operator. */
typedef struct State_82DFEC58 {
    char data[0xe0];
} State_82DFEC58;

typedef struct StateArray_82DFEC58 {
    State_82DFEC58 *data;
    int size;
    int capacityAndFlags;
} StateArray_82DFEC58;

typedef struct ByteArray_82DFEC58 {
    unsigned char *data;
    int size;
    int capacityAndFlags;
} ByteArray_82DFEC58;

typedef struct FloatArray_82DFEC58 {
    float *data;
    int size;
    int capacityAndFlags;
} FloatArray_82DFEC58;

typedef struct Block_82DFEC58 {
    int words[18];
} Block_82DFEC58;

typedef struct Obj_82DFEC58 {
    char base[0x1c];
    int f1c[11];                /* 0x1c */
    StateArray_82DFEC58 states; /* 0x48 */
    Block_82DFEC58 block;       /* 0x54 */
    int f9c;                    /* 0x9c */
    ByteArray_82DFEC58 bytes;   /* 0xa0 */
    float fac;                  /* 0xac */
    unsigned char fb0;          /* 0xb0 */
    float fb4;                  /* 0xb4 */
    float fb8;                  /* 0xb8 */
    float fbc;                  /* 0xbc */
    FloatArray_82DFEC58 floats; /* 0xc0 */
    unsigned char fcc;          /* 0xcc */
    unsigned char fcd;          /* 0xcd */
    unsigned char fce;          /* 0xce */
    float fd0;                  /* 0xd0 */
} Obj_82DFEC58;

extern Router_82DFEC58 *fn_82CE5410(void);
extern void *fn_82DFEB38(Obj_82DFEC58 *dst, const Obj_82DFEC58 *src);
extern State_82DFEC58 *fn_82DFEA50(State_82DFEC58 *dst, const State_82DFEC58 *src);
extern void __reserve_hkArrayUtil(Alloc_82DFEC58 *alloc, void *array, int size, int elemSize);

/* hkArrayUtil: assigns the kept elements, then copy-constructs the new ones in place. */
static __forceinline void copyStates(State_82DFEC58 *dst, const State_82DFEC58 *src, int n)
{
    int i;

    for (i = 0; i < n; i++)
        fn_82DFEA50(&dst[i], &src[i]);
}

static __forceinline void constructStates(State_82DFEC58 *dst, int n, const State_82DFEC58 *src)
{
    int i;

    for (i = 0; i < n; i++) {
        if (&dst[i] != 0)
            dst[i] = src[i];
    }
}

Obj_82DFEC58 *fn_82DFEC58(Obj_82DFEC58 *self, const Obj_82DFEC58 *other)
{
    int i;

    fn_82DFEB38(self, other);
    self->f1c[0] = other->f1c[0];
    self->f1c[1] = other->f1c[1];
    self->f1c[2] = other->f1c[2];
    self->f1c[3] = other->f1c[3];
    self->f1c[4] = other->f1c[4];
    self->f1c[5] = other->f1c[5];
    self->f1c[6] = other->f1c[6];
    self->f1c[7] = other->f1c[7];
    self->f1c[8] = other->f1c[8];
    self->f1c[9] = other->f1c[9];
    self->f1c[10] = other->f1c[10];
    {
        StateArray_82DFEC58 *dst = &self->states;
        const StateArray_82DFEC58 *src = &other->states;
        Alloc_82DFEC58 *alloc = fn_82CE5410()->heap;
        int n = src->size;
        int keep = dst->size;
        int capacity;

        if (n <= keep)
            keep = n;
        capacity = dst->capacityAndFlags & 0x3fffffff;
        if (capacity < n) {
            int cap2 = 2 * capacity;
            __reserve_hkArrayUtil(alloc, dst, (n < cap2) ? cap2 : n, sizeof(State_82DFEC58));
        }
        copyStates(dst->data, src->data, keep);
        constructStates(dst->data + keep, n - keep, src->data + keep);
        dst->size = n;
    }
    self->block = other->block;
    self->f9c = other->f9c;
    {
        const ByteArray_82DFEC58 *src = &other->bytes;
        ByteArray_82DFEC58 *dst = &self->bytes;
        Alloc_82DFEC58 *alloc = fn_82CE5410()->heap;
        unsigned char *d;
        const unsigned char *s;
        int size;
        int k;

        if ((dst->capacityAndFlags & 0x3fffffff) < src->size) {
            if ((dst->capacityAndFlags & (int)0x80000000) == 0)
                alloc->vt->bufFree(alloc, dst->data, dst->capacityAndFlags & 0x3fffffff, 1);
            {
                int num = src->size;
                dst->data = (unsigned char *)alloc->vt->bufAlloc(alloc, &num, 1);
                dst->capacityAndFlags = num;
            }
        }
        size = src->size;
        d = dst->data;
        dst->size = size;
        s = src->data;
        for (k = 0; k < size; k++)
            d[k] = s[k];
    }
    self->fac = other->fac;
    self->fb0 = other->fb0;
    self->fb4 = other->fb4;
    self->fb8 = other->fb8;
    self->fbc = other->fbc;
    {
        const FloatArray_82DFEC58 *src = &other->floats;
        FloatArray_82DFEC58 *dst = &self->floats;
        Alloc_82DFEC58 *alloc = fn_82CE5410()->heap;
        float *d;
        const float *s;
        int size;
        int k;

        if ((dst->capacityAndFlags & 0x3fffffff) < src->size) {
            if ((dst->capacityAndFlags & (int)0x80000000) == 0)
                alloc->vt->bufFree(alloc, dst->data, dst->capacityAndFlags & 0x3fffffff, 4);
            {
                int num = src->size;
                dst->data = (float *)alloc->vt->bufAlloc(alloc, &num, 4);
                dst->capacityAndFlags = num;
            }
        }
        size = src->size;
        d = dst->data;
        dst->size = size;
        s = src->data;
        for (k = 0; k < size; k++)
            d[k] = s[k];
    }
    self->fcc = other->fcc;
    self->fcd = other->fcd;
    self->fce = other->fce;
    self->fd0 = other->fd0;
    return self;
}
