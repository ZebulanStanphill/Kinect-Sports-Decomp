extern void *memset(void *dst, int val, unsigned int size);
extern void *memcpy(void *dst, const void *src, unsigned int size);
extern double cos(double x);

/* Decoder reset: clears per-channel history and output state and restores the
   dynamic-range defaults after a seek or stream restart. */

typedef struct Format_82E37E98 {
    unsigned char pad0000[0x22];
    unsigned short channels; /* 0x22 */
    unsigned char pad0024[0x48 - 0x24];
    int state; /* 0x48 */
    unsigned char pad004c[0x50 - 0x4c];
    int sampleRate; /* 0x50 */
    unsigned char pad0054[0x58 - 0x54];
    int bytesPerSample; /* 0x58 */
    unsigned char pad005c[0x100 - 0x5c];
    int frameSize; /* 0x100 */
    unsigned char pad0104[0x174 - 0x104];
    int needsReset; /* 0x174 */
} Format_82E37E98;

typedef struct Tile_82E37E98 {
    unsigned char pad0000[0x30];
    int coded; /* 0x30 */
    unsigned char pad0034[0x40 - 0x34];
} Tile_82E37E98;

typedef struct Params_82E37E98 {
    unsigned char pad0000[0x4];
    void *history;    /* 0x4 */
    void *historyAlt; /* 0x8 */
    unsigned char pad000c[0x3c - 0xc];
    int historySize; /* 0x3c */
    unsigned char pad0040[0xb0 - 0x40];
    __int64 position0; /* 0xb0 */
    __int64 position1; /* 0xb8 */
    __int64 position2; /* 0xc0 */
    unsigned char pad00c8[0xd0 - 0xc8];
} Params_82E37E98;

typedef struct Channel_82E37E98 {
    unsigned char pad0000[0x4];
    int skipped; /* 0x4 */
    unsigned char pad0008[0xc - 0x8];
    int flags;            /* 0xc */
    Tile_82E37E98 *tiles; /* 0x10 */
    unsigned char pad0014[0x18 - 0x14];
    Params_82E37E98 params; /* 0x18 */
    unsigned char pad00e8[0x1c4 - 0xe8];
    int subframe;        /* 0x1c4 */
    short subframeIndex; /* 0x1c8 */
    unsigned char pad01ca[0x1e8 - 0x1ca];
    __int64 offset; /* 0x1e8 */
    unsigned char pad01f0[0x1f4 - 0x1f0];
    void *output;    /* 0x1f4 */
    int outputSize;  /* 0x1f8 */
    int outputPos;   /* 0x1fc */
    void *outputAlt; /* 0x200 */
    int counts[4];   /* 0x204 */
    void *config;    /* 0x214 */
    void *state;     /* 0x218 */
    unsigned char pad021c[0x224 - 0x21c];
    short active; /* 0x224 */
    short ready;  /* 0x226 */
    short *map;   /* 0x228 */
    unsigned char pad022c[0x270 - 0x22c];
} Channel_82E37E98;

