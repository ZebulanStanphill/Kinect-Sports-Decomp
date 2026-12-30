void fn_82EF96C8(int mvX, int mvY, unsigned char *ref, int refStride, unsigned char *dst, int round)
{
    unsigned char bufRaw[2112];
    short *tmpBase;
    int stride2 = refStride * 2;
    int xOff = (mvX - 2) >> 2;
    int yOff;
    unsigned char *src;
    unsigned char *d;
    int r;
    int y, x;

    src = ref + (mvY >> 2) * refStride + xOff - 1;
    r = 8 - round;
    for (y = 0; y < 8; y++) {
        for (x = 0; x < 17; x++) {
            unsigned char *p = src + y * stride2 + x;
            int v = ((p[1] + p[2]) * 9 - p[3] - p[0] + r) >> 4;
            if (v < 0)
                v = 0;
            else if (v > 255)
                v = 255;
            dst[y * 32 + x] = (unsigned char)v;
        }
    }

    yOff = ((mvY - 6) >> 2) * refStride;
    src = ref + (mvX >> 2) + yOff;
    d = dst + 0x280;
    r = round + 7;
    for (y = 0; y < 9; y++) {
        for (x = 0; x < 16; x++) {
            unsigned char *p = src + (y - 1) * stride2 + x;
            int v = ((p[stride2 * 2] + p[stride2]) * 9 - p[stride2 * 3] - p[0] + r) >> 4;
            if (v < 0)
                v = 0;
            else if (v > 255)
                v = 255;
            d[y * 32 + x] = (unsigned char)v;
        }
    }

    tmpBase = (short *)(((unsigned int)bufRaw + 31) & ~31u);
    src = ref + yOff + xOff;
    r = 64 - round;
    d = dst + 0x500;
    {
        short *tRow = tmpBase;
        unsigned char *sRow = src;
        for (y = 0; y < 9; y++) {
            unsigned char *p = sRow - 1;
            short *t = tRow;
            for (x = 0; x < 20; x++) {
                unsigned char *row = p - stride2;
                t[x] =
                    (short)(((row[stride2 * 2] + row[stride2]) * 9 - row[stride2 * 3] - row[0] + round) >> 1);
                p++;
            }
            sRow += stride2;
            tRow += 32;
        }
    }

    {
        short *t = tmpBase;
        for (y = 0; y < 9; y++) {
            for (x = 0; x < 17; x++) {
                int v = ((t[x + 1] + t[x + 2]) * 9 - t[x] - t[x + 3] + r) >> 7;
                if (v < 0)
                    v = 0;
                else if (v > 255)
                    v = 255;
                d[y * 32 + x] = (unsigned char)v;
            }
            t += 32;
        }
    }
}
