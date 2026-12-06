extern double fn_82F65FB0(double x);
extern const double lbl_82005708;
extern const double lbl_8215F990;

/* Peak signal-to-noise ratio of two byte buffers (count a multiple of four). */
double fn_82ED4C80(double peak, const unsigned char *a, const unsigned char *b, int count)
{
    int sum;
    int i;
    int diff;
    double mse;

    sum = 0;
    for (i = 0; i < count; i += 4) {
        diff = *b++ - *a++;
        sum += diff * diff;
        diff = *b++ - *a++;
        sum += diff * diff;
        diff = *b++ - *a++;
        sum += diff * diff;
        diff = *b++ - *a++;
        sum += diff * diff;
    }
    mse = (double)sum / (double)count;
    if (mse > lbl_8215F990) {
        return fn_82F65FB0((peak * peak) / mse) * 10.0;
    }
    return lbl_82005708;
}
