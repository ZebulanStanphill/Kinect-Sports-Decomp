typedef struct RandState_82C439F8 {
    int prior;
    unsigned int seed;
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
    int iTemp;
    int iTemp1;
    r->seed = 0x19660d * r->seed + 0x3c6ef35f;
    iTemp = (int)r->seed >> 2;
    iTemp += (iTemp >> 2);
    iTemp1 = iTemp - r->prior;
    r->prior = iTemp;
    return iTemp1;
}

int fn_82C439F8(Hdr_82C439F8 *h, Chnl_82C439F8 *c, int *iweights)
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
    const float *weights = (const float *)iweights;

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
        out[idx] = weights[h->lowCutOff] * ((float)quickRand_82C439F8(&h->rand) * dither) * scale;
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
            float nq = fn_82C31720(noiseQuant[noiseIdx]);
            float nscale = c->noisePower[noiseIdx] * nq * invMaxWeight * (1.0f / 536870912.0f);
            for (; idx < end; idx++) {
                out[idx] = nscale * (weights[idx] * (float)quickRand_82C439F8(&h->rand));
            }
            noiseIdx++;
        } else {
            if (h->highCutOff < end) {
                end = h->highCutOff;
            }
            for (; idx < end; idx++, coefIdx++) {
                float sample = ((float)quickRand_82C439F8(&h->rand) * dither + (float)coefs[coefIdx]);
                out[idx] = sample * *(const float *)(idx * sizeof(*weights) + (unsigned)weights) * scale;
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
