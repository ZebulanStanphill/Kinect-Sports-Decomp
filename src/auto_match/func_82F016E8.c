extern int abs(int);

typedef struct Filter_82F016E8 {
    char pad[0x530c];
    int k0;
    int k1;
    int k2;
    int k3;
} Filter_82F016E8;

void fn_82F016E8(Filter_82F016E8 *filter, unsigned char *src, unsigned char *dst, int width)
{
    int i;

    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    for (i = 3; i < width - 3; i++) {
        int val = ((src[i - 3] + src[i + 3]) * filter->k3 + (src[i - 2] + src[i + 2]) * filter->k2 +
                   (src[i - 1] + src[i + 1]) * filter->k1 + src[i] * filter->k0) >>
                  7;
        if (abs(src[i] - val) < 16) {
            dst[i] = (unsigned char)(val < 0 ? 0 : (val > 255 ? 255 : val));
        } else {
            dst[i] = src[i];
        }
    }
    dst[width - 1] = src[width - 1];
    dst[width - 2] = src[width - 2];
    dst[width - 3] = src[width - 3];
}
