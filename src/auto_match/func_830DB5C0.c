#include "xdk/vectorintrinsics.h"

extern void __dcbt(int offset, const void *base);
extern void __dcbz128(int offset, void *base);
extern int lbl_83232470;

typedef unsigned __int64 BlockInfo_830DB5C0;

typedef struct {
    int mult, add;
    int reserved[3];
} Quant_830DB5C0;

typedef struct {
    unsigned short *codes;
    unsigned char *counts;
    unsigned short *secondaryCodes;
    unsigned char *secondaryCounts;
} Stream_830DB5C0;

typedef struct {
    unsigned int mvIndex, index;
    unsigned int offset[2];
    unsigned short y, x;
    Stream_830DB5C0 stream;
    short *subBlock, *block;
    unsigned char *scratch;
} BlockState_830DB5C0;

typedef struct Picture_830DB5C0 Picture_830DB5C0;
typedef void (*Transform_830DB5C0)(Picture_830DB5C0 *, Quant_830DB5C0 *, unsigned int, BlockState_830DB5C0 *,
                                   short *);

struct Picture_830DB5C0 {
    unsigned char pad0[0x32];
    unsigned short width, height;
    unsigned char pad36[0x4a - 0x36];
    unsigned short lumaStride, chromaStride;
    unsigned char pad4e[0x5a - 0x4e];
    unsigned short stride[2];
    unsigned char pad5e[0xa8 - 0x5e];
    unsigned char mask[64];
    unsigned char pade8[0x140 - 0xe8];
    unsigned char pattern[16];
    unsigned char pad150[0x184 - 0x150];
    Quant_830DB5C0 *quant;
    unsigned char pad188[0x1ac - 0x188];
    short *block;
    unsigned char pad1b0[0x1bc - 0x1b0];
    unsigned char *scan;
    unsigned char pad1c0[0x230 - 0x1c0];
    unsigned char *planes[6];
    unsigned char pad248[0x268 - 0x248];
    short *subBlock;
    unsigned char pad26c[0x27c - 0x26c];
    Transform_830DB5C0 transform[17];
    unsigned char pad2c0[0x3c0 - 0x2c0];
    void (*write)(short *, unsigned char *, int);
    unsigned char pad3c4[0x48c - 0x3c4];
    unsigned char *scratch;
    unsigned char pad490[0x520 - 0x490];
    BlockInfo_830DB5C0 *info;
    unsigned char pad524[0x558 - 0x524];
    unsigned int field;
    unsigned char pad55c[0x5c0 - 0x55c];
    Stream_830DB5C0 slices[16];
};

typedef struct {
    unsigned int flags;
    unsigned char pad[20];
} Macroblock_830DB5C0;

typedef struct {
    unsigned char pad0[0xdc];
    unsigned int yOffset, uvOffset, yStep, uvStep;
    unsigned char padec[0x110 - 0xec];
    Macroblock_830DB5C0 *blocks;
    unsigned char pad114[0xec0 - 0x114];
    unsigned char *y, *u, *v, *referenceY, *referenceU, *referenceV;
    unsigned char paded8[0xee4 - 0xed8];
    unsigned char *alternateY;
    unsigned char padee8[0x56f8 - 0xee8];
    unsigned short *codes, *secondaryCodes;
    unsigned int reserved;
    unsigned char *counts, *secondaryCounts;
} Decoder_830DB5C0;

extern int fn_82C75948(Picture_830DB5C0 *, const unsigned char *, const unsigned char *,
                       const Quant_830DB5C0 *, BlockState_830DB5C0 *);
extern void fn_830DBB28(short *, short *);

static __forceinline void prefetch(unsigned char *base, Picture_830DB5C0 *pic)
{
    int stride;
    base += 128;
    __dcbt(0, base);
    stride = pic->stride[0];
    __dcbt(stride, base);
    __dcbt(2 * stride, base);
    __dcbt(3 * stride, base);
    __dcbt(4 * stride, base);
    __dcbt(5 * stride, base);
    __dcbt(6 * stride, base);
    __dcbt(7 * stride, base);
}

// The extended run-level path reads the previous count byte.
static __forceinline int readBlock(Picture_830DB5C0 *pic, Quant_830DB5C0 *q, BlockState_830DB5C0 *state,
                                   short **out)
{
    short *block;
    const unsigned char *scan = pic->scan;
    const unsigned char *mask = pic->mask;
    int index = 0;
    int nonzero = 0;
    int mult = q->mult;
    int add = q->add;
    int count = *state->stream.counts;
    unsigned short *codes = state->stream.codes;
    block = state->block;
    state->stream.counts++;
    *out = block;
    __dcbz128(0, block);
    if ((unsigned int)count >= 128) {
        return fn_82C75948(pic, scan, mask, q, state);
    } else {
        int i;
        for (i = 0; i < count; i++) {
            unsigned short code = *codes++;
            int run = code & 63;
            int level = code >> 8;
            int sign = -((code >> 7) & 1);
            int pos, value;
            index = (index + run) & 63;
            pos = scan[index++];
            value = ((level * mult + add) ^ sign) - sign;
            nonzero |= mask[pos];
            block[pos] = (short)value;
        }
        state->stream.codes = codes;
    }
    return nonzero;
}

