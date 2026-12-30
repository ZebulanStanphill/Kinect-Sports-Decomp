typedef unsigned char Pixel;

#define PI (3.14159265)
#define SCALE (0.707106782373095)
#define SPAN (1.41421356)
#define NEG_SCALE (-0.707106782373095)
extern double fn_82F65D50(double value);
extern void *memcpy(void *dst, const void *src, unsigned size);
extern void fn_82CC1AA8(Pixel *dst, const Pixel *first, const Pixel *second, const Pixel *src,
                        const Pixel *next, int stride, double distance, int start1, int end1, int start2,
                        int end2, int count);

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* Copy the regions outside the curved transition, then trace diagonals from the top and right edges.
   Each chroma plane has half the width and height of the luminance plane. */
void fn_82CC2BD8(int width, int height, const Pixel *y, const Pixel *u, const Pixel *v, const Pixel *y2,
                 const Pixel *u2, const Pixel *v2, Pixel *outY, Pixel *outU, Pixel *outV, int radius,
                 int position)
{
    int ch = height >> 1, cw = width >> 1;
    double r = radius;
    double center = position * SCALE;
    int left = (int)(center * 2.0 - r * SPAN);
    int right = (int)(center * 2.0 + r * SPAN);
    int i;
    for (i = 0; i < height; i++) {
        int n = MIN(left - i + 1, width);
        if (n > 0)
            memcpy(outY + i * width, y2 + i * width, n);
        n = MIN(width - (right - i), width);
        if (n > 0) {
            int offset = (i + 1) * width - n;
            memcpy(outY + offset, y + offset, n);
        }
    }
    for (i = 0; i < height; i += 2) {
        int n = MIN(((left - i) >> 1) + 1, cw);
        if (n > 0) {
            int offset = (i >> 1) * cw;
            memcpy(outU + offset, u2 + offset, n);
            memcpy(outV + offset, v2 + offset, n);
        }
        n = MIN(cw - ((right - i) >> 1), cw);
        if (n > 0) {
            int offset = ((i >> 1) + 1) * cw - n;
            memcpy(outU + offset, u + offset, n);
            memcpy(outV + offset, v + offset, n);
        }
    }
    for (i = MAX(0, left + 1); i < MIN(right, width); i++) {
        double dist = (i - center - center) * NEG_SCALE;
        double angle = fn_82F65D50(dist / r);
        int a = -(int)((angle * r - dist) * SCALE + 0.5);
        int b = -(int)(((PI - angle) * r - dist) * SCALE + 0.5);
        int q = i + (width + 1) * b, p = i + (width + 1) * a;
        fn_82CC1AA8(outY + i, y + p, y + q, y + i, y2 + i, width - 1, dist, -a, a + i + 1, -b, b + i + 1,
                    MIN(i + 1, height));
        if (!(i & 1)) {
            int j = i >> 1;
            a >>= 1;
            b >>= 1;
            p = j + (cw + 1) * a;
            q = j + (cw + 1) * b;
            fn_82CC1AA8(outU + j, u + p, u + q, u + j, u2 + j, cw - 1, dist, -a, a + j + 1, -b, b + j + 1,
                        MIN(j + 1, ch));
            fn_82CC1AA8(outV + j, v + p, v + q, v + j, v2 + j, cw - 1, dist, -a, a + j + 1, -b, b + j + 1,
                        MIN(j + 1, ch));
        }
    }
    for (i = MAX(1, left - width + 2); i < MIN(height, right - width + 2); i++) {
        int offset = i * width + width - 1;
        double dist = (width - 1 + i - center - center) * NEG_SCALE;
        double angle = fn_82F65D50(dist / r);
        int a = -(int)((angle * r - dist) * SCALE + 0.5);
        int b = -(int)(((PI - angle) * r - dist) * SCALE + 0.5);
        int p = offset + (width + 1) * a, q = offset + (width + 1) * b;
        fn_82CC1AA8(outY + offset, y + p, y + q, y + offset, y2 + offset, width - 1, dist, -(a + i),
                    a + width, -(b + i), b + width, MIN(width, height - i));
        if (i & 1) {
            int j = (i + 1) >> 1;
            offset = j * cw + ((width - 2) >> 1);
            a >>= 1;
            b >>= 1;
            p = offset + (cw + 1) * a;
            q = offset + (cw + 1) * b;
            fn_82CC1AA8(outU + offset, u + p, u + q, u + offset, u2 + offset, cw - 1, dist, -(a + j),
                        a + (width >> 1), -(b + j), b + cw, MIN(cw, ch - j));
            fn_82CC1AA8(outV + offset, v + p, v + q, v + offset, v2 + offset, (width >> 1) - 1, dist,
                        -(a + j), a + cw, -(b + j), b + cw, MIN(cw, ch - j));
        }
    }
}
