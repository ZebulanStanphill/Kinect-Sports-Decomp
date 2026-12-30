void *memcpy(void *, const void *, unsigned int);
void *memset(void *, int, unsigned int);

typedef struct Format_82A57930 {
    unsigned short tag;             /* 0x000 */
    unsigned short channels;        /* 0x002 */
    unsigned int sampleRate;        /* 0x004 */
    unsigned int bytesPerSecond;    /* 0x008 */
    unsigned short blockAlign;      /* 0x00c */
    unsigned short bitsPerSample;   /* 0x00e */
    unsigned int channelMask;       /* 0x010 */
    unsigned short encodeOptions;   /* 0x014 */
    unsigned short advancedOptions; /* 0x016 */
} Format_82A57930;

typedef struct Details_82A57930 {
    unsigned int sampleRate;  /* 0x000 */
    int channels;             /* 0x004 */
    unsigned int channelMask; /* 0x008 */
    char pad00c[0x4];
    unsigned int bytesPerBlock; /* 0x010 */
    unsigned int frameSize;     /* 0x014 */
} Details_82A57930;

typedef struct Options_82A57930 {
    unsigned short flags; /* 0x000 */
    char pad002[0x2];
    unsigned int channelMask; /* 0x004 */
    char pad008[0x10];
    short priority; /* 0x018 */
    char pad01a[0x2];
} Options_82A57930;

typedef struct Extra_82A57930 {
    int version; /* 0x000 */
    int bufferA; /* 0x004 */
    int bufferB; /* 0x008 */
    int mode;    /* 0x00c */
} Extra_82A57930;

typedef struct Tables_82A57930 {
    char pad000[0x18];
    const void *huffmanA; /* 0x018 */
    const void *huffmanB; /* 0x01c */
    const void *huffmanC; /* 0x020 */
} Tables_82A57930;

typedef struct Channel_82A57930 {
    char pad000[0x90];
    int count;     /* 0x090 */
    float *matrix; /* 0x094 */
} Channel_82A57930;

typedef struct Codec_82A57930 {
    char pad000[0x4];
    int state; /* 0x004 */
    char pad008[0x1a];
    unsigned short channels; /* 0x022 */
    char pad024[0x18];
    int version; /* 0x03c */
    int options; /* 0x040 */
    char pad044[0x4];
    int stage; /* 0x048 */
    char pad04c[0x1c];
    unsigned int channelMask; /* 0x068 */
    char pad06c[0x2];
    unsigned short bitsPerSample; /* 0x06e */
    char pad070[0xc];
    int pending; /* 0x07c */
    char pad080[0x30];
    int fullBand; /* 0x0b0 */
    char pad0b4[0x6c];
    int tableSet; /* 0x120 */
    char pad124[0x1c];
    Tables_82A57930 *tables; /* 0x140 */
    char pad144[0x80];
    int sampleRate; /* 0x1c4 */
    char pad1c8[0x1c];
    void *decodeFrame; /* 0x1e4 */
    char pad1e8[0x4];
    void *reconstruct; /* 0x1ec */
    char pad1f0[0x4c];
    int channelIndex;              /* 0x23c */
    Channel_82A57930 *channelData; /* 0x240 */
    char pad244[0x8];
    int highRate; /* 0x24c */
    char pad250[0x8c];
    int ready; /* 0x2dc */
} Codec_82A57930;

typedef struct Output_82A57930 {
    int bufferA; /* 0x000 */
    int bufferB; /* 0x004 */
} Output_82A57930;

