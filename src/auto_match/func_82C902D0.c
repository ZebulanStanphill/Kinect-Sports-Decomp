extern void *memset(void *dst, int val, unsigned int size);

typedef struct Reader_82C902D0 {
    unsigned __int64 bits;
    int remaining;
    const unsigned char *next;
    const unsigned char *end;
    int error;
} Reader_82C902D0;

typedef struct Tree_82C902D0 {
    const unsigned short *entries;
    int unused;
    unsigned char depth;
} Tree_82C902D0;

typedef struct QuantInfo_82C902D0 {
    int f_00;
    int f_04;
    int f_08;
    int f_0c;
    int f_10;
} QuantInfo_82C902D0;

typedef struct Mb_82C902D0 {
    unsigned int flags;          /* 0x00 */
    unsigned char quantIdx;      /* 0x04 */
    unsigned char pad05[3];      /* 0x05 */
    unsigned char blkTx[6];      /* 0x08 */
    unsigned char hasBlock[6];   /* 0x0e */
} Mb_82C902D0;

typedef struct Dec_82C902D0 Dec_82C902D0;

typedef int (*DecodeInterAcFn_82C902D0)(Dec_82C902D0 *d, void *acTbl, const unsigned char *scan, int txMode,
                                        QuantInfo_82C902D0 *qInfo);
typedef void (*Idct8x8Fn_82C902D0)(void *dst, void *src, int stride, int mask);
typedef void (*IdctSubFn_82C902D0)(void *dst, int stride, void *src, int subIdx);
typedef void (*AvgBlockFn_82C902D0)(unsigned char *dst, int dstStride, unsigned char *src1, int src1Stride,
                                    unsigned char *src0, int src0Stride, int w, int h);

struct Dec_82C902D0 {
    unsigned char pad0000[0x54];
    Reader_82C902D0 *reader; /* 0x0054 */
    unsigned char pad0058[0xcc - 0x58];
    int yStride; /* 0x00cc */
    int cStride; /* 0x00d0 */
    unsigned char pad00D4[0x14c - 0xd4];
    int f_14c; /* 0x014c */
    int pad0150;
    int f_154; /* 0x0154 */
    unsigned char pad0158[0x18c - 0x158];
    int f_18c; /* 0x018c */
    unsigned char pad0190[0x1cc - 0x190];
    int f_1cc; /* 0x01cc */
    unsigned char pad01D0[0x6e8 - 0x1d0];
    void *f_6e8; /* 0x06e8 */
    void *f_6ec; /* 0x06ec */
    unsigned char pad06F0[0x72c - 0x6f0];
    const unsigned char *scan8x8; /* 0x072c */
    unsigned char pad0730[0x740 - 0x730];
    const unsigned char *scan8x4; /* 0x0740 */
    const unsigned char *scan4x8; /* 0x0744 */
    const unsigned char *scan4x4; /* 0x0748 */
    unsigned char pad074C[0x798 - 0x74c];
    int f_798; /* 0x0798 */
    unsigned char pad079C[0x9b0 - 0x79c];
    const Tree_82C902D0 *sbp4x4Vlc; /* 0x09b0 */
    unsigned char pad09B4[0xa00 - 0x9b4];
    const Tree_82C902D0 *ttblkVlc; /* 0x0a00 */
    unsigned char pad0A04[0xb64 - 0xa04];
    void *acTbl0;    /* 0x0b64 */
    unsigned char pad0B68[0xb7c - 0xb68];
    void *acTbls[4]; /* 0x0b7c */
    unsigned char pad0B8C[0xc78 - 0xb8c];
    DecodeInterAcFn_82C902D0 decodeInterAc; /* 0x0c78 */
    int pad0C7C;
    Idct8x8Fn_82C902D0 idct8x8; /* 0x0c80 */
    IdctSubFn_82C902D0 idct8x4; /* 0x0c84 */
    IdctSubFn_82C902D0 idct4x8; /* 0x0c88 */
    IdctSubFn_82C902D0 idct4x4; /* 0x0c8c */
    unsigned char pad0C90[0xcac - 0xc90];
    AvgBlockFn_82C902D0 avgBlock; /* 0x0cac */
    unsigned char pad0CB0[0xd50 - 0xcb0];
    int f_d50; /* 0x0d50 */
    unsigned char pad0D54[0xecc - 0xd54];
    unsigned char *refY0; /* 0x0ecc */
    unsigned char *refU0; /* 0x0ed0 */
    unsigned char *refV0; /* 0x0ed4 */
    unsigned char pad0ED8[0xee8 - 0xed8];
    unsigned char *refY1; /* 0x0ee8 */
    unsigned char *refU1; /* 0x0eec */
    unsigned char *refV1; /* 0x0ef0 */
    unsigned char pad0EF4[0xf78 - 0xef4];
    unsigned int f_f78; /* 0x0f78 */
    unsigned char pad0F7C[0xfb0 - 0xf7c];
    int f_fb0; /* 0x0fb0 */
    unsigned char pad0FB4[0x19d0 - 0xfb4];
    QuantInfo_82C902D0 *quantTable; /* 0x19d0 */
    unsigned char pad19D4[0x3cb0 - 0x19d4];
    int f_3cb0; /* 0x3cb0 */
    unsigned char pad3CB4[0x4fb0 - 0x3cb4];
    int padY; /* 0x4fb0 */
    int padC; /* 0x4fb4 */
    unsigned char pad4FB8[0x56a8 - 0x4fb8];
    int f_56a8; /* 0x56a8 */
};

