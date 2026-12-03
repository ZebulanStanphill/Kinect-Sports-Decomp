#include <string.h>

typedef struct Color_829B2710 {
    float r, g, b, a;
} Color_829B2710;

extern int fn_829B1720(void *, const Color_829B2710 *, int, int);

/* Dithers the alpha channel of a 4x4 block with Floyd-Steinberg error diffusion before encoding it. */
int fn_829B2710(void *dst, const Color_829B2710 *src, int dither)
{
    Color_829B2710 block[16];
    float error[16];
    int hr;
    if (dither != 0) {
        unsigned int i;
        memset(error, 0, sizeof(error));
        for (i = 0; i < 16; i++) {
            float alpha;
            float diff;
            block[i].r = src[i].r;
            block[i].g = src[i].g;
            alpha = error[i] + src[i].a;
            block[i].b = src[i].b;
            block[i].a = (float)(int)(alpha + 0.5f);
            diff = alpha - block[i].a;
            if ((i & 3) != 3)
                error[i + 1] += diff * (7.0f / 16.0f);
            if (i < 12) {
                if ((i & 3) != 0)
                    error[i + 3] += diff * (3.0f / 16.0f);
                error[i + 4] += diff * (5.0f / 16.0f);
                if ((i & 3) != 3)
                    error[i + 5] += diff * (1.0f / 16.0f);
            }
        }
        src = block;
    }
    hr = fn_829B1720(dst, src, 1, dither);
    return hr < 0 ? hr : 0;
}
