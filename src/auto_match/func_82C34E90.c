typedef struct Window_82C34E90 {
    char pad00[8];
    short *lengths;
    short *start;
} Window_82C34E90;

typedef struct Filter_82C34E90 {
    unsigned int order;
    int pad04[2];
    int count;
    unsigned int bits;
    int scale;
    char pad18[0x1c];
    short *coeffs;
} Filter_82C34E90;

typedef struct Channel_82C34E90 {
    char pad000[0x28];
    int coded;
    char pad02c[0x72 - 0x2c];
    short windowIndex;
    short pad074;
    short count;
    short pad078;
    short prevCount;
    short curCount;
    short nextCount;
    char pad080[0xb6 - 0x80];
    short filterCount;
    short filterIndex;
    char pad0ba[0xc8 - 0xba];
    Filter_82C34E90 filters[4];
    Window_82C34E90 *window;
    char pad1ac[0x5b0 - 0x1ac];
    int lpcCoeffs[40];
    char pad650[0x6f0 - 0x650];
} Channel_82C34E90;

typedef struct Decoder_82C34E90 {
    char pad000[0x22];
    unsigned short channels;
    char pad024[0x3c - 0x24];
    int version;
    char pad040[0x6e - 0x40];
    unsigned short sampleBits;
    char pad070[0x78 - 0x70];
    int useFilter;
    char pad07c[0xa4 - 0x7c];
    int filterReady;
    short filterOrder;
    short filterScale;
    short filterBits;
    char pad0ae[0xb4 - 0xae];
    int hasTileConfig;
    int stereo;
    int unk_bc;
    int firstBlock;
    char pad0c4[4];
    signed char droppedBits;
    char pad0c9[3];
    int allCoded;
    short blockUpdate;
    char pad0d2[0x100 - 0xd2];
    int frameSize;
    char pad104[0x140 - 0x104];
    Channel_82C34E90 *channel;
    char pad144[0x244 - 0x144];
    short activeCount;
    short tileBits;
    short *indices;
    char pad24c[0x278 - 0x24c];
    int tileSizes[4];
    int numTiles;
    int tileIndex;
    int transformChannels;
    int customTransform;
    unsigned int transformOrder;
    int pad29c;
    int transformScale;
    int pad2a4;
    int transformBits;
    char pad2ac[0x2b8 - 0x2ac];
    short *transformCoeffsA;
    int pad2bc;
    short *transformCoeffsB;
    char pad2c4[8];
    int hasFilterCoeffs;
    char pad2d0[8];
    short shift;
    char pad2da[0x2f8 - 0x2da];
    short unk_2f8;
} Decoder_82C34E90;

typedef struct Frame_82C34E90 {
    Decoder_82C34E90 *decoder;
    char pad04[0x10];
    int ready;
    char pad18[0x10];
    int stage;
    unsigned int stageB;
    unsigned int stageC;
    char pad34[0x92 - 0x34];
    short idxA;
    short idxC;
    short idxB;
    char pad98[0xd8 - 0x98];
    int frameDone;
    int pade0_prev;
    unsigned char reader[1];
} Frame_82C34E90;

extern int fn_82A75588(void *reader, int bits);
extern int fn_82C1AC88(Decoder_82C34E90 *decoder);
extern int fn_82C2CAC0(Decoder_82C34E90 *decoder);
extern int fn_82C30370(void *reader, unsigned int bits, unsigned int *value);
extern void fn_82C3DB38(Decoder_82C34E90 *decoder, void *transformState);
extern void fn_82C40FB0(Decoder_82C34E90 *decoder, Channel_82C34E90 *channels);

static __forceinline unsigned int logSize(unsigned int value)
{
    unsigned int n = 0;
    while ((value >> n) > 1)
        ++n;
    return n;
}