typedef struct Decoder_82E37E98 {
    Format_82E37E98 *format; /* 0x0 */
    unsigned char pad0004[0x1c - 0x4];
    int streaming; /* 0x1c */
    unsigned char pad0020[0x28 - 0x20];
    int continuous; /* 0x28 */
    unsigned char pad002c[0x7530 - 0x2c];
    __int64 samplesOut; /* 0x7530 */
    __int64 samplesIn;  /* 0x7538 */
    unsigned char pad7540[0x759c - 0x7540];
    int errors[3]; /* 0x759c */
    float peak;    /* 0x75a8 */
    unsigned char pad75ac[0x75b0 - 0x75ac];
    int firstFrame; /* 0x75b0 */
    unsigned char pad75b4[0x75f0 - 0x75b4];
    float gain;       /* 0x75f0 */
    float gainTarget; /* 0x75f4 */
    float level;      /* 0x75f8 */
    unsigned char pad75fc[0x7600 - 0x75fc];
    float levelPeak; /* 0x7600 */
    int levelCount;  /* 0x7604 */
    unsigned char pad7608[0x7654 - 0x7608];
    void **overlap; /* 0x7654 */
    unsigned char pad7658[0x766c - 0x7658];
    int lastPacket; /* 0x766c */
    unsigned char pad7670[0x7694 - 0x7670];
    int extra[4]; /* 0x7694 */
    unsigned char pad76a4[0x76cc - 0x76a4];
    void *mixBuffer; /* 0x76cc */
    unsigned char pad76d0[0x7744 - 0x76d0];
    int packetPos;   /* 0x7744 */
    int packetStart; /* 0x7748 */
    unsigned char pad774c[0x7798 - 0x774c];
    void *channelState; /* 0x7798 */
    unsigned char pad779c[0x77a0 - 0x779c];
    int blockDivisor; /* 0x77a0 */
    unsigned char pad77a4[0x77a8 - 0x77a4];
    int blockExtra; /* 0x77a8 */
    unsigned char pad77ac[0x77bc - 0x77ac];
    int maxBlocks;  /* 0x77bc */
    int maxBlocks2; /* 0x77c0 */
    unsigned char pad77c4[0x77d4 - 0x77c4];
    void *channelInfo; /* 0x77d4 */
    unsigned char pad77d8[0x10744 - 0x77d8];
    int drcMode; /* 0x10744 */
    unsigned char pad10748[0x1074c - 0x10748];
    float drcLevel;     /* 0x1074c */
    float drcLevels[3]; /* 0x10750 */
    float drcRates[4];  /* 0x1075c */
    float drcGains[3];  /* 0x1076c */
    float drcGain;      /* 0x10778 */
    float drcScales[4]; /* 0x1077c */
    unsigned char pad1078c[0x10790 - 0x1078c];
    int drcHold;    /* 0x10790 */
    int drcEnabled; /* 0x10794 */
    unsigned char pad10798[0x107d0 - 0x10798];
    int limiterHold;    /* 0x107d0 */
    int limiterEnabled; /* 0x107d4 */
    int limiterCount;   /* 0x107d8 */
    unsigned char pad107dc[0x107f8 - 0x107dc];
    Params_82E37E98 params; /* 0x107f8 */
    unsigned char pad108c8[0x108d0 - 0x108c8];
    unsigned short lastChannel; /* 0x108d0 */
    unsigned char pad108d2[0x108d4 - 0x108d2];
    Channel_82E37E98 *channelData; /* 0x108d4 */
    int numTiles;                  /* 0x108d8 */
    void *config;                  /* 0x108dc */
    void *mixConfig;               /* 0x108e0 */
    short mixState;                /* 0x108e4 */
    unsigned char pad108e6[0x108ec - 0x108e6];
    void *resampler; /* 0x108ec */
    unsigned char pad108f0[0x10948 - 0x108f0];
    double phase; /* 0x10948 */
    unsigned char pad10950[0x109b4 - 0x10950];
    float fadeIn;  /* 0x109b4 */
    float fadeOut; /* 0x109b8 */
    unsigned char pad109bc[0x109c0 - 0x109bc];
    int hasDownmix; /* 0x109c0 */
    unsigned char pad109c4[0x109e0 - 0x109c4];
    int downmix; /* 0x109e0 */
    unsigned char pad109e4[0x10acc - 0x109e4];
    void *coefficients;  /* 0x10acc */
    void *coefficients2; /* 0x10ad0 */
    void *bandInfo;      /* 0x10ad4 */
    void *bandInfo2;     /* 0x10ad8 */
    void *spectrum;      /* 0x10adc */
    float *window;       /* 0x10ae0 */
    unsigned char pad10ae4[0x10ae8 - 0x10ae4];
    void *spectrumAlt; /* 0x10ae8 */
    unsigned char pad10aec[0x10af4 - 0x10aec];
    int needsSync; /* 0x10af4 */
    unsigned char pad10af8[0x10b30 - 0x10af8];
    __int64 time0; /* 0x10b30 */
    __int64 time1; /* 0x10b38 */
} Decoder_82E37E98;

