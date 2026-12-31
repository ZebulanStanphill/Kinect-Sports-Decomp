extern short lbl_831B99E8[4][4];

static __forceinline int filter(const unsigned char *p, int step, const short *f)
{
    return p[0] * f[0] + p[step] * f[1] + p[2 * step] * f[2] + p[3 * step] * f[3];
}

static __forceinline int filterTemp(const short *p, const short *f)
{
    return p[0] * f[0] + p[1] * f[1] + p[2] * f[2] + p[3] * f[3];
}

void fn_82F29260(const unsigned char *src, int srcStride, unsigned char *dst, int dstStride, int filterX,
                 int filterY, int unused, int bias, int height)
{
    const short *hf;
    const short *vf;
    int y;
    int x;
    int v;

    filterX &= 3;
    filterY &= 3;
    hf = lbl_831B99E8[filterX];
    vf = lbl_831B99E8[filterY];
    if (filterX == 0) {
        if (filterY == 0) {
            for (y = 0; y < height; y++) {
                *(unsigned __int64 *)dst = *(const unsigned __int64 *)src;
                src += srcStride;
                dst += dstStride;
            }
        } else {
            int shift = (filterY == 2) ? 4 : 6;
            int round = (1 << (shift - 1)) + bias - 1;

            src -= srcStride;
            for (y = 0; y < height; y++) {
                for (x = 0; x < 8; x += 4) {
                    v = (filter(src + x, srcStride, vf) + round) >> shift;
                    if (v < 0) {
                        v = 0;
                    } else if (v > 255) {
                        v = 255;
                    }
                    dst[x] = (unsigned char)v;
                    v = (filter(src + x + 1, srcStride, vf) + round) >> shift;
                    if (v < 0) {
                        v = 0;
                    } else if (v > 255) {
                        v = 255;
                    }
                    dst[x + 1] = (unsigned char)v;
                    v = (filter(src + x + 2, srcStride, vf) + round) >> shift;
                    if (v < 0) {
                        v = 0;
                    } else if (v > 255) {
                        v = 255;
                    }
                    dst[x + 2] = (unsigned char)v;
                    v = (filter(src + x + 3, srcStride, vf) + round) >> shift;
                    if (v < 0) {
                        v = 0;
                    } else if (v > 255) {
                        v = 255;
                    }
                    dst[x + 3] = (unsigned char)v;
                }
                src += srcStride;
                dst += dstStride;
            }
        }
    } else if (filterY == 0) {
        int shift = (filterX == 2) ? 4 : 6;
        int round = (1 << (shift - 1)) - bias;

        for (y = 0; y < height; y++) {
            for (x = 0; x < 8; x += 4) {
                v = (filter(src + x - 1, 1, hf) + round) >> shift;
                if (v < 0) {
                    v = 0;
                } else if (v > 255) {
                    v = 255;
                }
                dst[x] = (unsigned char)v;
                v = (filter(src + x + 1 - 1, 1, hf) + round) >> shift;
                if (v < 0) {
                    v = 0;
                } else if (v > 255) {
                    v = 255;
                }
                dst[x + 1] = (unsigned char)v;
                v = (filter(src + x + 2 - 1, 1, hf) + round) >> shift;
                if (v < 0) {
                    v = 0;
                } else if (v > 255) {
                    v = 255;
                }
                dst[x + 2] = (unsigned char)v;
                v = (filter(src + x + 3 - 1, 1, hf) + round) >> shift;
                if (v < 0) {
                    v = 0;
                } else if (v > 255) {
                    v = 255;
                }
                dst[x + 3] = (unsigned char)v;
            }
            src += srcStride;
            dst += dstStride;
        }
    } else {
        short buffer[16 * 32 + 24];
        short *temp = (short *)(((unsigned int)buffer + 31) & ~31);
        short *row;
        int hshift = (filterX == 2) ? 4 : 6;
        int vshift = (filterY == 2) ? 4 : 6;
        int shift = hshift + vshift - 7;
        int round = (1 << (shift - 1)) + bias - 1;

        src -= srcStride + 1;
        row = temp;
        for (y = 0; y < height; y++) {
            for (x = 0; x < 11; x++) {
                row[x] = (short)((filter(src + x, srcStride, vf) + round) >> shift);
            }
            src += srcStride;
            row += 32;
        }
        round = 64 - bias;
        row = temp;
        for (y = 0; y < height; y++) {
            for (x = 0; x < 8; x += 4) {
                v = (filterTemp(row + x, hf) + round) >> 7;
                if (v < 0) {
                    v = 0;
                } else if (v > 255) {
                    v = 255;
                }
                dst[x] = (unsigned char)v;
                v = (filterTemp(row + x + 1, hf) + round) >> 7;
                if (v < 0) {
                    v = 0;
                } else if (v > 255) {
                    v = 255;
                }
                dst[x + 1] = (unsigned char)v;
                v = (filterTemp(row + x + 2, hf) + round) >> 7;
                if (v < 0) {
                    v = 0;
                } else if (v > 255) {
                    v = 255;
                }
                dst[x + 2] = (unsigned char)v;
                v = (filterTemp(row + x + 3, hf) + round) >> 7;
                if (v < 0) {
                    v = 0;
                } else if (v > 255) {
                    v = 255;
                }
                dst[x + 3] = (unsigned char)v;
            }
            row += 32;
            dst += dstStride;
        }
    }
}
