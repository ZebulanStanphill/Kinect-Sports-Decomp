typedef struct Filter_82C3EE10 {
    int pad0;
    int count; /* 0x04: number of 8-tap blocks */
    char pad8[0xc];
    int shift; /* 0x14 */
    int round; /* 0x18 */
    char pad1c[0x4];
    int pos;      /* 0x20 */
    int *history; /* 0x24 */
    char pad28[0x8];
    short *coefs; /* 0x30 */
} Filter_82C3EE10;

/* Dot product of the coefficient table with the history window: two 8-tap blocks per pass into
 * eight partial sums, then one odd block into four. */
int fn_82C3EE10(Filter_82C3EE10 *f)
{
    int count = f->count;
    int tail0 = 0;
    int tail1 = 0;
    int tail2 = 0;
    int tail3 = 0;
    int sum0 = 0;
    int sum1 = 0;
    int sum2 = 0;
    int sum3 = 0;
    int sum4 = 0;
    int sum5 = 0;
    int sum6 = 0;
    int sum7 = 0;
    short *c;
    int *p;
    int i;

    /* cleared again lane by lane, the low and the high half of each lane together */
    sum3 = 0;
    sum7 = 0;
    sum2 = 0;
    sum6 = 0;
    sum1 = 0;
    sum5 = 0;
    sum0 = 0;
    sum4 = 0;
    c = f->coefs;
    p = f->history + f->pos;
    tail0 = 0;
    tail1 = 0;
    tail2 = 0;
    tail3 = 0;
    i = 0;
    if (count >= 2) {
        do {
            sum0 += c[0] * p[0] + c[4] * p[4];
            sum1 += c[1] * p[1] + c[5] * p[5];
            sum2 += c[2] * p[2] + c[6] * p[6];
            sum3 += c[3] * p[3] + c[7] * p[7];
            sum4 += c[8] * p[8] + c[12] * p[12];
            sum5 += c[9] * p[9] + c[13] * p[13];
            sum6 += c[10] * p[10] + c[14] * p[14];
            sum7 += c[11] * p[11] + c[15] * p[15];
            c += 16;
            p += 16;
            i += 2;
        } while (i < f->count - 1);
    }
    if (i < count) {
        tail0 = c[0] * p[0] + c[4] * p[4];
        tail1 = c[1] * p[1] + c[5] * p[5];
        tail2 = c[2] * p[2] + c[6] * p[6];
        tail3 = c[3] * p[3] + c[7] * p[7];
    }
    return (f->round + sum7 + sum6 + sum5 + sum4 + sum3 + sum2 + sum1 + sum0 + tail3 + tail2 + tail1 +
            tail0) >>
           f->shift;
}
