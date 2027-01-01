typedef unsigned int U;

typedef struct {
    char pad00[8];
    int bits;
    U frameSize;
    char pad10[0x12];
    unsigned short channels;
    char pad24[8];
    float ratio, weighted;
    char pad34[8];
    int version, flags;
    char pad44[12];
    int rate, bytesPerSecond, align, alignBits;
    U mask;
    int mode;
    U layout;
    short channel;
    unsigned short block;
    char pad70[8];
    int flag78;
    char pad7c[0xd4 - 0x7c];
    int enabled, variable, option, padE0, divisor;
    int window, halfWindow, quarterWindow, levels, shift;
    int twice, samples, half, start, end, low, high, weightedMode, pad11c, band;
    float threshold;
    int pad128;
    float scale;
    char pad130[0x1d4 - 0x130];
    int size;
    char pad1d8[0x24c - 0x1d8];
    int extended, pad250[2], flag258, flag25c;
    char pad260[0x10];
    int flag270;
    char pad274[0x2e8 - 0x274];
    int mono;
} Decoder;

extern int fn_82A7CC90(Decoder *);
extern void fn_82C2CA28(Decoder *, short);
extern void fn_82C2EB00(U, U, short *);
extern void fn_82C421D0(Decoder *);
extern const float lbl_8205743C, lbl_8208DDB4, lbl_8208ED5C, lbl_8201546C;
extern double sqrt(double);
#pragma intrinsic(sqrt)

static __forceinline int logFloor(U x)
{
    int n = 0;
    while ((x >> n) > 1)
        n++;
    return n;
}

static __forceinline int roundValue(float x)
{
    return x < 0.0f ? (int)(x - 0.5f) : (int)(x + 0.5f);
}

int fn_82C2D3F8(Decoder *d)
{
    float ratio, weighted;
    int limit;
    int result;
    if (d->version > 2)
        d->enabled = 1;
    if (!d->mode)
        d->mask = (d->block * 4 - 4) | (d->align - 1);
    else if (d->mode == 1)
        d->mask = 0;
    d->alignBits = d->align * 8;
    ratio = (d->bytesPerSecond * 8.0f) / (d->channels * d->rate);
    if (d->channels == 2)
        weighted = ratio * 1.6f;
    else if (d->channels > 2)
        weighted = ratio * 1.48f;
    else
        weighted = ratio;
    d->ratio = ratio;
    d->weighted = weighted;
    fn_82C2EB00(d->layout, 8, &d->channel);
    d->twice = d->samples * 2;
    d->half = d->samples / 2;
    if (d->version <= 2) {
        d->enabled = ((U)d->flags >> 1) & 1;
        d->weightedMode = d->flags & 1;
        d->option = ((U)d->flags >> 5) & 1;
        d->variable = d->enabled && (d->flags & 4);
        if (d->variable) {
            d->divisor = (d->flags >> 3) & 3;
            if (d->bytesPerSecond / d->channels >= 4000)
                d->divisor = 8 << d->divisor;
            else
                d->divisor = 2 << d->divisor;
        } else
            d->divisor = 1;
        limit = d->twice / 128 / 2;
        if (d->divisor > limit)
            d->divisor = limit;
    } else {
        d->weightedMode = 1;
        d->option = 1;
        d->enabled = 1;
        d->divisor = 1 << ((d->flags >> 3) & 7);
        if (d->divisor > 1)
            d->variable = 1;
        else
            d->variable = 0;
    }
    if (d->version == 1)
        d->levels = 1;
    else
        d->levels = logFloor(d->divisor) + 1;
    d->window = d->twice / d->divisor;
    d->halfWindow = d->window / 2;
    d->quarterWindow = d->halfWindow / 2;
    d->threshold = !d->weightedMode ? lbl_8205743C : 0.02f;
    result = fn_82A7CC90(d);
    if (result < 0)
        return result;
    d->shift = logFloor(d->samples);
    if (d->version == 1)
        d->low = 3;
    else
        d->low = 0;
    if (d->version < 3)
        d->high = d->samples - d->samples * 9 / 100;
    else
        d->high = d->samples;
    d->start = d->low;
    d->end = d->high;
    if (d->version <= 2) {
        d->band = 3;
        if (d->weighted < lbl_8208DDB4) {
            if (d->rate >= 32000)
                d->band = 1;
        } else if (d->weighted < lbl_8208ED5C && d->rate >= 32000)
            d->band = 2;
    } else
        d->band = 2;
    fn_82C2CA28(d, 0);
    if (d->version <= 2)
        d->bits = logFloor(roundValue(d->samples * d->ratio * lbl_8201546C)) + 2;
    else
        d->bits = logFloor(d->frameSize) + 1;
    if (d->version == 1)
        d->scale = (float)sqrt(2.0 / d->size);
    fn_82C421D0(d);
    if (d->version >= 3 && (d->flags & 0xee00))
        return 0x80040000;
    if (d->version >= 3) {
        d->extended = 1;
        if (d->flags & 0x40)
            d->flag258 = 1;
    }
    d->mono = 0;
    if (d->version >= 3) {
        if (d->flags & 0x80)
            d->flag270 = 1;
        if (d->channels == 1)
            d->mono = 1;
        if (d->flags & 0x100)
            d->flag78 = 1;
        if (!(d->flags & 0x1000))
            return result;
        d->flag25c = 1;
        return result;
    }
    return result;
}
