/* Bicubic sub-pixel interpolation of an n x n block (n = 8, 16 or 32):
 * a vertical 4-tap pass into a 16-bit row buffer, then a horizontal
 * 4-tap pass with clamping into the destination. */

extern const short lbl_821090E8[][4]; /* 4-tap filter per quarter-pel phase */

void fn_82CC4B78(const unsigned char *src, int stride, unsigned char *dst, int xfrac, int yfrac,
                 unsigned char rnd, int size)
{
    short tmp[40];
    int n = 1 << (size + 3);
    int round = rnd;
    const short *hc;
    const short *vc;
    int vshift;
    int hshift;
    int vround;
    int hround;
    int cols;
    int x;
    int y;

    if (size != 0 && size != 1 && size != 2)
        return;

    hc = lbl_821090E8[xfrac];
    vc = lbl_821090E8[yfrac];
    if (xfrac == 0) {
        vshift = (yfrac == 2) ? 4 : 6;
        hshift = 0;
        hround = 0;
        cols = n + 1;
        tmp[n + 2] = 0;
        tmp[n + 1] = 0;
        vround = (1 << (vshift - 1)) + round - 1;
    } else if (yfrac == 0) {
        vshift = 0;
        hshift = (xfrac == 2) ? 4 : 6;
        vround = 0;
        hround = (1 << (hshift - 1)) - round;
        cols = n + 3;
    } else {
        int hs = (xfrac == 2) ? 4 : 6;
        int vs = (yfrac == 2) ? 4 : 6;

        hshift = 7;
        vshift = hs + vs - 7;
        hround = 64 - round;
        cols = n + 3;
        vround = (1 << (vshift - 1)) + round - 1;
    }

    for (y = 0; y < n; y++) {
        const unsigned char *p = src - stride - 1;

        for (x = 0; x < cols; x++) {
            tmp[x] = (short)((p[2 * stride] * vc[2] + p[3 * stride] * vc[3] + p[stride] * vc[1] +
                              p[0] * vc[0] + vround) >> vshift);
            p++;
        }
        for (x = 0; x < n; x++) {
            int v = (tmp[x + 3] * hc[3] + tmp[x + 2] * hc[2] + tmp[x + 1] * hc[1] +
                     tmp[x] * hc[0] + hround) >> hshift;

            if (v < 0)
                v = 0;
            else if (v > 255)
                v = 255;
            dst[x] = (unsigned char)v;
        }
        src += stride;
        dst += stride;
    }
}
