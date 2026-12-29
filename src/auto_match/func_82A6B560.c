typedef struct Mixer {
    char filter[0x18];
    char delay[4][0x14];
    char limiter[0x2c];
    float *samples;
    int stride;
} Mixer;

extern int fn_82C44820(void *, const float *, int, float *, int *);
extern int fn_82A81338(void *, float *, int, int *);
extern float fn_82C2E0E0(Mixer *, float, float);

int fn_82A6B560(Mixer *self, int count, int *outCount)
{
    float *left = self->samples;
    float *right = left + self->stride;
    float *center = left + 2 * self->stride;
    float *bass = left + 3 * self->stride;
    float *rearL = left + 4 * self->stride;
    float *rearR = left + 5 * self->stride;
    float *filtered = left + 6 * self->stride;
    int i, hr, ready;
    for (i = 0; i < count; ++i)
        rearL[i] = (rearL[i] + rearR[i]) * 0.5f;
    hr = fn_82C44820(self, rearL, count, filtered, &ready);
    if (hr < 0)
        goto done;
    hr = fn_82A81338(self->delay[0], left, count, &ready);
    if (hr < 0)
        goto done;
    hr = fn_82A81338(self->delay[1], right, count, &ready);
    if (hr < 0)
        goto done;
    hr = fn_82A81338(self->delay[2], center, count, &ready);
    if (0 > hr)
        goto done;
    hr = fn_82A81338(self->delay[3], bass, count, &ready);
    if (hr < 0)
        goto done;
    for (i = 0; i < ready; ++i) {
        float gain;
        left[i] += center[i] + bass[i] + filtered[i];
        right[i] = right[i] + center[i] - filtered[i] + bass[i];
        gain = fn_82C2E0E0(self, left[i], right[i]);
        left[i] *= gain;
        right[i] *= gain;
    }
    if (outCount)
        *outCount = ready;
done:
    return hr;
}
