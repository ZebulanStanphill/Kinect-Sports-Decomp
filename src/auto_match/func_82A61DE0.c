typedef struct MixParams_82A61DE0 {
    const short *source;       /* 0x0 */
    float *destination;        /* 0x4 */
    const float *volumes;      /* 0x8 */
    const float *volumeDeltas; /* 0xC */
    int reserved10;            /* 0x10 */
    unsigned int sampleCount;  /* 0x14 */
    int reserved18;            /* 0x18 */
    int reserved1C;            /* 0x1C */
    int accumulate;            /* 0x20 */
} MixParams_82A61DE0;

void __dcbt(int offset, const void *base);

extern const float lbl_8201467C; /* sample scale */

/* Stereo 16-bit source mixed into six output channels through a 6x2 volume matrix. */
void fn_82A61DE0(MixParams_82A61DE0 *params)
{
    const short *source = params->source;
    float *destination = params->destination;
    const float *volumes = params->volumes;
    const float *deltas = params->volumeDeltas;
    unsigned int samples = params->sampleCount;
    int accumulate = params->accumulate;
    float v0 = volumes[0] * lbl_8201467C;
    float v1 = volumes[1] * lbl_8201467C;
    float v2 = volumes[2] * lbl_8201467C;
    float v3 = volumes[3] * lbl_8201467C;
    float v4 = volumes[4] * lbl_8201467C;
    float v5 = volumes[5] * lbl_8201467C;
    float v6 = volumes[6] * lbl_8201467C;
    float v7 = volumes[7] * lbl_8201467C;
    float v8 = volumes[8] * lbl_8201467C;
    float v9 = volumes[9] * lbl_8201467C;
    float v10 = volumes[10] * lbl_8201467C;
    float v11 = volumes[11] * lbl_8201467C;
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
        d0 = deltas[0] * lbl_8201467C;
        d1 = deltas[1] * lbl_8201467C;
        d2 = deltas[2] * lbl_8201467C;
        d3 = deltas[3] * lbl_8201467C;
        d4 = deltas[4] * lbl_8201467C;
        d5 = deltas[5] * lbl_8201467C;
        d6 = deltas[6] * lbl_8201467C;
        d7 = deltas[7] * lbl_8201467C;
        d8 = deltas[8] * lbl_8201467C;
        d9 = deltas[9] * lbl_8201467C;
        d10 = deltas[10] * lbl_8201467C;
        d11 = deltas[11] * lbl_8201467C;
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
