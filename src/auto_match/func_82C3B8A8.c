typedef struct Out_82C3B8A8 {
    char pad00[0x10];
    int value;
    int extra;
    int sign;
    char pad1c[0xca - 0x1c];
    short bias;
} Out_82C3B8A8;

typedef struct Tables_82C3B8A8 {
    char pad00[0x18];
    int stream;
    short *values;
    unsigned short *extras;
    int limit;
} Tables_82C3B8A8;

typedef struct State_82C3B8A8 {
    int state;
    int pad04[2];
    int carry;
} State_82C3B8A8;

typedef struct Reader_82C3B8A8 {
    Out_82C3B8A8 *out;
    char pad004[0xe0 - 4];
    char bits[0x138 - 0xe0];
    short width;
    char pad13a[0x204 - 0x13a];
    State_82C3B8A8 st;
} Reader_82C3B8A8;

extern int fn_82A75DF8(int stream, void *bits, int *code, int *kind, int *sign);
extern int fn_82A6D200(void *bits, int n);
extern int fn_82C3B5D0(int *out, int zero, void *bits, Reader_82C3B8A8 *r, State_82C3B8A8 *st);
extern int fn_82C3B788(int *out, int width, void *bits);
extern int fn_82C30370(void *bits, int n, int *out);

int fn_82C3B8A8(Reader_82C3B8A8 *r, Tables_82C3B8A8 *t)
{
    Out_82C3B8A8 *out = r->out;
    void *bits = r->bits;
    State_82C3B8A8 *st = &r->st;
    int hr;
    int kind;
    int code;
    int sign;

    for (;;) {
        switch (st->state) {
        case 15:
            hr = fn_82A75DF8(t->stream, bits, &code, &kind, &sign);
            if (hr < 0) {
                return hr;
            }
            hr = fn_82A6D200(bits, code);
            if (hr < 0) {
                return hr;
            }
            if (kind != 0) {
                if (kind == 1) {
                    int limit;
                    out->extra = 0;
                    limit = t->limit;
                    out->sign = 0;
                    out->value = (short)(limit - out->bias - 1);
                } else {
                    hr = fn_82A6D200(bits, 1);
                    if (hr < 0) {
                        return hr;
                    }
                    out->value = (short)(t->values[kind - 2] + st->carry);
                    st->carry = 0;
                    out->extra = t->extras[kind - 2];
                    out->sign = ((unsigned int)sign >> 31) - 1;
                }
                return hr;
            }
            st->state = 0x11;
            out->sign = 0;
            continue;
        case 17:
            hr = fn_82C3B5D0(&kind, 0, bits, r, st);
            if (hr < 0) {
                return hr;
            }
            out->extra = kind;
            st->state = 0x10;
        case 16:
            hr = fn_82C3B788(&kind, r->width, bits);
            if (hr < 0) {
                return hr;
            }
            out->value = (short)(st->carry + kind);
            st->carry = 0;
            st->state = 0x12;
        case 18:
            hr = fn_82C30370(bits, 1, &kind);
            if (hr < 0) {
                return hr;
            }
            out->sign = kind - 1;
            st->state = 0xf;
            return hr;
        default:
            continue;
        }
    }
}
