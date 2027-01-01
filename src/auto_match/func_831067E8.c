/* Decode the listed blocks in a slice and filter adjacent rows at their shared boundary. */
typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned __int64 Macroblock;

typedef struct Decoder_831067E8 {
    Byte pad[0xdc];
    int offsetY, offsetUV;
    Byte padE4[0xec0 - 0xe4];
    Byte *y, *u, *v;
    Byte padECC[0x56f8 - 0xecc];
    Byte *coeffs;
    int reserved[3];
    unsigned *positions;
} Decoder_831067E8;

typedef struct Frame_831067E8 {
    Byte pad[0x21];
    Byte filter;
    Byte pad22[0x10];
    Half width, height, stride;
    Byte pad38[0x12];
    Half pitchY, pitchUV;
    Byte pad4e[12];
    Half strides[2];
    Byte pad5e[0x15c - 0x5e];
    int *mvY, *mvUV;
    Byte pad164[0x24];
    Byte *quant;
    Byte pad18c[0x230 - 0x18c];
    Byte *planes[6];
    short *dest[6];
    Byte pad260[0x518 - 0x260];
    int *boundary;
    int reserved;
    Macroblock *blocks;
    Byte pad524[12];
    short *y, *prevY, *nextY, *u, *prevU, *v, *prevV;
    Byte pad54c[12];
    int slice, reserved2, count;
} Frame_831067E8;

typedef struct Row_831067E8 {
    int indexY, indexUV, offsets[2];
    Half y, x;
    int reserved[2];
    Byte *coeffs;
    unsigned *positions;
    int reserved2;
    short *block;
    Byte *workspace;
} Row_831067E8;

void __dcbt(int, const void *);
void __dcbz128(int, void *);
extern void *lbl_8329F07C, *lbl_8329F088;
extern void fn_82CC3930(Byte *, short *, Byte *, void *, Byte *, int, void *);
extern void fn_82C8FB00(short *, int);
extern void fn_82C8FD40(short *, short *, int, Byte *, int, int, int, int);

static __forceinline void swap_rows(Frame_831067E8 *f)
{
    short *y = f->prevY, *u = f->prevU, *v = f->prevV;
    f->prevY = f->nextY;
    f->nextY = y;
    f->prevU = f->u;
    f->u = u;
    f->prevV = f->v;
    f->v = v;
    f->dest[0] = f->dest[1] = f->y;
    f->dest[2] = f->dest[3] = y;
    f->dest[4] = u;
    f->dest[5] = v;
}