extern const int lbl_820FDB78[];
extern const int lbl_820FDB98[];

extern unsigned int fn_82C4E3B0(Reader_82C902D0 *reader);
extern void fn_82C4E470(Reader_82C902D0 *reader, unsigned int count);
extern void fn_82C4E5E8(Reader_82C902D0 *reader);
extern void fn_82C7AA08(void *dst, void *src, int stride, int mask);
extern void fn_82CB9388(Dec_82C902D0 *d, int *mvX, int *mvY, int mbX, int mbY);
extern void fn_82CB9450(Dec_82C902D0 *d, int *mvX, int *mvY, int mbX, int mbY);
extern void fn_82CBA280(Dec_82C902D0 *d, int mbX, int mbY, int *mvX, int *mvY);
extern void fn_82CBA440(Dec_82C902D0 *d, unsigned char *ref, int refStride, unsigned char *dst, int dstStride,
                        int mvX, int mvY, int flag);
extern void fn_82CBB580(Dec_82C902D0 *d, unsigned char *ref, int refStride, unsigned char *dst, int dstStride,
                        int mvX, int mvY, int mode, int rnd);
extern void fn_82CBBA18(Dec_82C902D0 *d, int mvX, int mvY, int flag, int mbX, int mbY, int *outX0, int *outY0,
                        int *outX1, int *outY1);
extern void fn_82CBBB90(Dec_82C902D0 *d, int *mvX, int *mvY);

static __forceinline unsigned int ReadBit1(Reader_82C902D0 *reader)
{
    unsigned __int64 bits = reader->bits;
    unsigned int bit = (unsigned int)(bits >> 63);
    int remaining = reader->remaining;

    reader->bits = bits << 1;
    remaining--;
    reader->remaining = remaining;
    if (remaining < 0) {
        fn_82C4E5E8(reader);
    }
    return bit;
}

static __forceinline int DecodeVlc(Reader_82C902D0 *reader, const Tree_82C902D0 *tree)
{
    const unsigned short *entries;
    unsigned __int64 bits;
    int code;

    if (tree == 0) {
        reader->error = 3;
        return 0;
    }

    entries = tree->entries;
    bits = reader->bits;
    code = (short)entries[(unsigned int)(bits >> (64u - tree->depth))];
    if (code >= 0) {
        int remaining = reader->remaining;
        unsigned int count = code & 15;
        reader->bits = bits << count;
        reader->remaining = remaining - count;
        if (remaining < (int)count) {
            do {
                const unsigned char *next = reader->next;
                if (next < reader->end - 4) {
                    unsigned __int64 v = (unsigned __int64)next[0] << 8;
                    v = ((v + next[1]) << 8) + next[2];
                    v = ((v << 8) + next[3]) << 8;
                    v = ((v + next[4]) << 8) + next[5];
                    remaining = reader->remaining;
                    reader->bits += v << -remaining;
                    reader->next = next + 6;
                    reader->remaining = remaining + 48;
                    break;
                }
            } while (fn_82C4E3B0(reader) == 1);
        }
        code >>= 4;
    } else {
        fn_82C4E470(reader, tree->depth);
        do {
            code += (unsigned int)(reader->bits >> 63);
            fn_82C4E470(reader, 1);
            code = (short)entries[code + 0x8000];
        } while (code < 0);
    }
    return code;
}

