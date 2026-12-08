typedef struct Buffer_82FBAA10 {
    float *samples; /* 0x0 */
    char pad4[0x8];
    unsigned short stride; /* 0xc */
    unsigned short length; /* 0xe */
} Buffer_82FBAA10;

typedef struct Ramp_82FBAA10 {
    char pad0[0xc];
    float gain; /* 0xc */
    char pad10[0x4];
    unsigned int channels; /* 0x14 */
} Ramp_82FBAA10;

void fn_82FBAA10(Ramp_82FBAA10 *self, Buffer_82FBAA10 *buffer, float to)
{
    int stride = buffer->stride;
    float from = self->gain;
    float step = (to - from) / stride;
    unsigned int rows = self->channels;
    float *row;
    float *rowEnd;
    float *sample;
    float gain;

    if (rows == 0) {
        return;
    }
    row = buffer->samples;
    rowEnd = buffer->samples + buffer->length;
    do {
        sample = row;
        gain = from;
        for (; sample < rowEnd; sample++) {
            gain += step;
            *sample = *sample * gain;
        }
        row += stride;
        rowEnd += stride;
    } while (--rows != 0);
}
