typedef struct {
    int scale, bias, positive, negative, step, margin;
    unsigned center, threshold, range, limit;
    int reserved[3];
} Quant;

typedef struct {
    char pad[0x6d24];
    Quant *table;
    char pad2[0x7b2c - 0x6d28];
    int flags;
} Codec;

extern short lbl_8324DBB0[];
extern void fn_82F085F8(Codec *, int, int, int, int, void **);
extern void fn_82F08690(Codec *, int, int, int, int, int, short **, int *, int *, __int64, __int64, int *,
                        int);
extern void fn_82F079D8(Codec *, short *, short *, int *, short *, int *, int, void *, int);

unsigned char fn_82F08810(Codec *ctx, short *pairs, short *size, short *samples, int *order, int *total,
                          int count, int unused, int index, int a, int b, int mode)
{
    Quant *q = ctx->table + index;
    unsigned threshold = q->threshold, limit = q->limit;
    int scale = q->scale;
    int bias = q->bias, positive = q->positive, negative = q->negative, margin = q->margin, step = q->step;
    unsigned center = q->center, range = q->range;

    int *scan = order;
    short run = 0;
    int i, position = 0, offset = 0, span = 0;

    void *filter = 0;
    short *adjust;

    {
        short *table = 0;
        if (ctx->flags && mode >= 0 && mode <= 3) {
            int tmp;
            fn_82F085F8(ctx, ctx->flags, a, b, mode, &filter);
            tmp = 0;
            fn_82F08690(ctx, ctx->flags, a, b, mode, count, &table, &tmp, &tmp, 0, 0, order, 0);
        }
        adjust = table;
    }
    {
        int error;
        *size = 0;
        error = 0;
        for (i = 0; i < count; i++) {
            int sample;
            if (adjust) {
                offset = adjust[i] * margin;
                span = offset * 2;
            }
            sample = samples[*scan];
            if (sample + offset + center < span + range) {
                error += sample * sample;
                ++run;
            } else {
                pairs[*size + 1] = run;
                run = 0;
                *size += 2;
            }
            scan++;
        }
        for (i = 0; i < *size; i += 2) {
            int sample, recon;
            position += pairs[i + 1];
            sample = samples[order[position]];
            if (sample + threshold <= limit) {
                if (sample >= 0) {
                    pairs[i] = 1;
                    recon = positive;
                } else {
                    pairs[i] = -1;
                    recon = negative;
                }
            } else {
                if (sample >= 0) {
                    short level = lbl_8324DBB0[(sample - margin) / step];
                    pairs[i] = level;
                    recon = level * scale + bias;
                } else {
                    short level = (short)-lbl_8324DBB0[-((sample + margin) / step)];
                    pairs[i] = level;
                    recon = level * scale - bias;
                }
            }
            sample -= recon * 16;
            error += sample * sample;
            ++position;
        }
        fn_82F079D8(ctx, pairs, size, &error, samples, order, index, filter, count);
        *total += error;
    }
    return *size != 0;
}
