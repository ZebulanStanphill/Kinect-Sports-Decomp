#define CLAMP_PIXEL(v) ((v) < 0 ? 0 : (v) > 255 ? 255 : (v))

void fn_82F27E78(short *block, short *src, int srcStride, unsigned char *dst, int dstStride, int filterEdge,
                 int haveSource, int shortBlock)
{
    int round = 1;
    short *edge = block + srcStride * 6;
    int row;
    int i;
    int v;

    if (filterEdge != 0) {
        if (haveSource != 0) {
            for (i = 0; i < 8; i++) {
                short edge0 = edge[i];
                short edge1 = edge[srcStride + i];
                short cur0 = src[i];
                short cur1 = src[srcStride + i];

                v = ((7 * edge0 + cur1 + round + 3) >> 3) + 128;
                dst[i - 2 * dstStride] = (unsigned char)CLAMP_PIXEL(v);
                v = ((7 * cur1 - round + edge0 + 4) >> 3) + 128;
                dst[dstStride + i] = (unsigned char)CLAMP_PIXEL(v);
                v = ((7 * edge1 - edge0 - round + cur0 + cur1 + 4) >> 3) + 128;
                dst[i - dstStride] = (unsigned char)CLAMP_PIXEL(v);
                v = ((7 * cur0 - cur1 + edge1 + edge0 + round + 3) >> 3) + 128;
                dst[i] = (unsigned char)CLAMP_PIXEL(v);
                round ^= 1;
            }
            dst += 2 * dstStride;
            src += 2 * srcStride;
            if (shortBlock == 0) {
                for (row = 0; row < 4; row++) {
                    for (i = 0; i < 8; i++) {
                        v = src[i] + 128;
                        dst[i] = (unsigned char)CLAMP_PIXEL(v);
                    }
                    src += srcStride;
                    dst += dstStride;
                }
            }
        } else {
            dst -= 2 * dstStride;
            for (row = 0; row < 2; row++) {
                for (i = 0; i < 8; i++) {
                    v = edge[i] + 128;
                    dst[i] = (unsigned char)CLAMP_PIXEL(v);
                }
                edge += srcStride;
                dst += dstStride;
            }
        }
    } else if (haveSource != 0) {
        for (row = 0; row < (shortBlock ? 2 : 6); row++) {
            for (i = 0; i < 8; i++) {
                v = src[i] + 128;
                dst[i] = (unsigned char)CLAMP_PIXEL(v);
            }
            src += srcStride;
            dst += dstStride;
        }
    }
}
