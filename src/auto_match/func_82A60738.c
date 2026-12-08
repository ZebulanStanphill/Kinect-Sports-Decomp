typedef struct MixParams_82A60738 {
    const float *source;       /* 0x0 */
    float *destination;        /* 0x4 */
    const float *volumes;      /* 0x8 */
    const float *volumeDeltas; /* 0xC */
    int reserved10;            /* 0x10 */
    unsigned int sampleCount;  /* 0x14 */
    unsigned int channels;     /* 0x18 */
    unsigned int destChannels; /* 0x1C */
    int accumulate;            /* 0x20 */
    int singleVolume;          /* 0x24 */
} MixParams_82A60738;

void fn_82A60738(MixParams_82A60738 *params)
{
    MixParams_82A60738 *self = params;
    const float *source = self->source;
    float *destination = self->destination;
    unsigned int samples = self->sampleCount;
    unsigned int channels = self->channels;
    int accumulate = params->accumulate;
    float v[6];
    float d[6];
    unsigned int ch;
    unsigned int i;

    if (self->singleVolume != 0) {
        channels = 1;
    }

    switch (channels) {
    case 1:
        v[0] = self->volumes[0];
        if (self->volumeDeltas != 0) {
            d[0] = self->volumeDeltas[0];
        }
        break;
    case 2:
        v[0] = self->volumes[0];
        v[1] = self->volumes[3];
        if (self->volumeDeltas != 0) {
            const float *volumeDeltas = self->volumeDeltas;
            d[0] = volumeDeltas[0];
            d[1] = volumeDeltas[3];
        }
        break;
    case 3:
        v[0] = self->volumes[0];
        v[1] = self->volumes[4];
        v[2] = self->volumes[8];
        if (self->volumeDeltas != 0) {
            const float *volumeDeltas4 = self->volumeDeltas;
            d[0] = volumeDeltas4[0];
            d[1] = volumeDeltas4[4];
            d[2] = volumeDeltas4[8];
        }
        break;
    case 4:
        v[0] = self->volumes[0];
        v[1] = self->volumes[5];
        v[2] = self->volumes[10];
        v[3] = self->volumes[15];
        if (self->volumeDeltas != 0) {
            const float *volumeDeltas3 = self->volumeDeltas;
            d[0] = volumeDeltas3[0];
            d[1] = volumeDeltas3[5];
            d[2] = volumeDeltas3[10];
            d[3] = volumeDeltas3[15];
        }
        break;
    case 5:
        v[0] = self->volumes[0];
        v[1] = self->volumes[6];
        v[2] = self->volumes[12];
        v[3] = self->volumes[18];
        v[4] = self->volumes[24];
        if (self->volumeDeltas != 0) {
            const float *volumeDeltas2 = self->volumeDeltas;
            d[0] = volumeDeltas2[0];
            d[1] = volumeDeltas2[6];
            d[2] = volumeDeltas2[12];
            d[3] = volumeDeltas2[18];
            d[4] = volumeDeltas2[24];
        }
        break;
    case 6:
        v[0] = self->volumes[0];
        v[1] = self->volumes[7];
        v[2] = self->volumes[14];
        v[3] = self->volumes[21];
        v[4] = self->volumes[28];
        v[5] = self->volumes[35];
        if (self->volumeDeltas != 0) {
            const float *volumeDeltas5 = self->volumeDeltas;
            d[0] = volumeDeltas5[0];
            d[1] = volumeDeltas5[7];
            d[2] = volumeDeltas5[14];
            d[3] = volumeDeltas5[21];
            d[4] = volumeDeltas5[28];
            d[5] = volumeDeltas5[35];
        }
        break;
    }

    ch = 0;
    if (self->volumeDeltas == 0) {
        for (i = 0; i < samples; i++) {
            float sample = source[i] * v[ch];
            if (accumulate != 0) {
                destination[i] += sample;
            } else {
                destination[i] = sample;
            }
            if (++ch >= channels) {
                ch = 0;
            }
        }
    } else {
        for (i = 0; i < samples; i++) {
            float sample = source[i] * v[ch];
            v[ch] += d[ch];
            if (accumulate != 0) {
                destination[i] += sample;
            } else {
                {
                    float *pDestinationElem = &destination[i];
                    *pDestinationElem = sample;
                }
            }
            if (++ch >= channels) {
                ch = 0;
            }
        }
    }
}
