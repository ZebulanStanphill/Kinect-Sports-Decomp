/* Decode one step, keeping the current state when a bit read has to resume. */
typedef struct History_82A52D78 {
    short count;
    char pad2[6];
    short *samples;
    short *flags;
} History_82A52D78;

typedef struct Track_82A52D78 {
    char pad0[0x70];
    short gain, position, offset;
    char pad76[0x1a8 - 0x76];
    History_82A52D78 *history;
    char pad1ac[0x1ea - 0x1ac];
    short active;
    char pad1ec[0x6f0 - 0x1ec];
} Track_82A52D78;

typedef struct Context_82A52D78 {
    char pad0[0x22];
    unsigned short count;
    char pad24[0x18];
    int version;
    char pad40[8];
    int type, adjust;
    char pad50[0x60];
    int mode;
    char padb4[0x1e];
    short index;
    int keepHistory;
    char padd8[0x68];
    Track_82A52D78 *tracks;
    char pad144[0x20];
    int *values;
    int *skip;
    char pad16c[8];
    int ready;
    int pad178;
    unsigned int trim;
    int pad180;
    int start, end;
    char pad18c[0x2c];
    int frames, down, up, pad1c4, shift;
    char pad1cc[8];
    int capacity;
    char pad1d8[0x6c];
    short activeCount;
    short pad246;
    short *active;
    char pad24c[0x8e];
    short initialized;
} Context_82A52D78;

typedef struct Decoder_82A52D78 {
    Context_82A52D78 *ctx;
    char pad4[12];
    short remaining;
    char pad12[14];
    int state, phase, part;
    char pad2c[8];
    int stage;
    char pad38[0x58];
    unsigned char flush;
    char pad91[5];
    short low, high;
    char pad9a[10];
    int pending;
    char pada8[16];
    __int64 total;
    char padc0[24];
    int complete;
    short blocks;
    char padde[2];
    char stream[0x40];
    int consumed;
    char pad124[0xd4];
    int (*decode)(struct Decoder_82A52D78 *);
    char pad1fc[0xb8];
    int status, pad2b8, samples, drain, finalBlock;
} Decoder_82A52D78;

extern void fn_82A69BD8(Context_82A52D78 *, int *);
extern void fn_82A69D38(Context_82A52D78 *, unsigned short *, int, int, int);
extern int fn_82A6D090(void *, unsigned int, unsigned int *);
extern int fn_82A6D330(Decoder_82A52D78 *);
extern void fn_82A6D378(Decoder_82A52D78 *, int);
extern void fn_82A6E1C0(Context_82A52D78 *, int, short, short, short *, short *);
extern int fn_82A6E738(Decoder_82A52D78 *);
extern void fn_82C2C380(Context_82A52D78 *);
extern int fn_82C30098(void *);
extern void fn_82C31808(Context_82A52D78 *, int);
extern void fn_82C34630(Context_82A52D78 *);

static __forceinline unsigned int Trim_82A52D78(Context_82A52D78 *ctx)
{
    if (ctx->down)
        return ctx->trim >> ctx->shift;
    if (ctx->up)
        return ctx->trim << ctx->shift;
    return ctx->trim;
}

