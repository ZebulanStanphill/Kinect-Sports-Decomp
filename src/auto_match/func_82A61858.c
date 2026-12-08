typedef struct MixParams_82A61858 {
    const short *source;       /* 0x0 */
    float *destination;        /* 0x4 */
    const float *volumes;      /* 0x8 */
    const float *volumeDeltas; /* 0xC */
    unsigned int reserved10;   /* 0x10 */
    unsigned int sampleCount;  /* 0x14 */
    unsigned int inChannels;   /* 0x18 */
    unsigned int outChannels;  /* 0x1C */
    int accumulate;            /* 0x20 */
    int singleVolume;          /* 0x24 */
} MixParams_82A61858;

extern void __dcbt(int offset, const void *base);

void fn_82A61858(const MixParams_82A61858 *params)
{
    int singleVolume = params->singleVolume;
    const short *source = params->source;
    float *destination = params->destination;
    unsigned int sampleCount = params->sampleCount;
    unsigned int inChannels = params->inChannels;
    unsigned int outChannels = params->outChannels;
    int accumulate = params->accumulate;
    const float *volumeDeltas;
    unsigned int frames;
    unsigned int frame;
    const float *vol;
    const float *delta;
    unsigned int inCh;

    if (singleVolume != 0) {
        outChannels = 1;
        inChannels = 1;
    }
    volumeDeltas = params->volumeDeltas;
    if (volumeDeltas == 0) {
        frames = sampleCount / inChannels;
        if (frames != 0) {
            const float *volumes = params->volumes;
            frame = frames;
            do {
                if (outChannels != 0) {
                    float first = (float)source[0];
                    const short *srcPrefetch = source + 12;
                    float *dstPrefetch = destination + 27;
                    float *output = destination;
                    unsigned int outCh = outChannels;
                    vol = volumes;
                    do {
                        float value = (*vol++ * first) * (1.0f / 32768.0f);
                        for (inCh = 1; inCh < inChannels; inCh++) {
                            value += ((float)source[inCh] * *vol++) * (1.0f / 32768.0f);
                        }
                        __dcbt(0, srcPrefetch);
                        __dcbt(0, dstPrefetch);
                        if (accumulate != 0) {
                            *output += value;
                        } else {
                            *output = value;
                        }
                        ++output;
                    } while (--outCh != 0);
                }
                source += inChannels;
                destination += outChannels;
            } while (--frame != 0);
        }
    } else {
        frames = sampleCount / inChannels;
        frame = 0;
        if (frames != 0) {
            const float *volumes = params->volumes;
            do {
                if (outChannels != 0) {
                    float elapsed = (float)frame;
                    float first = (float)source[0];
                    const short *srcPrefetch = source + 12;
                    float *dstPrefetch = destination + 27;
                    float *output = destination;
                    unsigned int outCh = outChannels;
                    delta = volumeDeltas;
                    vol = volumes;
                    do {
                        float value = ((*delta++ * elapsed + *vol++) * first) * (1.0f / 32768.0f);
                        for (inCh = 1; inCh < inChannels; inCh++) {
                            value +=
                                ((*delta++ * elapsed + *vol++) * (float)source[inCh]) * (1.0f / 32768.0f);
                        }
                        __dcbt(0, srcPrefetch);
                        __dcbt(0, dstPrefetch);
                        if (accumulate != 0) {
                            *output += value;
                        } else {
                            *output = value;
                        }
                        ++output;
                    } while (--outCh != 0);
                }
                source += inChannels;
                destination += outChannels;
            } while (++frame < frames);
        }
    }
}
