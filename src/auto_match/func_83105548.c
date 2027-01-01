typedef unsigned char Byte;
typedef unsigned int U;
typedef unsigned short Word;

extern void __dcbt(int, const void *);
extern void __dcbz128(int, const void *);
extern void fn_82CC3930(short *, short *, Byte *, U, Byte *, U, U);
extern void fn_82C8FB00(short *, int);
extern void fn_82C8FD40(short *, short *, int, Byte *, int, int, int, int);
extern U lbl_8329F07C, lbl_8329F088;

typedef struct {
    U a, b;
    short *coeff;
    U *stream;
} Slice;

typedef struct {
    int mv, mb, offset[2];
    Word y, x;
    Slice pos;
    void *unused;
    short *block;
    Byte *temp;
} State;

typedef struct {
    Byte pad0[0x21];
    Byte flags;
    Byte pad22[0x32 - 0x22];
    Word width, height, pitch;
    Byte pad38[0x4a - 0x38];
    Word yStride, uvStride;
    Byte pad4e[0x5a - 0x4e];
    Word refStride[2];
    Byte pad5e[0x15c - 0x5e];
    int *luma, *chroma;
    Byte pad164[0x188 - 0x164];
    Byte *table;
    Byte pad18c[0x230 - 0x18c];
    Byte *dst[6];
    short *buf[6];
    Byte pad260[0x518 - 0x260];
    int *starts;
    U pad51c;
    unsigned __int64 *meta;
    Byte pad524[12];
    short *y0, *y1, *y2, *u0, *u1, *v0, *v1;
    Byte pad54c[0x5c0 - 0x54c];
    Slice slices[16];
} Picture;

typedef struct {
    Byte pad0[0xdc];
    U yOffset, uvOffset;
    Byte pade4[0xec0 - 0xe4];
    Byte *y, *u, *v;
    Byte padecc[0x56fc - 0xecc];
    short *coeff;
    Byte pad5700[8];
    U *stream;
    Byte pad570c[0xb0b4 - 0x570c];
    U count;
} Decoder;

static __forceinline void rotate(Picture *pic)
{
    short *y = pic->y1, *u = pic->u1, *v = pic->v1;
    pic->v1 = pic->v0;
    pic->u1 = pic->u0;
    pic->y1 = pic->y2;
    pic->v0 = v;
    pic->u0 = u;
    pic->y2 = y;
    pic->buf[0] = pic->buf[1] = pic->y0;
    pic->buf[2] = pic->buf[3] = pic->y2;
    pic->buf[4] = pic->u0;
    pic->buf[5] = pic->v0;
}

#define COPY_ROW(n)                                                                                          \
    for (i = 0; i < 8; i++)                                                                                  \
    dst[i] = block[(n) * 8 + i]
#define READ_POS()                                                                                           \
    do {                                                                                                     \
        U token = *stream++;                                                                                 \
        nextY = (token >> 16) & 0xfff;                                                                       \
        nextX = token & 0xffff;                                                                              \
        part = (token >> 28) & 7;                                                                            \
    } while (0)

/* Decode the row's marked blocks, then filter the luma and chroma
 * boundaries using the rolling rows of eight-by-eight samples. */
