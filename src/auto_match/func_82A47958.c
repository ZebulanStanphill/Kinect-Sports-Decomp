typedef struct Sample_82A47958 {
    short left;
    short right;
} Sample_82A47958;

typedef struct Stream_82A47958 {
    char pad0[0x40];
    unsigned int stride; /* 0x40 */
    char pad44[0x1c0 - 0x44];
    unsigned int channels; /* 0x1c0 */
    char pad1C4[0x1d8 - 0x1c4];
    void *decoder; /* 0x1d8 */
    char pad1DC[0x1e0 - 0x1dc];
    short *buffer;       /* 0x1e0 */
    unsigned int frames; /* 0x1e4 */
} Stream_82A47958;

extern unsigned int fn_82A453D0(void *decoder, unsigned int channel, int request, short **samples);

void fn_82A47958(Stream_82A47958 *self, unsigned int channel, int request, unsigned int position)
{
    short *samples = 0;
    unsigned int count = fn_82A453D0(self->decoder, channel, request, &samples);
    unsigned int stride;
    unsigned int frames;
    short *buffer;
    short *src;
    unsigned int i;

    if (channel == self->channels - 1 && ((stride = self->stride) & 1) != 0) {
        i = 0;
        if (count != 0) {
            src = samples;
            frames = self->frames;
            buffer = self->buffer;
            do {
                Sample_82A47958 *frame = (Sample_82A47958 *)(buffer + stride * ((i + position) % frames));

                frame[channel].left = src[i];
                i++;
            } while (i < count);
        }
    } else {
        i = 0;
        if (count != 0) {
            src = samples;
            frames = self->frames;
            stride = self->stride;
            buffer = self->buffer;
            do {
                Sample_82A47958 *frame = (Sample_82A47958 *)(buffer + ((i + position) % frames) * stride);

                frame[channel].left = src[i * 2];
                frame[channel].right = src[i * 2 + 1];
                i++;
            } while (i < count);
        }
    }
}
