/* Predict motion vectors and reconstruct the six blocks of each coded macroblock. */
typedef unsigned char Byte;
typedef unsigned short Half;

typedef union Vector_830B90E8 {
    unsigned bits;

    struct {
        short y, x;
    } c;
} Vector_830B90E8;

typedef struct Decoder_830B90E8 {
    Byte pad[0xc10];
    Vector_830B90E8 *motion;
    Byte gap[0xecc - 0xc14];
    Byte *y, *u, *v;
    Byte gap2[0x55b4 - 0xed8];
    int slices;
    Byte gap3[0x56f8 - 0x55b8];
    Half *codes;
    int reserved[2];
    Byte *headers;
} Decoder_830B90E8;

typedef struct Position_830B90E8 {
    Half y, x;
} Position_830B90E8;

typedef union PackedPosition_830B90E8 {
    unsigned position;
    Position_830B90E8 c;
} PackedPosition_830B90E8;

typedef struct Row_830B90E8 {
    int indexY, indexUV, offset[2];

    PackedPosition_830B90E8 pos;

    Half *codes;
    Byte *headers;
    int pad[2];
    short *sub, *block;
    Byte *work;
} Row_830B90E8;

typedef struct Quant_830B90E8 {
    int mult, bias, pad[3];
} Quant_830B90E8;
typedef struct Frame_830B90E8 Frame_830B90E8;
typedef int (*Predict_830B90E8)(Byte *, int, Byte *, Frame_830B90E8 *, int);
typedef void (*Transform_830B90E8)(Frame_830B90E8 *, Quant_830B90E8 *, unsigned, Row_830B90E8 *, short *);

struct Frame_830B90E8 {
    int pad;
    Vector_830B90E8 *vectors;
    Byte pad08[0x1e - 8];
    Byte halfPixel, fastChroma;
    Byte pad20[3];
    Byte round;
    Byte pad24[12];
    Byte mc, unused;
    Half width, height;
    Byte pad36[8];
    Half rangeX, rangeY, maskX, maskY;
    Byte pad46[4];
    Half pitch;
    Byte pad4c[0x5a - 0x4c];
    Half stride[2];
    Byte pad5e[0xa8 - 0x5e];
    Byte mask[64];
    Byte pade8[0x140 - 0xe8];
    Byte patterns[16];
    Byte pad150[0x184 - 0x150];
    Quant_830B90E8 *quant;
    Byte pad188[0x1ac - 0x188];
    short *block;
    Byte pad1b0[12];
    Byte *scan;
    Byte pad1c0[16];
    Byte *ref[6];
    Byte pad1e8[0x230 - 0x1e8];
    Byte *dest[6];
    Byte pad248[0x20];
    short *sub;
    Byte pad26c[16];
    Transform_830B90E8 transform[16];
    Byte *offsets;
    Predict_830B90E8 fast[4][4], slow[4][4];
    Byte pad340[0x48c - 0x340];
    Byte *work;
    int version, clipUV;
    short prefetchY[8], prefetchUV[16];
    Byte pad4c8[0x518 - 0x4c8];
    int *boundary;
    int reserved;
    unsigned __int64 *meta;
    Byte pad524[0x63c - 0x524];
    int scale;
    Byte pad640[0x6bc - 0x640];
    Byte offsetTable[0x18];
    Byte roundTable[8];
    unsigned min[3], max[3];
    unsigned *current, *mv[2];
    Byte pad700[0x884 - 0x700];
    Byte *tmp[2];
    int even, field;
    unsigned uvMin, uvMax;
};

extern void __dcbt(int, const void *);
extern void __dcbz128(int, void *);
extern unsigned fn_830D95E8(Frame_830B90E8 *, unsigned, Row_830B90E8 *);
extern unsigned fn_830D96C8(Frame_830B90E8 *, unsigned, Row_830B90E8 *);
extern unsigned fn_82C9B1F8(Frame_830B90E8 *, int, unsigned, Row_830B90E8 *);
extern void fn_82CC46D0(Byte *, int, Byte *, int, int, int, int);
extern int fn_82C75948(Frame_830B90E8 *, Byte *, Byte *, Quant_830B90E8 *, Row_830B90E8 *);
extern void fn_82C8B9D8(short *, short *);
extern void fn_830DBB28(short *, short *);
extern void fn_830BA0B0(Byte *, Byte *, Byte *, short *, int, int);
extern void fn_830B9FA0(Byte *, Byte *, Byte *, int, int);
extern void fn_830E2148(Byte *, Byte *, short *, int);
extern void fn_830E2088(Byte *, Byte *, int);

