typedef struct {
    float b0, b1, b2, a1, a2, x1, x2, y1, y2;
} Biquad;

extern const float lbl_8217BA98;

void fn_82FE3FB8(Biquad *filter, float *data, int count)
{
    /* __restrict allows coefficient reuse because the sample buffer cannot alias the filter state. */
    float *__restrict samples = data;
    float *end = data + count;
    float bias;
    while (samples < end) {
        float x = *samples;
        float y = filter->x2 * filter->b2;
        y += filter->b0 * x;
        y += filter->b1 * filter->x1;
        y += filter->y2 * filter->a2;
        y += filter->a1 * filter->y1;
        filter->x2 = filter->x1;
        filter->x1 = x;
        filter->y2 = filter->y1;
        filter->y1 = y;
        *samples++ = y;
    }
    bias = lbl_8217BA98;
    filter->y1 = (filter->y1 + bias) - bias;
    filter->y2 = (filter->y2 + bias) - bias;
}
