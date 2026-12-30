/* Each word contains four independent pixel lanes. Split off the low bits before adding. */
static __forceinline unsigned AveragePair(unsigned a, unsigned b)
{
    return ((a >> 1) & 0x7f7f7f7f) + ((b >> 1) & 0x7f7f7f7f) + ((a | b) & 0x01010101);
}

static __forceinline unsigned AverageQuad(unsigned a, unsigned b, unsigned c, unsigned d)
{
    unsigned low = 0x03030303;
    unsigned high = 0x3f3f3f3f;
    unsigned carry = ((a & low) + (b & low) + (c & low) + (d & low) + 0x02020202) >> 2;
    return ((a >> 2) & high) + ((b >> 2) & high) + ((c >> 2) & high) + ((d >> 2) & high) + (carry & low);
}

void fn_82CB8A40(void *context, unsigned char *dst, const unsigned char *src, int stride, int wholeX,
                 int wholeY)
{
    int x, y;
    /* The single-axis filters expand eight rows, the two-axis filter expands four. */
    if (wholeY) {
        if (wholeX) {
            for (y = 0; y < 8; y++) {
                *(unsigned __int64 *)dst = *(const unsigned __int64 *)src;
                dst += stride;
                src += stride;
            }
            return;
        }
        for (x = 0; x < 8; x += 4) {
            const unsigned char *p = src + x;
            unsigned char *q = dst + x;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + 1));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + 1));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + 1));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + 1));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + 1));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + 1));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + 1));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + 1));
            p += stride;
            q += stride;
        }
    } else if (wholeX) {
        for (x = 0; x < 8; x += 4) {
            const unsigned char *p = src + x;
            unsigned char *q = dst + x;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + stride));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + stride));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + stride));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + stride));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + stride));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + stride));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + stride));
            p += stride;
            q += stride;

            *(unsigned *)(q) = AveragePair(*(const unsigned *)(p), *(const unsigned *)(p + stride));
            p += stride;
            q += stride;
        }
    } else {
        for (x = 0; x < 8; x += 4) {
            const unsigned char *p = src;
            const unsigned char *next = src + stride;
            unsigned char *q = dst + x;
            for (y = 0; y < 8; y += 4) {
                *(unsigned *)(q) =
                    AverageQuad(*(const unsigned *)(next + x + 1), *(const unsigned *)(p + x + 1),
                                *(const unsigned *)(next + x), *(const unsigned *)(p + x));
                q += stride;
                next += stride;
                p += stride;

                *(unsigned *)(q) =
                    AverageQuad(*(const unsigned *)(next + x + 1), *(const unsigned *)(p + x + 1),
                                *(const unsigned *)(next + x), *(const unsigned *)(p + x));
                q += stride;
                next += stride;
                p += stride;

                *(unsigned *)(q) =
                    AverageQuad(*(const unsigned *)(next + x + 1), *(const unsigned *)(p + x + 1),
                                *(const unsigned *)(next + x), *(const unsigned *)(p + x));
                q += stride;
                next += stride;
                p += stride;

                *(unsigned *)(q) =
                    AverageQuad(*(const unsigned *)(next + x + 1), *(const unsigned *)(p + x + 1),
                                *(const unsigned *)(next + x), *(const unsigned *)(p + x));
                q += stride;
                next += stride;
                p += stride;
            }
        }
    }
}
