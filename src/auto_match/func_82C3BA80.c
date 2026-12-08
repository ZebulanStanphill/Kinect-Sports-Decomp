typedef struct Run_82C3BA80 {
    char pad00[0x1c];
    short run;      /* 0x1C */
    short level;    /* 0x1E */
    short pos;      /* 0x20 */
    char pad22[2];
    int sign;       /* 0x24 */
    char pad28[0x130 - 0x28];
    int limit;      /* 0x130 */
} Run_82C3BA80;

typedef struct Coeffs_82C3BA80 {
    int pad00;
    int *values;
} Coeffs_82C3BA80;

typedef struct Reader_82C3BA80 {
    Run_82C3BA80 *out;
    char pad004[0x7c - 4];
    int state;      /* 0x7C */
    char pad080[0xe0 - 0x80];
    char bits[0x58];
} Reader_82C3BA80;

extern unsigned char lbl_820F94E8[];
extern unsigned short lbl_820F9A38[];
extern unsigned short lbl_820F9B28[];

extern int fn_82A75DF8(const void *table, void *bits, int *code, unsigned int *kind, int *sign);
extern int fn_82A6D200(void *bits, int n);
extern int fn_82C30370(void *bits, int n, int *out);

static __forceinline int DecodeRunLevel(Reader_82C3BA80 *r)
{
    Run_82C3BA80 *run = r->out;
    void *bits;
    int code;
    unsigned int kind;
    int sign;
    int hr = 0;

    sign = 0;
    kind = 0;
    switch (r->state) {
    case 3:
    escape:
        r->state = 3;
        hr = fn_82C30370(r->bits, 14, &code);
        if (hr < 0) {
            return hr;
        }
        run->level = (short)((unsigned int)code >> 6);
        run->sign = (code & 1) - 1;
        run->run = (short)((short)(code & 0x3e) >> 1);
        r->state = 0;
        break;
    case 0:
        bits = r->bits;
        hr = fn_82A75DF8(lbl_820F94E8, bits, &code, &kind, &sign);
        if (hr < 0) {
            return hr;
        }
        hr = fn_82A6D200(bits, code);
        if (hr < 0) {
            return hr;
        }
        if (kind == 0) {
            goto escape;
        }
        if (kind == 1) {
                run->level = 0;
                run->run = (short)(run->limit - run->pos - 1);
        } else {
                hr = fn_82A6D200(bits, 1);
                if (hr < 0) {
                    return hr;
                }
                run->run = lbl_820F9A38[kind - 2];
                run->level = lbl_820F9B28[kind - 2];
                run->sign = ((unsigned int)sign >> 31) - 1;
        }
        break;
    }
    return hr;
}

int fn_82C3BA80(Reader_82C3BA80 *r, Coeffs_82C3BA80 *c, int count)
{
    Run_82C3BA80 *out = r->out;
    int *values = c->values;
    int hr = 0;

    while (out->pos < count) {
        short *pos;

        hr = DecodeRunLevel(r);
        if (hr < 0) {
            return hr;
        }
        out->level = (short)((out->level ^ out->sign) - out->sign);
        pos = &out->pos;
        if (*pos + out->run >= count) {
            return hr;
        }
        *pos += out->run;
        values[*pos] += out->level;
        (*pos)++;
        r->state = 0;
    }
    return hr;
}
