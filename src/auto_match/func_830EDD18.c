// Decode two consecutive WMV blocks, filling constant blocks directly from their DC term.
#include "xdk/vectorintrinsics.h"

void __dcbz128(int offset, void *base);

typedef struct {
    int scale, offset;
} Quant;

typedef struct {
    char pad[0x14];
    unsigned short *data;
    unsigned char *header;
    char pad1c[0xc];
    short *coefficients;
} Block;

typedef struct {
    char pad[0xa8];
    unsigned char nonZero[0x1c4];
    const unsigned char *scan;
} Decoder;

extern int fn_82C75948(Decoder *, const unsigned char *, const unsigned char *, const Quant *, Block *);
extern void fn_830DC190(const __vector4 *, __vector4 *);

static __forceinline void decode(Decoder *decoder, const Quant *quant, Block *block, __vector4 *dst,
                                 const unsigned char *scan, const unsigned char *nonZero)
{
    int pos = 0;
    int flags = 0;
    int offset = quant->offset;
    int scale = quant->scale;
    short *out = block->coefficients;
    unsigned short *data = block->data;
    int count = *block->header++;
    int i;
    __dcbz128(0, out);
    if (count >= 0x80u) {
        flags = fn_82C75948(decoder, scan, nonZero, quant, block);
    } else {
        for (i = 0; i < count; i++) {
            unsigned short code = *data++;
            int mask = -((code >> 7) & 1);
            int level = code >> 8;
            int run = code & 0x3f;
            int value = ((level * scale + offset) ^ mask) - mask;
            int index;
            pos = (run + pos) & 0x3f;
            index = scan[pos++];
            flags |= nonZero[index];
            out[index] = (short)value;
        }
        block->data = data;
    }
    if (flags == 0) {
        int dc = out[0];
        __vector4 value;
        dc += (dc + 1) >> 1;
        dc += dc >> 4;
        value.u[0] = (unsigned short)((dc + 4) >> 3);
        value = __vsplth(value, 1);
        dst[0] = value;
        dst[1] = value;
        dst[2] = value;
        dst[3] = value;
    } else {
        fn_830DC190((const __vector4 *)out, dst);
    }
}

void fn_830EDD18(Decoder *decoder, const Quant *quant, int mode, Block *block, __vector4 *dst)
{
    const Quant *blockQuant = quant;
    decode(decoder, blockQuant, block, dst, decoder->scan, decoder->nonZero);
    decode(decoder, blockQuant, block, dst + 4, decoder->scan, decoder->nonZero);
}