extern int fn_82C2C240(Format_82E37E98 *format);
extern int fn_82C2C0F0(Format_82E37E98 *format, void *config);
extern void fn_82E35228(Decoder_82E37E98 *decoder, void *config, void *state, short channel);
extern void fn_82E6A5F8(Decoder_82E37E98 *decoder);
extern void fn_82E67150(Decoder_82E37E98 *decoder);
extern void fn_82E67080(int *downmix);
extern void fn_82E6DE58(Decoder_82E37E98 *decoder, void *mixConfig, void *state);
extern void fn_82F023B0(void *resampler);
extern const float lbl_8208DE4C;
extern const float lbl_8208DE50;

int fn_82E37E98(Decoder_82E37E98 *decoder)
{
    Format_82E37E98 *format = decoder->format;
    int bufferSize = format->bytesPerSample * format->channels * format->frameSize;
    int result;
    int i;
    int j;
    short k;
    int historyBytes;
    float rate;
    float limit;
    float ratio;
    float minRate;

    result = fn_82C2C240(format);
    if (result < 0) {
        goto done;
    }
    result = fn_82C2C0F0(format, decoder->config);
    if (result < 0) {
        goto done;
    }

    decoder->packetPos = decoder->packetStart;
    decoder->gain = 1.0f;
    decoder->params.position0 = 0;
    decoder->params.position1 = 0;
    decoder->params.position2 = 0;
    decoder->time0 = 0;
    decoder->time1 = 0;
    for (i = 0; i < decoder->lastChannel + 1; i++) {
        decoder->channelData[i].subframe = 0;
        decoder->channelData[i].subframeIndex = 0;
        decoder->channelData[i].offset = -format->frameSize;
        decoder->channelData[i].counts[0] = 0;
        decoder->channelData[i].counts[1] = 0;
        decoder->channelData[i].counts[2] = 0;
        decoder->channelData[i].counts[3] = 0;
        result = fn_82C2C0F0(format, decoder->channelData[i].config);
        if (result < 0) {
            goto done;
        }
        for (j = 0; j < decoder->numTiles; j++) {
            decoder->channelData[i].tiles[j].coded = 0;
        }
        memset(decoder->channelData[i].output, 0, bufferSize);
        decoder->channelData[i].outputSize = bufferSize;
        decoder->channelData[i].outputPos = -1;
        if (decoder->format->channels > 1) {
            memset(decoder->channelData[i].outputAlt, 0, bufferSize * 2);
        }
    }

    memset(decoder->mixBuffer, 0, bufferSize);
    memset(decoder->channelInfo, 0, format->channels * 0xfc);
    fn_82E6A5F8(decoder);
    memset(decoder->channelState, 0, decoder->format->channels * 0x72);
    memset(decoder->bandInfo2, 0, 0x148);
    memset(decoder->bandInfo, 0, 0x140);
    memset(decoder->coefficients, 0, 0x6910);
    memset(decoder->coefficients2, 0, 0x3488);
    memset(decoder->spectrum, 0, format->channels * format->frameSize * 4);
    if (decoder->spectrumAlt != 0) {
        memset(decoder->spectrumAlt, 0, format->channels * format->frameSize * 16);
    }

    for (i = 0; i < format->frameSize; i++) {
        decoder->window[i] =
            (float)((1.0 - cos((double)(i + 1) * 6.283185307179586 / (double)(format->frameSize + 1))) * 0.5);
    }

    if (format->sampleRate >= 16000) {
        historyBytes = ((format->frameSize / decoder->blockDivisor + decoder->blockExtra + 1) * 2 +
                        decoder->extra[3] + decoder->extra[2] + decoder->extra[1] + decoder->extra[0]) *
                       8;
        for (i = 0; i < format->channels; i++) {
            memset(decoder->overlap[i], 0, historyBytes);
        }
    }

    memset(decoder->params.history, 0, decoder->params.historySize * 8);
    memset(decoder->params.historyAlt, 0, decoder->params.historySize * 8);
    fn_82E67150(decoder);
    if (decoder->hasDownmix != 0) {
        fn_82E67080(&decoder->downmix);
    }

    for (i = 0; i < decoder->lastChannel + 1; i++) {
        decoder->channelData[i].params = decoder->params;
    }

    for (i = 0; i < decoder->lastChannel + 1; i++) {
        fn_82E35228(decoder, decoder->channelData[i].config, decoder->channelData[i].state, (short)i);
        decoder->channelData[i].ready = 0;
        for (k = 0; k < format->channels; k++) {
            decoder->channelData[i].map[k + 1] = k;
            decoder->channelData[i].map[k + 9] = 0;
        }
        decoder->channelData[i].skipped = 0;
        decoder->channelData[i].flags = 0;
        decoder->channelData[i].map[0] = format->channels;
        decoder->channelData[i].map[17] = (short)format->frameSize;
        decoder->channelData[i].ready = 1;
        decoder->channelData[i].active = 1;
    }

    fn_82E6DE58(decoder, decoder->mixConfig, decoder->channelData[0].state);
    decoder->maxBlocks2 = 64;
    decoder->maxBlocks = 64;
    decoder->needsSync = 1;
    fn_82F023B0(decoder->resampler);

    format->state = 3;
    decoder->samplesOut = 0;
    decoder->samplesIn = 0;
    rate = (float)format->sampleRate;
    limit = 44100.0f;
    minRate = rate < limit ? rate : limit;
    ratio = limit / rate;
    decoder->drcLevel = (((float)format->frameSize * lbl_8208DE50) * ratio * minRate) * lbl_8208DE4C;
    if (format->channels == 1) {
        decoder->drcLevel = decoder->drcLevel * 0.8f;
    } else if (format->channels > 2) {
        decoder->drcLevel = (float)format->channels * decoder->drcLevel * 0.5405405163764954f;
    }

    decoder->gainTarget = 1.0f;
    decoder->levelCount = 0;
    decoder->drcLevels[0] = decoder->drcLevel;
    decoder->drcLevels[1] = decoder->drcLevel;
    decoder->drcLevels[2] = decoder->drcLevel;
    decoder->drcRates[0] = 50.0f;
    decoder->drcRates[1] = 50.0f;
    decoder->drcRates[2] = 50.0f;
    decoder->drcRates[3] = 50.0f;
    decoder->drcGains[0] = 0.0f;
    decoder->drcGains[1] = 0.0f;
    decoder->drcGains[2] = 0.0f;
    decoder->drcGain = 0.0f;
    decoder->levelPeak = 0.0f;
    decoder->level = 0.0f;
    decoder->drcScales[0] = 1.0f;
    decoder->drcScales[1] = 1.0f;
    decoder->drcScales[2] = 1.0f;
    decoder->drcScales[3] = 1.0f;
    decoder->drcHold = 0;
    decoder->drcEnabled = 1;
    decoder->drcMode = 0;
    decoder->limiterHold = 0;
    decoder->limiterEnabled = 1;
    decoder->limiterCount = 0;
    decoder->fadeIn = 0.0f;
    decoder->fadeOut = 0.0f;
    memset(decoder->errors, 0, sizeof(decoder->errors));
    if (decoder->streaming != 0) {
        decoder->continuous = 1;
    } else {
        decoder->continuous = 0;
    }
    decoder->peak = 0.0f;
    decoder->firstFrame = 1;
    decoder->mixState = 0;
    format->needsReset = 1;
    decoder->phase = 0.0;
    decoder->lastPacket = -1;

done:
    return result;
}
