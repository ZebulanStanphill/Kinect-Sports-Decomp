typedef struct Pool_8270C010 {
    char pad[0x1c];
    char *base;              /* 0x1c */
    unsigned int bits[1];    /* 0x20 */
} Pool_8270C010;

typedef struct Block_8270C010 {
    unsigned int pad0;
    unsigned int pad4;
    Pool_8270C010 *pool;     /* 0x08 */
    unsigned short count;    /* 0x0c */
    unsigned short padE;
    unsigned int bigCount;   /* 0x10 */
} Block_8270C010;

typedef struct Heap_8270C010 {
    unsigned int shift;      /* 0x00 */
    unsigned int pad4;
    int list;                /* 0x08 */
} Heap_8270C010;

extern Block_8270C010 *fn_82690E00(int *list, unsigned int n, unsigned int shift, unsigned int mask);
extern char *fn_82690258(Block_8270C010 *b, unsigned int mask);
extern void fn_826909B0(int *list, Block_8270C010 *b);
extern void fn_8270BA30(unsigned int *bits, int idx, unsigned int n, int lg);
extern unsigned char lbl_8200E1B0[];

static __forceinline void setCount_8270C010(Block_8270C010 *b, unsigned int cnt, unsigned int shift)
{
    char *end = (char *)b + (cnt << shift);
    if (cnt < 0x21) {
        ((unsigned short *)end)[-1] = (unsigned short)cnt;
        b->count = (unsigned short)cnt;
    } else {
        ((unsigned short *)end)[-1] = 0x21;
        b->count = 0x21;
        ((unsigned int *)end)[-2] = cnt;
        b->bigCount = cnt;
    }
}

static __forceinline void clearMark_8270C010(unsigned int *bits, unsigned int i)
{
    bits[i >> 4] &= ~(3 << ((i & 15) * 2));
}

static __forceinline unsigned char log2_8270C010(unsigned int x)
{
    unsigned char r;
    if (x & 0xffff0000) {
        if (x & 0xff000000)
            r = lbl_8200E1B0[x >> 24] + 24;
        else
            r = lbl_8200E1B0[(x >> 16) & 0xff] + 16;
    } else {
        if (x & 0xff00)
            r = lbl_8200E1B0[(x >> 8) & 0xff] + 8;
        else
            r = lbl_8200E1B0[x & 0xff];
    }
    return r;
}

char *fn_8270C010(Heap_8270C010 *heap, unsigned int size, unsigned int align, Pool_8270C010 **outPool)
{
    unsigned int shift = heap->shift;
    int *list = &heap->list;
    Block_8270C010 *b;

    b = fn_82690E00(list, size >> shift, shift, align - 1);
    if (b != 0) {
        Pool_8270C010 *pool = b->pool;
        unsigned int *bits = pool->bits;
        char *base = pool->base;
        char *r;
        unsigned int front;
        unsigned int n;
        unsigned int tail;
        unsigned char lg;

        r = fn_82690258(b, align - 1);
        front = (unsigned int)(r - (char *)b);
        n = b->count;
        if (n >= 0x21)
            n = b->bigCount;
        tail = (n << shift) - (unsigned int)r - size + (unsigned int)b;
        if (front != 0) {
            unsigned int cnt = front >> shift;
            unsigned int idx;
            setCount_8270C010(b, cnt, shift);
            b->pool = pool;
            fn_826909B0(list, b);
            idx = (int)((char *)b - base) >> shift;
            clearMark_8270C010(bits, idx);
            clearMark_8270C010(bits, cnt + idx - 1);
        }
        if (tail >= 0x10) {
            unsigned int cnt2 = tail >> shift;
            unsigned int idx2;
            setCount_8270C010((Block_8270C010 *)(r + size), cnt2, shift);
            ((Block_8270C010 *)(r + size))->pool = pool;
            fn_826909B0(list, (Block_8270C010 *)(r + size));
            idx2 = (int)(r - base + size) >> shift;
            clearMark_8270C010(bits, idx2);
            clearMark_8270C010(bits, cnt2 + idx2 - 1);
        } else {
            size = tail + size;
        }
        lg = log2_8270C010(align);
        fn_8270BA30(bits, (int)(r - base) >> shift, size >> shift, lg - shift);
        *outPool = pool;
        return r;
    }
    return 0;
}
