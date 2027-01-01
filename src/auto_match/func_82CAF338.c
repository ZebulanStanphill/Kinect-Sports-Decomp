#include "xdk/vectorintrinsics.h"

void __dcbz(int offset, void *base);

typedef struct Decoder_82CAF338 {
    unsigned char pad0[0x88];
    int width;
    unsigned char pad8c[0x108 - 0x8c];
    int format;
    unsigned char pad10c[0x6e4 - 0x10c];
    int *coeffs;
    unsigned char pad6e8[0x708 - 0x6e8];
    int transpose;
    unsigned char *scan[6];
    unsigned char pad724[0x760 - 0x724];
    short *block;
    unsigned char pad764[0xbbc - 0x764];
    int mode;
    unsigned char padbc0[8];
    short *planes[6];
    unsigned char padbe0[0xc70 - 0xbe0];
    void (*add)(unsigned char *, unsigned char *, short *, int, int);
    unsigned char padc74[8];
    void (*write)(unsigned char *, int, int *);
    unsigned char padc80[16];
    void (*transform)(short *, short *, int, int);
    unsigned char padc94[0x3cb0 - 0xc94];
    int profile;
} Decoder_82CAF338;

typedef struct Macroblock_82CAF338 {
    unsigned int flags;
    unsigned char pad[10];
    unsigned char hasAc[6];
} Macroblock_82CAF338;

extern int fn_82CBD560(Decoder_82CAF338 *, void **, int, short *, unsigned char *);
extern int fn_82C66628(Decoder_82CAF338 *, void **, int, short *, unsigned char *);

static __inline void copyRow(short *dst, const short *src)
{
    int i;
    for (i = 8; i != 0; --i)
        *dst++ = *src++;
}

int fn_82CAF338(Decoder_82CAF338 *d, void **table, Macroblock_82CAF338 *mb, unsigned char *dst, int stride,
                int blockIndex, short *pred, short *previous, int direction, int column)
{
    int i, j, error;
    unsigned char *scan;
    __vector4 zero = __vspltisw(0);
    d->coeffs[1] = 0;
    *(__int64 *)&d->coeffs[2] = 0;
    ((__vector4 *)d->coeffs)[1] = zero;
    ((__vector4 *)d->coeffs)[2] = zero;
    ((__vector4 *)d->coeffs)[3] = zero;
    ((__vector4 *)d->coeffs)[4] = zero;
    ((__vector4 *)d->coeffs)[5] = zero;
    ((__vector4 *)d->coeffs)[6] = zero;
    ((__vector4 *)d->coeffs)[7] = zero;
    __dcbz(128, d->coeffs);
    if (mb->flags & 0x18) {
        if (direction != d->transpose) {
            for (i = 1; i < 8; ++i) {
                pred[i + 8] = 0;
                pred[i] = previous[i];
            }
            scan = d->transpose ? d->scan[5] : d->scan[1];
        } else {
            for (i = 1; i < 8; ++i) {
                pred[i + 8] = previous[i + 8];
                pred[i] = 0;
            }
            scan = d->transpose ? d->scan[4] : d->scan[2];
        }
    } else {
        pred[9] = pred[1] = 0;
        pred[10] = pred[2] = 0;
        pred[11] = pred[3] = 0;
        pred[12] = pred[4] = 0;
        pred[13] = pred[5] = 0;
        pred[14] = pred[6] = 0;
        pred[15] = pred[7] = 0;
        scan = d->transpose ? d->scan[3] : d->scan[0];
    }
    if (d->profile >= 6)
        error = fn_82CBD560(d, table, mb->hasAc[blockIndex], pred, scan);
    else if (d->profile)
        error = fn_82CBD560(d, table, mb->hasAc[blockIndex], pred, scan);
    else
        error = fn_82C66628(d, table, mb->hasAc[blockIndex], pred, scan);
    if (error)
        return error;
    if (d->mode) {
        for (i = 0; i < 64; i += 4) {
            int *source = d->coeffs;
            d->block[i] = (short)source[i];
            source = d->coeffs;
            d->block[i + 1] = (short)source[i + 1];
            source = d->coeffs;
            d->block[i + 2] = (short)source[i + 2];
            source = d->coeffs;
            d->block[i + 3] = (short)source[i + 3];
        }
        d->transform(d->block, d->block, 8, 255);
        if (d->mode != 1 && d->mode != 3 && !(mb->flags & 0x800)) {
            for (i = 0; i < 8; ++i) {
                unsigned char *row = dst + i * stride;
                for (j = 0; j < 8; ++j)
                    row[j] = 128;
            }
            d->add(dst, dst, d->block, stride, d->format);
        } else {
            short *out;
            int pitch;
            if (blockIndex < 4) {
                pitch = d->width * 16;
                out = d->planes[blockIndex & 2] + ((blockIndex & 1) + column * 2) * 8;
            } else {
                pitch = d->width * 8;
                out = (blockIndex == 4 ? d->planes[3] : d->planes[5]) + column * 8;
            }
            copyRow(out + 0 * pitch, d->block + 0);
            copyRow(out + 1 * pitch, d->block + 8);
            copyRow(out + 2 * pitch, d->block + 16);
            copyRow(out + 3 * pitch, d->block + 24);
            copyRow(out + 4 * pitch, d->block + 32);
            copyRow(out + 5 * pitch, d->block + 40);
            copyRow(out + 6 * pitch, d->block + 48);
            copyRow(out + 7 * pitch, d->block + 56);
        }
    } else
        d->write(dst, stride, d->coeffs);
    return 0;
}
