typedef struct MixParams_82A5FF30 {
    const float *source;       /* 0x0 */
    float *destination;        /* 0x4 */
    const float *volumes;      /* 0x8 */
    const float *volumeDeltas; /* 0xC */
    int reserved10;            /* 0x10 */
    unsigned int sampleCount;  /* 0x14 */
    int reserved18;            /* 0x18 */
    int reserved1C;            /* 0x1C */
    int accumulate;            /* 0x20 */
} MixParams_82A5FF30;

void __dcbt(int offset, const void *base);

/* 5.1 to stereo: volumes[output * 6 + input]. */
void fn_82A5FF30(MixParams_82A5FF30 *params)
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
    float s0;
    float s1;
    float s2;
    float s3;
    float s4;
    float s5;
    unsigned int i;

    if (deltas == 0) {
        for (i = 0; i < samples; i += 6) {
            s0 = *source++;
            s1 = *source++;
            s2 = *source++;
            s3 = *source++;
            s4 = *source++;
            s5 = *source++;
            __dcbt(0, source + 24);
            __dcbt(0, destination + 18);
            if (accumulate != 0) {
                *destination = s0 * v0 + s1 * v1 + s2 * v2 + s3 * v3 + s4 * v4 + s5 * v5 + *destination;
                destination++;
                *destination = s0 * v6 + s1 * v7 + s2 * v8 + s3 * v9 + s4 * v10 + s5 * v11 + *destination;
                destination++;
            } else {
                *destination++ = s0 * v0 + s1 * v1 + s2 * v2 + s3 * v3 + s4 * v4 + s5 * v5;
                *destination++ = s0 * v6 + s1 * v7 + s2 * v8 + s3 * v9 + s4 * v10 + s5 * v11;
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
        for (i = 0; i < samples; i += 6) {
            s0 = *source++;
            s1 = *source++;
            s2 = *source++;
            s3 = *source++;
            s4 = *source++;
            s5 = *source++;
            __dcbt(0, source + 24);
            __dcbt(0, destination + 18);
            if (accumulate != 0) {
                *destination = s0 * v0 + s1 * v1 + s2 * v2 + s3 * v3 + s4 * v4 + s5 * v5 + *destination;
                destination++;
                *destination = s0 * v6 + s1 * v7 + s2 * v8 + s3 * v9 + s4 * v10 + s5 * v11 + *destination;
                destination++;
            } else {
                *destination++ = s0 * v0 + s1 * v1 + s2 * v2 + s3 * v3 + s4 * v4 + s5 * v5;
                *destination++ = s0 * v6 + s1 * v7 + s2 * v8 + s3 * v9 + s4 * v10 + s5 * v11;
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
