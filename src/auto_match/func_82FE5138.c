typedef struct DelayLine_82FE5138 {
    unsigned int size;
    float *buffer;
    unsigned int pos;
} DelayLine_82FE5138;

typedef struct Filter_82FE5138 {
    float state;
    float gain;
    float feedback;
} Filter_82FE5138;

typedef struct Reverb_82FE5138 {
    DelayLine_82FE5138 delay[4];
    Filter_82FE5138 filter[4];
} Reverb_82FE5138;

extern float lbl_8217BA98;

static unsigned int Write_82FE5138(DelayLine_82FE5138 *d, unsigned int pos, float v)
{
    d->buffer[pos] = v;
    return (pos + 1 != d->size) ? pos + 1 : 0;
}

static float Flush_82FE5138(float v)
{
    return v + lbl_8217BA98 - lbl_8217BA98;
}

void fn_82FE5138(Reverb_82FE5138 *rv, const float *in, float *outLeft, float *outRight,
                 unsigned int count)
{
    Filter_82FE5138 *f0 = &rv->filter[0];
    Filter_82FE5138 *f1 = &rv->filter[1];
    Filter_82FE5138 *f2 = &rv->filter[2];
    Filter_82FE5138 *f3 = &rv->filter[3];
    unsigned int pos0 = rv->delay[0].pos;
    float s0 = f0->state;
    unsigned int pos1 = rv->delay[1].pos;
    float s1 = f1->state;
    unsigned int pos2 = rv->delay[2].pos;
    float s2 = f2->state;
    unsigned int pos3 = rv->delay[3].pos;
    float s3 = f3->state;
    unsigned int i;

    for (i = 0; i < count; i++) {
        float x;
        float mix;
        s2 = rv->delay[2].buffer[pos2] * f2->gain - f2->feedback * s2;
        s1 = f1->gain * rv->delay[1].buffer[pos1] - f1->feedback * s1;
        s3 = f3->gain * rv->delay[3].buffer[pos3] - s3 * f3->feedback;
        s0 = f0->gain * rv->delay[0].buffer[pos0] - f0->feedback * s0;
        x = in[i];
        mix = (s3 + s2 + s1 + s0) * -0.5f;
        outLeft[i] = s0 - s1 + s2 - s3 + outLeft[i];
        outRight[i] = s1 + s0 - s2 - s3 + outRight[i];
        pos0 = Write_82FE5138(&rv->delay[0], pos0, s1 + mix + x);
        pos1 = Write_82FE5138(&rv->delay[1], pos1, s2 + mix + x);
        pos2 = Write_82FE5138(&rv->delay[2], pos2, s3 + mix + x);
        pos3 = Write_82FE5138(&rv->delay[3], pos3, s0 + mix + x);
    }
    rv->delay[0].pos = pos0;
    rv->delay[1].pos = pos1;
    rv->delay[2].pos = pos2;
    rv->delay[3].pos = pos3;
    f1->state = Flush_82FE5138(s1);
    f2->state = Flush_82FE5138(s2);
    f3->state = Flush_82FE5138(s3);
    f0->state = Flush_82FE5138(s0);
}
