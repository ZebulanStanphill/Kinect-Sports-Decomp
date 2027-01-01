typedef struct {
    int length, blocks, decay;
    int pad[2];
    int shift, bias;
    short reserved, step;
    int pos, *samples;
    short *changes;
    int unused;
    short *coefficients;
} Predictor;

extern void *memcpy(void *, const void *, unsigned);

static __forceinline int dot8(short *a, int *b)
{
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3] + a[4] * b[4] + a[5] * b[5] + a[6] * b[6] +
           a[7] * b[7];
}

void fn_82C2FBD8(void *ctx, Predictor *p, int *data, int count)
{
    short *coeff = p->coefficients;
    int length = p->length;
    short *changes = p->changes;
    int *samples = p->samples;
    int blocks = p->blocks, pos = p->pos, bias = p->bias, shift = p->shift;
    short step = p->step;
    int decay = p->decay;
    int i, k;
    for (k = 0; k < count; k++) {
        int sum = bias;
        short *c = coeff;
        int *history = samples + pos;
        short *change;
        int sample, diff;
        for (i = 0; i < blocks; i++) {
            sum += dot8(c, history);
            c += 8;
            history += 8;
        }
        change = changes + pos;
        diff = *data;
        sample = (sum >> shift) + diff;
        if (diff > 0) {
            for (i = 0; i < length; i++)
                coeff[i] += change[i];
        } else if (diff < 0) {
            for (i = 0; i < length; i++)
                coeff[i] -= change[i];
        }
        if (pos == 0) {
            memcpy(samples + length, samples, length << 2);
            memcpy(changes + length, changes, length * sizeof(short));
            pos = length - 1;
        } else
            --pos;
        change = changes + pos;
        if (sample > 0) {
            samples[pos] = sample;
            *change = step;
            if (sample > 0x7fffff)
                samples[pos] = 0x7fffff;
        } else {
            samples[pos] = sample;
            if (sample < 0) {
                *change = -step;
                if (((sum >> shift) + diff) < -0x800000)
                    samples[pos] = -0x800000;
            } else
                *change = 0;
        }
        change[decay] >>= 2;
        change[blocks] >>= 1;
        *data++ = sample;
    }
    p->pos = pos;
}
