extern void (*lbl_8325F86C)(short *, const short *);

static __forceinline int median(int a, int b, int c)
{
    if (a > b) {
        a ^= b;
        b ^= a;
        a ^= b;
    }
    if (b > c)
        b = c;
    if (a > b)
        b = a;
    return b;
}

void fn_82F24B68(short *block)
{
    short temp[256], *q = temp + 17, *p = block + 1;
    int i, j;
    for (i = 0; i < 14; i++, p += 2, q += 2) {
        for (j = 0; j < 14; j++, p++, q++) {
            int a = p[0];
            int b = p[16];
            int c = p[15];
            int d = p[17];
            int e = p[32];

            if (a > b) {
                a ^= b;
                b ^= a;
                a ^= b;
            }
            if (d > e) {
                d ^= e;
                e ^= d;
                d ^= e;
            }

            if (a >= e) {
                if (c <= e)
                    *q = e;
                else if (c <= a)
                    *q = c;
                else
                    *q = a;
            } else if (d >= b) {
                if (c <= b)
                    *q = b;
                else if (c <= d)
                    *q = c;
                else
                    *q = d;
            } else {
                if (a > d)
                    d = a;
                if (c <= d)
                    *q = d;
                else {
                    if (b > e)
                        b = e;
                    if (c <= b)
                        *q = c;
                    else
                        *q = b;
                }
            }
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
