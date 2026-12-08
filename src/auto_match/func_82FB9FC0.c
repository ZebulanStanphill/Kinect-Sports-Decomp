typedef struct Buffer_82FB9FC0 {
    float *data; /* 0x0 */
    int pad4[2];
    unsigned short stride; /* 0xC */
    unsigned short length; /* 0xE */
} Buffer_82FB9FC0;

void fn_82FB9FC0(Buffer_82FB9FC0 *buffer, const float *coeffs, float *history, unsigned int channels)
{
    float b0 = coeffs[0];
    float a2 = coeffs[4];
    float a1 = coeffs[3];
    float b1 = coeffs[1];
    float b2 = coeffs[2];
    unsigned int channel;

    for (channel = 0; channel < channels; channel++) {
        float x1 = history[channel * 4 + 0];
        float x2 = history[channel * 4 + 1];
        float y1 = history[channel * 4 + 2];
        float *y2Slot = &history[channel * 4 + 3];
        float y2 = (*y2Slot);
        float *p = buffer->data + buffer->stride * channel;
        float *end = p + buffer->length;

        for (; p < end; p++) {
            float x = *p;
            float y = y1 * a1 + (x2 * b2 + x * b0 + x1 * b1 + y2 * a2);

            x2 = x1;
            x1 = x;
            y2 = y1;
            y1 = y;
            *p = y;
        }
        (*y2Slot) = y2;
        history[channel * 4 + 0] = x1;
        history[channel * 4 + 1] = x2;
        history[channel * 4 + 2] = y1;
    }
}
