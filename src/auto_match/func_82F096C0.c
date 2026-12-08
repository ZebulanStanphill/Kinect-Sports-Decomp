void fn_82F096C0(short *dst, int unused, const short *src)
{
    const short *in = src;
    short *out = dst;
    int i;

    for (i = 0; i < 8; i++) {
        short x0 = in[0];
        short x1 = in[8];
        short x2 = in[16];
        short x3 = in[24];
        short even0 = 17 * (x0 + x2) + 4;
        short even1 = 17 * (x0 - x2) + 4;
        short odd0 = 10 * x3 + 22 * x1;
        short odd1 = 10 * x1 - 22 * x3;

        out[0] = (even0 + odd0) >> 3;
        out[1] = (even1 + odd1) >> 3;
        out[2] = (even1 - odd1) >> 3;
        out[3] = (even0 - odd0) >> 3;
        in++;
        out += 8;
    }

    out = dst;
    for (i = 0; i < 4; i++) {
        short x1 = out[8];
        short x7 = out[56];
        short x3 = out[24];
        short x5 = out[40];
        short x6 = out[48];
        short x2 = out[16];
        short sum17 = x1 + x7;
        short a = 7 * x1 - 5 * x7;
        short b = 7 * x7 + 4 * x1;
        short sum35 = x3 + x5;
        short half17 = sum17 >> 1;
        short half35 = sum35 >> 1;
        short c = 2 * (4 * x1 + x7);
        short odd1a = half17 + a;
        short odd0 = 7 * x3 + half35 + c + 4 * x5;
        short odd2 = half17 + b + 2 * (x5 - 4 * x3);
        short odd3 = 7 * x5 - 5 * x3 + half35 + 2 * (x1 - 4 * x7);
        short odd1 = odd1a - 2 * (x3 + 4 * x5);
        short x4 = out[32];
        short x0 = out[0];
        short base0 = 6 * x0 + 32;
        short even0 = base0 + 6 * x4;
        short even1 = base0 - 6 * x4;
        short rot0 = 8 * x2 + 3 * x6;
        short rot1 = 8 * x6 - 3 * x2;
        short sum0 = even0 + rot0;
        short sum1 = even1 - rot1;
        short sum2 = even1 + rot1;
        short sum3 = even0 - rot0;

        out[0] = (sum0 + odd0) >> 6;
        out[8] = (sum1 + odd1) >> 6;
        out[16] = (sum2 + odd2) >> 6;
        out[24] = (sum3 + odd3) >> 6;
        out[32] = (sum3 - odd3) >> 6;
        out[40] = (sum2 - odd2) >> 6;
        out[48] = (sum1 - odd1) >> 6;
        out[56] = (sum0 - odd0) >> 6;
        out++;
    }
}
