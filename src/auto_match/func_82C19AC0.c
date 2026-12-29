typedef unsigned int UInt;

typedef struct Channel {
    char pad0[0x24];
    int length;
    char pad28[0x10];
    float *coefficients;
    char pad3c[0x76 - 0x3c];
    short limit, samples;
    char pad7a[0x1ea - 0x7a];
    short end;
} Channel;

typedef struct Decoder {
    char pad0[0x10];
    int run, magnitude, negative;
    char pad1c[0xca - 0x1c];
    short index;
    char padcc[0xe0 - 0xcc];
    int block;
    char pade4[0x100 - 0xe4];
    int samples, pad104, start;
    char pad10c[0x154 - 0x10c];
    int *counts;
    int (*bands)[29];
    char pad15c[0x1d8 - 0x15c];
    int end;
    char pad1dc[8];
    int (*decode)(void *, Channel *);
} Decoder;

extern const float lbl_820ED0E0[];
extern float fn_82C378E0(Decoder *, Channel *, int);
extern void *memset(void *, int, UInt);
void __dcbt(int, const void *);

static __forceinline int logSize(UInt n)
{
    int shift = 0;
    while ((n >> shift) > 1)
        ++shift;
    return shift;
}

int fn_82C19AC0(Decoder *d, void *stream, Channel *ch)
{
    float *output = ch->coefficients;
    /* Boundary samples use the preceding band gain. The initial boundary is -1. */
    float gain, value;
    int ratio, scale, bits, *bands, count, band, hr;
    short last, boundary;
    __dcbt(0, lbl_820ED0E0);
    __dcbt(128, lbl_820ED0E0);
    if (d->block <= 0 || ch->limit <= 0) {
        return 0x80040002;
    }
    scale = (d->block << 12) / ch->limit;
    bits = logSize(scale);
    ratio = d->samples / d->block;
    bands = d->bands[logSize(ratio)];
    count = d->counts[logSize(ratio)];
    last = (short)(ch->length - 1);
    band = 0;
    boundary = -1;
    while ((d->index * scale >> 12) >= bands[band + 1])
        ++band;
    hr = d->decode(stream, ch);
    if (hr < 0)
        goto done;
    d->index += d->run + 1;
    while (d->index < last && band < count) {
        while ((d->index * scale >> 12) >= bands[band + 1])
            ++band;
        if (band >= count)
            break;
        if (boundary == d->index) {
            value = d->magnitude * gain;
            gain = fn_82C378E0(d, ch, band);
        } else {
            gain = fn_82C378E0(d, ch, band);
            value = d->magnitude * gain;
        }
        if (bits > 12)
            boundary = (short)((bands[band + 1] + (1 << (bits - 13))) >> (bits - 12));
        else
            boundary = (short)(bands[band + 1] << (12 - bits));
        --boundary;
        if (boundary > last)
            boundary = last;
        for (;;) {
            if (d->negative)
                value = -value;
            output[d->index] = value;
            hr = d->decode(stream, ch);
            if (hr < 0)
                goto done;
            {
                short *pIndex = &d->index;
                *pIndex += d->run + 1;
            }
            if (d->index >= boundary)
                break;
            if (d->magnitude < 64)
                value = lbl_820ED0E0[d->magnitude] * gain;
            else
                value = d->magnitude * gain;
        }
        ++band;
    }
    if (d->index == last) {
        if (d->index >= boundary) {
            while (band - 1 < count && (d->index * scale >> 12) >= bands[band])
                ++band;
            if (band - 1 <= count)
                gain = fn_82C378E0(d, ch, band - 1);
        }
        value = d->magnitude * gain;
        if (d->negative)
            value = -value;
        output[d->index] = value;
    }
    if (d->index > ch->limit)
        return 0x80040002;
    if (d->start > 0)
        memset(output, 0, d->start * 4);
    memset(output + d->end, 0, (ch->samples - d->end) * 4);
    if (d->index == last)
        ch->end = last + 1;
    else
        ch->end = d->index - d->run;
done:
    return hr;
}