static __forceinline int outside(unsigned mv, unsigned pos, unsigned low, unsigned high)
{
    unsigned a = low - ((mv & 0x8000) << 1) + pos + mv;
    unsigned b = high - pos - mv;
    return ((a | b) & 0x80008000) != 0;
}

static __forceinline unsigned clip(Frame_830B90E8 *f, Row_830B90E8 *s, unsigned mv, int type)
{
    unsigned pos = s->pos.position << (5 - (type & 1));
    if (outside(mv, pos, f->min[type], f->max[type])) {
        if (type == 0 && f->version == 7)
            return fn_830D95E8(f, mv, s);
        return fn_82C9B1F8(f, type, mv, s);
    }
    return mv;
}

static __forceinline unsigned median(unsigned a, unsigned b, unsigned c)
{
    int ma = (int)((a - b) ^ (a - c)) >> 31;
    int mc = (int)((b - c) ^ (a - c)) >> 31;
    return (a & ma) | (c & mc) | (b & ~(ma | mc));
}

static __forceinline int invalid(unsigned mv)
{
    return ((mv >> 1) ^ mv) & 0x4000;
}

static __forceinline unsigned predict(Frame_830B90E8 *f, Row_830B90E8 *s, int first)
{
    unsigned *base = f->current;
    int idx = s->indexUV;
    if (first) {
        unsigned left;
        if (!s->pos.c.x)
            return 0;
        left = base[idx - 1];
        if (left == 0x4000)
            return 0;
        return clip(f, s, left, f->field + 1);
    } else {
        int x = s->pos.c.x >> 1, w = f->width >> 1;
        unsigned above = base[idx - w];
        unsigned left = base[idx - 1] & -(x != 0);
        unsigned diag = base[idx - w + (x < w - 1 ? 1 : -1)];
        int bad = invalid(above) + invalid(left) + invalid(diag);
        unsigned mv;
        if (bad > 0) {
            if (bad != 0x4000)
                return 0;
            if (above == 0x4000)
                above = 0;
            else if (diag == 0x4000)
                diag = 0;
            else if (left == 0x4000)
                left = 0;
        }
        mv = (median(diag, left, above) & 0xffff0000) | (median(diag << 16, left << 16, above << 16) >> 16);
        return clip(f, s, mv, f->field + 1);
    }
}

static __forceinline void compensate(Frame_830B90E8 *f, Row_830B90E8 *s, int i)
{
    unsigned mv = clip(f, s, f->vectors[i].bits, 0);
    int x = (short)mv, y = (int)mv >> 16;
    Byte *tmp = f->tmp[i];
    Vector_830B90E8 uv;
    int off;
    if (f->ref[i]) {
        int fx = x & 3, fy = y & 3;
        Byte *src = f->ref[i] + s->offset[0] + (y >> 2) * f->stride[0] + (x >> 2);
        if (f->mc == 1) {
            if (f->fast[fx][fy](src, f->stride[0], tmp, f, 1))
                fn_82CC46D0(src, f->stride[0], tmp, fx, fy, f->round, 1);
        } else
            f->slow[fx][fy](src, f->stride[0], tmp, f, 1);
    }
    if (f->clipUV) {
        x = f->vectors[i].c.x;
        y = f->vectors[i].c.y;
    }
    x = (x + f->roundTable[x & 3]) >> 1;
    y = (y + f->roundTable[y & 3]) >> 1;
    if (f->fastChroma) {
        x = x > 0 ? x - (x & 1) : x + (x & 1);
        y = y > 0 ? y - (y & 1) : y + (y & 1);
    }
    uv.c.x = x;
    uv.c.y = y;
    if (f->clipUV && outside(uv.bits, s->pos.position << 4, f->uvMin, f->uvMax))
        uv.bits = fn_830D96C8(f, uv.bits, s);
    x = uv.c.x;
    y = uv.c.y;
    off = s->offset[1] + (y >> 2) * f->stride[1] + (x >> 2);
    if (f->ref[i + 2]) {
        f->slow[x & 3][y & 3](f->ref[i + 2] + off, f->stride[1], tmp + 0x300, f, 0);
        f->slow[x & 3][y & 3](f->ref[i + 4] + off, f->stride[1], tmp + 0x310, f, 0);
    }
}

