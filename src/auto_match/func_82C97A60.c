extern void *memcpy(void *dst, const void *src, unsigned int size);
#pragma intrinsic(memcpy)

typedef struct Mb_82C97A60 {
    unsigned int skipped : 1;
    unsigned int pad1 : 7;
    unsigned int acTableIdx : 2;
    unsigned int pad10 : 22;
    unsigned char quant;     /* 0x04 */
    unsigned char pad05[3];  /* 0x05 */
    unsigned char txType[6]; /* 0x08 */
    unsigned char cbp[6];    /* 0x0e */
    unsigned char pad14[4];  /* 0x14 */
} Mb_82C97A60;               /* size 0x18 */

typedef struct QuantInfo_82C97A60 {
    unsigned char pad00[0x14];
} QuantInfo_82C97A60;

typedef void (*PutBlockFn_82C97A60)(unsigned char *dst, unsigned char *src, short *block, int stride, int arg);

typedef struct Dec_82C97A60 {
    unsigned char pad0000[0x88];
    int mbWidth; /* 0x0088 */
    unsigned char pad008C[0xcc - 0x8c];
    int strideY; /* 0x00cc */
    int strideC; /* 0x00d0 */
    unsigned char pad00D4[0xec - 0xd4];
    int yStep; /* 0x00ec */
    unsigned char pad00F0[0x108 - 0xf0];
    int f_108; /* 0x0108 */
    unsigned char pad010C[0x11c - 0x10c];
    int f_11c; /* 0x011c */
    unsigned char pad0120[0x18c - 0x120];
    int f_18c; /* 0x018c */
    unsigned char pad0190[0x1d0 - 0x190];
    short *dcPredY; /* 0x01d0 */
    short *dcPredU; /* 0x01d4 */
    short *dcPredV; /* 0x01d8 */
    unsigned char pad01DC[0x6ec - 0x1dc];
    short *blockBuf; /* 0x06ec */
    unsigned char pad06F0[0xb64 - 0x6f0];
    void *f_b64[3]; /* 0x0b64 */
    void *f_b70[3]; /* 0x0b70 */
    void *f_b7c[3]; /* 0x0b7c */
    void *f_b88[3]; /* 0x0b88 */
    unsigned char pad0B94[0xbbc - 0xb94];
    int f_bbc; /* 0x0bbc */
    unsigned char pad0BC0[0xbc8 - 0xbc0];
    short *overlapY[3]; /* 0x0bc8 */
    short *overlapU;    /* 0x0bd4 */
    short *pad0BD8;     /* 0x0bd8 */
    short *overlapV;    /* 0x0bdc */
    unsigned char pad0BE0[0xc74 - 0xbe0];
    PutBlockFn_82C97A60 putBlock; /* 0x0c74 */
    unsigned char pad0C78[0x19d0 - 0xc78];
    QuantInfo_82C97A60 *quantInfo; /* 0x19d0 */
    unsigned char pad19D4[0x55b4 - 0x19d4];
    int f_55b4; /* 0x55b4 */
} Dec_82C97A60;

extern int fn_82C94500(Dec_82C97A60 *d, Mb_82C97A60 *mb, short *dcPred, int blk, int bx, int by, int *dir,
                       int *same, short *predBuf);
extern void fn_82C947D0(Dec_82C97A60 *d, Mb_82C97A60 *mb, short *dcPred, int blk, int bx, int by, int *dir,
                        int *same, short **predOut);
extern int fn_82C948D8(Dec_82C97A60 *d, Mb_82C97A60 *mb, short *dcPred, int x, int y, int *dir, int *same,
                       short *predBuf);
extern void fn_82C94E60(Dec_82C97A60 *d, Mb_82C97A60 *mb, short *dcPred, int x, int y, int *dir, int *same,
                        short **predOut);
extern int fn_82CB2190(Dec_82C97A60 *d, void **vlc, int blk, int hasAc, short *pred, int same, int dir,
                       short *dcPred, Mb_82C97A60 *mb, QuantInfo_82C97A60 *qInfo, short *block, int stride);

