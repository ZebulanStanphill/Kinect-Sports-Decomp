/* VC-1 in-loop deblocking filter along one line of eight pixels per row: p4 and p5 straddle the edge. */
static int iabs(int v)
{
    return v < 0 ? -v : v;
}

void fn_82C9CF48(unsigned char *p, int stride, int pq, int count)
{
    unsigned char *p1 = p + 1;
    unsigned char *p2 = p + 2;
    unsigned char *p3 = p + 3;
    unsigned char *p4 = p + 4;
    unsigned char *p5 = p + 5;
    unsigned char *p6 = p + 6;
    unsigned char *p7 = p + 7;
    unsigned char *p8 = p + 8;
    int i;

    for (i = 0; i < count; i++) {
        int d0 = (*p4 - *p5) / 2;

        if (d0 != 0) {
            int a0 = (2 * (*p3 - *p6 + 2) - 5 * (*p4 - *p5)) >> 3;

            if (((a0 ^ d0) & 0x80000000) != 0) {
                int abs0 = iabs(a0);

                if (abs0 < pq) {
                    int a1 = (2 * (*p1 - *p4 + 2) - 5 * (*p2 - *p3)) >> 3;
                    int a2 = (2 * (*p5 - *p8 + 2) - 5 * (*p6 - *p7)) >> 3;
                    int a3 = iabs(a1) < iabs(a2) ? iabs(a1) : iabs(a2);

                    if (a3 < abs0) {
                        int d = (5 * (abs0 - a3)) >> 3;
                        int clip = iabs(d0);

                        if (d > clip)
                            d = clip;
                        if (*p4 < *p5)
                            d = -d;
                        *p4 = *p4 - d;
                        *p5 = *p5 + d;
                    }
                }
            }
        }
        p3 += stride;
        p6 += stride;
        p2 += stride;
        p1 += stride;
        p8 += stride;
        p7 += stride;
        p4 += stride;
        p5 += stride;
    }
}
