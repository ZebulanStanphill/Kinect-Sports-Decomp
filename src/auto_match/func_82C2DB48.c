typedef struct {
    char filter[0x18];
    char buffers[4][0x14];
    float peak, gain, current, attack, attackInv, decay, decayInv;
    float knee, kneeGain, maximum, curve;
    void *history;
    int release;
} Limiter;

extern void fn_82A6B4B0(Limiter *);
extern int fn_82A810C8(Limiter *, double *, int, int);
extern void *fn_82C2B580(unsigned);
extern void fn_82C2B590(void *);
extern int fn_82C449E8(void *, double, int);
extern double sin(double), cos(double), sqrt(double), fabs(double);
#pragma intrinsic(sqrt, fabs)
extern double fn_82F64A40(double);
extern double fn_82F655D8(double, double);

#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

int fn_82C2DB48(Limiter *p, int n, int rate, float peak, int release)
{
    Limiter *self = p;
    int hr, i, j, len, count, t;
    double *sinc, *hilbert, *taps = 0;
    double sum, a, b, total, maxGain, base;
    float delta;
    fn_82A6B4B0(self);
    if (release > 10000000)
        return 0x80070057;
    if (n > 0x1fffffff)
        return 0x80070057;
    if (n > 0x3fffffff)
        return 0x80070057;
    len = 4 * n + 1;
    count = 2 * n + 1;
    sinc = (double *)fn_82C2B580(len * sizeof(double));
    if (!sinc)
        return 0x8007000e;
    hilbert = (double *)fn_82C2B580(len * sizeof(double));
    if (!hilbert) {
        hr = 0x8007000e;
        goto done;
    }
    taps = (double *)fn_82C2B580(count * sizeof(double));
    if (!taps) {
        hr = 0x8007000e;
        goto done;
    }
    for (i = 0, t = -2 * n; i < len; ++i, ++t) {
        if (t) {
            double x = 2 * t * 1.0995574287564276;
            sinc[i] = sin(x) / x / sqrt(2.0);
            hilbert[i] = sin(t * 1.5707963267948966) * sin(t * 1.5707963267948966) * 0.6366197723675814 / t;
        } else {
            sinc[i] = 1.0 / sqrt(2.0);
            hilbert[i] = 0.0;
        }
    }
    sum = 0.0;
    for (i = 0, t = -n; i < count; ++i, ++t) {
        taps[i] = 0.0;
        for (j = MAX(-2 * n, t - 2 * n); j < MIN(2 * n, t + 2 * n); j++)
            taps[i] += hilbert[2 * n - j + t] * sinc[2 * n + j];
        taps[i] *= 0.54 + 0.46 * cos((double)t / count * 6.283185307179586);
        sum += fabs(taps[i]);
    }
    a = fn_82F655D8(10.0, -0.15);
    b = fn_82F655D8(10.0, -0.75);
    total = 2.0 * a + b + 1.0;
    maxGain = (b + (1.0 + (2.0 * sum + 1.0) * a)) * 1.001001001001001;
    for (i = 0; i < count; i++)
        taps[i] = (1.0 / total) * taps[i] * a * 2.0;
    base = 1.0 / (2.0 * a + b + 1.0);
    self->peak = peak;
    self->gain = (float)(total / total);
    self->maximum = MAX(peak, (float)(peak * base * maxGain + 1.0));
    self->knee = peak / self->gain * 0.92f;
    self->peak = peak - 10.0f;
    self->kneeGain = self->gain * self->knee;
    delta = self->knee - self->maximum;
    self->curve = (self->kneeGain - self->peak) / (delta * delta);
    self->attack = (float)(1.0 - fn_82F64A40(-2.2 / (rate * 0.1)));
    self->decay = (float)(1.0 - fn_82F64A40(-2.2 / (rate * 0.5)));
    self->current = self->gain;
    self->attackInv = 1.0f - self->attack;
    self->decayInv = 1.0f - self->decay;
    hr = fn_82A810C8(self, taps, -n, n);
    if (hr < 0)
        goto done;
    hr = fn_82C449E8(self->buffers[0], base, n);
    if (hr < 0)
        goto done;
    hr = fn_82C449E8(self->buffers[1], base, n);
    if (hr < 0)
        goto done;
    hr = fn_82C449E8(self->buffers[2], base * a, n);
    if (hr < 0)
        goto done;
    hr = fn_82C449E8(self->buffers[3], base * b, n);
    if (hr < 0)
        goto done;
    self->release = release;
    self->history = fn_82C2B580(release * 28);
    if (self->history)
        goto done;
    hr = 0x8007000e;
done:
    fn_82C2B590(sinc);
    if (hilbert)
        fn_82C2B590(hilbert);
    if (taps)
        fn_82C2B590(taps);
    return hr;
}
