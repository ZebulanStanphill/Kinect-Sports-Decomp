typedef unsigned char Byte;
typedef signed char Motion;
typedef unsigned int U;

typedef struct {
    U skip : 1, empty : 1, stationary : 1, unused : 11, inter : 1, rest : 17;
    Byte pad[10], order[6], tail[4];
} Block;
typedef struct Decoder Decoder;

typedef struct {
    void *x, *y;
} Pair;

struct Decoder {
    char pad00[0x88];
    U width, height, pad90, last;
    char pad98[0xcc - 0x98];
    int pitchY, pitchUV;
    char padD4[8];
    int offsetY, offsetUV, stepY, stepUV;
    char padEC[12];
    int quant;
    char padFC[0x10];
    Motion *motion;
    Block *blocks;
    char pad114[0x20];
    int sum, negative, a, b, gap, predictor;
    char pad14c[12];
    int direction;
    char pad15c[0x194 - 0x15c];
    int overlap;
    char pad198[0x768 - 0x198];
    short *dc;
    Byte *info;
    char pad770[0x7bc - 0x770];
    Pair lut;
    void *table;
    char pad7c8[0x18];
    void *tables[2];
    Pair luts[2];
    U lutIndex;
    char pad7fc[0x30];
    U index;
    Pair selected;
    Pair options[3];
    char pad850[0xb64 - 0x850];
    void *first[3], *second[3], *firstOptions[3], *secondOptions[3];
    U choice;
    char padb98[0xc18 - 0xb98];
    int (*interBlock)(Decoder *, Block *, Byte *, Byte *, Byte *, int, int, int, int);
    char padc1c[12];
    int (*readBlock)(Decoder *, Block *);
    char padc2c[0xc54 - 0xc2c];
    void (*copy)(Byte *, Byte *, Byte *, Byte *, Byte *, Byte *, int, int);
    char padc58[0xec0 - 0xc58];
    Byte *y, *u, *v, *refY, *refU, *refV;
    char padded[0xf6c - 0xed8];
    int deblock;
    char padf70[0x3cac - 0xf70];
    U interval;
    int profile;
};

extern Motion *lbl_820FC6B0;
extern void fn_82C565B0(Decoder *, int);
extern int fn_82CA6740(int, int);
extern int fn_82C65818(Decoder *);
extern int fn_82C658A8(Decoder *, int *);
extern int fn_82CA6690(Decoder *, int, int, Motion *);
extern int fn_82C69268(Decoder *, Motion *, Block *, int, int, int);
extern int fn_82CA6210(Decoder *, Motion *, Block *, int, int, int, void *, void *, void *);
extern int fn_82CB2F60(Decoder *, Block *, Byte *, Byte *, Byte *, short *, Byte *, int, int, int);
extern int fn_82CB1DF0(Decoder *, Block *, Byte *, Byte *, Byte *, short *, Byte *, int, int, int, int);
extern int fn_82C68D68(Decoder *, Block *, Byte *, Byte *, Byte *, short *, Byte *, int, int, int, int);
extern void fn_82C9D0C8(Decoder *, Byte *, Byte *, Byte *, int, int, int, U, int, U);

static __forceinline void reverseOrder(Block *mb)
{
    Byte *p = mb->order;
    Byte a = p[0], b = p[1], c = p[2];
    p[0] = p[5];
    p[5] = a;
    p[1] = p[4];
    p[4] = b;
    p[2] = p[3];
    p[3] = c;
}

