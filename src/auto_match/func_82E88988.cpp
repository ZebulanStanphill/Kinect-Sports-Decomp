#include <string.h>

struct Decoder_82E88988 {
    unsigned char pad0000[0x2d0];
    unsigned int widthPixels; /* 0x2d0 */
    unsigned int pad02d4;
    unsigned int widthBlocks; /* 0x2d8 */
    unsigned char pad02dc[0x2e8 - 0x2dc];
    short *rowBuffer; /* 0x2e8 */
    unsigned char pad02ec[0x564 - 0x2ec];
    int stride; /* 0x564 */
    unsigned char pad0568[0x648 - 0x568];
    int smoothing; /* 0x648 */
    unsigned char pad064c[0xc20 - 0x64c];
    short *smoothRows;  /* 0xc20 */
    short *smoothRows2; /* 0xc24 */
    unsigned char pad0c28[0xd44 - 0xc28];
    int rowIndex;        /* 0xd44 */
    short *dcPred;       /* 0xd48 */
    short *coefficients; /* 0xd4c */
    short *quantPred;    /* 0xd50 */
    short *smoothBase;   /* 0xd54 */
    short *smoothY0;     /* 0xd58 */
    short *smoothY1;     /* 0xd5c */
    short *smoothU;      /* 0xd60 */
    short *smoothV;      /* 0xd64 */
    short *edgeY;        /* 0xd68 */
    short *edgeU;        /* 0xd6c */
    short *edgeV;        /* 0xd70 */
    unsigned char pad0d74[0x4a90 - 0xd74];
    int strideLimit; /* 0x4a90 */
    unsigned char pad4a94[0x4c04 - 0x4a94];
    unsigned int halfWidth; /* 0x4c04 */
};

extern "C" void *fn_8265C940(unsigned int size, unsigned int flags);
extern "C" void fn_82E871A0(Decoder_82E88988 *self);

inline void *operator new[](unsigned int size, unsigned int flags)
{
    return fn_8265C940(size, flags);
}

#define ALLOC_FLAGS_82E88988 0x248C8000

extern "C" int fn_82E88988(Decoder_82E88988 *self)
{
    self->strideLimit = self->stride * 8 - 8;
    self->dcPred = new (ALLOC_FLAGS_82E88988) short[self->widthBlocks * 3 * 16];
    if (self->dcPred == 0) {
        goto fail;
    }
    self->coefficients = new (ALLOC_FLAGS_82E88988) short[self->widthBlocks * 3 * 256];
    if (self->coefficients == 0) {
        goto fail;
    }
    self->rowBuffer = new (ALLOC_FLAGS_82E88988) short[self->widthPixels * 3 * 2048];
    if (self->rowBuffer == 0) {
        goto fail;
    }
    memset(self->coefficients, 0, self->widthBlocks * 3 * 256 * sizeof(short));
    self->quantPred = new (ALLOC_FLAGS_82E88988) short[self->widthBlocks * 3 * 2];
    if (self->quantPred == 0) {
        goto fail;
    }
    self->rowIndex = 0;
    if (self->smoothing != 0) {
        self->smoothBase = new (ALLOC_FLAGS_82E88988) short[self->widthBlocks * 0x618];
        if (self->smoothBase == 0) {
            goto fail;
        }
        memset(self->smoothBase, 0, self->widthBlocks * 0x618 * sizeof(short));
        self->smoothY0 = self->smoothBase + self->widthBlocks * 3 * 128;
        self->smoothY1 = self->smoothY0 + self->widthBlocks * 3 * 128;
        self->smoothU = self->smoothY1 + self->widthBlocks * 3 * 128;
        self->smoothV = self->smoothU + self->widthBlocks * 3 * 128;
        self->edgeY = self->smoothV + self->widthBlocks * 3 * 2;
        self->edgeU = self->edgeY + self->widthBlocks * 3 * 2;
        self->edgeV = self->edgeU + self->widthBlocks * 3 * 2;
        self->smoothRows = new (ALLOC_FLAGS_82E88988) short[self->widthBlocks * 0x318];
        if (self->smoothRows == 0) {
            goto fail;
        }
        self->smoothRows2 = self->smoothRows + self->widthBlocks * 3 * 256;
    } else {
        self->smoothBase = 0;
        self->smoothY0 = 0;
        self->smoothY1 = 0;
        self->smoothU = 0;
        self->smoothV = 0;
        self->edgeY = 0;
        self->edgeU = 0;
        self->edgeV = 0;
        self->smoothRows = 0;
        self->smoothRows2 = 0;
    }
    self->halfWidth = self->widthBlocks >> 1;
    return 0;
fail:
    fn_82E871A0(self);
    return -3;
}
