typedef unsigned char Pixel;
extern int *fn_8265C940(unsigned, unsigned);
extern void fn_8265C990(void *, unsigned);
extern int fn_82ED4D80(const void *, const void *);
extern void fn_82ED4E58(void *, unsigned, unsigned, int (*)(const void *, const void *));
extern double fn_82F65FB0(double);
extern const double lbl_82005708, lbl_8215F990;

double fn_82ED95B8(void *self, const Pixel *a, const Pixel *b, int bw, int bh, int stride, double peak)
{
    int count = bw * bh;
    int *errors = fn_8265C940((unsigned)count <= 0x3fffffff ? count * sizeof(int) : -1, 0x248c8000);
    int x, y, i;
    int *out = errors;
    double mse, result, sum;
    for (y = 0; y < bh; y++) {
        for (x = 0; x < bw; x++) {
            const Pixel *p = a + y * 8 * stride + x * 8;
            const Pixel *q = b + y * 8 * stride + x * 8;
            int error = 0;
            for (i = 0; i < 8; i++) {
                int diff;
                diff = p[0] - q[0];
                error += diff * diff;
                diff = p[1] - q[1];
                error += diff * diff;
                diff = p[2] - q[2];
                error += diff * diff;
                diff = p[3] - q[3];
                error += diff * diff;
                diff = p[4] - q[4];
                error += diff * diff;
                diff = p[5] - q[5];
                error += diff * diff;
                diff = p[6] - q[6];
                error += diff * diff;
                diff = p[7] - q[7];
                error += diff * diff;
                p += stride;
                q += stride;
            }
            *out++ = error >> 6;
        }
    }

    fn_82ED4E58(errors, count, sizeof(int), fn_82ED4D80);
    sum = 0.0;
    count = (bw * bh) / 10;
    for (i = 0; i < count; i++)
        sum += errors[i];
    mse = sum / count;
    if (mse > lbl_8215F990)
        result = fn_82F65FB0((peak * peak) / mse) * 10.0;
    else
        result = lbl_82005708;
    fn_8265C990(errors, 0x248c8000);
    return result;
}
