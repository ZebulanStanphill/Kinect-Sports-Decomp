typedef struct MixParams_82A63BC8 {
    const unsigned char *source; /* 0x0 */
    float *destination;          /* 0x4 */
    const float *volumes;        /* 0x8 */
    const float *volumeDeltas;   /* 0xC */
    int format;                  /* 0x10 */
    unsigned int sampleCount;    /* 0x14 */
    unsigned int inChannels;     /* 0x18 */
    unsigned int outChannels;    /* 0x1C */
    int accumulate;              /* 0x20 */
    int singleVolume;            /* 0x24 */
} MixParams_82A63BC8;

typedef float (*SampleConvertFn_82A63BC8)(const void *);

extern float fn_82A67290(const void *);
extern float fn_82A63B70(const void *);
extern float fn_82A672C0(const void *);
extern float fn_82A63B98(const void *);
extern float fn_82A67308(const void *);
extern float fn_82A67350(const void *);
extern float fn_82A67380(const void *);

/* Exhaustive 7-arm format switches (0..6, no out-of-range branch in binary). */
void fn_82A63BC8(const MixParams_82A63BC8 *params)
{
    int singleVolume = params->singleVolume;
    const unsigned char *source = params->source;
    float *destination = params->destination;
    unsigned int sampleCount = params->sampleCount;
    unsigned int inChannels = params->inChannels;
    unsigned int outChannels = params->outChannels;
    int accumulate = params->accumulate;
    int format;
    unsigned int sampleSize;
    SampleConvertFn_82A63BC8 convert;
    unsigned int frames;
    unsigned int frame;

    if (singleVolume != 0) {
        outChannels = 1;
        inChannels = 1;
    }

    format = params->format;
    switch (format) {
    case 0:
        convert = fn_82A67290;
        sampleSize = 1;
        break;
    case 1:
        convert = fn_82A63B70;
        sampleSize = 2;
        break;
    case 2:
        convert = fn_82A672C0;
        sampleSize = 3;
        break;
    case 4:
        convert = fn_82A67308;
        sampleSize = 3;
        break;
    case 3:
        convert = fn_82A63B98;
        sampleSize = 4;
        break;
    case 5:
        convert = fn_82A67350;
        sampleSize = 4;
        break;
    case 6:
        convert = fn_82A67380;
        sampleSize = 4;
        break;
    default:
        __assume(0);
    }

    if (params->volumeDeltas == 0) {
        frames = sampleCount / inChannels;
        frame = 0;
        if (frames != 0) {
            const float *volumes = params->volumes;
            do {
                unsigned int outCh;
                const float *vol = volumes;
                for (outCh = 0; outCh < outChannels; outCh++) {
                    float sum = 0.0f;
                    unsigned int inCh = 0;
                    if (inChannels != 0) {
                        unsigned int off3 = 0;
                        const int *s32 = (const int *)source;
                        const short *s16 = (const short *)source;
                        do {
                            switch (format) {
                            case 0:
                                sum += (((float)source[inCh] - 128.0f) * (*vol++)) * (1.0f / 128.0f);
                                break;
                            case 1:
                                sum += ((float)*s16 * (*vol++)) * (1.0f / 32768.0f);
                                break;
                            case 2: {
                                int raw = (((((int)source[off3 + 2] << 8) | (int)source[off3 + 1]) << 8) |
                                           (int)source[off3])
                                          << 8;
                                sum += ((float)(raw >> 12) * (*vol++)) * (1.0f / 524288.0f);
                                break;
                            }
                            case 4: {
                                int raw = (((((int)source[off3 + 2] << 8) | (int)source[off3 + 1]) << 8) |
                                           (int)source[off3])
                                          << 8;
                                sum += ((float)(raw >> 8) * (*vol++)) * (1.0f / 8388608.0f);
                                break;
                            }
                            case 3: {
                                int raw = *s32;
                                sum += ((float)(raw >> 12) * (*vol++)) * (1.0f / 524288.0f);
                                break;
                            }
                            case 5: {
                                int raw = *s32;
                                sum += ((float)(raw >> 8) * (*vol++)) * (1.0f / 8388608.0f);
                                break;
                            }
                            case 6: {
                                int raw = *s32;
                                sum += ((float)raw * (*vol++)) * (1.0f / 2147483648.0f);
                                break;
                            }
                            default:
                                __assume(0);
                            }
                            s16++;
                            off3 += 3;
                            s32++;
                        } while (++inCh < inChannels);
                    }
                    if (accumulate != 0) {
                        destination[outCh] += sum;
                    } else {
                        destination[outCh] = sum;
                    }
                }
                source += sampleSize * inChannels;
                destination += outChannels;
            } while (++frame < frames);
        }
    } else {
        frames = sampleCount / inChannels;
        for (frame = 0; frame < frames; frame++) {
            const float *vol = params->volumes;
            const float *delta = params->volumeDeltas;
            if (outChannels != 0) {
                float elapsed = (float)frame;
                float *output = destination;
                unsigned int outCh = outChannels;
                do {
                    float sum = convert(source) * (*vol++ + *delta++ * elapsed);
                    if (inChannels > 1) {
                        const unsigned char *src = source + sampleSize;
                        unsigned int inCh = inChannels - 1;
                        do {
                            sum += convert(src) * (*delta++ * elapsed + *vol++);
                            src += sampleSize;
                        } while (--inCh != 0);
                    }
                    if (accumulate != 0) {
                        *output += sum;
                    } else {
                        *output = sum;
                    }
                    output++;
                } while (--outCh != 0);
            }
            source += sampleSize * inChannels;
            destination += outChannels;
        }
    }
}
