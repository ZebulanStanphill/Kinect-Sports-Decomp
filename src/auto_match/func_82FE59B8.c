typedef struct Filter_82FE59B8 {
    float previousInput;
    float previousOutput;
    float coefficient;
} Filter_82FE59B8;

extern const float lbl_8217BA98;

void fn_82FE59B8(Filter_82FE59B8 *self, float *samples, int count)
{
    float *end = samples + count;
    float *sample = samples;

    for (; sample < end; ++sample) {
        float input = *sample;
        float delta = input - self->previousInput;
        float feedback = self->previousOutput;
        float result;
        self->previousInput = input;
        result = feedback * self->coefficient + delta;
        *sample = result;
        self->previousOutput = result;
    }
    self->previousOutput = (self->previousOutput + lbl_8217BA98) - lbl_8217BA98;
}
