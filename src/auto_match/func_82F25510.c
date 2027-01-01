extern void (*lbl_8325F86C)(short *, const short *);

#define MEDIAN_IN_PLACE(a, b, c)                                                                             \
    do {                                                                                                     \
        if (a > b) {                                                                                         \
            a ^= b;                                                                                          \
            b ^= a;                                                                                          \
            a ^= b;                                                                                          \
        }                                                                                                    \
        if (b > c)                                                                                           \
            b = c;                                                                                           \
        if (a > b)                                                                                           \
            b = a;                                                                                           \
    } while (0)

static __forceinline int median(int a, int b, int c)
{
    MEDIAN_IN_PLACE(a, b, c);
    return b;
}

void fn_82F25510(short *block)
{
    short temp[256], *p = block + 1, *q = temp + 17;
    int i, j;
    for (i = 0; i < 14; i++, p += 2, q += 2) {
        for (j = 0; j < 14; j++, p++, q++) {
            int a = p[0];
            int b = p[-1];
            int c = p[1];
            int d = p[16];
            int e = p[15];
            int f = p[17];
            int g = p[32];
            int h = p[31];
            int last = p[33];

            MEDIAN_IN_PLACE(a, b, c);
            MEDIAN_IN_PLACE(d, e, f);
            MEDIAN_IN_PLACE(g, h, last);
            MEDIAN_IN_PLACE(b, e, h);
            *q = e;
        }
    }
    for (i = 0, q = temp + 16, p = block; i < 2; i++, q = temp + 31, p = block + 15) {
        for (j = 0; j < 14; j++, p += 16, q += 16)
            *q = median(p[0], p[16], p[32]);
    }
    for (i = 0, q = temp + 1, p = block + 1; i < 2; i++, q = temp + 241, p = block + 241) {
        for (j = 0; j < 14; j++, p++, q++)
            *q = median(p[0], p[-1], p[1]);
    }
    temp[0] = median(block[0], block[1], block[16]);
    temp[15] = median(block[15], block[14], block[31]);
    temp[240] = median(block[240], block[224], block[241]);
    temp[255] = median(block[255], block[254], block[239]);
    lbl_8325F86C(block, temp);
}
