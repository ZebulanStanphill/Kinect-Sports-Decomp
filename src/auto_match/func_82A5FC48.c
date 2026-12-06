typedef struct MixParams_82A5FC48 {
    const float *source;       /* 0x0 */
    float *destination;        /* 0x4 */
    const float *volumes;      /* 0x8 */
    const float *volumeDeltas; /* 0xC */
    int reserved10;            /* 0x10 */
    unsigned int sampleCount;  /* 0x14 */
    int reserved18;            /* 0x18 */
    int reserved1C;            /* 0x1C */
    int accumulate;            /* 0x20 */
} MixParams_82A5FC48;

void __dcbt(int offset, const void *base);

/* Stereo to 5.1: volumes[output * 2 + input]. */
void fn_82A5FC48(MixParams_82A5FC48 *params)
{
    const float *source = params->source;
    float *destination = params->destination;
    const float *volumes = params->volumes;
    const float *deltas = params->volumeDeltas;
    unsigned int samples = params->sampleCount;
    int accumulate = params->accumulate;
    float v0 = volumes[0];
    float v1 = volumes[1];
    float v2 = volumes[2];
    float v3 = volumes[3];
    float v4 = volumes[4];
    float v5 = volumes[5];
    float v6 = volumes[6];
    float v7 = volumes[7];
    float v8 = volumes[8];
    float v9 = volumes[9];
    float v10 = volumes[10];
    float v11 = volumes[11];
    float d0;
    float d1;
    float d2;
    float d3;
    float d4;
    float d5;
    float d6;
    float d7;
    float d8;
    float d9;
    float d10;
    float d11;
    float left;
    float right;
    unsigned int i;

    if (deltas == 0) {
        for (i = 0; i < samples; i += 2) {
            left = *source++;
            right = *source++;
            __dcbt(0, source + 12);
            __dcbt(0, destination + 54);
            if (accumulate != 0) {
                *destination = left * v0 + right * v1 + *destination;
                destination++;
                *destination = left * v2 + right * v3 + *destination;
                destination++;
                *destination = left * v4 + right * v5 + *destination;
                destination++;
                *destination = left * v6 + right * v7 + *destination;
                destination++;
                *destination = left * v8 + right * v9 + *destination;
                destination++;
                *destination = left * v10 + right * v11 + *destination;
                destination++;
            } else {
                *destination++ = left * v0 + right * v1;
                *destination++ = left * v2 + right * v3;
                *destination++ = left * v4 + right * v5;
                *destination++ = left * v6 + right * v7;
                *destination++ = left * v8 + right * v9;
                *destination++ = left * v10 + right * v11;
            }
        }
    } else {
        d0 = deltas[0];
        d1 = deltas[1];
        d2 = deltas[2];
        d3 = deltas[3];
        d4 = deltas[4];
        d5 = deltas[5];
        d6 = deltas[6];
        d7 = deltas[7];
        d8 = deltas[8];
        d9 = deltas[9];
        d10 = deltas[10];
        d11 = deltas[11];
        for (i = 0; i < samples; i += 2) {
            left = *source++;
            right = *source++;
            __dcbt(0, source + 12);
            __dcbt(0, destination + 54);
            if (accumulate != 0) {
                *destination = left * v0 + right * v1 + *destination;
                destination++;
                *destination = left * v2 + right * v3 + *destination;
                destination++;
                *destination = left * v4 + right * v5 + *destination;
                destination++;
                *destination = left * v6 + right * v7 + *destination;
                destination++;
                *destination = left * v8 + right * v9 + *destination;
                destination++;
                *destination = left * v10 + right * v11 + *destination;
                destination++;
            } else {
                *destination++ = left * v0 + right * v1;
                *destination++ = left * v2 + right * v3;
                *destination++ = left * v4 + right * v5;
                *destination++ = left * v6 + right * v7;
                *destination++ = left * v8 + right * v9;
                *destination++ = left * v10 + right * v11;
            }
            v0 += d0;
            v1 += d1;
            v2 += d2;
            v3 += d3;
            v4 += d4;
            v5 += d5;
            v6 += d6;
            v7 += d7;
            v8 += d8;
            v9 += d9;
            v10 += d10;
            v11 += d11;
        }
    }
}