int fn_82C5F038(Decoder *d)
{
    U since = d->width + 1;
    Byte *ry = d->refY + d->offsetY, *ru = d->refU + d->offsetUV, *rv = d->refV + d->offsetUV;
    Byte *y = d->y + d->offsetY, *u = d->u + d->offsetUV, *v = d->v + d->offsetUV;
    Block *mb = d->blocks;
    Motion *mv = d->motion;
    short *dc = d->dc;
    Byte *info = d->info;
    U row, col;
    int hr;
    d->direction = d->width;
    if (d->profile == 3 || d->profile >= 4) {
        d->first[0] = d->firstOptions[d->choice];
        d->first[1] = d->firstOptions[d->choice];
        d->first[2] = d->firstOptions[d->choice];
        d->second[0] = d->second[1] = d->second[2] = d->secondOptions[d->choice];
        d->selected.x = d->options[d->index].x;
        d->selected.y = d->options[d->index].y;
        d->table = d->tables[d->lutIndex];
        d->lut.x = d->luts[d->lutIndex].x;
        d->lut.y = d->luts[d->lutIndex].y;
    } else {
        d->first[0] = d->firstOptions[2];
        d->second[0] = d->secondOptions[2];
    }
    fn_82C565B0(d, d->quant);
    d->sum = d->b + d->a;
    d->negative = -d->sum;
    for (row = 0; row < d->height; row++) {
        Byte *dy = y, *du = u, *dv = v;
        int top;
        int hasTop = row != 0;
        if (!d->interval)
            return 1;
        top = fn_82CA6740(row, d->interval) != 0;
        d->direction = -d->direction;
        if (!(row & 1)) {
            dc = d->dc;
            info = d->info;
            mv = d->motion;
        }
        if (!d->profile && row)
            top = 1;
        for (col = 0; col < d->width;
             col++, mb++, mv += 2, dc += 96, info += 144, dy += 16, du += 8, dv += 8) {

            if (!d->profile && fn_82C65818(d)) {
                hr = fn_82C658A8(d, &d->quant);
                if (hr)
                    return hr;
                since = 0;
            }
            ++since;
            d->predictor = fn_82CA6690(d, col * 16, top, mv);
            hr = d->readBlock(d, mb);
            if (hr)
                return hr;
            if (mb->skip)
                goto copy;
            if (mb->inter == 1) {
                if (d->profile >= 4 || d->profile == 3) {
                    hr = fn_82CA6210(d, mv, mb, !col, d->last == col, !top, d->table, d->lut.x, d->lut.y);
                } else if (d->profile == 2 || d->profile == 1) {
                    hr = fn_82C69268(d, mv, mb, !col, d->last == col, !top);
                } else if (!d->profile) {
                    hr = fn_82C69268(d, mv, mb, !col || since == 1, d->last == col,
                                     !top || since < d->width + 1);
                }
                if (hr)
                    return hr;
                mb->stationary = !mv[0] && !mv[1];
                if (mb->empty && mb->stationary) {
                    mb->skip = 1;
                copy:
                    mv[0] = mv[1] = 0;
                    d->copy(dy, du, dv, ry + col * 16, ru + col * 8, rv + col * 8, d->pitchY, d->pitchUV);
                    goto next;
                }
                hr = d->interBlock(d, mb, dy, du, dv, mv[0] + col * 32, mv[1] + row * 32,
                                   lbl_820FC6B0[mv[0]] + col * 16, lbl_820FC6B0[mv[1]] + row * 16);
            } else {
                int left, above, corner;
                mv[0] = mv[1] = 0;
                if (d->profile >= 4) {
                    left = col != 0;
                    corner = col && hasTop;
                    if (d->overlap) {
                        Byte *p = mb->order;
                        Byte a = p[1], b = p[2], c = p[0];
                        p[1] = p[4];
                        p[4] = a;
                        p[2] = p[3];
                        p[3] = b;
                        p[0] = p[5];
                        p[5] = c;
                        hr = fn_82CB2F60(d, mb, dy, du, dv, dc, info, left, hasTop, corner);
                    } else {
                        reverseOrder(mb);
                        corner = corner && !(mb - d->width - 1)->inter;
                        above = hasTop && !(mb - d->width)->inter;
                        left = left && !(mb - 1)->inter;
                        hr = fn_82CB1DF0(d, mb, dy, du, dv, dc, info, left, above, corner, 0);
                    }
                } else {
                    reverseOrder(mb);
                    left = col && !(mb - 1)->inter && since > 1;
                    above = top && !(mb - d->width)->inter && since > d->width;
                    corner = col && top && !(mb - d->width - 1)->inter && since > d->width + 1;
                    hr = fn_82C68D68(d, mb, dy, du, dv, dc, info, left, above, corner, 0);
                }
            }
            if (hr)
                return hr;
        next:
            if (mb->inter == 1)
                dc[0] = dc[64] = dc[80] = 0;
        }
        y += d->stepY;
        u += d->stepUV;
        v += d->stepUV;
        ry += d->stepY;
        ru += d->stepUV;
        rv += d->stepUV;
    }
    if (d->deblock)
        fn_82C9D0C8(d, d->y + d->offsetY, d->u + d->offsetUV, d->v + d->offsetUV, 0, 0, 1, d->width, 1,
                    d->height);
    return 0;
}
