typedef struct Buffer_82A4F760 {
    char *data;           /* 0x00 */
    int status;           /* 0x04 */
    unsigned int samples; /* 0x08 */
} Buffer_82A4F760;

typedef void (*Convert_82A4F760)(const char *input, unsigned int inputBytes, char *output,
                                 unsigned int outputBytes, unsigned int channels);

typedef struct Decoder_82A4F760 {
    char pad0[0x24];
    unsigned short unit;       /* 0x24 */
    unsigned short inputSize;  /* 0x26 */
    unsigned short outputSize; /* 0x28 */
    char pad2A[2];
    char *spill;              /* 0x2c */
    unsigned int capacity;    /* 0x30 */
    unsigned int available;   /* 0x34 */
    Convert_82A4F760 convert; /* 0x38 */
} Decoder_82A4F760;

extern void *memcpy(void *dst, const void *src, unsigned int bytes);
extern unsigned int fn_82A68BE8(unsigned short value, unsigned short unit, unsigned int size,
                                unsigned int *padding);

void fn_82A4F760(Decoder_82A4F760 *self, void *inputContext, const Buffer_82A4F760 *input,
                 void *outputContext, Buffer_82A4F760 *output)
{
    if (input->status == 1) {
        unsigned int available = self->available;
        unsigned int capacity = self->capacity;
        unsigned int sampleBytes = self->outputSize;
        unsigned int samples = output->samples;
        unsigned int consumed = capacity - available;
        const char *spill = self->spill + consumed;
        unsigned int bytes = sampleBytes * samples;
        const char *encoded = input->data;
        char *dest = output->data;
        unsigned int remaining;

        if (available >= bytes) {
            memcpy(dest, spill, bytes);
            remaining = self->available - bytes;
        } else {
            unsigned int padding;
            unsigned int needed;
            unsigned int blocks;
            unsigned int spillBytes;
            unsigned int unit;
            if (available != 0) {
                memcpy(dest, spill, available);
                available = self->available;
                dest = available + dest;
            }
            needed = output->samples - available / self->outputSize;
            blocks = fn_82A68BE8(self->inputSize, self->unit, needed, &padding);
            bytes = self->outputSize * needed;
            unit = self->inputSize;
            if (padding == 0) {
                self->convert(encoded, unit * blocks, dest, bytes, unit);
                remaining = 0;
            } else {
                unsigned int fullBlocks = blocks - 1;
                Convert_82A4F760 convert = self->convert;
                unsigned int firstOutput = self->capacity * fullBlocks;
                unsigned int firstInput = unit * fullBlocks;
                convert(encoded, firstInput, dest, firstOutput, unit);
                convert = self->convert;
                unit = self->inputSize;
                spillBytes = bytes - firstOutput;
                convert(encoded + firstInput, unit, self->spill, self->capacity, unit);
                memcpy(dest + firstOutput, self->spill, spillBytes);
                remaining = self->capacity - spillBytes;
            }
        }
        self->available = remaining;
    }
    output->status = input->status;
}
