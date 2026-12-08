typedef struct Filter_82C3E860 {
    int pad0;
    int blocks;        /* 0x4: number of 8-tap blocks */
    int pad8[3];
    int shift;         /* 0x14 */
    int round;         /* 0x18 */
    int pad1C;
    int pos;           /* 0x20 */
    short *history;    /* 0x24 */
    int pad28[2];
    short *coefs;      /* 0x30 */
} Filter_82C3E860;

int fn_82C3E860(Filter_82C3E860 *filter)
{
    short *coefs = filter->coefs;
    short *history = &filter->history[filter->pos];
    int s0 = 0, s1 = 0, s2 = 0, s3 = 0, s4 = 0, s5 = 0, s6 = 0, s7 = 0;
    int t0 = 0, t1 = 0, t2 = 0, t3 = 0;
    int i;
    for (i = 0; i < filter->blocks - 1; i += 2) {
        s0 += history[0] * coefs[0] + history[1] * coefs[1];
        s1 += history[2] * coefs[2] + history[3] * coefs[3];
        s2 += history[4] * coefs[4] + history[5] * coefs[5];
        s3 += history[6] * coefs[6] + history[7] * coefs[7];
        s4 += history[8] * coefs[8] + history[9] * coefs[9];
        s5 += history[10] * coefs[10] + history[11] * coefs[11];
        s6 += history[12] * coefs[12] + history[13] * coefs[13];
        s7 += history[14] * coefs[14] + history[15] * coefs[15];
        history += 16;
        coefs += 16;
    }
    if (i < filter->blocks) {
        t0 = history[0] * coefs[0] + history[1] * coefs[1];
        t1 = history[2] * coefs[2] + history[3] * coefs[3];
        t2 = history[4] * coefs[4] + history[5] * coefs[5];
        t3 = history[6] * coefs[6] + history[7] * coefs[7];
    }
    return (filter->round + s7 + s6 + s5 + s4 + s3 + s2 + s1 + s0 + t3 + t2 + t1 + t0) >> filter->shift;
}
