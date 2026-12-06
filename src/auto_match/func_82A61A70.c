/* Pans a mono 16-bit stream into an interleaved stereo float buffer: each source sample is scaled by
   the left and right volumes and stored (or added) to the destination pair, with the volumes ramped by
   per-frame deltas when they are given. Both streams are prefetched ahead of the loop. */
typedef struct MixParams_82A61A70 {
    const short *source;       /* 0x0 */
    float *destination;        /* 0x4 */
    const float *volumes;      /* 0x8 */
    const float *volumeDeltas; /* 0xC */
    int reserved10;            /* 0x10 */
    unsigned int frameCount;   /* 0x14 */
    int reserved18;            /* 0x18 */
    int reserved1C;            /* 0x1C */
    int accumulate;            /* 0x20 */
} MixParams_82A61A70;

extern const float lbl_8201467C;

void __dcbt(int offset, const void *base);

void fn_82A61A70(MixParams_82A61A70 *params)
{
    const short *source = params->source;
    float *destination = params->destination;
    const float *volumes = params->volumes;
    const float *deltas = params->volumeDeltas;
    unsigned int frames = params->frameCount;
    int accumulate = params->accumulate;
    float v0 = volumes[0] * lbl_8201467C;
    float v1 = volumes[1] * lbl_8201467C;
    float d0;
    float d1;
    float sample;

    if (deltas == 0) {
        for (; frames != 0; frames--) {
            sample = *source++;
            __dcbt(0, source + 12);
            __dcbt(0, destination + 18);
            if (accumulate != 0) {
                *destination = sample * v0 + *destination;
                destination++;
                *destination = sample * v1 + *destination;
                destination++;
            } else {
                *destination++ = sample * v0;
                *destination++ = sample * v1;
            }
        }
    } else {
        d0 = deltas[0] * lbl_8201467C;
        d1 = deltas[1] * lbl_8201467C;
        for (; frames != 0; frames--) {
            sample = *source++;
            __dcbt(0, source + 12);
            __dcbt(0, destination + 18);
            if (accumulate != 0) {
                *destination = sample * v0 + *destination;
                destination++;
                *destination = sample * v1 + *destination;
                destination++;
            } else {
                *destination++ = sample * v0;
                *destination++ = sample * v1;
            }
            v0 += d0;
            v1 += d1;
        }
    }
}