static __forceinline short *decode(Frame_830B90E8 *f, Row_830B90E8 *s, Quant_830B90E8 *q,
                                   unsigned __int64 meta)
{
    unsigned type = (meta >> 44) & 7;
    short *out;
    if (!type) {
        Byte *scan = f->scan;
        Byte *mask = f->mask;
        int pos = 0, flags = 0;
        int mult = q->mult, bias = q->bias;
        int count = *s->headers++;
        Half *codes = s->codes;
        out = s->block;
        __dcbz128(0, out);
        if (count >= 128)
            flags = fn_82C75948(f, scan, mask, q, s);
        else {
            int i;
            for (i = 0; i < count; i++) {
                Half code = *codes++;
                int sign = -((code >> 7) & 1);
                int value = (((code >> 8) * mult + bias) ^ sign) - sign;
                int idx;
                pos = (pos + (code & 63)) & 63;
                idx = scan[pos++];
                flags |= mask[idx];
                out[idx] = value;
            }
            s->codes = codes;
        }
        if (!flags)
            fn_82C8B9D8(out, out);
        else
            fn_830DBB28(out, out);
    } else {
        int pattern = (meta >> 40) & 15;
        out = s->sub;
        f->transform[(type & 6) + f->patterns[pattern] - 1](f, q, pattern, s, out);
    }
    return out;
}

