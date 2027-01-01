typedef struct Channel_82A529D0 {
    char pad[0x70];
    short gain;
    char pad72[0x6f0 - 0x72];
} Channel_82A529D0;

typedef struct Context_82A529D0 {
    int pad;
    int previous, sizeBits, limit;
    char pad10[0x12];
    unsigned short count;
    char pad24[0x18];
    int version;
    char pad40[8];
    int type;
    char pad4c[0xd4 - 0x4c];
    int history;
    char padd8[0x68];
    Channel_82A529D0 *channels;
} Context_82A529D0;

typedef struct Reader_82A529D0 {
    char pad[12];
    unsigned int header, next;
    char pad14[0x20];
    int status;
    int pad38;
    int reset;
} Reader_82A529D0;

typedef struct Decoder_82A529D0 {
    Context_82A529D0 *ctx;
    char pad4[8];
    int skip;
    short remaining, flag;
    char pad14[12];
    int state;
    char pad24[0x1c];
    int bits, initial;
    char pad48[0x9a - 0x48];
    short queued;
    int pending, ready;
    int pada4;
    __int64 time, nextTime, sample;
    char padc0[0x20];
    Reader_82A529D0 reader;
    char pad120[0x30];
    int rate;
    char pad154[0x2c0 - 0x154];
    int stopped;
} Decoder_82A529D0;

extern void fn_82A6CB88(Reader_82A529D0 *);
extern void fn_82A6C8E8(Reader_82A529D0 *);
extern unsigned char fn_82C16A38(Decoder_82A529D0 *);
extern int fn_82A6CF00(Reader_82A529D0 *, int, unsigned int);
extern int fn_82A6D200(Reader_82A529D0 *, int);

static __forceinline void advance(Reader_82A529D0 *r)
{
    unsigned int next = r->next;
    r->next = 0;
    r->header = next;
}

int fn_82A529D0(Decoder_82A529D0 *dec)
{
    Context_82A529D0 *ctx;
    int width = 0, result = 0;
    short i;
    if (!dec)
        return 0x80070057;
    ctx = dec->ctx;
    if (!ctx)
        return 0x80070057;
    if (ctx->version <= 2)
        width = 4;
    if (dec->state != 1) {
        dec->state = 0;
        dec->remaining = 1;
        if (dec->stopped)
            goto success;
        if (!ctx->history && ctx->version <= 2) {
            dec->skip = 0;
            if (ctx->previous < 0) {
                ctx->previous = 0;
                dec->skip = 1;
            }
            if (dec->reader.header - ctx->previous)
                fn_82A6CB88(&dec->reader);
            if (dec->reader.header == ctx->previous) {
                fn_82A6C8E8(&dec->reader);
                return 0x80040004;
            }
            ctx->previous = dec->reader.header;
        } else {
            int bits;
            for (;;) {
                unsigned int header;
                while (!dec->reader.header) {
                    Reader_82A529D0 *reader = &dec->reader;
                    if (!dec->reader.next) {
                        fn_82A6C8E8(&dec->reader);
                        result = fn_82A6CF00(&dec->reader, 3, fn_82C16A38(dec));
                        if (result < 0)
                            goto error;
                    } else {
                        advance(reader);
                    }
                }

                if (ctx->version > 2) {
                    int end;
                    header = dec->reader.header;
                    dec->flag = (short)((header >> 27) & 1);
                    dec->initial = dec->bits = bits = (header << 6) >> (32 - ctx->sizeBits);

                    end = ctx->sizeBits + 6 + bits;
                    if (dec->flag == 1) {
                        dec->remaining = 1;
                        if (end >= ctx->limit)
                            return 0x80040002;
                    } else
                        dec->remaining = (short)(end < ctx->limit);
                    if (!dec->skip) {
                        if (!dec->remaining) {
                            dec->reader.header = 0;
                            continue;
                        }
                    } else if (dec->skip == 1 && !dec->flag) {
                        dec->reader.status = -2;
                        dec->reader.header = 0;
                        fn_82A6C8E8(&dec->reader);
                        dec->reader.reset = 1;
                        continue;
                    }
                    if (end >= ctx->limit) {
                        if (dec->skip == 1)
                            dec->reader.status = -2;
                        dec->reader.header = 0;
                        continue;
                    }
                } else {
                    header = dec->reader.header;
                    dec->remaining = (short)((header << 4) >> (32 - width));
                    dec->initial = dec->bits = bits = (header << (width + 4)) >> (29 - ctx->sizeBits);
                }
                break;
            }
            if (!bits)
                fn_82A6CB88(&dec->reader);
            dec->reader.header = 0;
        }
        if (dec->pending == 1) {
            if (dec->queued == 1) {
                dec->sample = dec->rate * dec->time / 10000000;
                dec->pending = 0;
                dec->queued = 0;
            } else if (dec->queued == 2) {
                dec->sample = dec->rate * dec->time / 10000000;
                dec->time = dec->nextTime;
                dec->queued = 1;
            } else {
                dec->pending = 0;
                dec->queued = 0;
            }
            dec->ready = 1;
        }
        if (!dec->skip)
            goto success;
    }
    dec->state = 1;
    while (dec->bits > 24) {
        result = fn_82A6D200(&dec->reader, 24);
        if (result < 0)
            goto error;
        dec->bits -= 24;
    }
    result = fn_82A6D200(&dec->reader, dec->bits);
    if (result < 0)
        goto error;
    for (i = 0; i < ctx->count; i++)
        ctx->channels[i].gain = 0x7fff;
    ctx->type = 3;
    dec->state = 0;
success:
    result = 0;
error:
    return result;
}
