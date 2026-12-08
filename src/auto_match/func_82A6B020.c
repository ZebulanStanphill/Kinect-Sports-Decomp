typedef struct Channel_82A6B020 {
    char pad0[0x38];
    int *base;
    int *cur;
    char pad40[0x1ec - 0x40];
    unsigned int avail;
    char pad1f0[0x6f0 - 0x1f0];
} Channel_82A6B020;

typedef struct Decoder_82A6B020 Decoder_82A6B020;

typedef int (*FillFn_82A6B020)(void *ctx, unsigned short *samples, int a, int b);
typedef int (*DecodeFn_82A6B020)(Decoder_82A6B020 *dec, unsigned int out, unsigned short samples);

struct Decoder_82A6B020 {
    char pad0[0x22];
    unsigned short numChannels;
    char pad24[0x48 - 0x24];
    int state;
    char pad4c[0x58 - 0x4c];
    unsigned int blockAlign;
    char pad5c[0xb0 - 0x5c];
    int mode;
    char padb4[0xd2 - 0xb4];
    unsigned short offset;
    char padd4[0x100 - 0xd4];
    int frameSize;
    char pad104[0x140 - 0x104];
    Channel_82A6B020 *channels;
    int *buffer;
    char pad148[0x164 - 0x148];
    int *limits;
    char pad168[0x184 - 0x168];
    int pos;
    int end;
    char pad18c[0x1c0 - 0x18c];
    int scaleUp;
    char pad1c4[4];
    int shift;
    int scaleDown;
    char pad1d0[4];
    int bufferSize;
    char pad1d8[0x1e8 - 0x1d8];
    DecodeFn_82A6B020 decode;
    FillFn_82A6B020 fill;
    char pad1f0[0x2e4 - 0x1f0];
    unsigned short *counts;
};

#define MIN(a, b) ((a) < (b) ? (a) : (b))

extern void fn_82A69D38(Decoder_82A6B020 *dec, unsigned short *samples, int a, int b, int arg);
extern void fn_82A1DDC0(int *dst, int *src, int size);

int fn_82A6B020(Decoder_82A6B020 *dec, void *ctx, unsigned short *pSamples, unsigned int *pOut,
                unsigned int bytes, unsigned short numChannels, int arg)
{
    unsigned short samples;
    unsigned short n = *pSamples;
    short i = 0;
    unsigned short *counts = dec->counts;
    int hr = 0;
    unsigned int maxSamples = bytes / dec->blockAlign / dec->numChannels;

    samples = n;

    if (dec->mode == 1) {
        fn_82A69D38(dec, &samples, 0, 0, arg);
        n = samples;
        if (*pSamples < n) {
            n = *pSamples & ~0xf;
            *pSamples = n;
        }
    }
    for (i = 0; i < dec->numChannels; i++) {
        dec->channels[i].avail = n;
    }
    if (dec->mode == 0) {
        unsigned short room = (unsigned short)(dec->end - dec->pos);
        int count = MIN(n, maxSamples);
        int frame;
        unsigned int out;

        count = MIN(count, 0x7fff);
        if (count > room) {
            count = room;
        }
        if (dec->scaleDown) {
            frame = dec->frameSize >> dec->shift;
        } else if (dec->scaleUp) {
            frame = dec->frameSize << dec->shift;
        } else {
            frame = dec->frameSize;
        }
        samples = (unsigned short)count;
        if (samples == 0) {
            *pSamples = 0;
        } else {
            unsigned short saved;
            out = *pOut;
            for (i = 0; i < dec->numChannels; i++) {
                dec->channels[i].cur =
                    dec->buffer + (i * (frame * 3 / 2) - (dec->bufferSize >> 1) + (frame >> 1) + dec->pos);
            }
            if (dec->fill) {
                hr = dec->fill(ctx, &samples, 0, 0);
                if (hr < 0) {
                    return hr;
                }
            }
            saved = dec->numChannels;
            dec->numChannels = numChannels;
            hr = dec->decode(dec, out, samples);
            if (hr < 0) {
                return hr;
            }
            dec->numChannels = saved;
            dec->pos += samples;
            *pSamples = samples;
            if (dec->pos >= dec->bufferSize) {
                int half = dec->bufferSize >> 1;
                dec->pos -= dec->bufferSize;
                dec->end -= dec->bufferSize;
                if (dec->pos < 0 || dec->pos >= dec->bufferSize / 2) {
                    return 0x80004005;
                }
                for (i = 0; i < dec->numChannels; i++) {
                    int *chBuf = dec->buffer + (i * (frame * 3 / 2) - half + (frame >> 1));
                    fn_82A1DDC0(chBuf + dec->pos, chBuf + dec->pos + dec->bufferSize, (half - dec->pos) * 4);
                }
            }
        }
    } else {
        unsigned int limit = maxSamples & ~0xf;
        samples = 0;
        for (i = 0; i < dec->numChannels; i++) {
            Channel_82A6B020 *ch = &dec->channels[i];
            unsigned int avail = MIN(ch->avail, limit);
            counts[i] = (unsigned short)MIN(avail, 0x7fff);
            ch->cur = ch->base + dec->offset;
            samples = (unsigned short)MIN((int)(dec->limits[i] - dec->offset),
                                          (int)MIN(MIN(dec->channels[i].avail, limit), 0x7fff));
        }
        if (dec->fill) {
            hr = dec->fill(ctx, &samples, 0, 0);
            if (hr < 0) {
                return hr;
            }
        }
        hr = 0;
        *pSamples = *counts;
        for (i = 0; i < dec->numChannels; i++) {
        }
    }
    if (dec->state == 3) {
        dec->state = 1;
    }
    return hr;
}
