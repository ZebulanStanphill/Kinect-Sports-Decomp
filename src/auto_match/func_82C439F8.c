typedef struct RandState_82C439F8 {
    int prev;
    int seed;
} RandState_82C439F8;

typedef struct Hdr_82C439F8 {
    char pad00[0x28];
    int f28;
    char pad2c[0x108 - 0x2c];
    int lowCutOff;
    int highCutOff;
    char pad110[0x124 - 0x110];
    float ditherLevel;
    int quantStep;
    char pad12c[0x134 - 0x12c];
    int *barkIndex;
    char pad138[0x194 - 0x138];
    int firstNoiseIndex;
    char pad198[0x21c - 0x198];
    RandState_82C439F8 rand;
} Hdr_82C439F8;

typedef struct Chnl_82C439F8 {
    int *coefs;
    char pad04[8];
    unsigned char *bandFlags;
    float *noisePower;
    int *noiseQuant;
    char pad18[0x76 - 0x18];
    short n76;
    char pad78[0x90 - 0x78];
    float *out;
    char pad94[8];
    float maxWeight;
} Chnl_82C439F8;

extern float fn_82C31720(int quantStep);
extern void *memset(void *, int, unsigned int);

static __forceinline int quickRand_82C439F8(RandState_82C439F8 *r)
{
    RandState_82C439F8 *self = r;
    int x = self->seed * 0x19660d + 0x3c6ef35f;
    int prev = self->prev;
    self->seed = x;
    x >>= 2;
    x = (x >> 2) + x;
    self->prev = x;
    return x - prev;
}

int fn_82C439F8(Hdr_82C439F8 *h, Chnl_82C439F8 *c, float *weights)
{
    float qstep = fn_82C31720(h->quantStep);
    int band = 0;
    int *coefs = c->coefs;
    int coefIdx = 0;
    float *out = c->out;
    int idx = 0;
    unsigned char *bandFlags = c->bandFlags;
    int *noiseQuant = c->noiseQuant;
    float invMaxWeight = 1.0f / c->maxWeight;
    float scale = invMaxWeight * qstep;
    float dither;
    int end;
    int noiseIdx;
    float lastScale;

    if (h->f28 == 0) {
        memset(out, 0, h->lowCutOff * 4);
        for (idx = h->lowCutOff; idx < h->highCutOff; idx++, coefIdx++) {
            out[idx] = weights[idx] * (float)coefs[coefIdx] * scale;
        }
        memset(out + h->highCutOff, 0, (c->n76 - h->highCutOff) * 4);
        return 0;
    }

    end = h->lowCutOff;
    dither = h->ditherLevel * (1.0f / 536870912.0f);
    for (; idx < end; idx++) {
        out[idx] = (float)quickRand_82C439F8(&h->rand) * dither * weights[h->lowCutOff] * scale;
    }

    end = h->firstNoiseIndex;
    for (; idx < end; idx++, coefIdx++) {
        float rnd = (float)quickRand_82C439F8(&h->rand) * dither;
        if (idx >= h->barkIndex[band + 1]) {
            band++;
        }
        out[idx] = ((float)coefs[coefIdx] + rnd) * weights[idx] * scale;
    }

    noiseIdx = 0;
    while (idx < h->highCutOff) {
        if (idx >= h->barkIndex[band + 1]) {
            band++;
        }
        end = (h->barkIndex[band + 1] < h->highCutOff) ? h->barkIndex[band + 1] : h->highCutOff;
        if (bandFlags[band] == 1) {
            float nscale = c->noisePower[noiseIdx] * fn_82C31720(noiseQuant[noiseIdx]) * invMaxWeight *
                           (1.0f / 536870912.0f);
            for (; idx < end; idx++) {
                out[idx] = nscale * (weights[idx] * (float)quickRand_82C439F8(&h->rand));
            }
            noiseIdx++;
        } else {
            if (h->highCutOff < end) {
                end = h->highCutOff;
            }
            for (; idx < end; idx++, coefIdx++) {
                out[idx] = ((float)quickRand_82C439F8(&h->rand) * dither + (float)coefs[coefIdx]) *
                           weights[idx] * (invMaxWeight * qstep);
            }
        }
    }

    end = c->n76;
    lastScale = weights[h->highCutOff - 1] * (invMaxWeight * qstep) * dither;
    for (; idx < end; idx++) {
        out[idx] = (float)quickRand_82C439F8(&h->rand) * lastScale;
    }

    return 0;
}
