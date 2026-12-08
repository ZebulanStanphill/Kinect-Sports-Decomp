typedef struct Allocator_82FA4128 Allocator_82FA4128;

typedef struct AllocatorVtbl_82FA4128 {
    void *slot0;
    void *(*alloc)(Allocator_82FA4128 *self, unsigned int size);
} AllocatorVtbl_82FA4128;

struct Allocator_82FA4128 {
    AllocatorVtbl_82FA4128 *vtbl;
};

typedef struct Source_82FA4128 Source_82FA4128;

typedef struct SourceVtbl_82FA4128 {
    void *slot0;
    unsigned char (*isActive)(Source_82FA4128 *self);
} SourceVtbl_82FA4128;

struct Source_82FA4128 {
    SourceVtbl_82FA4128 *vtbl;
};

typedef struct Format_82FA4128 {
    unsigned int sampleRate;
    unsigned int channelMask;
} Format_82FA4128;

typedef struct Settings_82FA4128 {
    float wetDry;
    float density;
    unsigned int channels;
    float early;
    float late;
    float delay;
    unsigned int keepCenter;
    unsigned int customDelays;
    float delays[16];
} Settings_82FA4128;

typedef struct Parameters_82FA4128 {
    int header;
    Settings_82FA4128 settings;
} Parameters_82FA4128;

typedef struct Reverb_82FA4128 {
    int header;
    void (*process)(void);
    Parameters_82FA4128 *parameters;
    Settings_82FA4128 settings;
    float wetDry;
    float density;
    unsigned int *buffer;
    unsigned int *read;
    unsigned int *end;
    unsigned int bufferLength;
    float gain;
    float feedback;
    unsigned char pad8C[4];
    unsigned int delaySamples[16];
    float *taps[4][4];
    float *lines[4];
    float *lineRead[4];
    float *lineEnd[4];
    unsigned char pad140[0xc8];
    float decay;
    float early;
    float late;
    unsigned int sampleRate;
    int position;
    unsigned int activeChannels;
    unsigned char active;
    unsigned char flushed;
} Reverb_82FA4128;

extern const float lbl_8216C890[];
extern const float lbl_82006848;
extern const double lbl_8200E890;
extern const float lbl_8216CB28;

extern void fn_82F65FE0(void *base, unsigned int count, unsigned int size, int (*compare)(const void *, const void *));
extern void fn_82F9AD50(Reverb_82FA4128 *reverb);
extern void fn_82F9AEA0(Reverb_82FA4128 *reverb, unsigned int *delay);
extern int fn_82ADD210(const void *a, const void *b);
extern void fn_82F9AF38(void);
extern void fn_82F9B2A0(void);
extern void fn_82F9B7D0(void);
extern void fn_82F9BFA0(void);
extern void fn_82F9CA10(void);
extern void fn_82F9CDB8(void);
extern void fn_82F9D340(void);
extern void fn_82F9DB58(void);
extern void fn_82F9E610(void);
extern void fn_82F9EA40(void);
extern void fn_82F9F028(void);
extern void fn_82F9F8B0(void);
extern void fn_82FA0388(void);
extern void fn_82FA07D0(void);
extern void fn_82FA0E00(void);
extern void fn_82FA16C0(void);
extern void fn_82FA21A0(void);
extern void fn_82FA25F0(void);
extern void fn_82FA2C08(void);
extern void fn_82FA3520(void);
extern void *memcpy(void *dst, const void *src, unsigned int size);

