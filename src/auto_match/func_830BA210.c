typedef unsigned char Byte;
typedef unsigned short Half;
typedef unsigned __int64 Macroblock;

typedef struct Decoder {
    Byte pad[0x56fc];
    Byte *coefficients;
    int reserved[2];
    unsigned *positions;
    Byte gap[0xb0b4 - 0x570c];
    int count;
} Decoder;

typedef struct Frame {
    Byte pad[0x32];
    Half width, height;
    Byte pad36[0x14];
    Half pitch;
    Byte pad4c[0xe];
    Half strides[2];
    Byte pad5e[0x188 - 0x5e];
    Byte *quant;
    Byte pad18c[0x230 - 0x18c];
    Byte *planes[6];
    Byte pad248[0x520 - 0x248];
    Macroblock *blocks;
} Frame;

typedef struct Row {
    int indexY, indexUV;
    int offsets[2];
    Half y, x;
    int pad[2];
    Byte *coefficients;
    unsigned *positions;
    int reserved;
    Byte *block, *workspace;
} Row;

void __dcbt(int, const void *);
void __dcbz128(int, void *);
extern void *lbl_8329F07C, *lbl_8329F088;
extern void fn_82CC3930(Byte *, Byte *, Byte *, void *, Byte *, int, void *);

int fn_830BA210(Decoder *decoder, Frame *frame, Row *row)
{
    Byte *coefficients = decoder->coefficients;
    Byte block[0x2b0];
    unsigned workspace[0x310 / 4];
    Macroblock *blocks = frame->blocks, *line = blocks;
    /* The stream tracks a remaining count, but the loop advances by the encoded positions. */
    int left = decoder->count;
    unsigned *positions, position, tx, ty, width, height, pitch, x, y;
    int indexY = 0, indexUV = 0, offsetY = 0, offsetUV = 0;
    Byte **cursor = &row->coefficients;
    row->block = (Byte *)(((unsigned)block + 127) & ~127);
    row->workspace = (Byte *)(((unsigned)workspace + 12) & ~15);
    *cursor = coefficients;
    row->positions = positions = decoder->positions;
    position = *positions++;
    left--;
    ty = (position >> 16) & 1023;
    tx = position & 0xffff;
    row->indexY = 0;
    row->indexUV = 0;
    row->y = 0;
    width = frame->width / 2;
    height = frame->height / 2;
    pitch = frame->pitch;
    for (y = 0; y < height; y++) {
        row->offsets[0] = offsetY;
        row->offsets[1] = offsetUV;
        row->x = 0;
        if (y == ty) {
            x = 0;
            if (width)
                for (;;) {
                    if (x == tx) {
                        Byte qp = (Byte)(*blocks >> 56) & 63;
                        int i;
                        for (i = 0; i < 6; i++) {
                            Byte *dst = frame->planes[i] + row->offsets[i >> 2];
                            Byte *buffer = row->block;
                            Byte *coeffs = *cursor - 128;
                            *cursor = coeffs;
                            __dcbt(-128, *cursor);
                            __dcbz128(0, buffer);
                            fn_82CC3930(coeffs, row->block, frame->quant + qp * 64, lbl_8329F07C, dst,
                                        frame->strides[i >> 2], lbl_8329F088);
                        }
                        position = *positions++;
                        left--;
                        tx = position & 0xffff;
                        ty = (position >> 16) & 1023;
                        if (y != ty)
                            break;
                    } else {
                        x++;
                        blocks++;
                        row->indexY += 2;
                        row->indexUV++;
                        row->offsets[0] += 16;
                        row->offsets[1] += 8;
                        row->x += 2;
                        if (x >= width)
                            break;
                    }
                }
        }

        indexY += 4 * width;
        indexUV += width;
        row->indexY = indexY;
        row->y += 2;
        row->indexUV = indexUV;
        line += width;
        blocks = line;
        offsetY += 16 * pitch;
        offsetUV += 4 * pitch;
    }
    return 0;
}
