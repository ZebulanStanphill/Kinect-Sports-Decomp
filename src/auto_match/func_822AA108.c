typedef struct Desc_822AA108 {
    int w[21];
} Desc_822AA108;

typedef struct Vec_822AA108 {
    Desc_822AA108 *begin;
    Desc_822AA108 *end;
} Vec_822AA108;

typedef struct Src_822AA108 {
    int *pairs[14];
    int *single;
    int value;
    int *a[4];
    int *b[4];
} Src_822AA108;

extern void *memcpy(void *dst, const void *src, unsigned int n);
extern void *fn_8265C9E0(unsigned int size);
extern void *fn_822AB0C8(void *mem, int a, int b, int c, int d, float f, int e,
                         Desc_822AA108 *desc);
extern void fn_82536690(int *self, void **item);

static __forceinline int IsSet_822AA108(int *p)
{
    return *p != 0;
}

static __forceinline void SetPair_822AA108(int *dst, int **pp)
{
    int *a = pp[0];
    if (a != 0 && IsSet_822AA108(a)) {
        int *b = pp[1];
        if (b != 0 && IsSet_822AA108(b)) {
            dst[0] = *a;
            dst[1] = *b;
            return;
        }
    }
    dst[0] = 0;
    dst[1] = 0;
}

int *fn_822AA108(int *self, unsigned int count, int a, int b, int c, int d,
                 float f, int e, Vec_822AA108 *vec, Src_822AA108 *src)
{
    unsigned int i;
    int *p;
    void *mem;
    void *item;
    Desc_822AA108 desc;

    self[0] = 0;
    self[1] = 0;
    self[2] = 0;
    self[4] = 0;

    SetPair_822AA108(&self[5], &src->pairs[0]);
    SetPair_822AA108(&self[7], &src->pairs[2]);
    SetPair_822AA108(&self[9], &src->pairs[4]);
    SetPair_822AA108(&self[11], &src->pairs[6]);
    SetPair_822AA108(&self[13], &src->pairs[8]);
    SetPair_822AA108(&self[15], &src->pairs[10]);
    SetPair_822AA108(&self[17], &src->pairs[12]);

    p = src->single;
    if (p != 0 && IsSet_822AA108(p)) {
        self[0x13] = *p;
        self[0x14] = *p;
        self[0x15] = *p;
        self[0x16] = *p;
    } else {
        self[0x13] = 0;
        self[0x14] = 0;
        self[0x15] = 0;
        self[0x16] = 0;
    }

    self[0x1b] = src->value;
    self[0x17] = *src->a[0];
    self[0x18] = *src->a[1];
    self[0x19] = *src->a[2];
    self[0x1a] = *src->a[3];
    self[0x24] = *src->b[0];
    self[0x25] = *src->b[1];
    self[0x26] = *src->b[2];
    self[0x27] = *src->b[3];
    self[0x23] = 0;

    for (i = 0; i < count; i++) {
        desc.w[0] = 0;
        desc.w[4] = 0;
        if (i < (unsigned int)(vec->end - vec->begin)) {
            memcpy(&desc, &vec->begin[i], 0x54);
        }
        mem = fn_8265C9E0(0x128);
        if (mem != 0) {
            item = fn_822AB0C8(mem, a, b, c, d, f, e, &desc);
        } else {
            item = 0;
        }
        fn_82536690(self, &item);
    }
    return self;
}
