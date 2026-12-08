typedef struct WaveFormat_8304B9D8 {
    unsigned short formatTag;
    unsigned short channels;
    unsigned int samplesPerSecond;
    unsigned int averageBytesPerSecond;
    unsigned short blockAlign;
    unsigned short bitsPerSample;
    unsigned short extraSize;
} WaveFormat_8304B9D8;

typedef struct Params_8304C228 {
    float byteRate;
    unsigned int loopStart;
    unsigned int loopEnd;
    unsigned int reserved;
    unsigned char resource;
    char padding[7];
} Params_8304C228;

typedef struct Voice_8304C228 Voice_8304C228;

typedef struct VoiceVtable_8304C228 {
    void *slots[3];
    void (*read)(Voice_8304C228 *, Params_8304C228 *);
    void (*write)(Voice_8304C228 *, const Params_8304C228 *);
} VoiceVtable_8304C228;

struct Voice_8304C228 {
    const VoiceVtable_8304C228 *vtable;
};

typedef struct Source_8304C228 {
    char padding[0xdc];
    float resource;
} Source_8304C228;

typedef struct Decoder_8304C228 {
    char pad00[8];
    Source_8304C228 *source;
    char pad0C[4];
    char extra[0x10];
    unsigned int start;
    unsigned int end;
    Voice_8304C228 *voice;
    unsigned int dataSize;
    unsigned int dataOffset;
    unsigned char *data;
    char pad38[4];
    unsigned int fileSize;
    char pad40[0xc];
    unsigned int firstBlock;
    unsigned int lastBlock;
    unsigned int position;
    char pad58[4];
    unsigned int blockAlign;
} Decoder_8304C228;

extern const float lbl_8217DB8C;
extern int fn_8304D8A0(unsigned char *data, unsigned int size, WaveFormat_8304B9D8 *format,
                       unsigned int formatSize, void *extra, unsigned int *start, unsigned int *end,
                       unsigned int *dataSize, unsigned int *dataOffset, void *unused9, void *unused10);

int fn_8304C228(Decoder_8304C228 *self, short mode)
{
    WaveFormat_8304B9D8 format;
    Params_8304C228 params;
    unsigned int *size = &self->dataSize;
    unsigned int *end = &self->end;
    unsigned int *start = &self->start;
    unsigned int *offset = &self->dataOffset;
    int result =
        fn_8304D8A0(self->data, self->fileSize, &format, 0x12, self->extra, start, end, size, offset, 0, 0);
    if (result == 1) {
        unsigned int align = format.blockAlign;
        unsigned int first = *offset;
        unsigned int last = first + *size;
        self->blockAlign = align;
        if (mode != 1 && *end != 0) {
            unsigned int beginSample = *start;
            unsigned int endSample = *end;
            unsigned int firstBlock = (beginSample >> 6) * align + first;
            unsigned int lastBlock = ((endSample + 1) >> 6) * align + first;
            self->firstBlock = firstBlock;
            self->lastBlock = lastBlock;
            if (endSample < beginSample || firstBlock > last || lastBlock > last) {
                return 7;
            }
        } else {
            self->firstBlock = first;
            self->lastBlock = last;
            *end = ((last - first) / align) << 6;
        }
        self->voice->vtable->read(self->voice, &params);
        params.byteRate = (float)format.samplesPerSecond * (float)format.blockAlign * lbl_8217DB8C;
        if (mode == 0 || mode > 1) {
            params.loopStart = self->firstBlock;
            params.loopEnd = self->lastBlock;
        }
        params.resource = (signed char)self->source->resource;
        self->voice->vtable->write(self->voice, &params);
        self->position = *offset;
        result = 1;
    }
    return result;
}
