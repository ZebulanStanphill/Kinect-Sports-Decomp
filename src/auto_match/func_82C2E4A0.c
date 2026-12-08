typedef struct Decoder_82C2E4A0 {
    char pad000[0x128];
    int gainOffset;
    char pad12c[4];
    int numBands;
    int *bandOffsets;
    char pad138[0x2da - 0x138];
    unsigned short maxLines;
} Decoder_82C2E4A0;

typedef struct Channel_82C2E4A0 {
    char pad00[4];
    int *scaleA;
    int *scaleB;
    char pad0c[0x38 - 0xc];
    float *coefs;
    char pad3c[4];
    int maxScale;
    char pad44[0x76 - 0x44];
    short numLines;
    char pad78[0xb4 - 0x78];
    unsigned char globalGain;
    char padb5[0x1ac - 0xb5];
    int active;
    char pad1b0[4];
    int scaleStep;
} Channel_82C2E4A0;

extern double fn_82F655D8(double x, double y);
extern float lbl_820F96C8[];

static float gain_(int index)
{
    if (index >= 0 && index < 0xc0) {
        return lbl_820F96C8[index];
    }
    return (float)fn_82F655D8(10.0, (float)index * 0.05f);
}

int fn_82C2E4A0(Decoder_82C2E4A0 *dec, Channel_82C2E4A0 *ch, unsigned char useA)
{
    int hr = 0;
    float *coefs = ch->coefs;
    int lines;
    int band;
    int start;
    int end;
    int idx;
    int k;
    float gain;
    int *scale;
    int maxScale;
    int step;
    int *offsets;
    int numBands;

    if (ch->active <= 0 || ch->numLines <= 0) {
        hr = 0x80040002;
    }
    if (hr < 0) {
        goto exit;
    }
    lines = ch->numLines;
    offsets = dec->bandOffsets;
    numBands = dec->numBands;
    if (lines >= dec->maxLines) {
        lines = dec->maxLines;
    }
    for (band = 0; band < numBands; band++) {
        start = offsets[band];
        end = lines;
        if (lines >= offsets[band + 1]) {
            end = offsets[band + 1];
        }
        maxScale = ch->maxScale;
        step = ch->scaleStep;
        idx = useA ? ch->scaleA[band] : ch->scaleB[band];
        gain = gain_(ch->globalGain - (maxScale - idx) * step + dec->gainOffset);
        for (k = start; k < end; k++) {
            coefs[k] *= gain;
        }
    }
exit:
    return hr;
}