int fn_830B90E8(Decoder_830B90E8 *dec, Frame_830B90E8 *f, Row_830B90E8 *s)
{
    Byte tmp0[0x480], tmp1[0x480];
    unsigned __int64 *meta = f->meta;
    int first = 1;
    int width, height, pitch, x, y, i;
    int idx, offY, offUV;
    Vector_830B90E8 *motion;
    if (!dec->y || !dec->u || !dec->v || !dec->motion)
        return 1;
    idx = offY = offUV = 0;
    motion = dec->motion;
    s->codes = dec->codes;
    s->headers = dec->headers;
    s->sub = f->sub;
    s->block = f->block;
    s->work = f->work;
    s->indexY = 0;
    s->indexUV = 0;
    s->pos.c.y = 0;
    s->pos.c.x = 0;
    width = f->width >> 1;
    height = f->height >> 1;
    pitch = f->pitch;
    for (y = 0; y < height; y++) {
        s->pos.c.x = 0;
        s->offset[0] = offY;
        s->offset[1] = offUV;
        if (dec->slices && f->boundary[y])
            first = 1;
        for (x = 0; x < width; x++, idx++, motion++) {
            unsigned __int64 info = *meta++;
            Byte mode = (Byte)(((info >> 61) & 4) | ((info >> 54) & 3));
            int mask = f->roundTable[mode + 3];
            int dy = f->prefetchY[x & 7] * 64;
            int duv = f->prefetchUV[x & 15] * 64;
            Vector_830B90E8 a, b;
            for (i = 0; i < 2; ++i, mask >>= 1) {
                if (mask & 1) {
                    Byte *srcY = f->ref[i] + s->offset[0];
                    Byte *srcU = f->ref[i + 2] + s->offset[1];
                    Byte *srcV = f->ref[i + 4] + s->offset[1];
                    __dcbt(dy, srcY);
                    __dcbt(dy + pitch, srcY);
                    __dcbt(dy + 2 * pitch, srcY);
                    __dcbt(dy + 3 * pitch, srcY);
                    __dcbt(duv, srcU);
                    __dcbt(duv, srcV);
                }
            }
            a.bits = f->mv[0][idx];
            if (a.bits != 0x4000) {
                Vector_830B90E8 p, q;
                int direct = (info >> 47) & 1;
                int dx, dy, bx, by;
                int bits;
                Quant_830B90E8 *quant;
                b.bits = f->mv[1][idx];
                if (f->halfPixel) {
                    a.bits = (a.bits & ~0x8000) << 1;
                    b.bits = (b.bits & ~0x8000) << 1;
                }
                dx = motion->c.x * f->scale;
                dy = motion->c.y * f->scale;
                bx = dx - motion->c.x * 256;
                by = dy - motion->c.y * 256;
                if (f->even) {
                    p.c.x = ((dx + 255) >> 9) * 2;
                    p.c.y = ((dy + 255) >> 9) * 2;
                    q.c.x = ((bx + 255) >> 9) * 2;
                    q.c.y = ((by + 255) >> 9) * 2;
                } else {
                    p.c.x = (dx + 128) >> 8;
                    p.c.y = (dy + 128) >> 8;
                    q.c.x = (bx + 128) >> 8;
                    q.c.y = (by + 128) >> 8;
                }
                {
                    unsigned pos = s->pos.position << 5, low = f->min[2], high = f->max[2];
                    if (outside(p.bits, pos, low, high))
                        p.bits = fn_82C9B1F8(f, 2, p.bits, s);
                    if (outside(q.bits, pos, low, high))
                        q.bits = fn_82C9B1F8(f, 2, q.bits, s);
                }
                f->vectors[0] = a;
                f->vectors[1] = b;
                f->mv[0][idx] = p.bits;
                f->mv[1][idx] = q.bits;
                if (mode == 1) {
                    f->vectors[0] = p;
                    f->vectors[1] = q;
                } else {
                    Vector_830B90E8 delta[2], *next = delta;
                    mask = 5 - mode;
                    delta[0] = mode == 2 ? b : a;
                    delta[1] = mode == 2 ? a : b;
                    for (i = 0; i < 2; ++i, mask >>= 1) {
                        if (mask & 1) {
                            Vector_830B90E8 mv;
                            f->current = f->mv[i];
                            mv.bits = predict(f, s, first);
                            if (!direct) {
                                mv.c.x = ((mv.c.x + next->c.x + f->rangeX) & f->maskX) - f->rangeX;
                                mv.c.y = ((mv.c.y + next->c.y + f->rangeY) & f->maskY) - f->rangeY;
                            }
                            ++next;
                            f->vectors[i] = mv;
                            f->mv[i][idx] = mv.bits;
                        }
                    }
                }
                f->tmp[0] = tmp0;
                f->offsets = f->offsetTable;
                f->tmp[1] = tmp1;
                quant = f->quant + ((info >> 56) & 63);
                bits = (info >> 48) & 63;
                mask = f->roundTable[mode + 3];
                for (i = 0; i < 2; i++, mask >>= 1)
                    if (mask & 1)
                        compensate(f, s, i);
                for (i = 0; i < 6; i++, bits >>= 1, info <<= 8) {
                    int plane = i >> 2;
                    Byte *dst = f->dest[i] + s->offset[plane];
                    if (bits & 1) {
                        short *out = decode(f, s, quant, info);
                        if (mode <= 2)
                            fn_830BA0B0(dst, f->tmp[0], f->tmp[1], out, f->stride[plane], f->offsets[i]);
                        else
                            fn_830E2148(dst, f->tmp[(-mode) & 1] + 4 * f->offsets[i], out, f->stride[plane]);
                    } else {
                        if (mode <= 2)
                            fn_830B9FA0(dst, f->tmp[0], f->tmp[1], f->offsets[i], f->stride[plane]);
                        else
                            fn_830E2088(dst, f->tmp[(-mode) & 1] + 4 * f->offsets[i], f->stride[plane]);
                    }
                }
            }
            s->indexY += 2;
            s->indexUV++;
            s->offset[0] += 16;
            s->offset[1] += 8;
            s->pos.c.x += 2;
        }
        s->pos.c.y += 2;
        offY += pitch * 16;
        offUV += pitch * 4;
        first = 0;
        s->indexY += f->width;
    }
    return 0;
}
