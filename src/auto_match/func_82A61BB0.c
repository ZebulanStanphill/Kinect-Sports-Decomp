typedef struct MixParams_82A61BB0 {
    const short *source;       /* 0x0 */
    float *destination;        /* 0x4 */
    const float *volumes;      /* 0x8 */
    const float *volumeDeltas; /* 0xC */
    int reserved10;            /* 0x10 */
    unsigned int frameCount;   /* 0x14 */
    int reserved18;            /* 0x18 */
    int reserved1C;            /* 0x1C */
    int accumulate;            /* 0x20 */
} MixParams_82A61BB0;

void __dcbt(int offset, const void *base);

extern const float lbl_8201467C; /* sample scale */

void fn_82A61BB0(MixParams_82A61BB0 *params)
{
    const short *source = params->source;
    float *destination = params->destination;
    const float *volumes = params->volumes;
    const float *deltas = params->volumeDeltas;
    unsigned int frames = params->frameCount;
    int accumulate = params->accumulate;
    float v0 = volumes[0] * lbl_8201467C;
    float v1 = volumes[1] * lbl_8201467C;
    float v2 = volumes[2] * lbl_8201467C;
    float v3 = volumes[3] * lbl_8201467C;
    float v4 = volumes[4] * lbl_8201467C;
    float v5 = volumes[5] * lbl_8201467C;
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
        d0 = deltas[0] * lbl_8201467C;
        d1 = deltas[1] * lbl_8201467C;
        d2 = deltas[2] * lbl_8201467C;
        d3 = deltas[3] * lbl_8201467C;
        d4 = deltas[4] * lbl_8201467C;
        d5 = deltas[5] * lbl_8201467C;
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
