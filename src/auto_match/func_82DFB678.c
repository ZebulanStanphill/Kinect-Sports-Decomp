typedef struct Curve_82DFB678 {
    char pad0[8];
    float f8;
    float fc;
    float f10;
    float f14;
    float f18;
    float f1c;
    float f20;
    float f24;
    float f28;
    float f2c;
} Curve_82DFB678;

void fn_82DFB678(Curve_82DFB678 *self, int unused1, int unused2, float *scale, float *input, float *out)
{
    float x, top, s, k, half, t, a, b;

    x = *input;
    out[1] = x;
    top = self->f8;
    s = *scale;
    if (x < top) {
        k = self->f2c * s;
        half = top * 0.5f;
        if (x < half) {
            out[1] = k + top;
        } else {
            out[1] = ((x - half) * k) / (self->f8 - half) + self->f8;
        }
    }
    t = out[1] - self->fc;
    if (t < 0.0f) {
        a = 1.0f / (self->f8 - self->fc);
        k = ((self->f20 - self->f24) * a * t + self->f24) * self->f14;
        b = ((self->f18 - 1.0f) * a * a * t * t + 1.0f) * self->f14;
        if (*input < self->f8) {
            *out = b * s - (*input / self->f8) * k;
        } else {
            *out = b * s - k;
        }
    } else {
        k = self->f10;
        if (out[1] < k) {
            a = 1.0f / (k - self->fc);
            *out = ((self->f1c - 1.0f) * a * a * t * t + 1.0f) * self->f14 * s -
                   ((self->f28 - self->f24) * a * t + self->f24) * self->f14;
        } else {
            out[1] = k;
            *out = 0.0f * s - self->f28 * self->f14;
        }
    }
}
