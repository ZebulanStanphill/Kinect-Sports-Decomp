typedef struct XmaFormat_83049930 {
    unsigned short formatTag;      /* 0x0 */
    unsigned short channels;       /* 0x2 */
    unsigned int samplesPerSecond; /* 0x4 */
    unsigned int averageBytes;     /* 0x8 */
    unsigned short blockAlign;     /* 0xc */
    unsigned short bitsPerSample;  /* 0xe */
    unsigned short extraSize;      /* 0x10 */
    unsigned short streams;        /* 0x12 */
    unsigned int channelMask;      /* 0x14 */
    unsigned int samplesEncoded;   /* 0x18 */
    unsigned int bytesPerBlock;    /* 0x1c */
    unsigned int playBegin;        /* 0x20 */
    unsigned int playLength;       /* 0x24 */
    unsigned int loopBegin;        /* 0x28 */
    unsigned int loopLength;       /* 0x2c */
    unsigned char loopCount;       /* 0x30 */
    unsigned char encoderVersion;  /* 0x31 */
    unsigned short blockCount;     /* 0x32 */
} XmaFormat_83049930;

typedef struct Extra_83049930 {
    unsigned int value; /* 0x0 */
    char data[0xc];     /* 0x4 */
} Extra_83049930;

typedef struct Init_83049930 {
    unsigned int sampleRate;   /* 0x0 */
    unsigned int blockSamples; /* 0x4 */
    unsigned char channels;    /* 0x8 */
    unsigned char kind;        /* 0x9 */
} Init_83049930;

typedef struct Source_83049930 {
    char padding0[0x138];
    unsigned char *data; /* 0x138 */
    unsigned int size;   /* 0x13c */
} Source_83049930;

struct Decoder_83049930;

typedef struct DecoderVtbl_83049930 {
    void *slots[9];
    void (*fail)(struct Decoder_83049930 *self); /* 0x24 */
} DecoderVtbl_83049930;

typedef struct Decoder_83049930 {
    DecoderVtbl_83049930 *vtbl; /* 0x0 */
    char padding4[0x4];
    Source_83049930 *source; /* 0x8 */
    char paddingc[0x4];
    char format[0x4];       /* 0x10 */
    unsigned int hasFormat; /* 0x14 */
    char padding18[0x8];
    unsigned int loopStart;  /* 0x20 */
    unsigned int loopEnd;    /* 0x24 */
    void *context;           /* 0x28 */
    unsigned int dataSize;   /* 0x2c */
    unsigned int dataOffset; /* 0x30 */
    unsigned int samples;    /* 0x34 */
    void *buffer;            /* 0x38 */
} Decoder_83049930;

extern int fn_8304D8A0(unsigned char *data, unsigned int size, XmaFormat_83049930 *format,
                       unsigned int formatSize, void *extra, unsigned int *loopStart, unsigned int *loopEnd,
                       unsigned int *dataSize, unsigned int *dataOffset, Extra_83049930 *extraData,
                       unsigned int extraSize);
extern unsigned int fn_8307DBA0(int count, Init_83049930 *init);
extern void *fn_82FA5100(void *heap, unsigned int size, unsigned int align);
extern int fn_8307E7A8(int count, Init_83049930 *init, int kind, void **context, void *buffer,
                       unsigned int size);
extern void fn_8307DE78(void *context);
extern void fn_8307E6E0(void *context);
extern int fn_8307E600(void *context, int index, unsigned char *data, unsigned int size);
extern void fn_8307E060(void *context);
extern int fn_830497E8(Decoder_83049930 *self, XmaFormat_83049930 *format, char *extra, unsigned int value,
                       unsigned char *data);
extern int fn_83049850(Decoder_83049930 *self, XmaFormat_83049930 *format, char *extra, unsigned int value,
                       unsigned char *data);
extern void *lbl_831BC770;

int fn_83049930(Decoder_83049930 *self, unsigned char seek)
{
    unsigned char *data = self->source->data;
    unsigned int size = self->source->size;
    XmaFormat_83049930 format;
    Extra_83049930 extra;
    Init_83049930 init;
    unsigned int blockSamples;
    unsigned int bufferSize;
    void *buffer;
    void *formatOut;
    int result;
    void **context;
    if (data == 0) {
        return 2;
    }
    if (self->hasFormat == 0) {
        formatOut = self->format;
    } else {
        formatOut = 0;
    }
    if (fn_8304D8A0(data, size, &format, 0x34, formatOut, &self->loopStart, &self->loopEnd, &self->dataSize,
                    &self->dataOffset, &extra, 0x10) != 1) {
        return 7;
    }
    self->samples = format.samplesEncoded;
    if (format.loopLength != 0) {
        self->loopEnd = format.loopBegin + format.loopLength;
        self->loopStart = format.loopBegin;
    } else {
        self->loopEnd = format.samplesEncoded;
        self->loopStart = 0;
    }
    context = &self->context;
    if (self->context == 0) {
        blockSamples = (0x20 - format.channels) << 8;
        if (blockSamples > 0x1f00) {
            blockSamples = 0x1f00;
        }
        init.channels = (unsigned char)format.channels;
        init.blockSamples = blockSamples / (format.channels * 2);
        init.sampleRate = format.samplesPerSecond;
        init.kind = 2;
        bufferSize = fn_8307DBA0(1, &init);
        buffer = fn_82FA5100(lbl_831BC770, bufferSize, 0x100);
        self->buffer = buffer;
        if (buffer != 0) {
            if (fn_8307E7A8(1, &init, 2, context, buffer, bufferSize) == 0) {
                fn_8307DE78(*context);
                fn_8307E6E0(*context);
                if (fn_8307E600(*context, 0, data + self->dataOffset, self->dataSize) == 0) {
                    goto start;
                }
            }
            self->vtbl->fail(self);
            return 2;
        }
        return 0x34;
    } else {
        fn_8307DE78(*context);
        fn_8307E6E0(*context);
    }
start:
    if (seek != 0) {
        result = fn_83049850(self, &format, extra.data, extra.value, data);
    } else {
        result = fn_830497E8(self, &format, extra.data, extra.value, data);
    }
    fn_8307E060(*context);
    return result;
}