static __forceinline int ClipByte(int v)
{
    if (v < 0) {
        return 0;
    }
    if (v > 255) {
        return 255;
    }
    return v;
}

int fn_82C902D0(Dec_82C902D0 *d, int mbX, int mbY, Mb_82C902D0 *mb, unsigned char *dstY, unsigned char *dstU,
                unsigned char *dstV, int pixX, int pixY, int mvX0, int mvY0, int mvX1, int mvY1)
{
    unsigned char recU[64];
    unsigned char recV[64];
    unsigned char predU[64];
    unsigned char predV[64];
    unsigned char predU2[64];
    unsigned char predV2[64];
    unsigned char predY[256];
    unsigned char recY[256];
    unsigned char predY2[256];

    int mbLevelTx = (d->f_14c != 0);
    unsigned int flags = mb->flags;
    int txType = d->f_154;
    QuantInfo_82C902D0 *qInfo = &d->quantTable[mb->quantIdx];
    void *coef = d->f_6ec;
    int yOff = (d->padY + pixY) * d->yStride + d->padY;
    int cOff = ((pixY >> 1) + d->padC) * d->cStride + (pixX >> 1) + d->padC;
    unsigned char *refY0 = d->refY0 + yOff + pixX;
    unsigned char *refY1 = d->refY1 + yOff + pixX;
    unsigned char *refU0 = d->refU0 + cOff;
    unsigned char *refV0 = d->refV0 + cOff;
    unsigned char *refU1 = d->refU1 + cOff;
    unsigned char *refV1 = d->refV1 + cOff;
    int subblkpat = (flags >> 20) & 3;
    void *acTbl;
    unsigned int bMode;
    unsigned char *pPredY;
    unsigned char *pRecY;
    int blk;
    int y;

    if (d->f_14c != 0) {
        txType = (flags >> 24) & 7;
    }

    if (d->f_18c != 0) {
        acTbl = &d->acTbls[(flags >> 22) & 3];
    } else {
        acTbl = &d->acTbl0;
    }

    bMode = (flags >> 5) & 7;
    if (bMode == 1 || bMode == 2) {
        int x0, y0, x1, y1;
        int origX0, origY0;

        if (bMode == 1) {
            fn_82CBBA18(d, mvX0, mvY0, d->f_fb0 == 3, mbX, mbY, &x0, &y0, &x1, &y1);
        } else {
            x0 = mvX0;
            y0 = mvY0;
            x1 = mvX1;
            y1 = mvY1;
        }

        origX0 = x0;
        origY0 = y0;
        if (d->f_3cb0 == 7) {
            fn_82CB9450(d, &x0, &y0, mbX, mbY);
            fn_82CB9450(d, &x1, &y1, mbX, mbY);
        } else {
            fn_82CB9388(d, &x0, &y0, mbX, mbY);
            fn_82CB9388(d, &x1, &y1, mbX, mbY);
        }

        fn_82CBB580(d, refY0, d->yStride, predY, 16, x0, y0, d->f_1cc, d->f_f78 & 1);
        fn_82CBB580(d, refY1, d->yStride, predY2, 16, x1, y1, d->f_1cc, d->f_f78 & 1);
        d->avgBlock(predY, 16, predY2, 16, predY, 16, 16, 16);

        if (d->f_56a8 != 0) {
            x0 = origX0;
            y0 = origY0;
        }
        fn_82CBBB90(d, &x0, &y0);
        fn_82CBBB90(d, &x1, &y1);
        if (d->f_56a8 != 0) {
            fn_82CBA280(d, mbX, mbY, &x0, &y0);
        }

        fn_82CBA440(d, refU0, d->cStride, predU, 8, x0, y0, 0);
        fn_82CBA440(d, refU1, d->cStride, predU2, 8, x1, y1, 0);
        d->avgBlock(predU, 8, predU2, 8, predU, 8, 8, 8);

        fn_82CBA440(d, refV0, d->cStride, predV, 8, x0, y0, 0);
        fn_82CBA440(d, refV1, d->cStride, predV2, 8, x1, y1, 0);
        d->avgBlock(predV, 8, predV2, 8, predV, 8, 8, 8);
    } else if (bMode == 4 || bMode == 3) {
        int x = mvX0;
        int yv = mvY0;
        unsigned char *ry;
        unsigned char *ru;
        unsigned char *rv;

        if (d->f_3cb0 == 7) {
            fn_82CB9450(d, &x, &yv, mbX, mbY);
        } else {
            fn_82CB9388(d, &x, &yv, mbX, mbY);
        }

        if ((mb->flags & 0xe0) == 0x80) {
            ry = refY0;
            ru = refU0;
            rv = refV0;
        } else {
            ry = refY1;
            ru = refU1;
            rv = refV1;
        }

        fn_82CBB580(d, ry, d->yStride, predY, 16, x, yv, d->f_1cc, d->f_f78 & 1);
        if (d->f_56a8 != 0) {
            x = mvX0;
            yv = mvY0;
        }
        fn_82CBBB90(d, &x, &yv);
        if (d->f_56a8 != 0) {
            fn_82CBA280(d, mbX, mbY, &x, &yv);
        }
        fn_82CBA440(d, ru, d->cStride, predU, 8, x, yv, 0);
        fn_82CBA440(d, rv, d->cStride, predV, 8, x, yv, 0);
    }

    pPredY = predY;
    pRecY = recY;
    for (blk = 0; blk < 6; blk++) {
        if (mb->hasBlock[blk] != 0) {
            unsigned char *src;
            unsigned char *dst;
            int stride;
            int r, c;

            if ((mb->flags & 0x10000000) != 0 && !mbLevelTx) {
                int code = DecodeVlc(d->reader, d->ttblkVlc);
                if (d->reader->error != 0 || (unsigned int)code >= 8) {
                    return 1;
                }
                subblkpat = lbl_820FDB98[code];
                txType = lbl_820FDB78[code];
            }

            mb->blkTx[blk] = (unsigned char)txType;
            if (txType == 0) {
                int err;
                coef = d->f_6ec;
                err = d->decodeInterAc(d, acTbl, d->scan8x8, 0, qInfo);
                if (err != 0) {
                    return err;
                }
                d->idct8x8(coef, coef, 8, d->f_798);
            } else if (txType == 1) {
                int b0 = 1;
                int b1 = 1;
                coef = d->f_6e8;
                memset(coef, 0, 0x100);
                if (d->f_d50 != 0) {
                    if (mbLevelTx || (mb->flags & 0x10000000) != 0) {
                        b0 = subblkpat & 2;
                        b1 = subblkpat & 1;
                        mb->hasBlock[blk] = (unsigned char)subblkpat;
                    } else {
                        if (ReadBit1(d->reader) == 1) {
                            if (ReadBit1(d->reader) == 1) {
                                b1 = 0;
                            } else {
                                b0 = 0;
                            }
                        }
                        mb->hasBlock[blk] = (unsigned char)((b0 << 1) | b1);
                    }
                } else {
                    if (mbLevelTx) {
                        int pat = (mb->flags >> 20) & 3;
                        b0 = pat & 2;
                        b1 = pat & 1;
                        mb->hasBlock[blk] = (unsigned char)pat;
                    } else {
                        if (ReadBit1(d->reader) == 1) {
                            if (ReadBit1(d->reader) == 1) {
                                b1 = 0;
                            } else {
                                b0 = 0;
                            }
                        }
                        mb->hasBlock[blk] = (unsigned char)((b0 << 1) | b1);
                    }
                }
                if (b0 != 0) {
                    int err = d->decodeInterAc(d, acTbl, d->scan8x4, 1, qInfo);
                    if (err != 0) {
                        return err;
                    }
                    d->idct8x4(coef, 8, d->f_6ec, 0);
                }
                if (b1 != 0) {
                    int err = d->decodeInterAc(d, acTbl, d->scan8x4, 1, qInfo);
                    if (err != 0) {
                        return err;
                    }
                    d->idct8x4(coef, 8, d->f_6ec, 1);
                }
            } else if (txType == 2) {
                int b0 = 1;
                int b1 = 1;
                coef = d->f_6e8;
                memset(coef, 0, 0x100);
                if (d->f_d50 != 0) {
                    if (mbLevelTx || (mb->flags & 0x10000000) != 0) {
                        b0 = subblkpat & 2;
                        b1 = subblkpat & 1;
                        mb->hasBlock[blk] = (unsigned char)subblkpat;
                    } else {
                        if (ReadBit1(d->reader) == 1) {
                            if (ReadBit1(d->reader) == 1) {
                                b1 = 0;
                            } else {
                                b0 = 0;
                            }
                        }
                        mb->hasBlock[blk] = (unsigned char)((b0 << 1) | b1);
                    }
                } else {
                    if (mbLevelTx) {
                        int pat = (mb->flags >> 20) & 3;
                        b0 = pat & 2;
                        b1 = pat & 1;
                        mb->hasBlock[blk] = (unsigned char)pat;
                    } else {
                        if (ReadBit1(d->reader) == 1) {
                            if (ReadBit1(d->reader) == 1) {
                                b1 = 0;
                            } else {
                                b0 = 0;
                            }
                        }
                        mb->hasBlock[blk] = (unsigned char)((b0 << 1) | b1);
                    }
                }
                if (b0 != 0) {
                    int err = d->decodeInterAc(d, acTbl, d->scan4x8, 2, qInfo);
                    if (err != 0) {
                        return err;
                    }
                    d->idct4x8(coef, 8, d->f_6ec, 0);
                }
                if (b1 != 0) {
                    int err = d->decodeInterAc(d, acTbl, d->scan4x8, 2, qInfo);
                    if (err != 0) {
                        return err;
                    }
                    d->idct4x8(coef, 8, d->f_6ec, 1);
                }
            } else if (txType == 4) {
                int pat;
                coef = d->f_6e8;
                memset(coef, 0, 0x100);
                pat = DecodeVlc(d->reader, d->sbp4x4Vlc) + 1;
                if (d->reader->error != 0) {
                    return 1;
                }
                mb->hasBlock[blk] = (unsigned char)pat;
                if ((pat & 8) != 0) {
                    int err = d->decodeInterAc(d, acTbl, d->scan4x4, 4, qInfo);
                    if (err != 0) {
                        return err;
                    }
                    d->idct4x4(coef, 8, d->f_6ec, 0);
                }
                if ((pat & 4) != 0) {
                    int err = d->decodeInterAc(d, acTbl, d->scan4x4, 4, qInfo);
                    if (err != 0) {
                        return err;
                    }
                    d->idct4x4(coef, 8, d->f_6ec, 1);
                }
                if ((pat & 2) != 0) {
                    int err = d->decodeInterAc(d, acTbl, d->scan4x4, 4, qInfo);
                    if (err != 0) {
                        return err;
                    }
                    d->idct4x4(coef, 8, d->f_6ec, 2);
                }
                if ((pat & 1) != 0) {
                    int err = d->decodeInterAc(d, acTbl, d->scan4x4, 4, qInfo);
                    if (err != 0) {
                        return err;
                    }
                    d->idct4x4(coef, 8, d->f_6ec, 3);
                }
            }

            if (d->idct8x8 == fn_82C7AA08) {
                int *src32 = (int *)coef;
                short *dst16 = (short *)coef;
                int i;
                for (i = 0; i < 64; i++) {
                    dst16[i] = (short)src32[i];
                }
            }

            mbLevelTx = 0;
            if (blk < 4) {
                src = pPredY;
                dst = pRecY;
                stride = 16;
            } else {
                if (blk == 4) {
                    src = predU;
                    dst = recU;
                } else {
                    src = predV;
                    dst = recV;
                }
                stride = 8;
            }
            for (r = 0; r < 8; r++) {
                for (c = 0; c < 8; c++) {
                    dst[c] = (unsigned char)ClipByte((int)src[r * stride + c] + (int)((short *)coef)[r * 8 + c]);
                }
                dst += stride;
            }
        } else {
            unsigned char *src;
            unsigned char *dst;
            int stride;
            int r, c;

            mb->blkTx[blk] = 0;
            if (blk < 4) {
                src = pPredY;
                dst = pRecY;
                stride = 16;
            } else {
                if (blk == 4) {
                    src = predU;
                    dst = recU;
                } else {
                    src = predV;
                    dst = recV;
                }
                stride = 8;
            }
            for (r = 0; r < 8; r++) {
                for (c = 0; c < 8; c++) {
                    dst[r * stride + c] = (unsigned char)ClipByte((int)src[r * stride + c]);
                }
            }
        }

        if (blk < 4) {
            if (blk == 1) {
                pRecY += 0x78;
                pPredY += 0x78;
            } else {
                pRecY += 8;
                pPredY += 8;
            }
        }
    }

    for (y = 0; y < 16; y++) {
        int x;
        for (x = 0; x < 16; x++) {
            dstY[d->yStride * y + x] = recY[y * 16 + x];
        }
    }

    for (y = 0; y < 8; y++) {
        int x;
        for (x = 0; x < 8; x++) {
            dstU[d->cStride * y + x] = recU[y * 8 + x];
            dstV[d->cStride * y + x] = recV[y * 8 + x];
        }
    }

    return 0;
}