int fn_83105548(Decoder *d, Picture *pic, State *s, int slice, U row, U end)
{
    Byte blockBuf[0x280], tempBuf[0x344];
    U count = d->count;
    unsigned __int64 *meta = pic->meta;
    U *stream;
    U w, h;
    U nextX, nextY;
    int part;
    U mb, mv, offY, offUV;
    Byte *y, *u, *v;
    s->block = (short *)(((U)blockBuf + 127) & ~127U);
    s->temp = (Byte *)(((U)tempBuf + 60) & ~15U);
    y = d->y + d->yOffset;
    u = d->u + d->uvOffset;
    v = d->v + d->uvOffset;
    w = pic->width >> 1;
    h = pic->height >> 1;
    if (!slice) {
        s->pos.coeff = d->coeff;
        stream = s->pos.stream = d->stream;
        READ_POS();
        count--;
        s->mv = mv = 0;
        s->mb = mb = 0;
        s->y = 0;
        offY = offUV = 0;
    } else {
        s->pos = pic->slices[slice];
        meta += w * row;
        s->mb = mb = w * row;
        s->mv = mv = 4 * w * row;
        offY = pic->yStride * 16 * row;
        offUV = pic->uvStride * 8 * row;
        s->y = row * 2;
        s->x = 0;
        stream = s->pos.stream;
        READ_POS();
        y += pic->yStride * 16 * row;
        u += pic->uvStride * 8 * row;
        v += pic->uvStride * 8 * row;
    }
    if (row >= end)
        return 0;
    do {
        unsigned __int64 *cur = meta;
        int first = w, last = 0, i;
        U col;
        s->offset[0] = offY;
        s->offset[1] = offUV;
        s->x = 0;
        if (row == nextY) {
            first = nextX;
            for (col = 0; col < w;) {
                if (col == nextX) {
                    int plane = part >> 2;
                    short *block = s->block;
                    Byte *target = pic->dst[part] + s->offset[plane];
                    U q = (U)(*cur >> 56) & 63;
                    s->pos.coeff -= 64;
                    __dcbt(-128, s->pos.coeff);
                    __dcbz128(0, block);
                    fn_82CC3930(s->pos.coeff, s->block, pic->table + q * 64, lbl_8329F07C, target,
                                pic->refStride[plane], lbl_8329F088);
                    if (pic->flags & 1) {
                        short *dst = pic->buf[part] + ((((int)(nextX * 2 + (part & 1)) * 8) >> plane) & ~7);
                        int stride = pic->pitch >> (Word)plane;
                        COPY_ROW(0);
                        dst += stride;
                        COPY_ROW(1);
                        dst += stride;
                        COPY_ROW(2);
                        dst += stride;
                        COPY_ROW(3);
                        dst += stride;
                        COPY_ROW(4);
                        dst += stride;
                        COPY_ROW(5);
                        dst += stride;
                        COPY_ROW(6);
                        dst += stride;
                        COPY_ROW(7);
                    }
                    READ_POS();
                    count--;
                    if (row != nextY) {
                        last = col + 1;
                        goto finishRow;
                    }
                    continue;
                }
                col++;
                cur++;
                s->mv += 2;
                s->mb++;
                s->offset[0] += 16;
                s->offset[1] += 8;
                s->x += 2;
            }
        }
    finishRow:
        mb += w;
        s->mb = mb;
        s->y += 2;
        s->mv = mv += 4 * w;
        meta += w;
        offY += pic->yStride * 16;
        offUV += pic->uvStride * 8;
        if (pic->flags & 1) {
            int width = pic->width, half = width >> 1;
            int *luma = pic->luma + mv - 2 * width;
            int *chroma = pic->chroma + ((mv - 2 * width) >> 2);
            int start = pic->starts[row] | ((-(int)row >> 31) + 1);
            int strideY = pic->yStride, strideUV = pic->uvStride;
            int begin = first * 2;
            if (first == 0) {
                begin = 1;
                first = 1;
            }
            for (i = begin; i < last * 2; i++) {
                if (luma[i] == 0x4000 && luma[i - 1] == 0x4000)
                    fn_82C8FB00(pic->y0 + 8 * i, width * 8);
                if (luma[width + i] == 0x4000 && luma[width + i - 1] == 0x4000)
                    fn_82C8FB00(pic->y2 + 8 * i, width * 8);
            }
            for (i = first; i < last; i++) {
                if (chroma[i] == 0x4000 && chroma[i - 1] == 0x4000) {
                    fn_82C8FB00(pic->u0 + 8 * i, width * 4);
                    fn_82C8FB00(pic->v0 + 8 * i, width * 4);
                }
            }
            for (i = 0; i < width; i++) {
                int above = !start && luma[i - width] == 0x4000;
                int here = luma[i] == 0x4000;
                int below = luma[i + width] == 0x4000;
                if (above || here)
                    fn_82C8FD40(pic->y1 + 8 * i, pic->y0 + 8 * i, width * 8, y + 8 * i, strideY, above, here,
                                0);
                if (here || below)
                    fn_82C8FD40(pic->y0 + 8 * i, pic->y2 + 8 * i, width * 8, y + 8 * strideY + 8 * i, strideY,
                                here, below, 0);
            }
            for (i = 0; i < half; i++) {
                int above = !start && chroma[i - half] == 0x4000;
                int here = chroma[i] == 0x4000;
                if (above || here) {
                    fn_82C8FD40(pic->u1 + 8 * i, pic->u0 + 8 * i, width * 4, u + 8 * i, strideUV, above, here,
                                0);
                    fn_82C8FD40(pic->v1 + 8 * i, pic->v0 + 8 * i, width * 4, v + 8 * i, strideUV, above, here,
                                0);
                }
            }
            rotate(pic);
        }
        u += pic->uvStride * 8;
        v += pic->uvStride * 8;
        y += pic->yStride * 16;
        if (((((row - h + 1) >> 31) + 1) | pic->starts[row + 1]) & pic->flags) {
            int width = pic->width, half = width >> 1;
            int *luma = pic->luma + s->mv;
            int *chroma = pic->chroma + (s->mv >> 2);
            int strideY = pic->yStride, strideUV = pic->uvStride;
            for (i = 0; i < width; i++) {
                if (luma[i - width] == 0x4000)
                    fn_82C8FD40(pic->y1 + 8 * i, pic->y0 + 8 * i, width, y + 8 * i, strideY, 1, 0, 0);
            }
            for (i = 0; i < half; i++) {
                if (chroma[i - half] == 0x4000) {
                    fn_82C8FD40(pic->u1 + 8 * i, pic->u0 + 8 * i, width, u + 8 * i, strideUV, 1, 0, 0);
                    fn_82C8FD40(pic->v1 + 8 * i, pic->v0 + 8 * i, width, v + 8 * i, strideUV, 1, 0, 0);
                }
            }
            rotate(pic);
        }
    } while (++row < end);
    return 0;
}
