typedef struct Src_83047D88 {
    float *data;
    unsigned int mask;
} Src_83047D88;

typedef struct Dst_83047D88 {
    float *data;
    int unk4;
    int unk8;
    unsigned short stride;
    unsigned short count;
} Dst_83047D88;

static __forceinline unsigned int CountBits_83047D88(unsigned int v)
{
    unsigned int n = 0;
    while (v != 0) {
        n++;
        v &= v - 1;
    }
    return n;
}

void fn_83047D88(Src_83047D88 *src, Dst_83047D88 *dst)
{
    unsigned int mask = src->mask;
    unsigned int count = dst->count;
    unsigned int n = CountBits_83047D88(mask);
    unsigned int i;
    unsigned int stride = dst->stride;
    float *dstData = dst->data;
    float *srcData = src->data;

    for (i = 0; i < n; i++) {
        unsigned int j = i;
        float *s;
        float *d;
        unsigned int c;

        if (mask & 8) {
            unsigned int k = CountBits_83047D88(mask & 7);
            if (i == k) {
                j = CountBits_83047D88(mask) - 1;
            } else if (i > k) {
                j = i - 1;
            }
        }
        d = dstData + stride * j;
        s = srcData + i;
        for (c = 0; c < count; c++) {
            *d++ = *s;
            s += n;
        }
    }
}
