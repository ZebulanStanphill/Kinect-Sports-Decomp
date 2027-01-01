typedef struct Window_82C17708 {
    short count;
    char pad02[6];
    short *lengths, *starts; /* lengths[-1] holds the previous window size. */
} Window_82C17708;

typedef struct Channel_82C17708 {
    char pad00[0x70];
    short scale, index, offset;
    char pad76[0x1a8 - 0x76];
    Window_82C17708 *window;
    char pad1ac[0x1ea - 0x1ac];
    short ready;
    char pad1ec[0x6f0 - 0x1ec];
} Channel_82C17708;

typedef struct Codec_82C17708 {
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
    Channel_82C17708 *channel;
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
} Codec_82C17708;

typedef struct Decoder_82C17708 {
    Codec_82C17708 *codec;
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
    int (*decode)(struct Decoder_82C17708 *);
    char pad1fc[0x2b4 - 0x1fc];
    int status, pad2b8, samples, last, flush;
} Decoder_82C17708;

extern void fn_82A69BD8(Codec_82C17708 *, int *);
extern void fn_82A6D378(Decoder_82C17708 *, int);
extern int fn_82C30370(void *, unsigned, unsigned *);
extern void fn_82A69D38(Codec_82C17708 *, unsigned short *, int, int, int);
extern void fn_82A6E1C0(Codec_82C17708 *, int, short, short, short *, short *);
extern void fn_82C2C380(Codec_82C17708 *);
extern int fn_82C30098(void *);
extern int fn_82C30660(Decoder_82C17708 *);
extern void fn_82C31808(Codec_82C17708 *, int);
extern int fn_82C32738(Decoder_82C17708 *);
extern void fn_82C34630(Codec_82C17708 *);
extern int fn_82C36898(Decoder_82C17708 *);

static __forceinline unsigned adjustEnd(Codec_82C17708 *c, unsigned end)
{
    if (c->down)
        return end >> c->shift;
    if (c->up)
        return end << c->shift;
    return end;
}

