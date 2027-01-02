/* Interleaved little-endian samples become blocks of stereo ADPCM. */
typedef unsigned char byte;
extern int lbl_820A6D30[];

static __forceinline int sample(const byte *p)
{
    return (p[1] << 8) + p[0];
}

typedef struct {
    int prev, older, delta;
} Channel;

static __forceinline int encode(const byte **src, Channel *ch)
{
    int input = sample(*src);
    int prediction = 2 * ch->prev - ch->older;
    int code = (input - prediction) / ch->delta;
    int value;
    *src += 2;
    if (code > 7)
        code = 7;
    else if (code < -8)
        code = -8;
    value = code * ch->delta + prediction;
    if (value > 32767)
        value = 32767;
    else if (value < -32768)
        value = -32768;

    ch->delta = (lbl_820A6D30[code & 15] * ch->delta) >> 8;
    if (ch->delta < 16)
        ch->delta = 16;
    ch->older = ch->prev;
    ch->prev = value;
    return code;
}

unsigned fn_82A7B770(const byte *src, unsigned size, byte *dst, unsigned capacity, unsigned short blockSize)
{
    unsigned frames;
    byte *start;
    if (!size || !capacity)
        return 0;
    frames = size >> 2;
    start = dst;
    while (frames) {
        unsigned count = frames < blockSize ? frames : blockSize;
        Channel l, r;
        l.delta = r.delta = 128;
        frames -= count;
        *dst++ = 1;
        *dst++ = 1;
        *(unsigned short *)dst = l.delta;
        dst += 2;
        *(unsigned short *)dst = r.delta;
        dst += 2;
        l.older = sample(src);
        src += 2;
        r.older = sample(src);
        src += 2;
        if (--count) {
            l.prev = sample(src);
            src += 2;
            r.prev = sample(src);
            src += 2;
            --count;
        } else
            l.prev = r.prev = 0;
        *(unsigned short *)dst = l.prev;
        dst += 2;
        *(unsigned short *)dst = r.prev;
        dst += 2;
        *(unsigned short *)dst = l.older;
        dst += 2;
        *(unsigned short *)dst = r.older;
        dst += 2;
        while (count--) {
            int a = encode(&src, &l);
            int b;
            b = encode(&src, &r);
            *dst++ = ((unsigned)a << 4) | (b & 15);
        }
    }
    return dst - start;
}
