typedef struct Coef_82A74938 {
    char pad00[0x1c];
    short run;
    short level;
    short pos;
    char pad22[0x24 - 0x22];
    int sign;
    char pad28[0x130 - 0x28];
    int limit;
} Coef_82A74938;

typedef struct Block_82A74938 {
    int pad00;
    int *coefs;
} Block_82A74938;

typedef struct Reader_82A74938 {
    Coef_82A74938 *out;
    char pad004[0x7c - 4];
    int state;
    char pad080[0xe0 - 0x80];
    char bits[4];
} Reader_82A74938;

extern unsigned short lbl_820A89B8[];
extern unsigned short lbl_820A8AA8[];
extern char lbl_820A8468[];

extern int fn_82A75DF8(void *table, void *bits, unsigned int *code, unsigned int *kind, int *sign);
extern int fn_82A6D200(void *bits, int n);
extern int fn_82A6D090(void *bits, int n, unsigned int *out);

static int DecodeRunLevel_82A74938(Reader_82A74938 *r)
{
    Coef_82A74938 *cur = r->out;
    int hr = 0;
    unsigned int code;
    int sign = 0;
    unsigned int kind = 0;

    switch (r->state) {
    case 0:
        hr = fn_82A75DF8(lbl_820A8468, r->bits, &code, &kind, &sign);
        if (hr < 0) {
            return hr;
        }
        hr = fn_82A6D200(r->bits, code);
        if (hr < 0) {
            return hr;
        }
        if (kind == 0) {
            goto escape;
        }
        if (kind == 1) {
            cur->level = 0;
            cur->run = (short)(cur->limit - cur->pos - 1);
        } else {
            hr = fn_82A6D200(r->bits, 1);
            if (hr < 0) {
                return hr;
            }
            cur->run = lbl_820A89B8[kind - 2];
            cur->level = lbl_820A8AA8[kind - 2];
            cur->sign = ((unsigned int)sign >> 31) - 1;
        }
        break;
    case 3:
    escape:
        r->state = 3;
        hr = fn_82A6D090(r->bits, 14, &code);
        if (hr < 0) {
            return hr;
        }
        cur->level = (short)(code >> 6);
        cur->sign = (code & 1) - 1;
        cur->run = (short)((short)(code & 0x3e) >> 1);
        r->state = 0;
        break;
    }
    return hr;
}

int fn_82A74938(Reader_82A74938 *r, Block_82A74938 *blk, int count)
{
    Coef_82A74938 *out = r->out;
    int *coefs = blk->coefs;
    int hr = 0;

    while (out->pos < count) {
        hr = DecodeRunLevel_82A74938(r);
        if (hr < 0) {
            return hr;
        }
        out->level = (short)((out->level ^ out->sign) - out->sign);
        if (out->pos + out->run >= count) {
            return hr;
        }
        out->pos += out->run;
        coefs[out->pos] += out->level;
        out->pos++;
        r->state = 0;
    }
    return hr;
}
