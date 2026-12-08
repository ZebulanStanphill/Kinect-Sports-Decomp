void fn_82C7A260(unsigned char *dst, int stride, int *block)
{
    int tmp[64];
    int *src;
    int *out;
    unsigned char *d0, *d1, *d2, *d3, *d4, *d5, *d6, *d7;
    int x0, x1, x2, x3, x4, x5, x6, x7, x8;
    int v0, v1, v2, v3, v4, v5, v6, v7;
    int i;

    src = block;
    out = tmp;
    for (i = 0; i < 8; i++) {
        x4 = src[1];
        x6 = src[5];
        x3 = src[2];
        x7 = src[3];
        x2 = src[6];
        x1 = src[4] << 11;
        x5 = src[7];
        x0 = (src[0] << 11) + 128;

        x8 = 565 * (x4 + x5);
        x4 = x8 + 2276 * x4;
        x5 = x8 - 3406 * x5;
        x8 = 2408 * (x6 + x7);
        x6 = x8 - 799 * x6;
        x7 = x8 - 4017 * x7;

        x8 = x0 + x1;
        x0 -= x1;
        x1 = 1108 * (x3 + x2);
        x2 = x1 - 3784 * x2;
        x3 = x1 + 1568 * x3;
        x1 = x4 + x6;
        x4 -= x6;
        x6 = x5 + x7;
        x5 -= x7;

        x7 = x8 + x3;
        x8 -= x3;
        x3 = x0 + x2;
        x0 -= x2;
        x2 = (181 * (x4 + x5) + 128) >> 8;
        x4 = (181 * (x4 - x5) + 128) >> 8;

        out[0] = (x7 + x1) >> 8;
        out[1] = (x3 + x2) >> 8;
        out[2] = (x0 + x4) >> 8;
        out[3] = (x8 + x6) >> 8;
        out[4] = (x8 - x6) >> 8;
        out[5] = (x0 - x4) >> 8;
        out[6] = (x3 - x2) >> 8;
        out[7] = (x7 - x1) >> 8;
        src += 8;
        out += 8;
    }

    d0 = dst;
    d1 = d0 + stride;
    d2 = d1 + stride;
    d3 = d2 + stride;
    d4 = d3 + stride;
    d5 = d4 + stride;
    d6 = d5 + stride;
    d7 = d6 + stride;
    src = tmp;
    for (i = 0; i < 8; i++) {
        x1 = src[8 * 4] << 8;
        x2 = src[8 * 6];
        x3 = src[8 * 2];
        x4 = src[8 * 1];
        x5 = src[8 * 7];
        x6 = src[8 * 5];
        x7 = src[8 * 3];
        x0 = (src[8 * 0] << 8) + 8192;

        x8 = 565 * (x4 + x5) + 4;
        x4 = (x8 + 2276 * x4) >> 3;
        x5 = (x8 - 3406 * x5) >> 3;
        x8 = 2408 * (x6 + x7) + 4;
        x6 = (x8 - 799 * x6) >> 3;
        x7 = (x8 - 4017 * x7) >> 3;

        x8 = x0 + x1;
        x0 -= x1;
        x1 = 1108 * (x3 + x2) + 4;
        x2 = (x1 - 3784 * x2) >> 3;
        x3 = (x1 + 1568 * x3) >> 3;
        x1 = x4 + x6;
        x4 -= x6;
        x6 = x5 + x7;
        x5 -= x7;

        x7 = x8 + x3;
        x8 -= x3;
        x3 = x0 + x2;
        x0 -= x2;
        x2 = (181 * (x4 + x5) + 128) >> 8;
        x4 = (181 * (x4 - x5) + 128) >> 8;

        v0 = (x7 + x1) >> 14;
        v1 = (x3 + x2) >> 14;
        v2 = (x0 + x4) >> 14;
        v3 = (x8 + x6) >> 14;
        v4 = (x8 - x6) >> 14;
        v5 = (x0 - x4) >> 14;
        v6 = (x3 - x2) >> 14;
        v7 = (x7 - x1) >> 14;
        if ((v0 | v1 | v2 | v3 | v4 | v5 | v6 | v7) & ~0xff) {
            if (v3 < 0) v3 = 0; else if (v3 > 255) v3 = 255;
            if (v7 < 0) v7 = 0; else if (v7 > 255) v7 = 255;
            if (v6 < 0) v6 = 0; else if (v6 > 255) v6 = 255;
            if (v2 < 0) v2 = 0; else if (v2 > 255) v2 = 255;
            if (v5 < 0) v5 = 0; else if (v5 > 255) v5 = 255;
            if (v0 < 0) v0 = 0; else if (v0 > 255) v0 = 255;
            if (v4 < 0) v4 = 0; else if (v4 > 255) v4 = 255;
            if (v1 < 0) v1 = 0; else if (v1 > 255) v1 = 255;
        }
        *d0++ = (unsigned char)v0;
        *d1++ = (unsigned char)v1;
        *d2++ = (unsigned char)v2;
        *d3++ = (unsigned char)v3;
        *d4++ = (unsigned char)v4;
        *d5++ = (unsigned char)v5;
        *d6++ = (unsigned char)v6;
        *d7++ = (unsigned char)v7;
        src++;
    }
}