static __forceinline short *decodeBlock(Picture_830DB5C0 *pic, Quant_830DB5C0 *q, BlockState_830DB5C0 *state,
                                        BlockInfo_830DB5C0 info, unsigned int type)
{
    short *block;
    if (type == 0) {
        int nonzero = readBlock(pic, q, state, &block);
        if (!nonzero) {
            // With only a DC coefficient, every row has the same value.
            __vector4 dc;
            __vector4 *rows = (__vector4 *)block;
            int value = block[0];
            value += (value + 1) >> 1;
            dc.u[0] = (unsigned short)((value * 3 + 16) >> 5);
            dc = __vsplth(dc, 1);
            rows[0] = dc;
            rows[1] = dc;
            rows[2] = dc;
            rows[3] = dc;
            rows[4] = dc;
            rows[5] = dc;
            rows[6] = dc;
            rows[7] = dc;
        } else {
            fn_830DBB28(block, block);
        }
    } else {
        unsigned int pattern = (unsigned int)(info >> 40) & 15;
        unsigned int entry = (type & 6) + pic->pattern[pattern] - 1;
        block = state->subBlock;
        pic->transform[entry](pic, q, pattern, state, block);
    }
    return block;
}

extern void fn_830E8AE0(unsigned char *, short *, int);

int fn_830DB5C0(Decoder_830DB5C0 *dec, Picture_830DB5C0 *pic, BlockState_830DB5C0 *state, int slice,
                unsigned int start, unsigned int end)
{
    unsigned int width = pic->width >> 1;
    unsigned int height = pic->height >> 1;
    int result = 0;
    BlockInfo_830DB5C0 *metadata = pic->info;
    unsigned int total = width * height * 6;
    unsigned int yRow, uvRow, x, row;
    unsigned int yStride, uvStride;
    state->subBlock = pic->subBlock;
    state->block = pic->block;
    state->scratch = pic->scratch;
    yStride = pic->lumaStride;
    uvStride = pic->chromaStride;
    if (!slice) {
        state->stream.codes = dec->codes + pic->field * total * 64;
        state->stream.counts = dec->counts + pic->field * total * 4;
        state->mvIndex = 0;
        state->index = 0;
        state->y = 0;
        state->x = 0;
        yRow = 0;
        uvRow = 0;
    } else {
        Stream_830DB5C0 *stream = &pic->slices[slice];
        state->stream.codes = stream->codes;
        state->stream.counts = stream->counts;
        state->stream.secondaryCodes = stream->secondaryCodes;
        state->stream.secondaryCounts = stream->secondaryCounts;
        metadata += width * start;
        state->mvIndex = 4 * width * start;
        state->index = width * start;
        state->y = 2 * start;
        state->x = 0;
        yRow = 16 * yStride * start;
        uvRow = 8 * uvStride * start;
    }
    for (row = start; row < end; row++) {
        state->x = 0;
        state->offset[0] = yRow;
        state->offset[1] = uvRow;
        for (x = 0; x < width; x++) {
            BlockInfo_830DB5C0 meta = *metadata++;
            unsigned int cbp = (unsigned int)(meta >> 48) & 63;
            if (cbp) {
                unsigned int coded = cbp;
                Quant_830DB5C0 *q = &pic->quant[(unsigned int)(meta >> 56) & 63];
                BlockInfo_830DB5C0 info = meta;
                int i;
                switch (lbl_83232470) {
                case 0:
                case 8:
                    prefetch(pic->planes[0] + state->offset[0], pic);
                    break;
                case 1:
                case 9:
                    prefetch(pic->planes[2] + state->offset[0], pic);
                    break;
                case 2:
                    prefetch(pic->planes[4] + state->offset[1], pic);
                    break;
                case 3:
                    prefetch(pic->planes[5] + state->offset[1], pic);
                    break;
                }
                lbl_83232470 = (lbl_83232470 + 1) % 16;
                for (i = 0; i < 6; i++) {
                    int plane = i >> 2;
                    int present = (int)coded & 1;
                    unsigned char *dst = pic->planes[i] + state->offset[plane];
                    unsigned int type = (unsigned int)(info >> 44) & 15;
                    if (!(type & 8) && present) {
                        short *block = decodeBlock(pic, q, state, info, type);
                        fn_830E8AE0(dst, block, pic->stride[plane]);
                    }
                    coded = (unsigned int)coded >> 1;
                    info <<= 8;
                }
            }
            state->mvIndex += 2;
            state->index++;
            state->offset[0] += 16;
            state->offset[1] += 8;
            state->x += 2;
        }
        state->y += 2;
        state->mvIndex += pic->width;
        yRow += 16 * yStride;
        uvRow += 8 * uvStride;
    }
    return result;
}