#define CEIL_LOG2(expr, bits)                                                                                \
    do {                                                                                                     \
        (bits) = logSize((unsigned int)(expr));                                                              \
        if ((1 << (bits)) < (int)(expr))                                                                     \
            (bits)++;                                                                                        \
    } while (0)

int fn_82C34E90(Frame_82C34E90 *self)
{
    Decoder_82C34E90 *decoder = self->decoder;
    int hr = 0;
    unsigned int value;
    unsigned int bits;

    if (decoder->version < 3)
        return 0x80040002;

    while (self->stage != 10) {
        switch (self->stage) {
        case 0: {
            Channel_82C34E90 *channels = decoder->channel;
            int remaining = decoder->channels * decoder->frameSize;
            short minLen;
            short minStart = minLen = (short)decoder->frameSize;
            Channel_82C34E90 *ch1;
            Channel_82C34E90 *ch2;
            short i;

            for (i = 0, ch1 = channels; i < decoder->channels; i++, ch1++) {
                short start = *ch1->window->start;
                if (minStart > start) {
                    minStart = start;
                    minLen = ch1->window->lengths[ch1->windowIndex];
                }
            }
            decoder->activeCount = 0;
            for (i = 0, ch2 = channels; decoder->channels > i; i++, ch2++) {
                short *winIdx = &ch2->windowIndex;
                Window_82C34E90 *win = ch2->window;
                short *lengths = win->lengths;
                short start = *win->start;
                remaining -= start;
                if (minStart == start && minLen == lengths[*winIdx]) {
                    decoder->indices[decoder->activeCount] = i;
                    decoder->activeCount++;
                    ch2->nextCount = lengths[*winIdx + 1];
                    ch2->curCount = lengths[*winIdx];
                    ch2->prevCount = lengths[*winIdx - 1];
                    remaining -= lengths[*winIdx];
                }
            }
            if (decoder->activeCount > decoder->channels || decoder->activeCount <= 0 || remaining < 0)
                return 0x80040002;
            self->frameDone = (remaining == 0);
            hr = fn_82C2CAC0(decoder);
            if (hr < 0)
                goto done;
            hr = fn_82C1AC88(decoder);
            if (hr < 0)
                goto done;
            self->stage = 2;
            break;
        }
        case 2:
            hr = fn_82C30370(self->reader, 1, &value);
            if (hr < 0)
                goto done;
            decoder->firstBlock = value;
            if (decoder->activeCount != decoder->channels)
                return 0x80040002;
            if ((int)value == 1)
                self->stage = 0x12;
            else
                self->stage = 1;
            break;
        case 0x12:
            hr = fn_82C30370(self->reader, 1, &value);
            if (hr < 0)
                goto done;
            decoder->unk_bc = value;
            if ((int)value == 1)
                return 0x80040002;
            self->stage = 0x11;
        case 0x11:
            hr = fn_82C30370(self->reader, 1, &value);
            if (hr < 0)
                goto done;
            decoder->hasTileConfig = value;
            self->stage = 3;
        case 3:
            hr = fn_82C30370(self->reader, 1, &value);
            if (hr < 0)
                goto done;
            decoder->stereo = value;
            self->stage = 0x13;
        case 0x13:
            hr = fn_82C30370(self->reader, 1, &value);
            if (hr < 0)
                goto done;
            decoder->transformChannels = value;
            self->stage = 0x14;
            break;
        case 0x14:
            if (decoder->hasTileConfig == 1) {
                unsigned int n;
                hr = fn_82C30370(self->reader, 4, &value);
                if (hr < 0)
                    goto done;
                n = value + 1;
                if (n > 4 || n < 1)
                    return 0x80040002;
                decoder->numTiles = (short)n;
            }
            self->stage = 0x15;
        case 0x15:
            if (decoder->hasTileConfig == 1) {
                short b;
                hr = fn_82C30370(self->reader, 4, &value);
                if (hr < 0)
                    goto done;
                b = (short)value;
                if (b > 12 || b < 0)
                    return 0x80040002;
                decoder->tileBits = b;
            }
            decoder->tileIndex = 0;
            self->stage = 0x16;
        case 0x16:
            if (decoder->hasTileConfig == 1) {
                for (; decoder->tileIndex < decoder->numTiles; decoder->tileIndex++) {
                    if (decoder->firstBlock == 1) {
                        int sz;
                        hr = fn_82C30370(self->reader, decoder->tileBits, &value);
                        if (hr < 0)
                            goto done;
                        sz = (int)value + 1;
                        if (sz <= 0 || sz > (1 << decoder->tileBits))
                            return 0x80040002;
                        decoder->tileSizes[decoder->tileIndex] = (short)sz;
                    }
                }
            }
            self->stage = 0x17;
        case 0x17:
            if (decoder->transformChannels == 1) {
                unsigned int ord;
                hr = fn_82C30370(self->reader, 4, &value);
                if (hr < 0)
                    goto done;
                ord = (value + 1) * 2;
                if (ord > 8 || ord < 2)
                    return 0x80040002;
                decoder->transformOrder = ord;
            }
            self->stage = 0x18;
        case 0x18:
            if (decoder->transformChannels == 1) {
                hr = fn_82C30370(self->reader, 4, &value);
                if (hr < 0)
                    goto done;
                if ((int)value > 12 || (int)value < 0)
                    return 0x80040002;
                decoder->transformScale = value;
                fn_82C3DB38(decoder, &decoder->transformOrder);
            }
            self->stage = 0x19;
        case 0x19:
            if (decoder->transformChannels == 1) {
                hr = fn_82C30370(self->reader, 1, &value);
                if (hr < 0)
                    goto done;
                decoder->customTransform = value;
            }
            self->idxA = 0;
            self->stage = 0x1a;
        case 0x1a:
            if (decoder->transformChannels == 1 && decoder->customTransform == 1) {
                CEIL_LOG2(decoder->transformScale + 1, bits);
                hr = fn_82C30370(self->reader, bits, &value);
                if (hr < 0)
                    goto done;
                if ((int)(value + 2) > decoder->transformScale + 2)
                    return 0x80040002;
                decoder->transformBits = (short)value + 2;
            }
            self->idxA = 0;
            self->stage = 0x1b;
        case 0x1b:
            if (decoder->transformChannels == 1 && decoder->customTransform == 1) {
                int leftShift = 32 - decoder->transformBits;
                int rightShift = 30 - decoder->transformScale;
                for (; self->idxA < (int)(decoder->transformOrder * (decoder->channels * decoder->channels));
                     self->idxA++) {
                    int transformBits;
                    transformBits = decoder->transformBits;
                    hr = fn_82C30370(self->reader, transformBits, &value);
                    if (hr < 0)
                        goto done;
                    value = ((int)(value << leftShift)) >> rightShift;
                    decoder->transformCoeffsA[self->idxA] = (short)value;
                }
            }
            self->idxB = 0;
            self->idxA = 0;
            self->stage = 0x1c;
        case 0x1c:
            if (decoder->transformChannels == 1 && decoder->customTransform == 1) {
                int leftShift = 32 - decoder->transformBits;
                int rightShift = 30 - decoder->transformScale;
                for (; self->idxB < decoder->channels; self->idxB++) {
                    for (; self->idxA < self->idxB; self->idxA++) {
                        hr = fn_82C30370(self->reader, decoder->transformBits, &value);
                        if (hr < 0)
                            goto done;
                        value = ((int)(value << leftShift)) >> rightShift;
                        decoder->transformCoeffsB[decoder->channels * self->idxB + self->idxA] = (short)value;
                    }
                    self->idxA = 0;
                }
            }
            self->stage = 0x1d;
        case 0x1d:
            hr = fn_82C30370(self->reader, 1, &value);
            if (hr < 0)
                goto done;
            decoder->hasFilterCoeffs = value;
            self->idxB = 0;
            self->stage = 0x21;
            self->stageB = 0;
        case 0x21:
            for (; self->idxB < decoder->activeCount; self->idxB++) {
                short chIdx = decoder->indices[self->idxB];
                Channel_82C34E90 *ch = &decoder->channel[chIdx];
                switch (self->stageB) {
                case 0: {
                    unsigned int fc;
                    hr = fn_82C30370(self->reader, 3, &value);
                    if (hr < 0)
                        goto done;
                    fc = value + 1;
                    if (fc > 4 || fc < 1)
                        return 0x80040002;
                    ch->filterIndex = 0;
                    ch->filterCount = (short)fc;
                    self->stageB = 1;
                }
                case 1:
                    for (; ch->filterIndex < ch->filterCount; ch->filterIndex++) {
                        unsigned int ord;
                        hr = fn_82C30370(self->reader, 7, &value);
                        if (hr < 0)
                            goto done;
                        ord = (value + 1) * 8;
                        if (ord > 256 || ord < 8)
                            return 0x80040002;
                        ch->filters[ch->filterIndex].order = ord;
                    }
                    ch->filterIndex = 0;
                    self->stageB = 2;
                case 2:
                    for (; ch->filterIndex < ch->filterCount; ch->filterIndex++) {
                        hr = fn_82C30370(self->reader, 4, &value);
                        if (hr < 0)
                            goto done;
                        if ((int)value > 12 || (int)value < 0)
                            return 0x80040002;
                        ch->filters[ch->filterIndex].scale = value;
                    }
                    ch->filterIndex = 0;
                    self->stageB = 3;
                    self->stageC = 0;
                case 3:
                    if (decoder->hasFilterCoeffs == 1) {
                        for (; ch->filterIndex < ch->filterCount; ch->filterIndex++) {
                            switch (self->stageC) {
                            case 0:
                                CEIL_LOG2(ch->filters[ch->filterIndex].order, bits);
                                hr = fn_82C30370(self->reader, bits, &value);
                                if (hr < 0)
                                    goto done;
                                ch->filters[ch->filterIndex].count = (short)value + 1;
                                self->stageC = 1;
                            case 1:
                                CEIL_LOG2(ch->filters[ch->filterIndex].scale + 1, bits);
                                hr = fn_82C30370(self->reader, bits, &value);
                                if (hr < 0)
                                    goto done;
                                ch->filters[ch->filterIndex].bits = (short)value + 2;
                                self->idxA = 0;
                                self->stageC = 2;
                            case 2: {
                                unsigned int fbits = ch->filters[ch->filterIndex].bits;
                                int leftShift = 32 - fbits;
                                int rightShift = 30 - ch->filters[ch->filterIndex].scale;
                                for (; self->idxA < ch->filters[ch->filterIndex].count; self->idxA++) {
                                    hr = fn_82C30370(self->reader, fbits, &value);
                                    if (hr < 0)
                                        goto done;
                                    value = ((int)(value << leftShift)) >> rightShift;
                                    ch->filters[ch->filterIndex].coeffs[self->idxA] = (short)value;
                                }
                                self->stageC = 0;
                                break;
                            }
                            }
                            self->stageC = 0;
                        }
                    }
                    ch->filterIndex = 0;
                    self->stageB = 0;
                    break;
                }
            }
            self->stage = 0x22;
        case 0x22:
            hr = fn_82C30370(self->reader, 3, &value);
            if (hr < 0)
                goto done;
            decoder->shift = (short)value;
            self->stage = 0x23;
        case 0x23: {
            unsigned int upd;
            hr = fn_82C30370(self->reader, 8, &value);
            if (hr < 0)
                goto done;
            upd = value + 1;
            if (upd < 1 || upd > 128)
                return 0x80040002;
            decoder->blockUpdate = (short)upd;
            if (decoder->firstBlock == 1)
                fn_82C40FB0(decoder, decoder->channel);
            self->stage = 1;
        }
        case 1: {
            short i;
            hr = fn_82C30370(self->reader, 1, &value);
            if (hr < 0)
                goto done;
            decoder->allCoded = value;
            for (i = 0; i < decoder->activeCount; i++) {
                decoder->channel[decoder->indices[i]].coded = 1;
            }
            if (decoder->allCoded == 1)
                self->stage = 0x32;
            else
                self->stage = 0x20;
            break;
        }
        case 0x20: {
            short i;
            hr = fn_82A75588(self->reader, decoder->activeCount);
            if (hr < 0)
                goto done;
            for (i = 0; i < decoder->activeCount; i++) {
                Channel_82C34E90 *ch = &decoder->channel[decoder->indices[i]];
                hr = fn_82C30370(self->reader, 1, &value);
                if (hr < 0)
                    goto done;
                ch->coded = value;
            }
            decoder->unk_2f8 = 0;
            self->stage = 0x31;
        }
        case 0x31:
            if (decoder->useFilter == 1) {
                self->stage = 0x26;
                break;
            }
            self->stage = 0x32;
            break;
        case 0x26:
            if (decoder->useFilter == 1) {
                hr = fn_82C30370(self->reader, 1, &value);
                if (hr < 0)
                    goto done;
                decoder->filterReady = value;
            }
            self->stage = 0x25;
        case 0x25:
            if (decoder->useFilter == 1 && decoder->filterReady == 1) {
                hr = fn_82C30370(self->reader, 5, &value);
                if (hr < 0)
                    goto done;
                decoder->filterOrder = (short)value + 1;
            }
            self->stage = 0x2c;
        case 0x2c:
            if (decoder->useFilter == 1 && decoder->filterReady == 1) {
                hr = fn_82C30370(self->reader, 4, &value);
                if (hr < 0)
                    goto done;
                if ((int)value > 12 || (int)value < 0)
                    return 0x80040002;
                decoder->filterScale = (short)value;
            }
            self->stage = 0x2e;
        case 0x2e:
            if (decoder->useFilter == 1 && decoder->filterReady == 1) {
                unsigned int fb;
                hr = fn_82C30370(self->reader, 3, &value);
                if (hr < 0)
                    goto done;
                fb = value + 1;
                if (fb < 1 || fb > 8)
                    return 0x80040002;
                decoder->filterBits = (short)fb;
            }
            self->idxB = 0;
            self->idxC = 0;
            {
                int *pStage = &self->stage;
                *pStage = 0x2f;
            }
        case 0x2f:
            if (decoder->useFilter == 1 && decoder->filterReady == 1) {
                for (; self->idxB < decoder->activeCount; self->idxB++) {
                    int *lpcCoeffs = decoder->channel[decoder->indices[self->idxB]].lpcCoeffs;
                    for (; self->idxC < decoder->filterOrder; self->idxC++) {
                        short totalBits = decoder->filterScale + decoder->filterBits;
                        int shift;
                        hr = fn_82C30370(self->reader, totalBits, &value);
                        if (hr < 0)
                            goto done;
                        shift = 32 - totalBits;
                        lpcCoeffs[self->idxC] = ((int)(value << shift)) >> shift;
                    }
                    self->idxC = 0;
                }
            }
            self->stage = 0x32;
            break;
        case 0x32:
            hr = fn_82C30370(self->reader, 1, &value);
            if (hr < 0)
                goto done;
            if (value == 0) {
                self->stage = 10;
                decoder->droppedBits = 0;
                break;
            }
            self->stage = 0x33;
            break;
        case 0x33:
            hr = fn_82C30370(self->reader, 5, &value);
            if (hr < 0)
                goto done;
            if (value >= decoder->sampleBits)
                return 0x80040002;
            decoder->droppedBits = (signed char)value;
            self->stage = 10;
            break;
        }
    }
    if (decoder->firstBlock == 1)
        self->ready = 1;
    return hr;
done:
    return hr;
}
