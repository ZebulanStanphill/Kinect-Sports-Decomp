typedef struct {
    int x : 16;
    int y : 12;
    unsigned int b3 : 1;
    unsigned int b2 : 1;
    unsigned int b1 : 1;
    unsigned int b0 : 1;
} Mv_82F14A70;

typedef struct {
    unsigned int code : 8;
    unsigned int shift : 6;
    unsigned int bits : 17;
    unsigned int last : 1;
} Out_82F14A70;

typedef struct {
    char pad0[0x24];
    int range;
    char pad28[0x58 - 0x28];
    Out_82F14A70 *out;
} State_82F14A70;

typedef struct {
    char pad0[8];
    int mode;
    char pad0c[0x30 - 0xc];
    int *hist;
    int count;
    char pad38[0x48 - 0x38];
    State_82F14A70 *state;
} Enc_82F14A70;

extern void fn_82F147C8(int v, int *index, int *bits, int *len);

int fn_82F14A70(Enc_82F14A70 *e, Mv_82F14A70 *mv)
{
    State_82F14A70 *st = e->state;
    Out_82F14A70 *out = st->out;
    int code;
    if (mv->b2) {
        code = 0x24;
        out->bits = 0;
    } else {
        int range = st->range;
        int limit = (0x80 >> range) + 0x1e;
        int x = mv->x;
        int y;
        if (x > limit || x < -limit || (y = mv->y) > limit || y < -limit) {
            code = 0x23;
            out->bits = 0;
        } else {
            int xi, xb, xl, yi, yb, yl, shift;
            fn_82F147C8(x, &xi, &xb, &xl);
            fn_82F147C8(y, &yi, &yb, &yl);
            code = yi * 6 + xi;
            shift = range != 0 ? yl - (yi == 5) : yl;
            out->bits = (xb << shift) | yb;
            out->shift = shift + xl;
        }
    }
    if (e->mode == 8) {
        if (mv->b3) {
            code += 0x25;
        }
        code--;
    }
    out->code = code;
    e->hist[code]++;
    e->count++;
    return 0;
}
