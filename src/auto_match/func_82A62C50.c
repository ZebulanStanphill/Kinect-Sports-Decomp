typedef struct MixParams_82A62C50 {
    const short *source;       /* 0x0 */
    float *destination;        /* 0x4 */
    const float *volumes;      /* 0x8 */
    const float *volumeDeltas; /* 0xC */
    int reserved10;            /* 0x10 */
    unsigned int sampleCount;  /* 0x14 */
    unsigned int channels;     /* 0x18 */
    unsigned int destChannels; /* 0x1C */
    int accumulate;            /* 0x20 */
    int singleVolume;          /* 0x24 */
} MixParams_82A62C50;

void fn_82A62C50(MixParams_82A62C50 *params)
{
    const short *source = params->source;
    float *destination = params->destination;
    unsigned int samples = params->sampleCount;
    unsigned int channels = params->channels;
    int accumulate = params->accumulate;
    float v[6];
    float d[6];
    float sample;
    unsigned int ch;
    unsigned int i;

    if (params->singleVolume != 0) {
        channels = 1;
    }

    switch (channels) {
    case 1:
        v[0] = params->volumes[0] * (1.0f / 32768.0f);
        if (params->volumeDeltas != 0) {
            const float *deltas = params->volumeDeltas;
            d[0] = deltas[0] * (1.0f / 32768.0f);
        }
        break;
    case 2:
        v[0] = params->volumes[0] * (1.0f / 32768.0f);
        v[1] = params->volumes[3] * (1.0f / 32768.0f);
        if (params->volumeDeltas != 0) {
            const float *deltas = params->volumeDeltas;
            d[0] = deltas[0] * (1.0f / 32768.0f);
            d[1] = deltas[3] * (1.0f / 32768.0f);
        }
        break;
    case 3:
        v[0] = params->volumes[0] * (1.0f / 32768.0f);
        v[1] = params->volumes[4] * (1.0f / 32768.0f);
        v[2] = params->volumes[8] * (1.0f / 32768.0f);
        if (params->volumeDeltas != 0) {
            const float *deltas = params->volumeDeltas;
            d[0] = deltas[0] * (1.0f / 32768.0f);
            d[1] = deltas[4] * (1.0f / 32768.0f);
            d[2] = deltas[8] * (1.0f / 32768.0f);
        }
        break;
    case 4:
        v[0] = params->volumes[0] * (1.0f / 32768.0f);
        v[1] = params->volumes[5] * (1.0f / 32768.0f);
        v[2] = params->volumes[10] * (1.0f / 32768.0f);
        v[3] = params->volumes[15] * (1.0f / 32768.0f);
        if (params->volumeDeltas != 0) {
            const float *deltas = params->volumeDeltas;
            d[0] = deltas[0] * (1.0f / 32768.0f);
            d[1] = deltas[5] * (1.0f / 32768.0f);
            d[2] = deltas[10] * (1.0f / 32768.0f);
            d[3] = deltas[15] * (1.0f / 32768.0f);
        }
        break;
    case 5:
        v[0] = params->volumes[0] * (1.0f / 32768.0f);
        v[1] = params->volumes[6] * (1.0f / 32768.0f);
        v[2] = params->volumes[12] * (1.0f / 32768.0f);
        v[3] = params->volumes[18] * (1.0f / 32768.0f);
        v[4] = params->volumes[24] * (1.0f / 32768.0f);
        if (params->volumeDeltas != 0) {
            const float *deltas = params->volumeDeltas;
            d[0] = deltas[0] * (1.0f / 32768.0f);
            d[1] = deltas[6] * (1.0f / 32768.0f);
            d[2] = deltas[12] * (1.0f / 32768.0f);
            d[3] = deltas[18] * (1.0f / 32768.0f);
            d[4] = deltas[24] * (1.0f / 32768.0f);
        }
        break;
    case 6:
        v[0] = params->volumes[0] * (1.0f / 32768.0f);
        v[1] = params->volumes[7] * (1.0f / 32768.0f);
        v[2] = params->volumes[14] * (1.0f / 32768.0f);
        v[3] = params->volumes[21] * (1.0f / 32768.0f);
        v[4] = params->volumes[28] * (1.0f / 32768.0f);
        v[5] = params->volumes[35] * (1.0f / 32768.0f);
        if (params->volumeDeltas != 0) {
            const float *deltas = params->volumeDeltas;
            d[0] = deltas[0] * (1.0f / 32768.0f);
            d[1] = deltas[7] * (1.0f / 32768.0f);
            d[2] = deltas[14] * (1.0f / 32768.0f);
            d[3] = deltas[21] * (1.0f / 32768.0f);
            d[4] = deltas[28] * (1.0f / 32768.0f);
            d[5] = deltas[35] * (1.0f / 32768.0f);
        }
        break;
    }

    ch = 0;
    if (params->volumeDeltas == 0) {
        for (i = 0; i < samples; i++) {
            sample = (float)source[i] * v[ch];
            if (accumulate != 0) {
                {
                    float *pDestinationElem = &destination[i];
                    *pDestinationElem += sample;
                }
            } else {
                destination[i] = sample;
            }
            if (++ch >= channels) {
                ch = 0;
            }
        }
    } else {
        for (i = 0; i < samples; i++) {
            sample = (float)source[i] * v[ch];
            v[ch] += d[ch];
            if (accumulate != 0) {
                destination[i] += sample;
            } else {
                destination[i] = sample;
            }
            if (++ch >= channels) {
                ch = 0;
            }
        }
    }
}
