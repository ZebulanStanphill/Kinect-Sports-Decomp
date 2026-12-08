typedef struct Elem_82D7C4B0 Elem_82D7C4B0;

typedef struct Slot_82D7C4B0 {
    Elem_82D7C4B0 *elem;
    int extra;
} Slot_82D7C4B0;

typedef struct Owner_82D7C4B0 {
    int pad[20];
    Slot_82D7C4B0 *slots; /* 0x50 */
} Owner_82D7C4B0;

struct Elem_82D7C4B0 {
    int f0;                     /* 0x00 */
    unsigned short idxA;        /* 0x04 */
    unsigned short idxB;        /* 0x06 */
    int f8;                     /* 0x08 */
    int fC;                     /* 0x0c */
    Owner_82D7C4B0 *ownerA;     /* 0x10 */
    Owner_82D7C4B0 *ownerB;     /* 0x14 */
    int rest[26];               /* 0x18 .. 0x80 */
};

typedef struct Vec_82D7C4B0 {
    char **data;   /* 0x00 */
    int count;     /* 0x04 */
    int cap;       /* 0x08 */
    char inl[4];   /* 0x0c */
} Vec_82D7C4B0;

typedef struct Pool_82D7C4B0 {
    int remaining;          /* 0x00 */
    Vec_82D7C4B0 blocks;    /* 0x04 */
} Pool_82D7C4B0;

typedef struct HeapVt_82D7C4B0 {
    void (*f0)(void);
    void (*f4)(void);
    void (*Free)(void *self, void *mem, int size);
} HeapVt_82D7C4B0;

typedef struct Heap_82D7C4B0 {
    HeapVt_82D7C4B0 *vt;
} Heap_82D7C4B0;

typedef struct Alloc_82D7C4B0 {
    int pad[4];
    Heap_82D7C4B0 *heap; /* 0x10 */
} Alloc_82D7C4B0;

extern Alloc_82D7C4B0 *fn_82CE5410(void);
extern void fn_82CE6460(Heap_82D7C4B0 *heap, Vec_82D7C4B0 *v, int elemSize, void *inl, int newCap);

void fn_82D7C4B0(Pool_82D7C4B0 *p, Elem_82D7C4B0 *dst)
{
    Vec_82D7C4B0 *v = &p->blocks;
    Elem_82D7C4B0 *src;
    Heap_82D7C4B0 *h;
    unsigned int n;
    int newCap;
    int cap;

    src = (Elem_82D7C4B0 *)(v->data[v->count - 1] + p->remaining) - 1;
    if (dst != src) {
        int *d = (int *)dst;
        int *s = (int *)src;
        d[0] = s[0];
        d[1] = s[1];
        d[2] = s[2];
        d[3] = s[3];
        d[4] = s[4];
        d[5] = s[5];
        d[6] = s[6];
        d[7] = s[7];
        d[8] = s[8];
        d[9] = s[9];
        d[10] = s[10];
        d[11] = s[11];
        d[12] = s[12];
        d[13] = s[13];
        d[14] = s[14];
        d[15] = s[15];
        d[16] = s[16];
        d[17] = s[17];
        d[18] = s[18];
        d[19] = s[19];
        d[20] = s[20];
        d[21] = s[21];
        d[22] = s[22];
        d[23] = s[23];
        d[24] = s[24];
        d[25] = s[25];
        d[26] = s[26];
        d[27] = s[27];
        d[28] = s[28];
        d[29] = s[29];
        d[30] = s[30];
        d[31] = s[31];
        dst->ownerA->slots[dst->idxA].elem = dst;
        dst->ownerB->slots[dst->idxB].elem = dst;
    }

    if ((p->remaining -= 0x80) == 0) {
        char *blk = v->data[v->count - 1];
        p->blocks.count--;
        h = fn_82CE5410()->heap;
        h->vt->Free(h, blk, 0x200);
        p->remaining = 0x200;
    }

    cap = v->cap;
    if ((cap & (int)0x80000000) == 0) {
        n = (unsigned int)v->count + 3;
        n |= n >> 16;
        n |= n >> 8;
        n |= n >> 4;
        n |= n >> 2;
        n |= n >> 1;
        newCap = (int)(n + 1);
        if (newCap < 1) {
            fn_82CE6460(fn_82CE5410()->heap, v, 4, v->inl, 1);
        } else if (newCap < (cap & 0x3fffffff)) {
            fn_82CE6460(fn_82CE5410()->heap, v, 4, 0, newCap);
        }
    }
}