int fn_82FA4128(Reverb_82FA4128 *reverb, Allocator_82FA4128 *allocator, Source_82FA4128 *source,
                Parameters_82FA4128 *parameters, Format_82FA4128 *format)
{
    unsigned int mask;
    unsigned int bits;
    unsigned int count;
    unsigned int i;
    double inverse;
    double ratio;
    double scale;
    float scaleMs;

    reverb->sampleRate = format->sampleRate;
    reverb->active = source->vtbl->isActive(source);
    reverb->parameters = parameters;
    memcpy(&reverb->settings, &parameters->settings, sizeof(Settings_82FA4128));
    if (reverb->settings.customDelays == 0) {
        for (i = 0; i < reverb->settings.channels; i++) {
            reverb->settings.delays[i] = lbl_8216C890[i];
        }
    }
    mask = format->channelMask >> 14;
    if (reverb->settings.keepCenter == 0) {
        mask &= ~8;
    }
    count = 0;
    for (bits = mask; bits != 0; bits &= bits - 1) {
        count++;
    }
    reverb->activeChannels = count;
    switch (mask) {
    case 4:
        switch (reverb->settings.channels) {
        case 4:
            reverb->process = fn_82F9AF38;
            break;
        case 8:
            reverb->process = fn_82F9B2A0;
            break;
        case 12:
            reverb->process = fn_82F9B7D0;
            break;
        case 16:
            reverb->process = fn_82F9BFA0;
            break;
        }
        break;
    case 3:
        switch (reverb->settings.channels) {
        case 4:
            reverb->process = fn_82F9CA10;
            break;
        case 8:
            reverb->process = fn_82F9CDB8;
            break;
        case 12:
            reverb->process = fn_82F9D340;
            break;
        case 16:
            reverb->process = fn_82F9DB58;
            break;
        }
        break;
    case 0x37:
        switch (reverb->settings.channels) {
        case 4:
            reverb->process = fn_82F9E610;
            break;
        case 8:
            reverb->process = fn_82F9EA40;
            break;
        case 12:
            reverb->process = fn_82F9F028;
            break;
        case 16:
            reverb->process = fn_82F9F8B0;
            break;
        }
        break;
    default:
        switch (reverb->settings.channels) {
        case 4:
            reverb->process = fn_82FA21A0;
            break;
        case 8:
            reverb->process = fn_82FA25F0;
            break;
        case 12:
            reverb->process = fn_82FA2C08;
            break;
        case 16:
            reverb->process = fn_82FA3520;
            break;
        }
        break;
    case 0x3f:
        switch (reverb->settings.channels) {
        case 4:
            reverb->process = fn_82FA0388;
            break;
        case 8:
            reverb->process = fn_82FA07D0;
            break;
        case 12:
            reverb->process = fn_82FA0E00;
            break;
        case 16:
            reverb->process = fn_82FA16C0;
            break;
        }
        break;
    }

    reverb->bufferLength = (unsigned int)(reverb->settings.delay * (float)reverb->sampleRate);
    if (reverb->bufferLength != 0) {
        reverb->buffer = allocator->vtbl->alloc(allocator, reverb->bufferLength * 4);
        if (reverb->buffer == 0) {
            return 0x34;
        }
        reverb->read = reverb->buffer;
        reverb->end = reverb->buffer + reverb->bufferLength;
    }
    i = 0;
    if (i < reverb->settings.channels) {
        scaleMs = lbl_82006848;
        for (; i < reverb->settings.channels; i++) {
            reverb->delaySamples[i] =
                (unsigned int)(reverb->settings.delays[i] * scaleMs * (float)reverb->sampleRate);
            fn_82F9AEA0(reverb, &reverb->delaySamples[i]);
        }
    }
    fn_82F65FE0(reverb->delaySamples, reverb->settings.channels, 4, fn_82ADD210);
    fn_82F9AD50(reverb);
    reverb->wetDry = reverb->settings.wetDry;
    reverb->flushed = 0;
    reverb->density = reverb->settings.density;
    inverse = 1.0 / reverb->settings.density;
    reverb->position = 0;
    ratio = (1.0 - inverse) / (inverse + 1.0);
    scale = 1.0 - ratio;
    reverb->feedback = (float)(lbl_8200E890 / scale * ratio);
    reverb->gain = (float)(1.0 / scale);
    for (i = 0; i < reverb->settings.channels / 4; i++) {
        unsigned int longest = reverb->delaySamples[i * 4 + 3];
        float *line = allocator->vtbl->alloc(allocator, longest * 16);
        reverb->lines[i] = line;
        if (line == 0) {
            return 0x34;
        }
        reverb->lineEnd[i] = line + longest * 4;
        reverb->lineRead[i] = line;
        {
            unsigned int offset0 = longest - reverb->delaySamples[i * 4];
            unsigned int offset1 = longest - reverb->delaySamples[i * 4 + 1];
            unsigned int offset2 = longest - reverb->delaySamples[i * 4 + 2];
            reverb->taps[i][0] = reverb->lines[i] + offset0 * 4;
            reverb->taps[i][1] = reverb->lines[i] + offset1 * 4 + 1;
            reverb->taps[i][2] = reverb->lines[i] + offset2 * 4 + 2;
            reverb->taps[i][3] = reverb->lines[i] + 3;
        }
    }
    reverb->late = reverb->settings.late;
    reverb->early = reverb->settings.early;
    reverb->decay = 1.0f - lbl_8216CB28 / (float)reverb->sampleRate;
    return 1;
}
