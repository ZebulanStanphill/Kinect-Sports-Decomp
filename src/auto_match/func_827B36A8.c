typedef struct Item_827B36A8 {
    int x;
    int unk4;
    int a;
    int b;
} Item_827B36A8;

typedef struct Span_827B36A8 {
    int start;
    unsigned int count;
} Span_827B36A8;

typedef struct State_827B36A8 {
    int mode;                    /* 0x00 */
    int unk04;                   /* 0x04 */
    unsigned int *table;         /* 0x08 */
    unsigned int tableCount;     /* 0x0c */
    int unk10[5];                /* 0x10..0x23 */
    Item_827B36A8 **items;       /* 0x24 */
    int unk28[2];                /* 0x28..0x2f */
    Span_827B36A8 *spans;        /* 0x30 */
    unsigned int numSpans;       /* 0x34 */
    int unk38[5];                /* 0x38..0x4b */
    int base;                    /* 0x4c */
} State_827B36A8;

extern void *memset(void *dst, int c, unsigned int n);

static __forceinline unsigned int Level_827B36A8(State_827B36A8 *s, int v)
{
    if (v < 0)
        v = -v;
    if (s->mode == 1) {
        v &= 0x1ff;
        if (v > 0x100)
            v = 0x200 - v;
    }
    if (v > 0xff)
        v = 0xff;
    if (s->tableCount != 0)
        v = s->table[v];
    return v;
}

void fn_827B36A8(State_827B36A8 *s, unsigned int idx, unsigned char *dst, unsigned int stride)
{
    Span_827B36A8 *sp;
    Item_827B36A8 **pp;
    Item_827B36A8 *it;
    unsigned int n;
    int acc;
    int x;
    int sum;

    if (idx < s->numSpans) {
        acc = 0;
        sp = &s->spans[idx];
        n = sp->count;
        pp = s->items + sp->start;
        if (n != 0) {
            do {
                it = *pp;
                x = it->x;
                sum = it->b;
                while (1) {
                    n--;
                    acc += it->a;
                    if (n == 0)
                        break;
                    it = *++pp;
                    if (it->x != x)
                        break;
                    sum += it->b;
                }
                if (sum != 0) {
                    unsigned char *p;
                    unsigned int k;
                    sum = Level_827B36A8(s, (acc * 512 - sum) >> 9);
                    p = dst + (x - s->base) * stride;
                    for (k = 0; k < stride; k++)
                        *p++ = (unsigned char)sum;
                    x++;
                }
                if (n == 0)
                    return;
                if (it->x > x) {
                    sum = Level_827B36A8(s, (acc * 512) >> 9);
                    if ((unsigned int)sum != 0)
                        memset(dst + (x - s->base) * stride, sum, (it->x - x) * stride);
                }
            } while (1);
        }
    }
}
