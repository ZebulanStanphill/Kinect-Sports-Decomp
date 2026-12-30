#include "xdk/vectorintrinsics.h"

typedef struct MixParams_82A61478 {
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
} MixParams_82A61478;

void __dcbt(int offset, const void *base);
void *memcpy(void *dst, const void *src, unsigned int size);

/* Scales a float stream by a volume (ramped by per-sample deltas when given) and stores or adds it to
 * the destination, for one, two or four interleaved channels. Four samples go through one vector:
 * the lanes hold the volumes of the next four samples and the deltas advance them by four samples.
 * Single samples are mixed until the destination is aligned, then blocks of sixteen, then the rest. */
void fn_82A61478(MixParams_82A61478 *params)
{
    int singleVolume = params->singleVolume;
    const float *source = params->source;
    float *destination = params->destination;
    unsigned int samples = params->sampleCount;
    unsigned int channels = params->channels;
    int accumulate = params->accumulate;

    struct {
        float volume[4];
        float delta[4];
        float first[4];
    } lanes;

    __vector4 cur;
    __vector4 step;
    __vector4 unit;
    __vector4 s;
    unsigned int n;
    unsigned int i;

    if (singleVolume != 0) {
        channels = 1;
    }
    switch (channels) {
    case 1: {
        const float *volumes = params->volumes;
        const float *deltas = params->volumeDeltas;
        lanes.volume[0] = params->volumes[0];
        if (deltas == 0) {
            lanes.volume[1] = lanes.volume[0];
            memcpy(&lanes.volume[2], &lanes.volume[0], 8);
            for (i = 0; i < 4; i++) {
                lanes.delta[i] = 0.0f;
            }
        } else {
            lanes.volume[1] = volumes[0] + deltas[0];
            lanes.volume[2] = volumes[0] + deltas[0] * 2.0f;
            lanes.volume[3] = volumes[0] + deltas[0] * 3.0f;
            lanes.delta[0] = deltas[0] * 4.0f;
            lanes.delta[1] = deltas[0] * 4.0f;
            lanes.delta[2] = deltas[0] * 4.0f;
            lanes.delta[3] = deltas[0] * 4.0f;
        }
        break;
    }
    case 2: {
        float right = params->volumes[3];
        const float *deltas = params->volumeDeltas;
        const float *volumes = params->volumes;
        lanes.volume[0] = params->volumes[0];
        lanes.volume[1] = right;
        if (deltas == 0) {
            memcpy(&lanes.volume[2], &lanes.volume[0], 8);
            for (i = 0; i < 4; i++) {
                lanes.delta[i] = 0.0f;
            }
        } else {
            lanes.volume[2] = volumes[0] + deltas[0];
            lanes.volume[3] = volumes[3] + deltas[3];
            lanes.delta[0] = deltas[0] * 2.0f;
            lanes.delta[1] = deltas[3] * 2.0f;
            lanes.delta[2] = deltas[0] * 2.0f;
            lanes.delta[3] = deltas[3] * 2.0f;
        }
        break;
    }
    case 4: {
        const float *volumes = params->volumes;
        const float *deltas = params->volumeDeltas;
        lanes.volume[0] = volumes[0];
        lanes.volume[1] = volumes[5];
        lanes.volume[2] = volumes[10];
        lanes.volume[3] = volumes[15];
        if (deltas == 0) {
            for (i = 0; i < 4; i++) {
                lanes.delta[i] = 0.0f;
            }
        } else {
            lanes.delta[0] = deltas[0];
            lanes.delta[1] = deltas[5];
            lanes.delta[2] = deltas[10];
            lanes.delta[3] = deltas[15];
        }
        break;
    }
    }
    lanes.first[0] = 1.0f;
    lanes.first[1] = 0.0f;
    lanes.first[2] = 0.0f;
    lanes.first[3] = 0.0f;
    cur = __vor(__lvlx(lanes.volume, 0), __lvrx(lanes.volume, 16));
    step = __vor(__lvlx(lanes.delta, 0), __lvrx(lanes.delta, 16));
    unit = __vor(__lvlx(lanes.first, 0), __lvrx(lanes.first, 16));

    if (((unsigned int)destination & 0x3c) != 0 && samples > 15) {
        do {
            s = __vmulfp(__lvlx(source, 0), cur);
            cur = __vmaddfp(step, unit, cur);
            step = __vrlimi(step, step, 15, 1);
            cur = __vrlimi(cur, cur, 15, 1);
            if (accumulate != 0) {
                s = __vaddfp(s, __lvlx(destination, 0));
            }
            __stvewx(__vspltw(s, 0), destination, 0);
            samples--;
            source++;
            destination++;
        } while (((unsigned int)destination & 0x3c) != 0);
    }
    if (samples > 15) {
        n = (samples & ~15) * sizeof(float);
        samples &= 15;
        for (i = 0; i < n; i += 16 * sizeof(float)) {
            __vector4 s0 = __vor(__lvlx(source, 0), __lvrx(source, 16));
            __vector4 s1 = __vor(__lvlx(source + 4, 0), __lvrx(source + 4, 16));
            __vector4 s2 = __vor(__lvlx(source + 8, 0), __lvrx(source + 8, 16));
            __vector4 s3 = __vor(__lvlx(source + 12, 0), __lvrx(source + 12, 16));
            __vector4 o0, o1, o2, o3;
            __dcbt(0, source + 128);
            __dcbt(0, destination + 128);
            if (accumulate != 0) {
                o0 = __vmaddfp(s0, cur, *(__vector4 *)(destination + 0));
                cur = __vaddfp(cur, step);
                o1 = __vmaddfp(s1, cur, *(__vector4 *)(destination + 4));
                cur = __vaddfp(cur, step);
                o2 = __vmaddfp(s2, cur, *(__vector4 *)(destination + 8));
                cur = __vaddfp(cur, step);
                o3 = __vmaddfp(s3, cur, *(__vector4 *)(destination + 12));
                cur = __vaddfp(cur, step);
            } else {
                o0 = __vmulfp(s0, cur);
                cur = __vaddfp(cur, step);
                o1 = __vmulfp(s1, cur);
                cur = __vaddfp(cur, step);
                o2 = __vmulfp(s2, cur);
                cur = __vaddfp(cur, step);
                o3 = __vmulfp(s3, cur);
                cur = __vaddfp(cur, step);
            }
            *(__vector4 *)(destination + 0) = o0;
            *(__vector4 *)(destination + 4) = o1;
            *(__vector4 *)(destination + 8) = o2;
            *(__vector4 *)(destination + 12) = o3;
            source += 16;
            destination += 16;
        }
    }
    for (; samples != 0; samples--) {
        s = __vmulfp(__lvlx(source, 0), cur);
        cur = __vmaddfp(step, unit, cur);
        step = __vrlimi(step, step, 15, 1);
        cur = __vrlimi(cur, cur, 15, 1);
        if (accumulate != 0) {
            s = __vaddfp(s, __lvlx(destination, 0));
        }
        __stvewx(__vspltw(s, 0), destination, 0);
        source++;
        destination++;
    }
}
