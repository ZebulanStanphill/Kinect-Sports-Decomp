typedef struct Elem_82A72CA0 {
    char pad0[0xc];
    char *bits;
    char pad1[4];
    int *vals;
    char pad2[0xc];
    int w24;
    int w28;
} Elem_82A72CA0;

typedef struct Ctx_82A72CA0 {
    char pad0[0x22];
    unsigned short count;
    char pad1[0x108 - 0x24];
    int w108;
    int w10c;
    char pad2[0x130 - 0x110];
    int w130;
    int *pairs;
    char pad3[4];
    char pad4[0x140 - 0x13c];
    char *elems;
    char pad5[0x190 - 0x144];
    int w190;
    int w194;
} Ctx_82A72CA0;

typedef struct Dec_82A72CA0 {
    Ctx_82A72CA0 *ctx;
    char pad0[0x24];
    int state;
    char pad1[0x96 - 0x2c];
    short idx;
    short pos;
    char pad2[0xe0 - 0x9a];
    char reader[1];
} Dec_82A72CA0;

extern int fn_82A6D090(void *reader, int nbits, int *out);
extern int fn_82A6D200(void *reader, int v);
extern int fn_82A75588(void *reader, int n);
extern int fn_82A75DF8(void *table, void *reader, int *a, int *b, int c);
extern char lbl_82091198[];

int fn_82A72CA0(Dec_82A72CA0 *d)
{
    Ctx_82A72CA0 *c = d->ctx;
    short *pi = &d->idx;
    short *pp = &d->pos;
    int hr = 0;
    int tmp;
    int a, b;
    switch (d->state) {
    case 6:
        while (d->idx < c->count) {
            Elem_82A72CA0 *e = (Elem_82A72CA0 *)(c->elems + d->idx * 0x6f0);
            hr = fn_82A75588(d->reader, c->w130 - c->w190);
            if (hr < 0) {
                return hr;
            }
            if (e->w28 != 0) {
                unsigned char *bits = (unsigned char *)e->bits;
                short pos;
                *bits = 0;
                e->w24 = c->w194 - c->w108;
                for (;;) {
                    int *pr;
                    int lo, hi;
                    pos = d->pos;
                    pr = c->pairs + pos;
                    lo = c->w194 > pr[0] ? c->w194 : pr[0];
                    if (lo >= c->w10c) {
                        break;
                    }
                    hi = c->w10c < pr[1] ? c->w10c : pr[1];
                    hr = fn_82A6D090(d->reader, 1, &tmp);
                    if (hr < 0) {
                        return hr;
                    }
                    bits[d->pos] = (char)tmp;
                    if (bits[d->pos] != 0) {
                        *bits = *bits + 1;
                    } else {
                        e->w24 = (e->w24 - lo) + hi;
                    }
                    d->pos = d->pos + 1;
                }
                if (pos < c->w130) {
                    bits[pos] = 0;
                }
            } else {
                e->w24 = 0;
            }
            *pp = (short)c->w190;
            d->idx = d->idx + 1;
        }
        d->state = 7;
        *pi = 0;
        *pp = 0;
    case 7:
        while (d->idx < c->count) {
            Elem_82A72CA0 *e = (Elem_82A72CA0 *)(c->elems + d->idx * 0x6f0);
            if (e->w28 != 0) {
                unsigned char *bits = (unsigned char *)e->bits;
                int *vals = e->vals;
                if (*bits != 0) {
                    if (d->pos == 0) {
                        hr = fn_82A6D090(d->reader, 7, &tmp);
                        if (hr < 0) {
                            return hr;
                        }
                        *vals = tmp - 0x13;
                        d->pos = d->pos + 1;
                    }
                    while (d->pos < (short)*bits) {
                        hr = fn_82A75DF8(lbl_82091198, d->reader, &a, &b, 0);
                        if (hr < 0) {
                            return hr;
                        }
                        hr = fn_82A6D200(d->reader, a);
                        if (hr < 0) {
                            return hr;
                        }
                        vals[d->pos] = vals[d->pos - 1] + b - 0x12;
                        d->pos = d->pos + 1;
                    }
                }
            }
            *pp = 0;
            d->idx = d->idx + 1;
        }
        break;
    default:
        return 0;
    }
    return hr;
}
