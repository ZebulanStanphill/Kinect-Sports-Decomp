typedef struct Macroblock_82CB2F60 {
    unsigned int pad00 : 8;
    unsigned int acPred : 2;
    unsigned int pad10 : 4;
    unsigned int overlap : 1;
    unsigned int pad15 : 17;
    unsigned char pad04[0x10];
    unsigned char dirBits; /* 0x14 */
    unsigned char pad15b[3];
} Macroblock_82CB2F60;

typedef struct BlockPred_82CB2F60 {
    short *ptrs[6]; /* 0x00..0x17 */
} BlockPred_82CB2F60;

typedef struct Decoder_82CB2F60 {
    unsigned char pad00[0x88];
    int mbWidth; /* 0x88 */
    unsigned char pad8C[0xcc - 0x8c];
    int lumaStride;   /* 0xcc */
    int chromaStride; /* 0xd0 */
    unsigned char padD4[0xec - 0xd4];
    int lumaRowStep; /* 0xec */
    unsigned char padF0[0x12c - 0xf0];
    int lumaDcStep;   /* 0x12c */
    int chromaDcStep; /* 0x130 */
    unsigned char pad134[0x18c - 0x134];
    int acPredEnabled; /* 0x18c */
    unsigned char pad190[0x6e4 - 0x190];
    int *dcDiff; /* 0x6e4 */
    unsigned char pad6E8[0x830 - 0x6e8];
    void *lumaDcTable;   /* 0x830 */
    void *chromaDcTable; /* 0x834 */
    unsigned char pad838[0xb64 - 0x838];
    void *defaultChromaAc; /* 0xb64 */
    unsigned char padB68[0xb70 - 0xb68];
    void *defaultLumaAc; /* 0xb70 */
    unsigned char padB74[0xb7c - 0xb74];
    void *chromaAcTables[3]; /* 0xb7c */
    void *lumaAcTables[3];   /* 0xb88 */
} Decoder_82CB2F60;

extern void fn_82CBD918(Decoder_82CB2F60 *d, int *err, void *table, int escape, int step);
extern short *fn_82CB0760(Decoder_82CB2F60 *d, unsigned char *dst, BlockPred_82CB2F60 *predInfo, int hasLeft,
                          int hasTop, int hasTopLeft, int leftIntra, int topIntra, int topLeftIntra,
                          int *predDir, int stride, int step);
extern short *fn_82CAF7F8(Decoder_82CB2F60 *d, BlockPred_82CB2F60 *predInfo, int leftAvail, int topAvail,
                          int topLeftAvail, int *predDir);
extern int fn_82CAF338(Decoder_82CB2F60 *d, void **acTable, Macroblock_82CB2F60 *mb, unsigned char *dst,
                       int stride, int blkIdx, short *predBuf, short *predPtr, int predDir, int flag);

