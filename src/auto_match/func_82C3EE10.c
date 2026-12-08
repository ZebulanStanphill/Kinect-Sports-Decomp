typedef struct Filter_82C3EE10 {
    int pad0;
    int count;
    char pad8[0xc];
    int shift;
    int round;
    char pad1c[0x4];
    int pos;
    int *history;
    char pad28[0x8];
    short *coefs;
} Filter_82C3EE10;

int fn_82C3EE10(Filter_82C3EE10 *f)
{
    int count = f->count;
    int a3 = 0;
    int a7 = 0;
    int a2 = 0;
    int a6 = 0;
    int a1 = 0;
    int a5 = 0;
    int a0 = 0;
    int a4 = 0;
    short *c = f->coefs;
    int *p = f->history + f->pos;
    int t0 = 0;
    int t1 = 0;
    int t2 = 0;
    int t3 = 0;
    int i = 0;

    if (count >= 2) {
        do {
        a0 += c[0] * p[0] + c[4] * p[4];
        a1 += c[1] * p[1] + c[5] * p[5];
        a2 += c[2] * p[2] + c[6] * p[6];
        a3 += c[3] * p[3] + c[7] * p[7];
        a4 += c[8] * p[8] + c[12] * p[12];
        a5 += c[9] * p[9] + c[13] * p[13];
        a6 += c[10] * p[10] + c[14] * p[14];
        a7 += c[11] * p[11] + c[15] * p[15];
        c += 16;
        p += 16;
        i += 2;
        } while (i < f->count - 1);
    }
    if (i < count) {
        t0 = c[0] * p[0] + c[4] * p[4];
        t1 = c[1] * p[1] + c[5] * p[5];
        t2 = c[2] * p[2] + c[6] * p[6];
        t3 = c[3] * p[3] + c[7] * p[7];
    }
    return (f->round + a7 + a6 + a5 + a4 + a3 + a2 + a1 + a0 + t3 + t2 + t1 + t0) >> f->shift;
}
