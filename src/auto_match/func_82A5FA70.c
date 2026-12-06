typedef struct MixParams_82A5FA70 {
    const float *source;       /* 0x0 */
    float *destination;        /* 0x4 */
    const float *volumes;      /* 0x8 */
    const float *volumeDeltas; /* 0xC */
    int reserved10;            /* 0x10 */
    unsigned int frameCount;   /* 0x14 */
    int reserved18;            /* 0x18 */
    int reserved1C;            /* 0x1C */
    int accumulate;            /* 0x20 */
} MixParams_82A5FA70;

void __dcbt(int offset, const void *base);

void fn_82A5FA70(MixParams_82A5FA70 *params)
{
    const float *source = params->source;
    float *destination = params->destination;
    const float *volumes = params->volumes;
    const float *deltas = params->volumeDeltas;
    unsigned int frames = params->frameCount;
    int accumulate = params->accumulate;
    float v0 = volumes[0];
    float v1 = volumes[1];
    float v2 = volumes[2];
    float v3 = volumes[3];
    float v4 = volumes[4];
    float v5 = volumes[5];
    float d0;
    float d1;
    float d2;
    float d3;
    float d4;
    float d5;
    float sample;

    if (deltas == 0) {
        for (; frames != 0; frames--) {
            sample = *source++;
            __dcbt(0, source + 12);
            __dcbt(0, destination + 54);
            if (accumulate != 0) {
                *destination = sample * v0 + *destination;
                destination++;
                *destination = sample * v1 + *destination;
                destination++;
                *destination = sample * v2 + *destination;
                destination++;
                *destination = sample * v3 + *destination;
                destination++;
                *destination = sample * v4 + *destination;
                destination++;
                *destination = sample * v5 + *destination;
                destination++;
            } else {
                *destination++ = sample * v0;
                *destination++ = sample * v1;
                *destination++ = sample * v2;
                *destination++ = sample * v3;
                *destination++ = sample * v4;
                *destination++ = sample * v5;
            }
        }
    } else {
        d0 = deltas[0];
        d1 = deltas[1];
        d2 = deltas[2];
        d3 = deltas[3];
        d4 = deltas[4];
        d5 = deltas[5];
        for (; frames != 0; frames--) {
            sample = *source++;
            __dcbt(0, source + 12);
            __dcbt(0, destination + 54);
            if (accumulate != 0) {
                *destination = sample * v0 + *destination;
                destination++;
                *destination = sample * v1 + *destination;
                destination++;
                *destination = sample * v2 + *destination;
                destination++;
                *destination = sample * v3 + *destination;
                destination++;
                *destination = sample * v4 + *destination;
                destination++;
                *destination = sample * v5 + *destination;
                destination++;
            } else {
                *destination++ = sample * v0;
                *destination++ = sample * v1;
                *destination++ = sample * v2;
                *destination++ = sample * v3;
                *destination++ = sample * v4;
                *destination++ = sample * v5;
            }
            v0 += d0;
            v1 += d1;
            v2 += d2;
            v3 += d3;
            v4 += d4;
            v5 += d5;
        }
    }
}
