typedef struct Blk_82C1A158 {
    char pad0[0x38];
    float *out;              /* 0x38 */
    char pad3c[0x76 - 0x3c];
    short count;             /* 0x76 */
    char pad78[0x1ea - 0x78];
    short result;            /* 0x1ea */
} Blk_82C1A158;

typedef int (*NextFn_82C1A158)(void *, Blk_82C1A158 *);

typedef struct Ctx_82C1A158 {
    char pad0[0x10];
    int step;                /* 0x10 */
    int value;               /* 0x14 */
    int negate;              /* 0x18 */
    char pad1c[0xca - 0x1c];
    short pos;               /* 0xca */
    char padcc[0x10c - 0xcc];
    int total;               /* 0x10c */
    char pad110[0x1c8 - 0x110];
    int shift;               /* 0x1c8 */
    char pad1cc[0x1e4 - 0x1cc];
    NextFn_82C1A158 next;    /* 0x1e4 */
} Ctx_82C1A158;

int fn_82C1A158(Ctx_82C1A158 *c, void *a, Blk_82C1A158 *b)
{
    float *out;
    int last;
    int lim;
    int hr;
    int val;
    short s;
    float v;

    out = b->out;
    last = 0;
    if (b->count > 0) {
        last = c->total - 1;
        lim = b->count >> (short)c->shift;
        if (lim >= last) {
            lim = last;
        }
        hr = c->next(a, b);
        if (hr < 0) goto exit;
        s = (short)(c->pos + c->step + 1);
        c->pos = s;
        while (c->pos < lim) {
            val = c->value;
            for (;;) {
                v = (float)val;
                if (c->negate != 0) {
                    v = -v;
                }
                out[s] = v;
                hr = c->next(a, b);
                if (hr < 0) goto exit;
                s = (short)(c->pos + c->step + 1);
                c->pos = s;
                if (s >= lim) break;
                val = c->value;
            }
        }
        while (c->pos < last) {
            do {
                hr = c->next(a, b);
                if (hr < 0) goto exit;
                s = (short)(c->pos + c->step + 1);
                c->pos = s;
            } while (s < last);
        }
        if (c->pos <= c->total) goto exit;
    }
    hr = (int)0x80040002;
exit:
    if (c->pos == last) {
        b->result = (short)(last + 1);
    } else {
        b->result = (short)(c->pos - c->step);
    }
    return hr;
}