int fn_831067E8(Decoder_831067E8 *dec, Frame_831067E8 *f, Row_831067E8 *row)
{
    Byte block[0x2b0];
    unsigned workspace[0x310 / 4];
    Macroblock *line = f->blocks, *mb = line;
    int left = f->count;
    Byte *y = dec->y + dec->offsetY + (f->pitchY >> 1) * f->slice;
    Byte *u = dec->u + dec->offsetUV + (f->pitchUV >> 1) * f->slice;
    Byte *v = dec->v + dec->offsetUV + (f->pitchUV >> 1) * f->slice;
    int iy = 0, iuv = 0, offY = 0, offUV = 0;
    unsigned width, height, x, r, *positions, pos, tx, ty;
    int blocks, which;
    row->block = (short *)(((unsigned)block + 127) & ~127);
    row->workspace = (Byte *)(((unsigned)workspace + 12) & ~15);
    width = f->width >> 1;
    height = f->height >> 1;
    blocks = width * height * 6;
    row->coeffs = dec->coeffs + (f->slice + 1) * blocks * 128;
    row->positions = positions = dec->positions + f->slice * blocks;
    pos = *positions++;
    --left;
    tx = pos & 0xffff;
    ty = (pos >> 16) & 4095;
    which = (pos >> 28) & 7;
    row->indexY = 0;
    row->indexUV = 0;
    row->y = 0;
    for (r = 0; r < height; ++r) {
        int first = width, end = 0;
        row->offsets[0] = offY;
        row->offsets[1] = offUV;
        row->x = 0;
        if (r == ty) {
            first = tx;
            for (x = 0; x < width;) {
                if (x == tx) {
                    int plane = which >> 2;
                    Byte qp = (Byte)(*mb >> 56) & 63;
                    Byte *dst = f->planes[which] + row->offsets[plane];
                    short *buffer = row->block;
                    Byte *coeffs = row->coeffs - 128;
                    row->coeffs = coeffs;
                    __dcbt(-128, coeffs);
                    __dcbz128(0, buffer);
                    fn_82CC3930(coeffs, row->block, f->quant + qp * 64, lbl_8329F07C, dst, f->strides[plane],
                                lbl_8329F088);
                    if (f->filter & 1) {
                        int col = ((2 * (int)tx + (which & 1)) * 8) >> plane;
                        short *out = f->dest[which] + col;
                        int stride = f->stride >> (Half)plane;
                        int i, j;
                        for (i = 0; i < 8; i++) {
                            for (j = i * 8; j < i * 8 + 8; ++j)
                                out[j - i * 8] = buffer[j];
                            out += stride;
                        }
                    }
                    pos = *positions++;
                    --left;
                    tx = pos & 0xffff;
                    ty = (pos >> 16) & 4095;
                    which = (pos >> 28) & 7;
                    if (r != ty) {
                        end = x + 1;
                        break;
                    }
                } else {
                    ++x;
                    ++mb;
                    row->indexY += 2;
                    ++row->indexUV;
                    row->offsets[0] += 16;
                    row->offsets[1] += 8;
                    row->x += 2;
                }
            }
        }
        iy += width * 4;
        iuv += width;
        row->indexUV = iuv;
        row->indexY = iy;
        row->y += 2;
        mb = line += width;
        offY += 16 * f->pitchY;
        offUV += 8 * f->pitchUV;
        if (f->filter & 1) {
            int w = f->width, half = w >> 1;
            int *a = f->mvY + (iy - 2 * w);
            int *b = f->mvUV + ((iy - 2 * w) >> 2);
            int skip = f->boundary[r] | (r == 0);
            int pitchY = f->pitchY, pitchUV = f->pitchUV;
            int i = first * 2;
            if (!first)
                i = first = 1;
            for (; i < end * 2; i++) {
                if (a[i] == 0x4000 && a[i - 1] == 0x4000)
                    fn_82C8FB00(f->y + 8 * i, 8 * w);
                if (a[i + w] == 0x4000 && a[i + w - 1] == 0x4000)
                    fn_82C8FB00(f->nextY + 8 * i, 8 * w);
            }
            for (i = first; i < end; i++) {
                if (b[i] == 0x4000 && b[i - 1] == 0x4000) {
                    fn_82C8FB00(f->u + 8 * i, 4 * w);
                    fn_82C8FB00(f->v + 8 * i, 4 * w);
                }
            }
            for (i = 0; i < w; i++) {
                int prev = !skip && a[i - w] == 0x4000;
                int cur = a[i] == 0x4000;
                int next = a[i + w] == 0x4000;
                if (prev || cur)
                    fn_82C8FD40(f->prevY + 8 * i, f->y + 8 * i, 8 * w, y + 8 * i, pitchY, prev, cur, 0);
                if (cur || next)
                    fn_82C8FD40(f->y + 8 * i, f->nextY + 8 * i, 8 * w, y + 8 * pitchY + 8 * i, pitchY, cur,
                                next, 0);
            }
            for (i = 0; i < half; i++) {
                int prev = !skip && b[i - half] == 0x4000;
                int cur = b[i] == 0x4000;
                if (prev || cur) {
                    fn_82C8FD40(f->prevU + 8 * i, f->u + 8 * i, 4 * w, u + 8 * i, pitchUV, prev, cur, 0);
                    fn_82C8FD40(f->prevV + 8 * i, f->v + 8 * i, 4 * w, v + 8 * i, pitchUV, prev, cur, 0);
                }
            }
            swap_rows(f);
        }
        y += f->pitchY * 16;
        u += f->pitchUV * 8;
        v += f->pitchUV * 8;
        if (f->filter & ((r + 1 >= height) | f->boundary[r + 1])) {
            int w = f->width, half = w >> 1;
            int *a = f->mvY + row->indexY;
            int *b = f->mvUV + (row->indexY >> 2);
            int pitchY = f->pitchY, pitchUV = f->pitchUV;
            int i;
            for (i = 0; i < w; i++) {
                if (a[i - w] == 0x4000)
                    fn_82C8FD40(f->prevY + 8 * i, f->y + 8 * i, 8 * w, y + 8 * i, pitchY, 1, 0, 0);
            }
            for (i = 0; i < half; i++) {
                if (b[i - half] == 0x4000) {
                    fn_82C8FD40(f->prevU + 8 * i, f->u + 8 * i, 4 * w, u + 8 * i, pitchUV, 1, 0, 0);
                    fn_82C8FD40(f->prevV + 8 * i, f->v + 8 * i, 4 * w, v + 8 * i, pitchUV, 1, 0, 0);
                }
            }
            swap_rows(f);
        }
    }
    return 0;
}
