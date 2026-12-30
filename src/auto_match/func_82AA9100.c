extern const unsigned char lbl_820D5CC0[];
extern const unsigned char lbl_820D5CD0[];

void fn_82AA9100(int *dst, int *src, int *dst2, int width, int stride2, int flag8, int flag9)
{
    int numBlocks;
    int x;
    int *p;
    int *pDC;
    int *p0;
    int *p1;
    int *p2;
    int *p3;
    int i;
    int stride;

    numBlocks = width / 16;
    p = src;
    for (x = 0; x < width; x += 16) {
        int val = *p++;
        dst[x] = val;
        if (flag8) {
            dst2[x >> 2] = (val + 2) >> 2;
        }
    }

    pDC = p;
    p0 = src + width;
    p1 = src + width * 4;
    p2 = src + width * 8;
    p3 = src + width * 13;

    for (x = 0; x < width; x += 16) {
        int *q;
        for (i = 0, q = pDC; i < 15; i++, q += numBlocks) {
            int val = *q;
            dst[(lbl_820D5CC0[i] >> 4) * width + (lbl_820D5CC0[i] & 15) + x] = val;
            if (flag8) {
                dst2[(lbl_820D5CC0[i] >> 6) * (stride2 >> 2) + (((lbl_820D5CC0[i] & 15) + x) >> 2)] =
                    (val + 2) >> 2;
            }
        }
        pDC++;
        if (flag9) {
            stride = width - 3;
            for (i = 0; i < 16; i++) {
                unsigned char b = lbl_820D5CD0[i];
                int *d = dst + (b >> 4) * width + (b & 15) + x + 1;
                *d = *p0++;
                *(++d) = *p1++;
                *(++d) = *p2++;
                d += stride;
                *d = *p0++;
                *(++d) = *p0++;
                *(++d) = *p1++;
                *(++d) = *p2++;
                d += stride;
                *d = *p1++;
                *(++d) = *p1++;
                *(++d) = *p2++;
                *(++d) = *p3++;
                d += stride;
                *d = *p2++;
                *(++d) = *p2++;
                *(++d) = *p3++;
                *(++d) = *p3++;
            }
        }
    }
}
