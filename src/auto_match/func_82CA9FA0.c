#define CLAMP_U8(v) ((unsigned int)(v) > 255 ? ((v) < 0 ? 0 : 255) : (v))

void fn_82F429B8(unsigned char *dst, const unsigned char *src, int *tmp, int count, int stride);

/* The column filter of fn_82F429B8, which the luma pass has inline. */
static __forceinline void filterColumn(unsigned char *dst, const unsigned char *src, int *tmp, int count,
                                       int stride)
{
    int step = stride * 2;
    int last = count - 2;
    int i;

    tmp[0] = (5 * (14 * (src[0] + src[stride]) + src[step] + src[0]) - 11 * (src[stride * 3] + src[stride]) +
              63) >>
             7;
    for (i = 2; i < last; i += 2) {
        tmp[i] = (5 * (14 * (src[i * stride] + src[(i + 1) * stride]) + src[(i - 1) * stride] +
                       src[(i + 2) * stride]) -
                  11 * (src[(i + 3) * stride] + src[(i - 2) * stride]) + 63) >>
                 7;
    }
    tmp[count - 2] = (5 * (14 * (src[(count - 2) * stride] + src[(count - 1) * stride]) +
                      src[(count - 3) * stride] + src[(count - 1) * stride]) -
                 11 * (src[(count - 4) * stride] + src[(count - 2) * stride]) + 63) >>
                7;
    for (i = 0; i < count; i += 2) {
        int v = tmp[i];
        dst[i * stride] = (unsigned char)CLAMP_U8(v);
        dst[(i + 1) * stride] = 0;
    }
}

/* Filters every column of the luma plane, then of the two chroma planes, through the scratch row. */
void fn_82CA9FA0(const unsigned char *srcY, const unsigned char *srcU, const unsigned char *srcV,
                 unsigned char *dstY, unsigned char *dstU, unsigned char *dstV, int lumaWidth, int lumaHeight,
                 int chromaWidth, int chromaHeight, int lumaStride, int chromaStride, int *tmp)
{
    int i;

    for (i = 0; i < lumaWidth; i++)
        filterColumn(dstY + i, srcY + i, tmp, lumaHeight, lumaStride);
    for (i = 0; i < chromaWidth; i++)
        fn_82F429B8(dstU + i, srcU + i, tmp, chromaHeight, chromaStride);
    for (i = 0; i < chromaWidth; i++)
        fn_82F429B8(dstV + i, srcV + i, tmp, chromaHeight, chromaStride);
}
