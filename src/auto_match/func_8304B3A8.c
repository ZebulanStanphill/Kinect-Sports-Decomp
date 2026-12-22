typedef struct Format_8304B3A8 {
    char pad0[0x20];
    unsigned int length;
    unsigned int bits;
} Format_8304B3A8;

typedef struct Params_8304B3A8 {
    char pad0[8];
    unsigned int flags;
    char padC[0x60];
    Format_8304B3A8 *format;
} Params_8304B3A8;

typedef struct Decoder_8304B3A8 {
    char pad0[8];
    Params_8304B3A8 *params;
    char padC[0x10];
    unsigned short loopCount;
    char pad1E[0xa];
    unsigned char *data;
    unsigned char *loopStart;
    unsigned char *loopEnd;
    unsigned int size;
    unsigned char *base;
    unsigned short blockSize;
    short *buffer;
} Decoder_8304B3A8;

typedef struct Output_8304B3A8 {
    short *buffer;
    unsigned int channelMask;
    int pad8;
    unsigned short capacity;
    unsigned short frames;
    char pad10[8];
    unsigned int position;
    char pad1C[4];
    unsigned int total;
    unsigned int length;
    char pad28[0x318];
    int status;
} Output_8304B3A8;

extern void *fn_82FEC7F0(unsigned int size);
extern void fn_8304E748(const unsigned char *src, short *dst, unsigned int frames, unsigned int blockSize,
                        unsigned int channels);
extern void fn_8304D650(Decoder_8304B3A8 *self, Output_8304B3A8 *out, unsigned int position,
                        unsigned char loop);

void fn_8304B3A8(Decoder_8304B3A8 *decoder, Output_8304B3A8 *output)
{
    Decoder_8304B3A8 *self = decoder;
    Output_8304B3A8 *out = output;
    Format_8304B3A8 *format = self->params->format;
    unsigned int channelMask = format->bits >> 14;
    unsigned int channels = 0;
    unsigned int mask;
    unsigned int stride;
    unsigned int blocks;
    unsigned int position;
    unsigned char *start;
    unsigned char **cursor;
    short *buffer;
    short *dst;
    unsigned char loop;
    int status;

    for (mask = channelMask; mask != 0; mask &= mask - 1)
        channels++;
    stride = channels * 2;
    self->buffer = (short *)fn_82FEC7F0(stride * 1024);
    if (self->buffer == 0) {
        out->status = 2;
        return;
    }

    status = 0x2d;
    cursor = &self->data;
    start = *cursor;
    dst = self->buffer;
    blocks = out->capacity >> 6;
    loop = 0;
    /* A loop count of zero repeats indefinitely. One selects the final pass. */
    while (blocks != 0) {
        unsigned int count;
        unsigned int i;

        if (self->loopCount != 1) {
            count = (unsigned int)(self->loopEnd - *cursor) / self->blockSize;
            if (blocks >= count) {
                for (i = 0; i < channels; i++)
                    fn_8304E748(*cursor + i * 0x24, dst + i, count, self->blockSize, channels);
                self->data = self->loopStart;
                dst = (short *)((char *)dst + count * stride * 64);
                blocks -= count;
                if (self->loopCount != 0)
                    self->loopCount--;
                loop = 1;
                continue;
            }
            for (i = 0; i < channels; i++)
                fn_8304E748(*cursor + i * 0x24, dst + i, blocks, self->blockSize, channels);
            self->data += self->blockSize * blocks;
            dst = (short *)((char *)dst + blocks * stride * 64);
            break;
        } else {
            count = (unsigned int)(self->base + self->size - *cursor) / self->blockSize;
            if (blocks >= count) {
                blocks = count;
                status = 0x11;
            }
            for (i = 0; i < channels; i++)
                fn_8304E748(*cursor + i * 0x24, dst + i, blocks, self->blockSize, channels);
            self->data += self->blockSize * blocks;
            dst = (short *)((char *)dst + blocks * stride * 64);
            break;
        }
    }

    buffer = self->buffer;
    output->buffer = buffer;
    out->channelMask = channelMask;
    out->capacity = 1024;
    out->frames = (unsigned short)((unsigned int)dst - (unsigned int)buffer) / (unsigned short)stride;
    position = ((unsigned int)(start - self->base) << 6) / self->blockSize;
    fn_8304D650(self, out, position, loop);
    if (self->params->flags & 0x10000) {
        unsigned int length = format->length;
        out->position = position;
        out->length = length;
        out->total = (self->size / self->blockSize) << 6;
    }
    out->status = status;
}