int fn_82C17708(Decoder_82C17708 *self, unsigned short *samples, short *adjustment)
{
    Codec_82C17708 *c;
    int hr = 0;
    short i, temp, half;
    if (!self || !samples || !(c = self->codec)) {
        hr = 0x80070057;
        goto done;
    }
    *samples = 0;
    if (adjustment)
        *adjustment = 0;
    /* Resume at the saved state. Completed stages can fall through to the next one. */
    for (;;) {
        switch (self->state) {
        case 4:
            if (!self->done) {
                for (i = 0; i < c->active; ++i)
                    c->channel[c->indices[i]].scale = 0x7fff;
                self->state = 5;
                self->phase = 0;
                self->part = 0;
                self->first = 0;
                self->second = 0;
            }
            for (i = 0; i < c->active; ++i)
                c->channel[c->indices[i]].ready = 1;
            c->ready = 1;
        case 5:
            if (self->codec->lossless == 1)
                hr = fn_82C36898(self);
            else {
                hr = self->decode(self);
                if (hr == 0x80040004) {
                    if (!fn_82C30098(self->stream) || !self->last)
                        goto done;
                    self->state = 8;
                    hr = 4;
                    self->done = 1;
                    self->remaining = 0;
                    break;
                }
            }
            if (hr < 0)
                goto done;
            if (self->phase == 8) {
                if (self->done) {
                    if (self->codec->lossless == 1) {
                        self->state = 7;
                        break;
                    }
                    if (self->skip) {
                        self->state = 8;
                        break;
                    }
                    self->state = 6;
                } else {
                    self->state = 8;
                    break;
                }
            }
        case 6:
            if (c->version >= 3) {
                unsigned bit = 0;
                do {
                    hr = fn_82C30370(self->stream, 1, &bit);
                    if (hr < 0)
                        goto done;
                } while (bit != 1);
            }
            self->state = 7;
        case 7:
            if (c->version <= 2)
                --self->remaining;
            else
                hr = fn_82C30660(self);
            if (hr < 0)
                goto done;
            if (self->last)
                self->remaining = 0;
            self->state = 8;
        case 8:
            if (!adjustment)
                adjustment = &temp;
            if (self->codec->lossless == 1) {
                fn_82A69D38(c, samples, 0, 0, self->flush);
                if (adjustment)
                    *adjustment = 0;
            } else
                fn_82C34630(c);
            ++self->blocks;
            for (i = 0; i < c->active; ++i) {
                Channel_82C17708 *ch = &c->channel[c->indices[i]];
                if (ch->index >= ch->window->count) {
                    hr = 0x80040002;
                    goto done;
                }
                ++ch->index;
            }
        case 9: {
            int count;
            if (!self->codec->lossless && c->mode == 3) {
                if (self->skip)
                    self->codec->hasStart = 1;
                fn_82C31808(c, self->flush);
            }
            if (self->done) {
                if (!self->codec->lossless) {
                    if (c->writePos > c->readPos) {
                        *samples = (unsigned short)(c->writePos - c->readPos);
                        break;
                    }
                    if (c->readPos < 0 || c->readPos >= c->capacity / 2) {
                        hr = 0x80004005;
                        goto done;
                    }
                    if (self->flush)
                        count = c->capacity - c->readPos;
                    else
                        fn_82A69BD8(c, &count);
                    c->writePos = c->readPos + count;
                    if (*c->pending > 0 && !self->flush) {
                        if (*c->pending >= count) {
                            *c->pending -= count;
                            c->readPos = c->writePos;
                        } else {
                            c->readPos += *c->pending;
                            *c->pending = 0;
                        }
                        fn_82C2C380(c);
                        if (c->version >= 3 && c->end &&
                            c->writePos - (int)adjustEnd(c, c->end) < c->readPos) {
                            c->readPos = 0;
                            c->writePos = 0;
                            c->end = 0;
                        }
                    }
                    if (c->version >= 3 && !self->flush) {
                        unsigned end = c->down ? c->end >> c->shift : c->up ? c->end << c->shift : c->end;
                        c->writePos -= end;
                    }
                    if (c->writePos < c->readPos) {
                        hr = 0x80040002;
                        goto done;
                    }
                    *samples = (unsigned short)(c->writePos - c->readPos);
                    if (c->adjust) {
                        if (!adjustment)
                            adjustment = &temp;
                        *adjustment = 0;
                        if (c->version <= 2) {
                            short center;
                            short *lengths = c->channel[0].window->lengths;
                            short lo = lengths[-1], hi = lengths[0];
                            if (c->down) {
                                hi >>= (short)c->shift;
                                lo >>= (short)c->shift;
                            } else if (c->up) {
                                hi <<= (short)c->shift;
                                lo <<= (short)c->shift;
                            }
                            fn_82A6E1C0(c, 1, lo, hi, &half, &center);
                            *adjustment = (short)(*adjustment - half + center);
                        }
                        c->adjust = 0;
                        self->position += *adjustment;
                    }
                }
                if (c->history) {
                    for (i = 0; i < c->channels; ++i) {
                        Window_82C17708 *w = c->channel[i].window;
                        int n = w->count;
                        if (c->version <= 2) {
                            w->lengths[-1] = w->lengths[n - 1];
                            w->lengths[0] = w->lengths[n];
                            w->starts[0] = 0;
                            w->count = 1;
                        } else
                            w->lengths[-1] = w->lengths[n - 1];
                    }
                }
                self->state = 2;
                self->header = 1;
                if (c->version > 2)
                    fn_82A6D378(self, 0);
                if (self->remaining <= 0)
                    hr = 4;
            } else
                self->state = 4;
            goto done;
        }
        case 0:
            self->state = 2;
            self->header = 2;
            if (self->delay > 0)
                --self->delay;
            break;
        case 2:
            ++self->codec->frame;
            self->done = 0;
            self->blocks = 0;
            c->end = 0;
            self->stream[16] = 0;
            if (self->codec->lossless == 1)
                c->sample = 0;
            else {
                if (c->writePos > c->readPos) {
                    *samples = (unsigned short)(c->writePos - c->readPos);
                    break;
                }
                if (c->readPos >= c->capacity / 2) {
                    c->writePos = 0;
                    c->readPos = 0;
                }
            }
            for (i = 0; i < c->channels; ++i) {
                c->channel[i].index = 0;
                if (c->lossless == 1)
                    c->offsets[i] = 0;
            }
            self->state = 3;
            break;
        case 3:
            if (self->remaining == 0) {
                hr = 4;
                goto done;
            }
            hr = fn_82C32738(self);
            if (hr < 0)
                goto done;
            for (i = 0; i < c->channels; ++i)
                c->channel[i].offset = 0;
            self->state = 4;
            break;
        }
    }
done:
    if (samples && *samples) {
        self->status = 3;
        self->samples = *samples;
    } else
        self->status = 2;
    return hr;
}
