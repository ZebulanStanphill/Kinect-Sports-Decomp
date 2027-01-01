#include "xdk/vectorintrinsics.h"

extern void __dcbt(int offset, const void *base);
extern void __dcbz128(int offset, void *base);
extern int lbl_83232474;

typedef unsigned __int64 BlockInfo_830DAA20;

typedef struct {
    int mult, add;
    int reserved[3];
} Quant_830DAA20;

typedef struct {
    unsigned short *codes;
    unsigned char *counts;
    unsigned short *secondaryCodes;
    unsigned char *secondaryCounts;
} Stream_830DAA20;

typedef struct {
    unsigned int mvIndex, index;
    unsigned int offset[2];
    unsigned short y, x;
    Stream_830DAA20 stream;
    short *subBlock, *block;
    unsigned char *scratch;
} BlockState_830DAA20;

typedef struct Picture_830DAA20 Picture_830DAA20;
typedef void (*Transform_830DAA20)(Picture_830DAA20 *, Quant_830DAA20 *, unsigned int, BlockState_830DAA20 *,
                                   short *);

struct Picture_830DAA20 {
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
    Quant_830DAA20 *quant;
    unsigned char pad188[0x1ac - 0x188];
    short *block;
    unsigned char pad1b0[0x1bc - 0x1b0];
    unsigned char *scan;
    unsigned char pad1c0[0x230 - 0x1c0];
    unsigned char *planes[6];
    unsigned char pad248[0x268 - 0x248];
    short *subBlock;
    unsigned char pad26c[0x27c - 0x26c];
    Transform_830DAA20 transform[17];
    unsigned char pad2c0[0x3c0 - 0x2c0];
    void (*write)(short *, unsigned char *, int);
    unsigned char pad3c4[0x48c - 0x3c4];
    unsigned char *scratch;
    unsigned char pad490[0x520 - 0x490];
    BlockInfo_830DAA20 *info;
    unsigned char pad524[0x558 - 0x524];
    unsigned int field;
    unsigned char pad55c[0x5c0 - 0x55c];
    Stream_830DAA20 slices[16];
};

typedef struct {
    unsigned int flags;
    unsigned char pad[20];
} Macroblock_830DAA20;

typedef struct {
    unsigned char pad0[0xdc];
    unsigned int yOffset, uvOffset, yStep, uvStep;
    unsigned char padec[0x110 - 0xec];
    Macroblock_830DAA20 *blocks;
    unsigned char pad114[0xec0 - 0x114];
    unsigned char *y, *u, *v, *referenceY, *referenceU, *referenceV;
    unsigned char paded8[0xee4 - 0xed8];
    unsigned char *alternateY;
    unsigned char padee8[0x56f8 - 0xee8];
    unsigned short *codes, *secondaryCodes;
    unsigned int reserved;
    unsigned char *counts, *secondaryCounts;
} Decoder_830DAA20;

extern int fn_82C75948(Picture_830DAA20 *, const unsigned char *, const unsigned char *,
                       const Quant_830DAA20 *, BlockState_830DAA20 *);
extern void fn_830DBB28(short *, short *);

static __forceinline void prefetch(unsigned char *base, int stride)
{
    base += 128;
    __dcbt(0, base);
    __dcbt(stride, base);
    __dcbt(2 * stride, base);
    __dcbt(3 * stride, base);
    __dcbt(4 * stride, base);
    __dcbt(5 * stride, base);
    __dcbt(6 * stride, base);
    __dcbt(7 * stride, base);
}

