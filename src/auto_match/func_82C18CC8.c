typedef unsigned char Byte;

typedef struct Format {
    char pad0[0x22];
    unsigned short channels;
    char pad24[0x58 - 0x24];
    int bytes;
    char pad5c[0x6e - 0x5c];
    unsigned short bits;
    int low, high;
    char pad78[0x208 - 0x78];
    void (*write)(int, Byte *, struct Format *, int);
    int (*read)(Byte *, int, unsigned short, int);
} Format;

typedef struct Mixer {
    Format *format;
    char pad04[0x160 - 4];
    int active, pad164, channels;
    char pad16c[8];
    float **matrix;
    char pad178[8];
    float *buffer;
    char pad184[0x1a8 - 0x184];
    int forceSix;
} Mixer;

extern void *memset(void *, int, unsigned int);

static __forceinline void writeSample(Format *fmt, Byte *dst, int channel, float value)
{
    int sample = value < 0.0f ? (int)(value - 0.5f) : (int)(value + 0.5f);
    if (sample < fmt->low)
        sample = fmt->low;
    else if (sample > fmt->high)
        sample = fmt->high;
    fmt->write(sample, dst, fmt, channel);
}

#define READ(i) (float)fmt->read(src, fmt->bytes, fmt->bits, i)

int fn_82C18CC8(Mixer *self, Byte *src, int frames, Byte *dst)
{
    Format *fmt = self->format;
    int outputs = self->channels;
    float *buffer = self->buffer;
    int inputs = fmt->channels;
    int i, j, k;
    if (!self->active)
        return 0;
    if (self->forceSix)
        outputs = 6;
    if (inputs == 6 && outputs == 2) {
        float l0 = self->matrix[0][0], l1 = self->matrix[0][1], l2 = self->matrix[0][2];
        float l3 = self->matrix[0][3], l4 = self->matrix[0][4], l5 = self->matrix[0][5];
        float r0 = self->matrix[1][0], r1 = self->matrix[1][1], r2 = self->matrix[1][2];
        float r3 = self->matrix[1][3], r4 = self->matrix[1][4], r5 = self->matrix[1][5];
        for (k = 0; k < frames; ++k) {
            float a = READ(0), b = READ(1), c = READ(2), d = READ(3), e = READ(4), f = READ(5);
            float left = a * l0 + b * l1 + c * l2 + d * l3 + e * l4 + f * l5;
            float right = a * r0 + b * r1 + c * r2 + d * r3 + e * r4 + f * r5;
            writeSample(fmt, dst, 0, left);
            writeSample(fmt, dst, 1, right);
            src += fmt->bytes * 6;
            dst += fmt->bytes * 2;
        }
    } else if (inputs >= outputs) {
        for (k = 0; k < frames; ++k) {
            memset(buffer, 0, outputs * sizeof(float));
            for (i = 0; i < outputs; ++i) {
                for (j = 0; j < inputs; ++j) {

                    buffer[i] += READ(j) * self->matrix[i][j];
                }
            }
            for (i = 0; i < outputs; ++i)
                writeSample(fmt, dst, i, buffer[i]);
            src += fmt->bytes * inputs;
            dst += fmt->bytes * outputs;
        }
    } else {
        src += (frames - 1) * fmt->bytes * inputs;
        dst += (frames - 1) * fmt->bytes * outputs;
        for (k = frames - 1; k >= 0; --k) {
            memset(buffer, 0, outputs * sizeof(float));
            for (i = 0; i < outputs; ++i) {
                for (j = 0; j < inputs; ++j) {

                    buffer[i] += READ(j) * self->matrix[i][j];
                }
            }
            for (i = 0; i < outputs; ++i)
                writeSample(fmt, dst, i, buffer[i]);
            src -= fmt->bytes * inputs;
            dst -= fmt->bytes * outputs;
        }
    }
    return 0;
}
