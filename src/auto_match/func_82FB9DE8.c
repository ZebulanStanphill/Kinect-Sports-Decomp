typedef struct Buffer_82FB9DE8 {
    float *samples; /* 0x0 */
    char pad4[0x8];
    unsigned short stride; /* 0xc */
    unsigned short length; /* 0xe */
} Buffer_82FB9DE8;

void fn_82FB9DE8(Buffer_82FB9DE8 *buffer, float from, float to, unsigned int rows)
{
    int stride = buffer->stride;
    float step = (to - from) / stride;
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
