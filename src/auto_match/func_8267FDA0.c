typedef struct Palette_8267FDA0 {
    int pad0;
    int pad4;
    unsigned char gray;
    unsigned int entries[1];
} Palette_8267FDA0;

int fn_8267FDA0(const unsigned char *src, unsigned int srcBits, int srcFormat, unsigned int srcSize,
                unsigned char *dst, unsigned int dstBits, int dstFormat, unsigned int dstSize,
                const Palette_8267FDA0 *palette)
{
    unsigned int srcStep = srcBits / 8;
    unsigned int dstStep = dstBits / 8;
    unsigned int i;
    unsigned int j;
    unsigned char v;

    if (srcFormat == 1) {
        if (dstFormat == 9) {
            for (i = 0, j = 0; i < srcSize; i += srcStep, j += dstStep) {
                if (j >= dstSize) {
                    return 1;
                }
                dst[j] = src[i + 3];
            }
        } else if (dstFormat == 2) {
            for (i = 0, j = 0; i < srcSize; i += srcStep, j += dstStep) {
                if (j >= dstSize) {
                    return 1;
                }
                dst[j] = src[i];
                dst[j + 1] = src[i + 1];
                dst[j + 2] = src[i + 2];
            }
        } else {
            return 0;
        }
    } else if (srcFormat == 2) {
        if (dstFormat == 9) {
            for (i = 0, j = 0; i < srcSize; i += srcStep, j += dstStep) {
                if (j >= dstSize) {
                    return 1;
                }
                dst[j] = (unsigned char)((unsigned int)(src[i + 2] + src[i + 1] + src[i]) / 3);
            }
        } else if (dstFormat == 1) {
            for (i = 0, j = 0; i < srcSize; i += srcStep, j += dstStep) {
                if (j >= dstSize) {
                    return 1;
                }
                dst[j] = src[i];
                dst[j + 1] = src[i + 1];
                dst[j + 2] = src[i + 2];
                dst[j + 3] = 0xff;
            }
        } else {
            return 0;
        }
    } else if (srcFormat == 100) {
        if (dstFormat == 9) {
            for (i = 0, j = 0; i < srcSize; i += srcStep, j += dstStep) {
                const unsigned char *e;
                if (j >= dstSize) {
                    return 1;
                }
                e = (const unsigned char *)&palette->entries[src[i]];
                if (palette->gray) {
                    v = (unsigned char)*(const unsigned int *)e;
                } else {
                    v = (unsigned char)((unsigned int)(e[2] + e[1] + e[0]) / 3);
                }
                dst[j] = v;
            }
        } else if (dstFormat == 2 || dstFormat == 1) {
            for (i = 0, j = 0; i < srcSize; i += srcStep, j += dstStep) {
                const unsigned char *e;
                if (j >= dstSize) {
                    return 1;
                }
                e = (const unsigned char *)&palette->entries[src[i]];
                dst[j] = e[0];
                dst[j + 1] = e[1];
                dst[j + 2] = e[2];
                if (dstFormat == 1) {
                    dst[j + 3] = (unsigned char)*(const unsigned int *)e;
                }
            }
        } else {
            return 0;
        }
    } else if (srcFormat == 9) {
        if (dstFormat == 2) {
            for (i = 0, j = 0; i < srcSize; i += srcStep, j += dstStep) {
                if (j >= dstSize) {
                    return 1;
                }
                dst[j] = src[i];
                dst[j + 1] = src[i];
                dst[j + 2] = src[i];
            }
        } else if (dstFormat == 1) {
            for (i = 0, j = 0; i < srcSize; i += srcStep, j += dstStep) {
                if (j >= dstSize) {
                    return 1;
                }
                dst[j] = 0xff;
                dst[j + 1] = 0xff;
                dst[j + 2] = 0xff;
                dst[j + 3] = src[i];
            }
        } else {
            return 0;
        }
    } else {
        return 0;
    }
    return 1;
}