int fn_82A52D78(Decoder_82A52D78 *self, unsigned short *samples, short *change)
{
    Context_82A52D78 *ctx;
    short temp;
    short i;
    int result = 0;
    if (!self || !samples || !(ctx = self->ctx)) {
        result = 0x80070057;
        goto done;
    }
    *samples = 0;
    if (change)
        *change = 0;
    for (;;) {
        switch (self->state) {
        /* Fall through the decode phases until more input is needed. */
        case 4:
            if (!self->complete) {
                for (i = 0; i < ctx->activeCount; i++)
                    ctx->tracks[ctx->active[i]].gain = 0x7fff;
                self->state = 5;
                self->phase = 0;
                self->part = 0;
                self->low = 0;
                self->high = 0;
            }
            for (i = 0; i < ctx->activeCount; i++)
                ctx->tracks[ctx->active[i]].active = 1;
            ctx->initialized = 1;
        case 5:
            if (self->ctx->mode != 1) {
                result = self->decode(self);
                if (result == 0x80040004) {
                    if (!fn_82C30098(self->stream) || !self->drain)
                        goto done;
                    self->state = 8;
                    result = 4;
                    self->complete = 1;
                    self->remaining = 0;
                    break;
                }
                if (result < 0)
                    goto done;
            }
            if (self->phase == 8) {
                if (self->complete) {
                    if (self->ctx->mode == 1) {
                        self->state = 7;
                        break;
                    }
                    if (self->flush) {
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
            if (ctx->version >= 3) {
                unsigned int bit = 0;
                do {
                    result = fn_82A6D090(self->stream, 1, &bit);
                    if (result < 0)
                        goto done;
                } while (bit != 1);
            }
            self->state = 7;
        case 7:
            if (ctx->version <= 2)
                --self->remaining;
            else
                result = fn_82A6D330(self);
            if (result < 0)
                goto done;
            if (self->drain)
                self->remaining = 0;
            self->state = 8;
        case 8:
            if (!change)
                change = &temp;
            if (self->ctx->mode == 1) {
                fn_82A69D38(ctx, samples, 0, 0, self->finalBlock);
                if (change)
                    *change = 0;
            } else
                fn_82C34630(ctx);
            ++self->blocks;
            for (i = 0; i < ctx->activeCount; i++) {
                Track_82A52D78 *track = &ctx->tracks[ctx->active[i]];
                if (track->position >= track->history->count) {
                    result = 0x80040002;
                    goto done;
                }
                ++track->position;
            }
        case 9:
            if (self->ctx->mode == 0 && ctx->type == 3) {
                if (self->flush)
                    self->ctx->ready = 1;
                fn_82C31808(ctx, self->finalBlock);
            }
            if (self->complete) {
                if (self->ctx->mode == 0) {
                    int length;
                    if (ctx->end > ctx->start) {
                        *samples = (unsigned short)(ctx->end - ctx->start);
                        break;
                    }
                    if (ctx->start < 0 || ctx->start >= ctx->capacity / 2) {
                        result = 0x80004005;
                        goto done;
                    }
                    if (self->finalBlock)
                        length = ctx->capacity - ctx->start;
                    else
                        fn_82A69BD8(ctx, &length);
                    ctx->end = ctx->start + length;
                    if (*ctx->skip > 0 && !self->finalBlock) {
                        if (*ctx->skip >= length) {
                            *ctx->skip -= length;
                            ctx->start = ctx->end;
                        } else {
                            ctx->start += *ctx->skip;
                            *ctx->skip = 0;
                        }
                        fn_82C2C380(ctx);
                        if (ctx->version >= 3 && ctx->trim &&
                            (int)(ctx->end - Trim_82A52D78(ctx)) < ctx->start) {
                            ctx->start = 0;
                            ctx->end = 0;
                            ctx->trim = 0;
                        }
                    }
                    if (ctx->version >= 3 && !self->finalBlock)
                        ctx->end -= Trim_82A52D78(ctx);
                    if (ctx->end < ctx->start) {
                        result = 0x80040002;
                        goto done;
                    }
                    *samples = (unsigned short)(ctx->end - ctx->start);
                    if (ctx->adjust) {
                        if (!change)
                            change = &temp;
                        *change = 0;
                        if (ctx->version <= 2) {
                            short *p = ctx->tracks[0].history->samples;
                            /* The history pointer has one saved sample before index zero. */
                            short lo = p[-1], hi = p[0];
                            short span, center;
                            if (ctx->down) {
                                hi >>= (short)ctx->shift;
                                lo >>= (short)ctx->shift;
                            } else if (ctx->up) {
                                hi <<= (short)ctx->shift;
                                lo <<= (short)ctx->shift;
                            }
                            fn_82A6E1C0(ctx, 1, lo, hi, &span, &center);
                            *change = *change - span + center;
                        }
                        ctx->adjust = 0;
                        self->total += *change;
                    }
                }
                if (ctx->keepHistory) {
                    for (i = 0; i < ctx->count; i++) {
                        History_82A52D78 *h = ctx->tracks[i].history;
                        int count = h->count;
                        if (ctx->version <= 2) {
                            h->samples[-1] = h->samples[count - 1];
                            h->samples[0] = h->samples[count];
                            h->flags[0] = 0;
                            h->count = 1;
                        } else
                            h->samples[-1] = h->samples[count - 1];
                    }
                }
                self->state = 2;
                self->stage = 1;
                if (ctx->version > 2)
                    fn_82A6D378(self, 0);
                if (self->remaining <= 0)
                    result = 4;
            } else
                self->state = 4;
            goto done;
        case 0:
            self->state = 2;
            self->stage = 2;
            if (self->pending > 0)
                --self->pending;
            break;
        case 2:
            ++self->ctx->frames;
            self->complete = 0;
            self->blocks = 0;
            ctx->trim = 0;
            self->consumed = 0;
            if (self->ctx->mode == 1)
                ctx->index = 0;
            else {
                if (ctx->end > ctx->start) {
                    *samples = (unsigned short)(ctx->end - ctx->start);
                    break;
                }
                if (ctx->start >= ctx->capacity / 2) {
                    ctx->end = 0;
                    ctx->start = 0;
                }
            }
            for (i = 0; i < ctx->count; i++) {
                ctx->tracks[i].position = 0;
                if (ctx->mode == 1)
                    ctx->values[i] = 0;
            }
            self->state = 3;
            break;
        case 3:
            if (!self->remaining) {
                result = 4;
                goto done;
            }
            result = fn_82A6E738(self);
            if (result < 0)
                goto done;
            for (i = 0; i < ctx->count; i++)
                ctx->tracks[i].offset = 0;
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
    return result;
}