int fn_82CB2F60(Decoder_82CB2F60 *d, Macroblock_82CB2F60 *mb, unsigned char *dstY, unsigned char *dstU,
                unsigned char *dstV, short *predBuf, BlockPred_82CB2F60 *predInfo, int hasLeft, int hasTop,
                int hasTopLeft)
{
    int leftAvail;
    int leftIntra;
    int topAvail;
    int topIntra;
    int topLeftAvail;
    int topLeftIntra;
    void **acTableLuma;
    void **acTableChroma;
    int err;
    int predDir;
    int dir;
    short *predPtr;
    unsigned int i;

    if (hasLeft != 0) {
        if (mb[-1].overlap == 0) {
            leftAvail = 1;
            leftIntra = 0;
        } else {
            leftIntra = 1;
            leftAvail = 0;
        }
    } else {
        leftAvail = 0;
        leftIntra = 0;
    }

    if (hasTop != 0) {
        if (mb[-d->mbWidth].overlap == 0) {
            topAvail = 1;
            topIntra = 0;
        } else {
            topAvail = 0;
            topIntra = 1;
        }
    } else {
        topAvail = 0;
        topIntra = 0;
    }

    if (hasTopLeft != 0) {
        if (mb[-(d->mbWidth + 1)].overlap == 0) {
            topLeftAvail = 1;
            topLeftIntra = 0;
        } else {
            topLeftAvail = 0;
            topLeftIntra = 1;
        }
    } else {
        topLeftAvail = 0;
        topLeftIntra = 0;
    }

    if (d->acPredEnabled != 0) {
        unsigned int acIdx = mb->acPred;
        acTableChroma = &d->chromaAcTables[acIdx];
        acTableLuma = &d->lumaAcTables[acIdx];
    } else {
        acTableChroma = &d->defaultChromaAc;
        acTableLuma = &d->defaultLumaAc;
    }

    fn_82CBD918(d, &err, d->lumaDcTable, 0x77, d->lumaDcStep);
    if (err != 0) {
        return err;
    }
    dir = (mb->dirBits >> 1) & 1;
    predDir = dir;
    predPtr = fn_82CB0760(d, dstY, predInfo, hasLeft, hasTop, hasTopLeft, leftIntra, topIntra, topLeftIntra,
                          &predDir, d->lumaStride, d->lumaDcStep);
    *predBuf = (short)(*predPtr + *d->dcDiff);
    *d->dcDiff = *predBuf * d->lumaDcStep;
    err = fn_82CAF338(d, acTableLuma, mb, dstY, d->lumaStride, 0, predBuf, predPtr, dir, 0);
    if (err != 0) {
        return err;
    }

    dstY += 8;
    predBuf += 16;
    predInfo++;

    for (i = 1; i < 3; i++) {
        fn_82CBD918(d, &err, d->lumaDcTable, 0x77, d->lumaDcStep);
        if (err != 0) {
            return err;
        }
        dir = (mb->dirBits & (1 << (i + 1))) >> (i + 1);
        predDir = dir;
        predPtr = predInfo->ptrs[dir == 0 ? leftAvail : topAvail + 2];
        *predBuf = (short)(*predPtr + *d->dcDiff);
        *d->dcDiff = *predBuf * d->lumaDcStep;
        err = fn_82CAF338(d, acTableLuma, mb, dstY, d->lumaStride, i, predBuf, predPtr, dir, 0);
        if (err != 0) {
            return err;
        }
        dstY += (i != 1) ? 8 : d->lumaRowStep;
        predBuf += 16;
        predInfo++;
    }

    fn_82CBD918(d, &err, d->lumaDcTable, 0x77, d->lumaDcStep);
    if (err != 0) {
        return err;
    }
    predPtr = fn_82CAF7F8(d, predInfo, leftAvail, topAvail, topLeftAvail, &predDir);
    dir = predDir;
    *predBuf = (short)(*predPtr + *d->dcDiff);
    *d->dcDiff = *predBuf * d->lumaDcStep;
    err = fn_82CAF338(d, acTableLuma, mb, dstY, d->lumaStride, 3, predBuf, predPtr, dir, 0);
    if (err != 0) {
        return err;
    }

    predBuf += 16;
    predInfo++;

    fn_82CBD918(d, &err, d->chromaDcTable, 0x77, d->chromaDcStep);
    if (err != 0) {
        return err;
    }
    dir = (mb->dirBits >> 5) & 1;
    predDir = dir;
    predPtr = fn_82CB0760(d, dstU, predInfo, hasLeft, hasTop, hasTopLeft, leftIntra, topIntra, topLeftIntra,
                          &predDir, d->chromaStride, d->chromaDcStep);
    *predBuf = (short)(*predPtr + *d->dcDiff);
    *d->dcDiff = *predBuf * d->chromaDcStep;
    err = fn_82CAF338(d, acTableChroma, mb, dstU, d->chromaStride, 4, predBuf, predPtr, dir, 0);
    if (err != 0) {
        return err;
    }

    predBuf += 16;
    predInfo++;

    fn_82CBD918(d, &err, d->chromaDcTable, 0x77, d->chromaDcStep);
    if (err != 0) {
        return err;
    }
    dir = (mb->dirBits >> 6) & 1;
    predDir = dir;
    predPtr = fn_82CB0760(d, dstV, predInfo, hasLeft, hasTop, hasTopLeft, leftIntra, topIntra, topLeftIntra,
                          &predDir, d->chromaStride, d->chromaDcStep);
    *predBuf = (short)(*predPtr + *d->dcDiff);
    *d->dcDiff = *predBuf * d->chromaDcStep;
    return fn_82CAF338(d, acTableChroma, mb, dstV, d->chromaStride, 5, predBuf, predPtr, dir, 0);
}
