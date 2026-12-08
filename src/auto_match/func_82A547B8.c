typedef struct BandTable_82A547B8 {
    int edges[29];
} BandTable_82A547B8;

typedef struct Channel_82A547B8 {
    char pad0[0x24];
    int lastIndex;
    char pad28[0x38 - 0x28];
    float *coefs;
    char pad3c[0x76 - 0x3c];
    short numCoefs;
    short highCutoff;
    char pad7a[0x1ea - 0x7a];
    short nextIndex;
} Channel_82A547B8;

typedef struct Decoder_82A547B8 Decoder_82A547B8;
typedef int (*NextFn_82A547B8)(void *ctx, Channel_82A547B8 *ch);

struct Decoder_82A547B8 {
    char pad0[0x10];
    int run;
    int level;
    int sign;
    char pad1c[0xca - 0x1c];
    short index;
    char padcc[0xe0 - 0xcc];
    int sampleRate;
    char pade4[0x100 - 0xe4];
    int frameSize;
    char pad104[4];
    int lowCutoff;
    char pad10c[0x154 - 0x10c];
    int *bandCounts;
    BandTable_82A547B8 *bandTables;
    char pad15c[0x1d8 - 0x15c];
    int highCutoff;
    char pad1dc[0x1e4 - 0x1dc];
    NextFn_82A547B8 next;
};

extern const float lbl_8208A038[64];
extern float fn_82A70900(Decoder_82A547B8 *dec, Channel_82A547B8 *ch, int band);
void __dcbt(int offset, const void *base);
void *memset(void *dst, int value, unsigned int size);

static __forceinline int log2u(unsigned int x)
{
    int n = 0;
    while ((x >> n) > 1) {
        n++;
    }
    return n;
}

int fn_82A547B8(Decoder_82A547B8 *dec, void *ctx, Channel_82A547B8 *ch)
{
    float *coefs = ch->coefs;
    int hr;
    int ratio;
    int shift;
    int size;
    int *edges;
    int numBands;
    short last;
    int band;
    short end;
    float scale;
    float value;

    __dcbt(0, lbl_8208A038);
    __dcbt(128, lbl_8208A038);
    if (dec->sampleRate > 0 && ch->numCoefs > 0) {
        ratio = (dec->sampleRate << 12) / ch->numCoefs;
        shift = log2u(ratio);
        size = dec->frameSize / dec->sampleRate;
        edges = dec->bandTables[log2u(size)].edges;
        numBands = dec->bandCounts[log2u(size)];
        last = (short)(ch->lastIndex - 1);
        band = 0;
        end = -1;
        while ((dec->index * ratio >> 12) >= edges[band + 1]) {
            band++;
        }
        hr = dec->next(ctx, ch);
        if (hr < 0) {
            return hr;
        }
        dec->index += dec->run + 1;
        for (; dec->index < last && band < numBands; band++) {
            while ((dec->index * ratio >> 12) >= edges[band + 1]) {
                band++;
            }
            if (band >= numBands) {
                break;
            }
            if (dec->index == end) {
                value = (float)dec->level * scale;
                scale = fn_82A70900(dec, ch, band);
            } else {
                scale = fn_82A70900(dec, ch, band);
                value = (float)dec->level * scale;
            }
            if (shift > 12) {
                end = (short)(((1 << (shift - 13)) + edges[band + 1]) >> (shift - 12));
            } else {
                end = (short)(edges[band + 1] << (12 - shift));
            }
            end = end - 1;
            if (end > last) {
                end = last;
            }
            for (;;) {
                if (dec->sign) {
                    value = -value;
                }
                coefs[dec->index] = value;
                hr = dec->next(ctx, ch);
                if (hr < 0) {
                    return hr;
                }
                dec->index += dec->run + 1;
                if (dec->index >= end) {
                    break;
                }
                if (dec->level < 64) {
                    value = lbl_8208A038[dec->level] * scale;
                } else {
                    value = (float)dec->level * scale;
                }
            }
        }
        if (dec->index == last) {
            if (dec->index >= end) {
                for (band--; band < numBands; band++) {
                    if ((dec->index * ratio >> 12) < edges[band + 1]) {
                        break;
                    }
                }
                if (band <= numBands) {
                    scale = fn_82A70900(dec, ch, band);
                }
            }
            value = (float)dec->level * scale;
            if (dec->sign) {
                value = -value;
            }
            coefs[dec->index] = value;
        }
        if (dec->index <= ch->numCoefs) {
            if (dec->lowCutoff > 0) {
                memset(coefs, 0, dec->lowCutoff * sizeof(float));
            }
            memset(coefs + dec->highCutoff, 0, (ch->highCutoff - dec->highCutoff) * sizeof(float));
            if (dec->index == last) {
                ch->nextIndex = last + 1;
            } else {
                ch->nextIndex = dec->index - dec->run;
            }
            return hr;
        }
    }
    return 0x80040002;
}
