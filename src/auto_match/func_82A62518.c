typedef struct MixParams_82A62518 {
    const short *source;       /* 0x0 */
    float *destination;        /* 0x4 */
    const float *volumes;      /* 0x8 */
    const float *volumeDeltas; /* 0xC */
    int reserved10;            /* 0x10 */
    unsigned int sampleCount;  /* 0x14 */
    int reserved18;            /* 0x18 */
    int reserved1C;            /* 0x1C */
    int accumulate;            /* 0x20 */
} MixParams_82A62518;

void __dcbt(int offset, const void *base);

extern const float lbl_8201467C; /* sample scale */

/* Quad 16-bit source to 5.1: volumes[output * 4 + input]. */
void fn_82A62518(MixParams_82A62518 *params)
{
    const short *source = params->source;
    float *destination = params->destination;
    const float *volumes = params->volumes;
    const float *deltas = params->volumeDeltas;
    unsigned int samples = params->sampleCount;
    int accumulate = params->accumulate;
    float v[24];
    float d[24];
    float s0;
    float s1;
    float s2;
    float s3;
    unsigned int i;

    v[0] = volumes[0] * lbl_8201467C;
    v[1] = volumes[1] * lbl_8201467C;
    v[2] = volumes[2] * lbl_8201467C;
    v[3] = volumes[3] * lbl_8201467C;
    v[4] = volumes[4] * lbl_8201467C;
    v[5] = volumes[5] * lbl_8201467C;
    v[6] = volumes[6] * lbl_8201467C;
    v[7] = volumes[7] * lbl_8201467C;
    v[8] = volumes[8] * lbl_8201467C;
    v[9] = volumes[9] * lbl_8201467C;
    v[10] = volumes[10] * lbl_8201467C;
    v[11] = volumes[11] * lbl_8201467C;
    v[12] = volumes[12] * lbl_8201467C;
    v[13] = volumes[13] * lbl_8201467C;
    v[14] = volumes[14] * lbl_8201467C;
    v[15] = volumes[15] * lbl_8201467C;
    v[16] = volumes[16] * lbl_8201467C;
    v[17] = volumes[17] * lbl_8201467C;
    v[18] = volumes[18] * lbl_8201467C;
    v[19] = volumes[19] * lbl_8201467C;
    v[20] = volumes[20] * lbl_8201467C;
    v[21] = volumes[21] * lbl_8201467C;
    v[22] = volumes[22] * lbl_8201467C;
    v[23] = volumes[23] * lbl_8201467C;
    if (deltas == 0) {
        for (i = 0; i < samples; i += 4) {
            s0 = *source++;
            s1 = *source++;
            s2 = *source++;
            s3 = *source++;
            __dcbt(0, source + 12);
            __dcbt(0, destination + 54);
            if (accumulate != 0) {
                *destination = s0 * v[0] + s1 * v[1] + s2 * v[2] + s3 * v[3] + *destination;
                destination++;
                *destination = s0 * v[4] + s1 * v[5] + s2 * v[6] + s3 * v[7] + *destination;
                destination++;
                *destination = s0 * v[8] + s1 * v[9] + s2 * v[10] + s3 * v[11] + *destination;
                destination++;
                *destination = s0 * v[12] + s1 * v[13] + s2 * v[14] + s3 * v[15] + *destination;
                destination++;
                *destination = s0 * v[16] + s1 * v[17] + s2 * v[18] + s3 * v[19] + *destination;
                destination++;
                *destination = s0 * v[20] + s1 * v[21] + s2 * v[22] + s3 * v[23] + *destination;
                destination++;
            } else {
                *destination++ = s0 * v[0] + s1 * v[1] + s2 * v[2] + s3 * v[3];
                *destination++ = s0 * v[4] + s1 * v[5] + s2 * v[6] + s3 * v[7];
                *destination++ = s0 * v[8] + s1 * v[9] + s2 * v[10] + s3 * v[11];
                *destination++ = s0 * v[12] + s1 * v[13] + s2 * v[14] + s3 * v[15];
                *destination++ = s0 * v[16] + s1 * v[17] + s2 * v[18] + s3 * v[19];
                *destination++ = s0 * v[20] + s1 * v[21] + s2 * v[22] + s3 * v[23];
            }
        }
    } else {
        d[0] = deltas[0] * lbl_8201467C;
        d[1] = deltas[1] * lbl_8201467C;
        d[2] = deltas[2] * lbl_8201467C;
        d[3] = deltas[3] * lbl_8201467C;
        d[4] = deltas[4] * lbl_8201467C;
        d[5] = deltas[5] * lbl_8201467C;
        d[6] = deltas[6] * lbl_8201467C;
        d[7] = deltas[7] * lbl_8201467C;
        d[8] = deltas[8] * lbl_8201467C;
        d[9] = deltas[9] * lbl_8201467C;
        d[10] = deltas[10] * lbl_8201467C;
        d[11] = deltas[11] * lbl_8201467C;
        d[12] = deltas[12] * lbl_8201467C;
        d[13] = deltas[13] * lbl_8201467C;
        d[14] = deltas[14] * lbl_8201467C;
        d[15] = deltas[15] * lbl_8201467C;
        d[16] = deltas[16] * lbl_8201467C;
        d[17] = deltas[17] * lbl_8201467C;
        d[18] = deltas[18] * lbl_8201467C;
        d[19] = deltas[19] * lbl_8201467C;
        d[20] = deltas[20] * lbl_8201467C;
        d[21] = deltas[21] * lbl_8201467C;
        d[22] = deltas[22] * lbl_8201467C;
        d[23] = deltas[23] * lbl_8201467C;
        for (i = 0; i < samples; i += 4) {
            s0 = *source++;
            s1 = *source++;
            s2 = *source++;
            s3 = *source++;
            __dcbt(0, source + 12);
            __dcbt(0, destination + 54);
            if (accumulate != 0) {
                *destination = s0 * v[0] + s1 * v[1] + s2 * v[2] + s3 * v[3] + *destination;
                destination++;
                *destination = s0 * v[4] + s1 * v[5] + s2 * v[6] + s3 * v[7] + *destination;
                destination++;
                *destination = s0 * v[8] + s1 * v[9] + s2 * v[10] + s3 * v[11] + *destination;
                destination++;
                *destination = s0 * v[12] + s1 * v[13] + s2 * v[14] + s3 * v[15] + *destination;
                destination++;
                *destination = s0 * v[16] + s1 * v[17] + s2 * v[18] + s3 * v[19] + *destination;
                destination++;
                *destination = s0 * v[20] + s1 * v[21] + s2 * v[22] + s3 * v[23] + *destination;
                destination++;
            } else {
                *destination++ = s0 * v[0] + s1 * v[1] + s2 * v[2] + s3 * v[3];
                *destination++ = s0 * v[4] + s1 * v[5] + s2 * v[6] + s3 * v[7];
                *destination++ = s0 * v[8] + s1 * v[9] + s2 * v[10] + s3 * v[11];
                *destination++ = s0 * v[12] + s1 * v[13] + s2 * v[14] + s3 * v[15];
                *destination++ = s0 * v[16] + s1 * v[17] + s2 * v[18] + s3 * v[19];
                *destination++ = s0 * v[20] + s1 * v[21] + s2 * v[22] + s3 * v[23];
            }
            v[0] += d[0];
            v[1] += d[1];
            v[2] += d[2];
            v[3] += d[3];
            v[4] += d[4];
            v[5] += d[5];
            v[6] += d[6];
            v[7] += d[7];
            v[8] += d[8];
            v[9] += d[9];
            v[10] += d[10];
            v[11] += d[11];
            v[12] += d[12];
            v[13] += d[13];
            v[14] += d[14];
            v[15] += d[15];
            v[16] += d[16];
            v[17] += d[17];
            v[18] += d[18];
            v[19] += d[19];
            v[20] += d[20];
            v[21] += d[21];
            v[22] += d[22];
            v[23] += d[23];
        }
    }
}
