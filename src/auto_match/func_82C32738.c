typedef struct Window_82C32738 {
    short count;
    char pad02[6];
    short *lengths, *starts; /* lengths[-1] holds the previous window size. */
} Window_82C32738;

typedef struct Channel_82C32738 {
    char pad00[0x70];
    short scale, index, offset;
    char pad76[0x1a8 - 0x76];
    Window_82C32738 *window;
    char pad1ac[0x6f0 - 0x1ac];
} Channel_82C32738;

typedef struct Codec_82C32738 {
    char pad00[0x22];
    unsigned short channels;
    char pad24[0x3c - 0x24];
    int version;
    char pad40[8];
    int mode, adjust;
    char pad50[0xb0 - 0x50];
    int lossless;
    char padb4[0xc9 - 0xb4];
    unsigned char scale;
    char padca[8];
    short sample;
    int history, variable;
    char paddc[8];
    int divisions;
    int unused;
    int minimum;
    char padf0[12];
    int blockSize, frameSize;
    char pad104[0x140 - 0x104];
    Channel_82C32738 *channel;
    char pad144[0x164 - 0x144];
    int *offsets, *pending;
    char pad16c[8];
    unsigned hasStart, start, end;
    int available, readPos, writePos;
    char pad18c[0x1b8 - 0x18c];
    int frame, down, up, reserved, shift;
    char pad1cc[8];
    int capacity;
    char pad1d8[0x244 - 0x1d8];
    short active;
    short pad246;
    short *indices;
    char pad24c[12];
    int hasLength;
    int pad25c;
    unsigned length;
    int pad264;
    unsigned lengthBits;
    int pad26c;
    int hasScale;
    char pad274[0x2da - 0x274];
    short ready;
} Codec_82C32738;

typedef struct Decoder_82C32738 {
    Codec_82C32738 *codec;
    char pad04[12];
    short remaining;
    char pad12[0x20 - 0x12];
    int state, phase, part;
    char pad2c[8];
    int header;
    char pad38[0x90 - 0x38];
    unsigned char skip;
    char pad91[5];
    short first, second;
    char pad9a[6];
    int trim, delay;
    char pada8[16];
    __int64 position;
    char padc0[0xd8 - 0xc0];
    int done;
    short blocks;
    short padde;
    unsigned stream[(0x1b4 - 0xe0) / 4];
    int subframe;
    char pad1b8[0x1f8 - 0x1b8];
    int (*decode)(struct Decoder_82C32738 *);
    char pad1fc[0x2b4 - 0x1fc];
    int status, pad2b8, samples, last, flush;
} Decoder_82C32738;

extern void fn_82A69BD8(Codec_82C32738 *, int *);
extern void fn_82A6D378(Decoder_82C32738 *, int);
extern int fn_82C30370(void *, unsigned, unsigned *);
extern int fn_82A6BD48(Codec_82C32738 *);
extern void fn_82A6CD50(void *, unsigned);
extern int fn_82A75588(void *, unsigned);
extern int fn_82C306A8(Decoder_82C32738 *, int);
extern int fn_82C3B0B8(Decoder_82C32738 *);

static __forceinline unsigned logSize(unsigned value)
{
    unsigned n = 0;
    while ((value >> n) > 1)
        ++n;
    return n;
}

