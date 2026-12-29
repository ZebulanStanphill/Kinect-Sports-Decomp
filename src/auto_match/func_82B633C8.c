extern void fn_82B63208(unsigned short *, unsigned char, unsigned char);
extern int fn_82B63290(const unsigned short *, float);
extern double fn_82F6B2A8(double);

void fn_82B633C8(unsigned char *out, float *values, int width, int height)
{
    unsigned short palette[8];
    unsigned char p[16];
    float low = 1.0f, high = 0.0f;
    int x, y, a, b;

    for (y = 0; y < height; ++y) {
        for (x = 0; x < width; ++x) {
            float *v = values + (y * 4 + x);
            if (*v < 0.0f)
                *v = 0.0f;
            else if (*v > 1.0f)
                *v = 1.0f;
            if (*v < low)
                low = *v;
            if (*v > high)
                high = *v;
        }
    }
    a = (int)(low * 255.0f + 0.5f);
    b = (int)(high * 255.0f + 0.5f);
    if (b == a) {
        a = (int)(low * 255.0f);
        b = (int)(float)fn_82F6B2A8(high * 255.0f);
        if (b > 255)
            b = 255;
    }
    if (b < a) {
        int temp = a;
        a = b;
        b = temp;
    } else if (b == a) {
        if (b < 255)
            ++b;
        else
            --a;
    }
    fn_82B63208(palette, (unsigned char)b, (unsigned char)a);
    for (y = 0; y < 4; ++y)
        for (x = 0; x < 4; ++x)
            p[y * 4 + x] = (unsigned char)fn_82B63290(palette, values[y * 4 + x]);

    out[1] = palette[0] >> 8;
    out[0] = palette[1] >> 8;
    out[3] = (((p[2] << 3) | p[1]) << 3) | p[0];
    out[2] = (((((p[5] << 3) | p[4]) << 3) | p[3]) << 1) | (p[2] >> 2);
    out[5] = (((p[7] << 3) | p[6]) << 2) | (p[5] >> 1);
    out[4] = (((p[10] << 3) | p[9]) << 3) | p[8];
    out[7] = (((((p[13] << 3) | p[12]) << 3) | p[11]) << 1) | (p[10] >> 2);
    out[6] = (((p[15] << 3) | p[14]) << 2) | (p[13] >> 1);
}
