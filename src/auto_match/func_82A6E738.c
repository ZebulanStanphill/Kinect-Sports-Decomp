typedef unsigned int UInt;

typedef struct Window {
    short count;
    char pad2[6];
    short *sizes, *starts;
} Window;

typedef struct Channel {
    char pad0[0x1a8];
    Window *window;
    char pad1ac[0x6f0 - 0x1ac];
} Channel;

typedef struct Decoder {
    char pad0[0x22];
    unsigned short channels;
    char pad24[0x18];
    int mode;
    char pad40[0x70];
    int first;
    char padb4[0x15];
    unsigned char flags;
    char padca[0xe];
    int variable;
    char paddc[8];
    int divisions, pade8, minimum;
    char padf0[0xc];
    UInt range;
    int samples;
    char pad104[0x3c];
    Channel *channel;
    char pad144[0x30];
    UInt hasStart, start, end, length;
    int available, consumed;
    char pad18c[0x30];
    int down, up, pad1c4, shift;
    char pad1cc[0x258 - 0x1cc];
    int hasSize, pad25c;
    UInt size, pad264, sizeBits, pad26c;
    int hasFlags;
} Decoder;

typedef struct Context {
    Decoder *decoder;
    char pad04[0x30];
    int state;
    char pad38[0x68];
    int pending, skip;
    char pada8[0x10];
    __int64 remaining;
    char padc0[0x20];
    char stream[0x1b4 - 0xe0];
    int index;
    char pad1b8[0x2c0 - 0x1b8];
    int adjust;
} Context;

extern int fn_82A75588(void *, UInt);
extern int fn_82A6D090(void *, UInt, UInt *);
extern void fn_82A6D378(Context *, int);
extern void fn_82A6CD50(void *, UInt);
extern int fn_82A6D3D0(Context *, int);
extern int fn_82A73F70(Context *);
extern int fn_82A6BD48(Decoder *);
extern void fn_82A69BD8(Decoder *, int *);

static __forceinline UInt logSize(UInt n)
{
    UInt bits = 0;
    while ((n >> bits) > 1)
        ++bits;
    return bits;
}

int fn_82A6E738(Context *self)
{
    Decoder *d = self->decoder;
    int hr = 0;
    UInt value, width;
    if (d->variable && d->divisions <= 1) {
        hr = 0x80040002;
        goto done;
    }
    if (d->first == 1)
        d->end = 0;
    while (self->state) {
        switch (self->state) {
        case 2:
            if (d->variable && d->mode <= 2) {
                UInt bits = logSize(logSize(d->divisions)) + 1;
                short prev, current, i;
                hr = fn_82A75588(self->stream, bits * 2);
                if (hr < 0)
                    goto done;
                hr = fn_82A6D090(self->stream, bits, &value);
                if (hr < 0)
                    goto done;
                prev = (short)(d->samples / (1 << value));
                hr = fn_82A6D090(self->stream, bits, &value);
                if (hr < 0)
                    goto done;
                current = (short)(d->samples / (1 << value));
                if (prev < d->minimum || prev > d->samples || current < d->minimum || current > d->samples)
                    return 0x80040002;
                for (i = 0; i < d->channels; ++i) {
                    Channel *channel = &d->channel[i];
                    /* The preceding slot holds the previous window size. */
                    channel->window->sizes[-1] = prev;
                    channel->window->count = 0;
                    channel->window->sizes[0] = current;
                    channel->window->starts[0] = 0;
                    ++channel->window->count;
                }
                self->state = 11;
                break;
            } else if (d->mode > 2) {
                self->state = 1;
                fn_82A6D378(self, 0);
                break;
            }
            self->state = 11;
            break;
        case 1:
            if (d->hasSize) {
                hr = fn_82A6D090(self->stream, d->sizeBits, &d->size);
                if (hr < 0)
                    goto done;
                if (self->adjust)
                    fn_82A6CD50(self->stream, d->size - d->sizeBits);
            }
            self->state = 3;
            /* fall through */
        case 3:
            if (d->mode > 2) {
                hr = fn_82A6D3D0(self, 0);
                if (hr < 0)
                    goto done;
            }
            self->index = 0;
            self->state = 4;
            /* fall through */
        case 4:
            hr = fn_82A73F70(self);
            if (hr < 0)
                goto done;
            self->state = 5;
            /* fall through */
        case 5:
            if (d->hasFlags) {
                hr = fn_82A6D090(self->stream, 8, &value);
                if (hr < 0)
                    goto done;
                d->flags = (unsigned char)value;
            }
            self->state = 6;
            break;
        case 6:
            value = 0;
            if (d->mode > 2) {
                d->hasStart = 0;
                hr = fn_82A6D090(self->stream, 1, &value);
                if (hr < 0)
                    goto done;
            }
            if (!value)
                self->state = 11;
            else
                self->state = 7;
            break;
        case 7:
            hr = fn_82A6D090(self->stream, 1, &value);
            if (hr < 0)
                goto done;
            d->hasStart = value;
            self->state = value ? 8 : 9;
            break;
        case 8:
            width = logSize(d->range);
            value = 0;
            hr = fn_82A6D090(self->stream, width, &value);
            if (hr < 0)
                goto done;
            d->start = value;
            self->state = 9;
            break;
        case 9:
            hr = fn_82A6D090(self->stream, 1, &value);
            if (hr < 0)
                goto done;
            self->state = value ? 10 : 11;
            break;
        case 10:
            width = logSize(d->range);
            value = 0;
            hr = fn_82A6D090(self->stream, width, &value);
            if (hr < 0)
                goto done;
            d->end = value;
            self->state = 11;
            break;
        case 11:
            if (d->mode > 2 && self->pending && !self->skip) {
                int n = fn_82A6BD48(d);
                if (n <= self->remaining) {
                    if (d->end && d->first != 1) {
                        int end, samples;
                        if (d->down)
                            end = d->end >> d->shift;
                        else if (d->up)
                            end = d->end << d->shift;
                        else
                            end = d->end;
                        fn_82A69BD8(d, &samples);
                        if (d->consumed > d->available)
                            samples += d->available - d->consumed;
                        if (samples >= end) {
                            if (samples - end < n)
                                self->remaining -= samples - end;
                            else
                                self->remaining -= n;
                        }
                        if (self->remaining < 0)
                            self->remaining = 0;
                    } else
                        self->remaining -= n;
                } else
                    self->remaining = 0;
                self->pending = 0;
            }
            self->state = 0;
            break;
        }
    }
    if (d->first == 1)
        d->length = d->samples - d->end;
done:
    return hr;
}
