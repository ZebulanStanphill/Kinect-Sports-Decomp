typedef struct Buffer_82FBAB20 {
    float *data; /* 0x0 */
    int pad4[2];
    unsigned short stride; /* 0xc */
    unsigned short length; /* 0xe */
} Buffer_82FBAB20;

typedef struct Gain_82FBAB20 {
    char pad0[0xc];
    float gain; /* 0xc */
    int pad10;
    unsigned int frames; /* 0x14 */
} Gain_82FBAB20;

void fn_82FBAB20(Gain_82FBAB20 *self, Buffer_82FBAB20 *buffer)
{
    unsigned int frames = self->frames;
    float *start;
    float *end;
    float gain;
    float *p;
    unsigned int stride;

    if (frames == 0) {
        return;
    }
    start = buffer->data;
    gain = self->gain;
    end = start + buffer->length;
    stride = buffer->stride;
    do {
        for (p = start; p < end; p++) {
            *p = gain * *p;
        }
        start += stride;
        end += stride;
    } while (--frames != 0);
}
