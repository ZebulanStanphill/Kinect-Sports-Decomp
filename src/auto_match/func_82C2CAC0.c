typedef struct Tile_82C2CAC0 {
    short count;
    short pad2;
    int pad4;
    short *sizes;
} Tile_82C2CAC0;

typedef struct Channel_82C2CAC0 {
    char pad0[0x24];
    int span;
    char pad28[0x72 - 0x28];
    short sizeIndex;
    short pad74;
    short size;
    unsigned short band;
    unsigned short prevSize;
    unsigned short curSize;
    unsigned short nextSize;
    short lowA;
    short lowB;
    short highA;
    short highB;
    char pad88[4];
    int weights;
    char pad90[0x1a8 - 0x90];
    Tile_82C2CAC0 *tile;
    char pad1ac[0x6f0 - 0x1ac];
} Channel_82C2CAC0;

typedef struct Decoder_82C2CAC0 {
    char pad0[0x28];
    int weighting;
    char pad2c[0x50 - 0x2c];
    int sampleRate;
    char pad54[0xb0 - 0x54];
    int mode;
    char padb4[0xf4 - 0xb4];
    int numSizes;
    char padf8[0x100 - 0xf8];
    int frameSize;
    char pad104[4];
    int lowCutoff;
    int highCutoff;
    int lowFreq;
    int highFreq;
    char pad118[0x130 - 0x118];
    int barkTable;
    char *bandTable;
    int countTable;
    char pad13c[4];
    Channel_82C2CAC0 *channels;
    char pad144[0x154 - 0x144];
    int *barkTables;
    char *bandTables;
    char pad15c[4];
    int *countTables;
    char pad164[0x18c - 0x164];
    float weightFactor;
    int weightTable;
    int weightLimit;
    char pad198[4];
    int *weightTables;
    char pad1a0[0x244 - 0x1a0];
    short numChannels;
    short pad246;
    short *channelIndex;
} Decoder_82C2CAC0;

extern void fn_82C2C918(Decoder_82C2CAC0 *dec, Channel_82C2CAC0 *ch);
extern void fn_82C2CA28(Decoder_82C2CAC0 *dec, unsigned short band);
extern void fn_82A6E1C0(Decoder_82C2CAC0 *dec, int flag, unsigned short prev, unsigned short cur, short *lowA,
                        short *lowB);
extern void fn_82A6E290(Decoder_82C2CAC0 *dec, int flag, unsigned short cur, unsigned short next, int weights,
                        short *highA, short *highB);
extern void fn_82C314C8(Decoder_82C2CAC0 *dec);

static __forceinline int log2u(unsigned int x)
{
    int n = 0;
    while ((x >> n) > 1) {
        n++;
    }
    return n;
}

int fn_82C2CAC0(Decoder_82C2CAC0 *dec)
{
    int hr = 0;
    short iCh;
    short iSize;
    short i;
    short size;
    Channel_82C2CAC0 *ch;

    if (dec->mode == 1) {
        for (iCh = 0; iCh < dec->numChannels; iCh++) {
            ch = &dec->channels[dec->channelIndex[iCh]];
            ch->size = ch->curSize = ch->tile->sizes[ch->sizeIndex];
        }
        goto exit;
    }
    if (dec->mode != 0) {
        goto exit;
    }
    for (iCh = 0; iCh < dec->numChannels; iCh++) {
        Tile_82C2CAC0 *tile;
        int index;
        ch = &dec->channels[dec->channelIndex[iCh]];
        tile = ch->tile;
        index = ch->sizeIndex;
        size = tile->sizes[index];
        ch->curSize = size;
        ch->prevSize = tile->sizes[index - 1];
        ch->nextSize = tile->sizes[index + 1];
        if (tile->count > 1) {
            iSize = log2u(dec->frameSize / size);
            if (iSize >= dec->numSizes) {
                hr = 0x80040002;
                goto exit;
            }
            /* The original keeps this empty counting loop (its body was compiled out). */
            i = 0;
            if (i < iSize) {
                do {
                    i++;
                } while (i < iSize);
            }
            dec->barkTable = dec->barkTables[iSize];
            dec->bandTable = dec->bandTables + iSize * 0x74;
            dec->countTable = dec->countTables[iSize];
        } else {
            iSize = 0;
            dec->barkTable = dec->barkTables[0];
            dec->bandTable = dec->bandTables;
            dec->countTable = dec->countTables[0];
        }
        dec->lowCutoff = dec->lowFreq * size / dec->frameSize;
        dec->highCutoff = dec->highFreq * size / dec->frameSize;
        ch->size = size;
        ch->span = dec->highCutoff - dec->lowCutoff;
        if (dec->weighting == 1) {
            dec->weightLimit = (int)(dec->weightFactor * (float)size * 2.0f / (float)dec->sampleRate + 0.5f);
            if (dec->weightLimit > ch->size) {
                dec->weightLimit = ch->size;
            }
            dec->weightTable = dec->weightTables[iSize];
        }
        fn_82C2C918(dec, ch);
        if (iCh == 0) {
            fn_82C2CA28(dec, ch->band);
        }
        fn_82A6E1C0(dec, 1, ch->prevSize, ch->curSize, &ch->lowA, &ch->lowB);
        fn_82A6E290(dec, 1, ch->curSize, ch->nextSize, ch->weights, &ch->highA, &ch->highB);
    }
    fn_82C314C8(dec);
exit:
    return hr;
}
