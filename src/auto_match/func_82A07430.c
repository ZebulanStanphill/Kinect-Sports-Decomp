#include <stdlib.h>

typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float f[4];
} __vector4;

typedef struct Grid_82A07430 {
    int reserved;
    int stride;
    const char *pixels;
} Grid_82A07430;

extern const float lbl_8207F394;
extern const float lbl_82015BD0;
extern const float lbl_82015BD8;

static __forceinline void Swap(int *a, int *b)
{
    int old = *a;
    *a = *b;
    *b = old;
}

unsigned int fn_82A07430(const Grid_82A07430 *grid, const void *context, unsigned int *length, __vector4 a,
                         __vector4 b)
{
    int x0;
    int y0;
    int x1;
    int y1;
    int steep;
    int dx;
    int dy;
    int slope;
    int error;
    int x;
    int y;
    unsigned int count = 0;
    unsigned int steps = 0;

    *length = 0;
    x0 = (int)((a.f[0] / a.f[2]) * lbl_8207F394 + lbl_82015BD0);
    y0 = (int)(lbl_82015BD8 - (a.f[1] / a.f[2]) * lbl_8207F394);
    x1 = (int)((b.f[0] / b.f[2]) * lbl_8207F394 + lbl_82015BD0);
    y1 = (int)(lbl_82015BD8 - (b.f[1] / b.f[2]) * lbl_8207F394);
    if (x0 < 0 || x0 >= 320 || y0 < 0 || y0 >= 240 || x1 < 0 || x1 >= 320 || y1 < 0 || y1 >= 240) {
        return 0;
    }

    steep = abs(y1 - y0) > abs(x1 - x0);
    if (steep) {
        Swap(&x0, &y0);
        Swap(&x1, &y1);
    }
    if (x0 > x1) {
        Swap(&x0, &x1);
        Swap(&y0, &y1);
    }

    dx = x1 - x0;
    dy = abs(y1 - y0);
    error = dx / 2;
    slope = y0 < y1 ? 1 : -1;
    y = y0;
    for (x = x0; x < x1; ++x) {
        unsigned short pixel;
        if (steep) {
            pixel = *(const unsigned short *)(grid->pixels + x * grid->stride + y * 2);
        } else {
            pixel = *(const unsigned short *)(grid->pixels + y * grid->stride + x * 2);
        }
        error -= dy;
        if (error < 0) {
            y += slope;
            error += dx;
        }
        if ((pixel & 7) == 0) {
            ++count;
        }
    }
    if (x0 < x1) {
        steps = dx;
    }
    *length = steps;
    return count;
}
