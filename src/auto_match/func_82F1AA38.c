extern void *memcpy(void *, const void *, unsigned int);

int fn_82F1AA38(void *ctx, short *coef, short *len, const int *zigzag)
{
    short buf[128];
    short run = 0;
    int i;
    buf[0] = coef[zigzag[0]];
    buf[1] = 0;
    *len = 2;
    for (i = 1; i < 64; i++) {
        int v = coef[zigzag[i]];
        if (v == 0) {
            run++;
        } else {
            buf[*len] = v;
            buf[*len + 1] = run;
            *len += 2;
            run = 0;
        }
    }
    memcpy(coef, buf, *len * sizeof(short));
    return *len > 2;
}
