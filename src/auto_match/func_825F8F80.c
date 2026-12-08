typedef struct Fade_825F8F80 {
    float from[2];   /* 0x0 */
    float to[2];     /* 0x8 */
    float value[2];  /* 0x10 */
    float rate;      /* 0x18 */
    float progress;  /* 0x1c */
} Fade_825F8F80;

static __forceinline void Lerp2(float *out, float *from, float *to, float t)
{
    out[0] = to[0] * t + from[0] * (1.0f - t);
    out[1] = to[1] * t + from[1] * (1.0f - t);
}

void fn_825F8F80(Fade_825F8F80 *self, float dt)
{
    float t = self->rate * dt + self->progress;

    t = t >= 0.0f ? t : 0.0f;
    t = t - 1.0f >= 0.0f ? 1.0f : t;
    self->progress = t;
    Lerp2(self->value, self->from, self->to, t);
}
