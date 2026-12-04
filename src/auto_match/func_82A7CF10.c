typedef struct Band_82A7CF10 {
    int edges[29];
} Band_82A7CF10;

typedef struct Encoder_82A7CF10 {
    char pad000[0x28];
    int enabled;
    char pad02c[0x3c - 0x2c];
    int mode;
    char pad040[0x50 - 0x40];
    int frameSize;
    char pad054[0xf4 - 0x54];
    int bandCount;
    char pad0f8[0xfc - 0xf8];
    int frequency;
    char pad100[0x154 - 0x100];
    int *edgeCounts;
    Band_82A7CF10 *bands;
    char pad15c[0x18c - 0x15c];
    float rate;
    int firstCutoff;
    char pad194[0x19c - 0x194];
    int *cutoffs;
} Encoder_82A7CF10;

extern unsigned int lbl_820959F8[];

int fn_82A7CF10(Encoder_82A7CF10 *enc)
{
    Band_82A7CF10 *band;
    int hr = 0;
    float scale;
    int i;
    int j;

    if (enc->enabled == 0) {
        return hr;
    }
    band = enc->bands;
    scale = 1.0f / (float)enc->frameSize;
    if (enc->mode == 1) {
        enc->cutoffs[0] = enc->edgeCounts[0] - 1;
        for (i = 0; i < enc->edgeCounts[0]; i++) {
            if (lbl_820959F8[i] > (unsigned int)enc->rate) {
                enc->cutoffs[0] = i;
                break;
            }
        }
        if (i == enc->edgeCounts[0]) {
            enc->enabled = 0;
        }
        if (enc->cutoffs[0] <= 0) {
            hr = 0x80040000;
            goto done;
        }
    } else {
        for (i = 0; i < enc->bandCount; band++, i++) {
            int limit;

            enc->cutoffs[i] = enc->edgeCounts[i] - 1;
            limit = (int)((float)(enc->frequency / (1 << i)) * enc->rate * scale + 0.5f);
            for (j = 1; j < enc->edgeCounts[i]; j++) {
                if (band->edges[j] > limit) {
                    enc->cutoffs[i] = j - 1;
                    break;
                }
            }
            if (enc->cutoffs[i] <= 0) {
                hr = 0x80040000;
                goto done;
            }
        }
    }
    enc->firstCutoff = enc->cutoffs[0];
done:
    return hr;
}