int fn_82C97A60(Dec_82C97A60 *d, Mb_82C97A60 *mb, unsigned char *dstY, unsigned char *dstU, unsigned char *dstV,
                int x, int y)
{
    unsigned char *cbp = mb->cbp;
    int simplePred = (d->f_11c == 0 && d->f_55b4 == 0);
    QuantInfo_82C97A60 *qInfo = &d->quantInfo[mb->quant];
    void **chromaVlc;
    void **lumaVlc;
    int dir;
    int same;
    short *predOut;
    short predBuf[16];
    short *block;
    short *dcPred;
    short *predPtr;
    int blk;
    int rc;
    int row;

    if (d->f_18c != 0) {
        unsigned int idx = mb->acTableIdx;
        chromaVlc = &d->f_b7c[idx];
        lumaVlc = &d->f_b88[idx];
    } else {
        chromaVlc = d->f_b64;
        lumaVlc = d->f_b70;
    }

    for (blk = 0; blk < 4; blk++) {
        int by = y * 2 + ((blk >> 1) & 1);
        int bx = x * 2 + (blk & 1);
        int hasAc = cbp[blk];

        block = d->blockBuf;
        dcPred = &d->dcPredY[(d->mbWidth * by * 2 + bx) * 16];
        predPtr = 0;

        if (simplePred) {
            fn_82C947D0(d, mb, dcPred, blk, bx, by, &dir, &same, &predOut);
            rc = fn_82CB2190(d, lumaVlc, blk, hasAc, predOut, same, dir, dcPred, mb, qInfo, block, 8);
        } else {
            if (fn_82C94500(d, mb, dcPred, blk, bx, by, &dir, &same, predBuf) != 0) {
                predPtr = predBuf;
            }
            rc = fn_82CB2190(d, lumaVlc, blk, hasAc, predPtr, same, dir, dcPred, mb, qInfo, block, 8);
        }
        if (rc != 0) {
            return rc;
        }
        if (d->f_bbc & 1) {
            int stride = d->mbWidth * 16;
            for (row = 0; row < 8; row++) {
                memcpy(&d->overlapY[blk & 2][row * stride + bx * 8], &block[row * 8], 16);
            }
        }
        d->putBlock(dstY, dstY, block, d->strideY, d->f_108);
        mb->txType[blk] = 0;
        dstY += (blk & 1) ? d->yStep : 8;
    }

    predPtr = 0;
    dcPred = &d->dcPredU[(d->mbWidth * y + x) * 16];
    if (simplePred) {
        fn_82C94E60(d, mb, dcPred, x, y, &dir, &same, &predOut);
        block = d->blockBuf;
        rc = fn_82CB2190(d, chromaVlc, blk, cbp[4], predOut, same, dir, dcPred, mb, qInfo, block, 8);
    } else {
        if (fn_82C948D8(d, mb, dcPred, x, y, &dir, &same, predBuf) != 0) {
            predPtr = predBuf;
        }
        block = d->blockBuf;
        rc = fn_82CB2190(d, chromaVlc, blk, cbp[4], predPtr, same, dir, dcPred, mb, qInfo, block, 8);
    }
    if (rc != 0) {
        return rc;
    }
    if (d->f_bbc & 1) {
        int stride = d->mbWidth * 8;
        for (row = 0; row < 8; row++) {
            memcpy(&d->overlapU[x * 8 + row * stride], &block[row * 8], 16);
        }
    }
    d->putBlock(dstU, dstU, block, d->strideC, d->f_108);
    mb->txType[4] = 0;

    blk++;
    dcPred = &d->dcPredV[(d->mbWidth * y + x) * 16];
    predPtr = 0;
    if (simplePred) {
        fn_82C94E60(d, mb, dcPred, x, y, &dir, &same, &predOut);
        block = d->blockBuf;
        rc = fn_82CB2190(d, chromaVlc, blk, cbp[5], predOut, same, dir, dcPred, mb, qInfo, block, 8);
    } else {
        if (fn_82C948D8(d, mb, dcPred, x, y, &dir, &same, predBuf) != 0) {
            predPtr = predBuf;
        }
        block = d->blockBuf;
        rc = fn_82CB2190(d, chromaVlc, blk, cbp[5], predPtr, same, dir, dcPred, mb, qInfo, block, 8);
    }
    if (rc != 0) {
        return rc;
    }
    if (d->f_bbc & 1) {
        int stride = d->mbWidth * 8;
        for (row = 0; row < 8; row++) {
            memcpy(&d->overlapV[x * 8 + row * stride], &block[row * 8], 16);
        }
    }
    d->putBlock(dstV, dstV, block, d->strideC, d->f_108);
    mb->txType[5] = 0;

    mb->skipped = 0;
    return 0;
}