// The extended run-level path reads the previous count byte.
static __forceinline int readBlock(Picture_830DAA20 *pic, Quant_830DAA20 *q, BlockState_830DAA20 *state,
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

static __forceinline short *decodeBlock(Picture_830DAA20 *pic, Quant_830DAA20 *q, BlockState_830DAA20 *state,
                                        BlockInfo_830DAA20 info, unsigned int type)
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

int fn_830DAA20(Decoder_830DAA20 *dec, Picture_830DAA20 *pic, BlockState_830DAA20 *state, int slice,
                unsigned int start, unsigned int end)
{
    unsigned char *yRow = dec->y + dec->yOffset;
    unsigned char *uRow = dec->u + dec->uvOffset;
    unsigned char *vRow = dec->v + dec->uvOffset;

    // The slice decoder also advances the reference planes alongside the output.
    unsigned char *otherU = dec->referenceU + dec->uvOffset;
    unsigned char *otherV = dec->referenceV + dec->uvOffset;
    Macroblock_830DAA20 *mb = dec->blocks;
    int result = 0;
    BlockInfo_830DAA20 *metadata = pic->info;
    unsigned char *otherY = dec->alternateY;
    unsigned int width, x, row;
    if (!slice) {
        state->stream.codes = dec->codes;
        state->stream.counts = dec->counts;
        state->stream.secondaryCodes = dec->secondaryCodes;
        state->stream.secondaryCounts = dec->secondaryCounts;
    } else {
        Stream_830DAA20 *stream = &pic->slices[slice];
        state->stream.codes = stream->codes;
        state->stream.counts = stream->counts;
        state->stream.secondaryCodes = stream->secondaryCodes;
        state->stream.secondaryCounts = stream->secondaryCounts;
    }
    state->subBlock = pic->subBlock;
    state->block = pic->block;
    state->scratch = pic->scratch;
    width = pic->width >> 1;
    mb += start * width;
    metadata += start * width;
    yRow += 16 * pic->lumaStride * start;
    uRow += 8 * pic->chromaStride * start;
    vRow += 8 * pic->chromaStride * start;
    otherY += 16 * pic->lumaStride * start;
    otherU += 8 * pic->chromaStride * start;
    otherV += 8 * pic->chromaStride * start;
    for (row = start; row < end; row++) {
        unsigned char *y = yRow, *u = uRow, *v = vRow;
        unsigned char *refY = otherY, *refU = otherU, *refV = otherV;
        for (x = 0; x < width; x++) {
            BlockInfo_830DAA20 meta = *metadata++;
            unsigned int flags = mb->flags;
            if ((flags & 0x700) != 0x400) {
                Quant_830DAA20 *q = &pic->quant[(unsigned int)(meta >> 56) & 63];
                unsigned int cbp = (unsigned int)(meta >> 48) & 63;
                unsigned char *dest[6];
                int stride[2];
                int line;
                BlockInfo_830DAA20 info = meta;
                unsigned int coded = cbp;
                int i;
                dest[0] = y;
                dest[1] = y + 8;
                dest[4] = u;
                dest[5] = v;
                stride[1] = pic->chromaStride;

                if (flags & 0x10000) {
                    dest[2] = y + pic->lumaStride;
                    line = pic->lumaStride * 2;
                } else {
                    dest[2] = y + pic->lumaStride * 8;
                    line = pic->lumaStride;
                }
                stride[0] = line;
                dest[3] = dest[2] + 8;
                switch (lbl_83232474) {
                case 0:
                case 8:
                    prefetch(dest[0], stride[0]);
                    break;
                case 1:
                case 9:
                    prefetch(dest[2], stride[0]);
                    break;
                case 2:
                    prefetch(dest[4], stride[1]);
                    break;
                case 3:
                    prefetch(dest[5], stride[1]);
                    break;
                }
                lbl_83232474 = (lbl_83232474 + 1) % 16;
                for (i = 0; i < 6; i++) {
                    int plane = i >> 2;
                    int present = (int)coded & 1;
                    unsigned int type = (unsigned int)(info >> 44) & 7;
                    if (present) {
                        short *block = decodeBlock(pic, q, state, info, type);
                        pic->write(block, dest[i], stride[plane]);
                    }
                    coded >>= 1;
                    info <<= 8;
                }
            }
            refY += 16;
            refU += 8;
            refV += 8;
            mb++;
            y += 16;
            u += 8;
            v += 8;
        }
        otherY += dec->yStep;
        otherU += dec->uvStep;
        otherV += dec->uvStep;
        yRow += dec->yStep;
        uRow += dec->uvStep;
        vRow += dec->uvStep;
    }
    return result;
}
