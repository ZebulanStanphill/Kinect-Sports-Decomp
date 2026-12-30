#include "xdk/vectorintrinsics.h"

#define IMAGE_WIDTH 80
#define IMAGE_HEIGHT 108
#define FILTER_RADIUS 6

extern const __vector4 lbl_82079800[4];
extern __vector4 lbl_83218820;
extern void *XMemSet(void *dst, int c, unsigned int n);
extern void *memset(void *dst, int c, unsigned int n);
extern void fn_82A1DDC0(void *dst, const void *src, int n);

static __forceinline __vector4 Convolve(__vector4 c0, __vector4 c1, __vector4 c2, __vector4 c3, __vector4 x0,
                                        __vector4 x1, __vector4 x2, __vector4 x3)
{
    return __vaddfp(__vaddfp(__vmsum4fp(c0, x0), __vmsum4fp(c1, x1)),
                    __vaddfp(__vmsum4fp(c2, x2), __vmsum4fp(c3, x3)));
}

int fn_829E69B8(float *image, float *temp)
{
    __declspec(align(16)) float line[1300];
    __vector4 c0;
    __vector4 c1;
    __vector4 c2;
    __vector4 c3;
    __vector4 x0;
    __vector4 x1;
    __vector4 x2;
    __vector4 x3;
    __vector4 zero;
    __vector4 s0;
    __vector4 s1;
    __vector4 s2;
    __vector4 s3;
    __vector4 *out;
    int x;
    int y;
    int i;

    c0 = lbl_82079800[0];
    c1 = lbl_82079800[1];
    c2 = lbl_82079800[2];
    c3 = lbl_82079800[3];
    for (y = 0; y < IMAGE_HEIGHT; y++) {
        XMemSet(line, 0, sizeof(line));
        fn_82A1DDC0(&line[FILTER_RADIUS], &image[y * IMAGE_WIDTH], IMAGE_WIDTH * sizeof(float));
        for (i = 0; i < FILTER_RADIUS; i++) {
            line[FILTER_RADIUS - 1 - i] = line[FILTER_RADIUS + i];
            line[FILTER_RADIUS + IMAGE_WIDTH + i] = line[FILTER_RADIUS + IMAGE_WIDTH - 1 - i];
        }
        x0 = *(__vector4 *)&line[0];
        x1 = *(__vector4 *)&line[4];
        x2 = *(__vector4 *)&line[8];
        out = (__vector4 *)&temp[y * IMAGE_WIDTH];
        for (x = 0; x < IMAGE_WIDTH / 4; x++) {
            x3 = *(__vector4 *)&line[12 + x * 4];
            zero = lbl_83218820;
            s0 = Convolve(c0, c1, c2, c3, x0, x1, x2, x3);
            x0 = __vsldoi(x0, x1, 4);
            x1 = __vsldoi(x1, x2, 4);
            x2 = __vsldoi(x2, x3, 4);
            x3 = __vsldoi(x3, zero, 4);
            s1 = Convolve(c0, c1, c2, c3, x0, x1, x2, x3);
            x0 = __vsldoi(x0, x1, 4);
            x1 = __vsldoi(x1, x2, 4);
            x2 = __vsldoi(x2, x3, 4);
            x3 = __vsldoi(x3, zero, 4);
            s2 = Convolve(c0, c1, c2, c3, x0, x1, x2, x3);
            x0 = __vsldoi(x0, x1, 4);
            x1 = __vsldoi(x1, x2, 4);
            x2 = __vsldoi(x2, x3, 4);
            x3 = __vsldoi(x3, zero, 4);
            s3 = Convolve(c0, c1, c2, c3, x0, x1, x2, x3);
            x0 = __vsldoi(x0, x1, 4);
            x1 = __vsldoi(x1, x2, 4);
            x2 = __vsldoi(x2, x3, 4);
            s0 = __vrlimi(s0, s1, 4, 0);
            s0 = __vrlimi(s0, s2, 2, 0);
            s0 = __vrlimi(s0, s3, 1, 0);
            out[x] = s0;
        }
    }
    for (x = 0; x < IMAGE_WIDTH; x++) {
        memset(line, 0, FILTER_RADIUS * 2 + IMAGE_HEIGHT);
        for (y = 0; y < IMAGE_HEIGHT; y++) {
            line[FILTER_RADIUS + y] = temp[y * IMAGE_WIDTH + x];
        }
        for (i = 0; i < FILTER_RADIUS; i++) {
            line[FILTER_RADIUS - 1 - i] = line[FILTER_RADIUS + i];
            line[FILTER_RADIUS + IMAGE_HEIGHT + i] = line[FILTER_RADIUS + IMAGE_HEIGHT - 1 - i];
        }
        {
            int row = 0;
            x0 = *(__vector4 *)&line[0];
            x1 = *(__vector4 *)&line[4];
            x2 = *(__vector4 *)&line[8];
            for (y = 0; y < IMAGE_HEIGHT / 4; y++, row += 4 * IMAGE_WIDTH) {
                x3 = *(__vector4 *)&line[12 + y * 4];
                zero = lbl_83218820;
                s0 = Convolve(c0, c1, c2, c3, x0, x1, x2, x3);
                x0 = __vsldoi(x0, x1, 4);
                x1 = __vsldoi(x1, x2, 4);
                x2 = __vsldoi(x2, x3, 4);
                x3 = __vsldoi(x3, zero, 4);
                s1 = Convolve(c0, c1, c2, c3, x0, x1, x2, x3);
                x0 = __vsldoi(x0, x1, 4);
                x1 = __vsldoi(x1, x2, 4);
                x2 = __vsldoi(x2, x3, 4);
                x3 = __vsldoi(x3, zero, 4);
                s2 = Convolve(c0, c1, c2, c3, x0, x1, x2, x3);
                x0 = __vsldoi(x0, x1, 4);
                x1 = __vsldoi(x1, x2, 4);
                x2 = __vsldoi(x2, x3, 4);
                x3 = __vsldoi(x3, zero, 4);
                s3 = Convolve(c0, c1, c2, c3, x0, x1, x2, x3);
                x0 = __vsldoi(x0, x1, 4);
                x1 = __vsldoi(x1, x2, 4);
                x2 = __vsldoi(x2, x3, 4);
                __stvewx(s0, image, (row + 0 * IMAGE_WIDTH + x) * 4);
                __stvewx(s1, image, (row + 1 * IMAGE_WIDTH + x) * 4);
                __stvewx(s2, image, (row + 2 * IMAGE_WIDTH + x) * 4);
                __stvewx(s3, image, (row + 3 * IMAGE_WIDTH + x) * 4);
            }
        }
    }
    return 0;
}
