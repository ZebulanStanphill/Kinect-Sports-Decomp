typedef struct GammaRamp_8264DB08 {
    unsigned short red[256];
    unsigned short green[256];
    unsigned short blue[256];
} GammaRamp_8264DB08;

extern const unsigned short *fn_8264D808(int mode);

static __forceinline void ConvertPair(unsigned short *dst, const unsigned short *src,
                                      const unsigned short *table)
{
    unsigned short a = src[0] >> 6;
    unsigned short b = src[1] >> 6;
    unsigned short sum = a + b;
    if (sum > 0x3ff) {
        sum = 0x3ff;
    }
    dst[0] = table[a] << 6;
    dst[1] = (table[sum] - table[a]) << 6;
}

void fn_8264DB08(GammaRamp_8264DB08 *dst, const GammaRamp_8264DB08 *src, int mode)
{
    const unsigned short *table = fn_8264D808(mode);
    int i;
    for (i = 0; i < 256; i += 2) {
        ConvertPair(&dst->red[i], &src->red[i], table);
        ConvertPair(&dst->green[i], &src->green[i], table);
        ConvertPair(&dst->blue[i], &src->blue[i], table);
    }
}