typedef struct Decoder_82A57930 {
    Codec_82A57930 *codec; /* 0x000 */
    void *channelStates;   /* 0x004 */
    char pad008[0x6c];
    int channelCount;           /* 0x074 */
    Channel_82A57930 *channels; /* 0x078 */
    char pad07c[0x1e];
    short pendingBits; /* 0x09a */
    int pendingBytes;  /* 0x09c */
    char pad0a0[0x8];
    unsigned __int64 lastTime; /* 0x0a8 */
    unsigned __int64 nextTime; /* 0x0b0 */
    char pad0b8[0x8];
    int *channelFlags; /* 0x0c0 */
    char pad0c4[0x1c];
    Output_82A57930 output; /* 0x0e0 */
    char pad0e8[0x44];
    int frameCount; /* 0x12c */
    char pad130[0xc];
    int downsample;          /* 0x13c */
    int upsampleBelow;       /* 0x140 */
    int resample;            /* 0x144 */
    int rateNumerator;       /* 0x148 */
    int rateDenominator;     /* 0x14c */
    unsigned int outputRate; /* 0x150 */
    int rateStep;            /* 0x154 */
    int *resampleHistory;    /* 0x158 */
    int *resampleBuffer;     /* 0x15c */
    int remix;               /* 0x160 */
    char pad164[0x4];
    int outputChannels;      /* 0x168 */
    unsigned int outputMask; /* 0x16c */
    char pad170[0xc];
    int *mixA;        /* 0x17c */
    int *mixACurrent; /* 0x180 */
    int *mixB;        /* 0x184 */
    int *mixBCurrent; /* 0x188 */
    char pad18c[0x10];
    int dither; /* 0x19c */
    char pad1a0[0x4];
    int downmix;     /* 0x1a4 */
    int foldDown;    /* 0x1a8 */
    void *limiter;   /* 0x1ac */
    int limiterRate; /* 0x1b0 */
    char pad1b4[0x4];
    int matrixCount; /* 0x1b8 */
    char pad1bc[0x4];
    float *matrixA; /* 0x1c0 */
    char pad1c4[0x8];
    int matrixReady;          /* 0x1cc */
    float *matrixB;           /* 0x1d0 */
    float *matrixC;           /* 0x1d4 */
    int peak;                 /* 0x1d8 */
    Options_82A57930 options; /* 0x1dc */
    char pad1f8[0x4];
    void *writeSamples;  /* 0x1fc */
    void *decodeLowRate; /* 0x200 */
    int lowRateState;    /* 0x204 */
    char pad208[0xac];
    int outputMode; /* 0x2b4 */
    int started;    /* 0x2b8 */
    char pad2bc[0x4];
    int modeA;   /* 0x2c0 */
    int modeB;   /* 0x2c4 */
    void *flush; /* 0x2c8 */
    char pad2cc[0x4];
} Decoder_82A57930;

#define E_FAIL_WMA 0x80040000
#define E_OUTOFMEMORY 0x8007000E
#define E_INVALIDARG 0x80070057

extern const unsigned char lbl_82091230[];
extern const unsigned char lbl_82095A60[];
extern const unsigned char lbl_82095E18[];
extern const unsigned char lbl_82094588[];
extern const unsigned char lbl_82098E40[];
extern const unsigned char lbl_82099370[];
extern const unsigned char lbl_82091900[];
extern const unsigned char lbl_820968A0[];
extern const unsigned char lbl_82097310[];

extern int fn_82A52590(Format_82A57930 *format, Details_82A57930 *details, Options_82A57930 *options,
                       Extra_82A57930 *extra);
extern int fn_82A52360(Decoder_82A57930 *decoder);
extern Codec_82A57930 *fn_82A6A528(void);
extern int fn_82A751F8(unsigned int sampleRate, unsigned int bitRate, int version,
                       unsigned short encodeOptions);
extern int fn_82A6AF70(Codec_82A57930 *codec, int version, int lossless, int blockSize,
                       unsigned int sampleRate, unsigned int channels, unsigned int bytesPerBlock,
                       unsigned int bitsPerSample, unsigned int channelMask, unsigned int bytesPerSecond,
                       unsigned int blockAlign, unsigned short encodeOptions, unsigned short advancedOptions,
                       unsigned int outputRate, unsigned int frameSize, Options_82A57930 *options);
extern unsigned char fn_82C16A38(Decoder_82A57930 *decoder);
extern void *fn_82C2B580(unsigned int size);
extern int fn_82A694E8(Codec_82A57930 *codec, void *channelStates);
extern int fn_82A52470(Decoder_82A57930 *decoder, void *channelStates);
extern int fn_82A69A88(Codec_82A57930 *codec, void *channelStates);
extern int fn_82A555B8(Decoder_82A57930 *decoder);
extern int fn_82A566A8(Decoder_82A57930 *decoder, unsigned int sourceMask, int sourceChannels,
                       unsigned int sourceLayout, int outputChannels, unsigned int outputMask);