int fn_82C32738(Decoder_82C32738 *self)
{
    Codec_82C32738 *c = self->codec;
    int hr = 0;
    unsigned value, bitsToRead;
    int samples;
    if (c->variable && c->divisions <= 1) {
        hr = 0x80040002;
        goto done;
    }
    if (c->lossless == 1)
        c->end = 0;
    /* A short read leaves the current header stage available for the next call. */
    while (self->header) {
        switch (self->header) {
        case 2:
            if (c->variable && c->version <= 2) {
                unsigned bits = logSize(logSize(c->divisions)) + 1;
                short prev, cur, i;
                hr = fn_82A75588(self->stream, bits * 2);
                if (hr < 0)
                    goto done;
                hr = fn_82C30370(self->stream, bits, &value);
                if (hr < 0)
                    goto done;
                prev = (short)(c->frameSize / (1 << value));
                hr = fn_82C30370(self->stream, bits, &value);
                if (hr < 0)
                    goto done;
                cur = (short)(c->frameSize / (1 << value));
                if (prev < c->minimum || prev > c->frameSize || cur < c->minimum || cur > c->frameSize)
                    return 0x80040002;
                for (i = 0; i < c->channels; ++i) {
                    Channel_82C32738 *ch = &c->channel[i];
                    ch->window->lengths[-1] = prev;
                    ch->window->count = 0;
                    ch->window->lengths[0] = cur;
                    ch->window->starts[0] = 0;
                    ++ch->window->count;
                }
                self->header = 11;
                break;
            } else if (c->version > 2) {
                self->header = 1;
                fn_82A6D378(self, 0);
                break;
            }
            self->header = 11;
            break;
        case 1:
            if (c->hasLength) {
                hr = fn_82C30370(self->stream, c->lengthBits, &c->length);
                if (hr < 0)
                    goto done;
                if (self->last)
                    fn_82A6CD50(self->stream, c->length - c->lengthBits);
            }
            self->header = 3;
        case 3:
            if (c->version > 2) {
                hr = fn_82C306A8(self, 0);
                if (hr < 0)
                    goto done;
            }
            self->subframe = 0;
            self->header = 4;
        case 4:
            hr = fn_82C3B0B8(self);
            if (hr < 0)
                goto done;
            self->header = 5;
        case 5:
            if (c->hasScale) {
                hr = fn_82C30370(self->stream, 8, &value);
                if (hr < 0)
                    goto done;
                c->scale = (unsigned char)value;
            }
            self->header = 6;
            break;
        case 6:
            value = 0;
            if (c->version > 2) {
                c->hasStart = 0;
                hr = fn_82C30370(self->stream, 1, &value);
                if (hr < 0)
                    goto done;
            }
            if (!value)
                self->header = 11;
            else
                self->header = 7;
            break;
        case 7:
            hr = fn_82C30370(self->stream, 1, &value);
            if (hr < 0)
                goto done;
            c->hasStart = value;
            self->header = value ? 8 : 9;
            break;
        case 8:
            bitsToRead = logSize(c->blockSize);
            value = 0;
            hr = fn_82C30370(self->stream, bitsToRead, &value);
            if (hr < 0)
                goto done;
            c->start = value;
            self->header = 9;
            break;
        case 9:
            hr = fn_82C30370(self->stream, 1, &value);
            if (hr < 0)
                goto done;
            self->header = value ? 10 : 11;
            break;
        case 10:
            bitsToRead = logSize(c->blockSize);
            value = 0;
            hr = fn_82C30370(self->stream, bitsToRead, &value);
            if (hr < 0)
                goto done;
            c->end = value;
            self->header = 11;
            break;
        case 11:
            if (c->version > 2 && self->trim && !self->delay) {
                int length = fn_82A6BD48(c);
                if (length <= self->position) {
                    if (c->end && c->lossless != 1) {
                        int end = c->down ? c->end >> c->shift : c->up ? c->end << c->shift : c->end;
                        fn_82A69BD8(c, &samples);
                        if (c->writePos > c->readPos)
                            samples -= c->writePos - c->readPos;
                        if (samples >= end) {
                            if (samples - end < length)
                                self->position -= samples - end;
                            else
                                self->position -= length;
                        }
                        if (self->position < 0) {
                            self->position = 0;
                        }
                    } else
                        self->position -= length;
                } else
                    self->position = 0;
                self->trim = 0;
            }
            self->header = 0;
            break;
        }
    }
    if (c->lossless == 1)
        c->available = c->frameSize - c->end;
done:
    return hr;
}