extern void fn_82C2DAE8(void *limiter);
extern int fn_82C2DB48(void *limiter, int lookahead, int sampleRate, float peak, int release);
extern void fn_82A527B8(Decoder_82A57930 *decoder, Details_82A57930 *details);
extern void fn_82A53638(Decoder_82A57930 *decoder, int numerator, int denominator);
extern int fn_82A56F10(Decoder_82A57930 *decoder, int priority);
extern void fn_82C17220(Decoder_82A57930 *decoder);
extern void fn_82A6CE60(Output_82A57930 *output, Decoder_82A57930 *decoder);
extern int fn_82D7E470(void);
extern int fn_82A6C2A8(Channel_82A57930 **channels, int count);
extern void fn_82BA02A8(int enable, int a, int b);
extern void fn_82A756E8(void);
extern void fn_82A52830(void);
extern void fn_82A751D0(void);
extern void fn_82A750D0(void);
extern void fn_82A57328(void);
extern void fn_82A72FA0(void);
extern void fn_82A73020(void);

int fn_82A57930(Decoder_82A57930 *decoder, Format_82A57930 *format, Details_82A57930 *details,
                Options_82A57930 *options, int *outputMode, Extra_82A57930 *extra)
{
    Codec_82A57930 *codec = 0;
    int lossless = 0;
    int fullBand;
    int version;
    int blockSize;
    unsigned short flags;
    unsigned int bytesPerBlock;
    unsigned int minimumBytes;
    unsigned int bitsPerSample;
    unsigned int sourceMask;
    unsigned int outputRate;
    int mixChannels;
    unsigned int mixBytes;
    int i;
    int hr;

    if (decoder == 0 || outputMode == 0)
        goto invalidArg;
    fullBand = 0;
    switch (format->tag) {
    case 0x160:
        version = 1;
        break;
    case 0x161:
        version = 2;
        break;
    case 0x162:
        version = 3;
        break;
    case 0x163:
        version = 3;
        fullBand = 1;
        break;
    case 0x165:
        version = 2;
        lossless = 1;
        break;
    case 0x166:
        version = 3;
        lossless = 1;
        break;
    case 0x167:
        version = 3;
        lossless = 1;
        fullBand = 1;
        break;
    default:
        goto fail;
    }

    if (!lossless) {
        hr = fn_82A52590(format, details, options, extra);
        if (hr < 0)
            goto done;
        hr = fn_82A52360(decoder);
        if (hr < 0)
            goto done;
        codec = fn_82A6A528();
        decoder->codec = codec;
        if (codec == 0)
            goto outOfMemory;
        codec->decodeFrame = fn_82A756E8;
        decoder->flush = fn_82A52830;
    }

    decoder->modeB = decoder->modeA = extra != 0 ? extra->mode : 0;
    blockSize = fn_82A751F8(format->sampleRate, format->bytesPerSecond * 8, version, format->encodeOptions);
    if (blockSize <= 0)
        goto fail;

    if (options != 0)
        memcpy(&decoder->options, options, sizeof(decoder->options));
    else
        memset(&decoder->options, 0, sizeof(decoder->options));
    flags = decoder->options.flags;
    sourceMask = decoder->options.channelMask;
    if (flags & 0x200)
        decoder->dither = 1;
    if (decoder->options.priority != 0) {
        decoder->options.flags |= 0x80;
        flags |= 0x80;
    }

    bitsPerSample = format->bitsPerSample;
    minimumBytes = ((unsigned short)bitsPerSample + 7U) / 8U;
    bytesPerBlock = details->bytesPerBlock;
    if (bytesPerBlock <= minimumBytes)
        bytesPerBlock = minimumBytes;
    hr = fn_82A6AF70(codec, version, lossless, blockSize, format->sampleRate, format->channels, bytesPerBlock,
                     bitsPerSample, format->channelMask, format->bytesPerSecond, format->blockAlign,
                     format->encodeOptions, format->advancedOptions, details->sampleRate, details->frameSize,
                     &decoder->options);
    if (hr < 0)
        goto done;
    if (fn_82C16A38(decoder) > 32)
        goto fail;

    decoder->channelStates = fn_82C2B580(codec->channels * 0x6f0);
    if (decoder->channelStates == 0)
        goto outOfMemory;
    memset(decoder->channelStates, 0, codec->channels * 0x6f0);
    hr = fn_82A694E8(codec, decoder->channelStates);
    if (hr < 0)
        goto done;
    hr = fn_82A52470(decoder, decoder->channelStates);
    if (hr < 0)
        goto done;
    hr = fn_82A69A88(codec, decoder->channelStates);
    if (hr < 0)
        goto done;
    codec->tables = decoder->channelStates;
    hr = fn_82A555B8(decoder);
    if (hr < 0)
        goto done;
    if (codec->highRate != 0) {
        decoder->lowRateState = 0;
        decoder->decodeLowRate = fn_82A751D0;
        codec->decodeFrame = fn_82A750D0;
    }

    decoder->downmix = 0;
    decoder->remix = 0;
    decoder->outputChannels = details->channels;
    decoder->outputMask = details->channelMask;
    if (codec->channels != decoder->outputChannels || codec->channelMask != decoder->outputMask) {
        if (codec->version <= 2)
            goto fail;
        decoder->remix = 1;
    }
    if (decoder->remix == 1) {
        if (flags & 0x100)
            decoder->downmix = 1;
        if (decoder->downmix != 1 || decoder->outputChannels != 2 || codec->channels <= 2)
            decoder->downmix = 0;
        if (decoder->downmix == 0) {
            if (fn_82A566A8(decoder, sourceMask, codec->channels, codec->channelMask, decoder->outputChannels,
                            decoder->outputMask) != 0)
                goto fail;
        } else {
            decoder->foldDown = 0;
            if (codec->channels != 6 || codec->channelMask != 0x3f) {
                hr = fn_82A566A8(decoder, 0, codec->channels, codec->channelMask, 6, 0x3f);
                if (hr >= 0) {
                    decoder->foldDown = 1;
                } else {
                    goto done;
                }
            }
            decoder->limiter = fn_82C2B580(0xa8);
            if (decoder->limiter == 0)
                goto outOfMemory;
            fn_82C2DAE8(decoder->limiter);
            decoder->limiterRate = 1000;
            hr = fn_82C2DB48(decoder->limiter, 40, codec->sampleRate,
                             (float)((1 << (codec->bitsPerSample - 1)) - 1), 1000);
            if (hr < 0)
                goto done;
        }
    }

    decoder->matrixA = 0;
    decoder->matrixC = 0;
    decoder->matrixB = 0;
    {
        int *pr = &decoder->matrixReady;
        *pr = 0;
    }
    decoder->matrixCount = 0;
    if (2 < codec->version) {
        decoder->matrixA = fn_82C2B580(codec->channels * codec->channels * sizeof(float));
        if (decoder->matrixA == 0)
            goto outOfMemory;
        decoder->matrixB = fn_82C2B580(codec->channels * codec->channels * sizeof(float));
        if (decoder->matrixB == 0)
            goto outOfMemory;
        decoder->matrixC = fn_82C2B580(codec->channels * codec->channels * sizeof(float));
        if (decoder->matrixC == 0)
            goto outOfMemory;
    }

    mixChannels = codec->channels;
    if (mixChannels <= decoder->outputChannels)
        mixChannels = decoder->outputChannels;
    if (decoder->foldDown != 0 && mixChannels <= 6)
        mixChannels = 6;
    mixBytes = mixChannels * sizeof(int);
    decoder->mixA = fn_82C2B580(mixBytes);
    if (decoder->mixA == 0)
        goto outOfMemory;
    decoder->mixACurrent = decoder->mixA;
    decoder->mixB = fn_82C2B580(mixBytes);
    if (decoder->mixB == 0)
        goto outOfMemory;
    decoder->mixBCurrent = decoder->mixB;

    fn_82A527B8(decoder, details);
    decoder->outputRate = details->sampleRate;
    decoder->downsample = 0;
    decoder->resample = 0;
    decoder->upsampleBelow = 0;
    if ((int)decoder->outputRate == codec->sampleRate * 2) {
        decoder->downsample = 1;
    } else if ((int)decoder->outputRate != codec->sampleRate) {
        decoder->resample = 1;
        if ((int)decoder->outputRate < codec->sampleRate)
            decoder->upsampleBelow = 1;
    }
    fn_82A53638(decoder, codec->sampleRate, decoder->outputRate);
    decoder->rateStep = decoder->rateDenominator;
    if (decoder->rateNumerator >= 10000 || decoder->rateDenominator >= 10000)
        goto fail;
    if (decoder->downsample != 0 || decoder->resample != 0) {
        decoder->resampleHistory = fn_82C2B580(decoder->outputChannels * sizeof(int));
        if (decoder->resampleHistory == 0)
            goto outOfMemory;
        for (i = 0; i < decoder->outputChannels; i++)
            decoder->resampleHistory[i] = 0;
        decoder->resampleBuffer = fn_82C2B580(decoder->outputChannels * sizeof(int));
        if (decoder->resampleBuffer == 0)
            goto outOfMemory;
    }

    codec->reconstruct = fn_82A57328;
    decoder->peak = 0;
    if (flags & 0x80) {
        hr = fn_82A56F10(decoder, decoder->options.priority);
        if (hr < 0)
            goto done;
    }
    fn_82C17220(decoder);
    if (format->channels == 1)
        decoder->writeSamples = fn_82A72FA0;
    else
        decoder->writeSamples = fn_82A73020;
    fn_82A6CE60(&decoder->output, decoder);
    if (extra != 0) {
        decoder->output.bufferA = extra->bufferA;
        decoder->output.bufferB = extra->bufferB;
    }

    if (codec->tableSet == 3) {
        codec->tables->huffmanA = lbl_82091230;
        codec->tables->huffmanB = lbl_82095A60;
        codec->tables->huffmanC = lbl_82095E18;
    } else if (codec->tableSet == 1) {
        codec->tables->huffmanA = lbl_82094588;
        codec->tables->huffmanB = lbl_82098E40;
        codec->tables->huffmanC = lbl_82099370;
    } else if (codec->tableSet == 2) {
        codec->tables->huffmanA = lbl_82091900;
        codec->tables->huffmanB = lbl_820968A0;
        codec->tables->huffmanC = lbl_82097310;
    } else {
        goto invalidArg;
    }
    codec->state = -2;
    codec->stage = 3;
    if (extra != 0)
        extra->version = fn_82D7E470();

    decoder->channelCount = 0;
    hr = fn_82A6C2A8(&decoder->channels, codec->channels);
    if (hr < 0)
        goto done;
    for (i = 0; i < decoder->codec->channels; i++) {
        decoder->channels[i].count = 0;
        decoder->channels[i].matrix = fn_82C2B580(codec->channels * codec->channels * sizeof(float));
        if (decoder->channels[i].matrix == 0) {
            hr = E_OUTOFMEMORY;
            goto done;
        }
        memset(decoder->channels[i].matrix, 0, codec->channels * codec->channels * sizeof(float));
    }
    codec->channelData = decoder->channels;
    codec->channelIndex = 0;
    if ((codec->version >= 3 && (codec->options & 1)) || fullBand)
        codec->fullBand = 1;
    else
        codec->fullBand = 0;
    codec->pending = 0;
    codec->ready = 1;

    decoder->channelFlags = fn_82C2B580(codec->channels * sizeof(int));
    if (decoder->channelFlags == 0)
        goto outOfMemory;
    memset(decoder->channelFlags, 0, codec->channels * sizeof(int));
    fn_82BA02A8(1, 0, 0);
    decoder->started = 1;
    decoder->frameCount = 0;
    decoder->pendingBytes = 0;
    decoder->pendingBits = 0;
    decoder->lastTime = 0x8000000000000000;
    decoder->nextTime = 0x8000000000000000;
    decoder->outputMode = decoder->output.bufferA ? 2 : 1;
    *outputMode = decoder->outputMode;
    return hr;

fail:
    hr = E_FAIL_WMA;
    goto done;
outOfMemory:
    hr = E_OUTOFMEMORY;
    goto done;
invalidArg:
    hr = E_INVALIDARG;
done:
    return hr;
}
