typedef struct Macroblock_82C68D68 {
    unsigned int pad00 : 8;
    unsigned int acPred : 2;
    unsigned int pad10 : 22;
} Macroblock_82C68D68;

typedef struct BlockPred_82C68D68 {
    unsigned char data[0x18];
} BlockPred_82C68D68;

typedef struct Decoder_82C68D68 {
    unsigned char pad00[0xcc];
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
    unsigned char padB94[0x3cb0 - 0xb94];
    int profile; /* 0x3cb0 */
} Decoder_82C68D68;

extern int lbl_820FDD78[];
extern unsigned char lbl_8210DDF0[];
extern unsigned char lbl_82109AF0[];
extern unsigned char lbl_82109BF0[];
extern unsigned char lbl_8210EDF0[];

extern void fn_82CBD918(Decoder_82C68D68 *d, int *err, void *table, int escape, int step);
extern void fn_82C64E00(Decoder_82C68D68 *d, int *err, unsigned char *table, int bits);
extern void fn_82C66328(Decoder_82C68D68 *d, int *err, unsigned char *table, int bits);
extern short *fn_82CAF7F8(Decoder_82C68D68 *d, BlockPred_82C68D68 *predInfo, int arg7, int arg8, int avail,
                          int *predDir);
extern int fn_82CAF338(Decoder_82C68D68 *d, void **acTable, Macroblock_82C68D68 *mb, unsigned char *dst,
                       int stride, int blkIdx, short *predBuf, short *predPtr, int predDir, int flag);

int fn_82C68D68(Decoder_82C68D68 *d, Macroblock_82C68D68 *mb, unsigned char *dstY, unsigned char *dstU,
                unsigned char *dstV, short *predBuf, BlockPred_82C68D68 *predInfo, int arg7, int arg8,
                int arg9)
{
    int avail[4];
    void *acTables[2];
    int predDir;
    int err;
    unsigned int i;
    short *predPtr;

    avail[0] = arg9;
    avail[1] = arg8;
    avail[2] = arg7;
    avail[3] = arg9;

    if (d->acPredEnabled != 0) {
        unsigned int acIdx = mb->acPred;
        acTables[1] = d->chromaAcTables[acIdx];
        acTables[0] = d->lumaAcTables[mb->acPred];
    } else {
        acTables[1] = d->defaultChromaAc;
        acTables[0] = d->defaultLumaAc;
    }

    for (i = 0; i < 4; i++) {
        if (d->profile >= 3) {
            fn_82CBD918(d, &err, d->lumaDcTable, 0x77, d->lumaDcStep);
        } else if (d->profile == 2) {
            fn_82C64E00(d, &err, lbl_82109AF0, 7);
        } else {
            fn_82C66328(d, &err, lbl_8210DDF0, 11);
        }
        if (err != 0) {
            return err;
        }

        predPtr = fn_82CAF7F8(d, predInfo, arg7, arg8, avail[i], &predDir);
        if (d->profile != 0) {
            *predBuf = (short)(*predPtr + *d->dcDiff);
            *d->dcDiff = d->lumaDcStep * *predBuf;
        } else {
            *predBuf =
                (short)(((lbl_820FDD78[d->lumaDcStep & 0x3f] * *predPtr + 0x20000) >> 18) + *d->dcDiff);
            *predBuf = (short)(*predBuf * d->lumaDcStep);
            *d->dcDiff = *predBuf;
        }

        err = fn_82CAF338(d, &acTables[0], mb, dstY, d->lumaStride, i, predBuf, predPtr, predDir, 0);
        if (err != 0) {
            return err;
        }

        dstY += (i != 1) ? 8 : d->lumaRowStep;
        predBuf += 16;
        predInfo++;
    }

    if (d->profile >= 3) {
        fn_82CBD918(d, &err, d->chromaDcTable, 0x77, d->chromaDcStep);
    } else if (d->profile == 2) {
        fn_82C64E00(d, &err, lbl_82109BF0, 8);
    } else {
        fn_82C66328(d, &err, lbl_8210EDF0, 12);
    }
    if (err != 0) {
        return err;
    }

    predPtr = fn_82CAF7F8(d, predInfo, arg7, arg8, arg9, &predDir);
    if (d->profile != 0) {
        *predBuf = (short)(*predPtr + *d->dcDiff);
        *d->dcDiff = *predBuf * d->chromaDcStep;
    } else {
        *predBuf = (short)(((lbl_820FDD78[d->chromaDcStep & 0x3f] * *predPtr + 0x20000) >> 18) + *d->dcDiff);
        *predBuf = (short)(*predBuf * d->chromaDcStep);
        *d->dcDiff = *predBuf;
    }

    if (d->profile != 0) {
        err = fn_82CAF338(d, &acTables[1], mb, dstU, d->chromaStride, 4, predBuf, predPtr, predDir, 0);
    } else {
        err = fn_82CAF338(d, &acTables[0], mb, dstU, d->chromaStride, 4, predBuf, predPtr, predDir, 0);
    }
    if (err != 0) {
        return err;
    }

    predBuf += 16;
    predInfo++;

    if (d->profile >= 3) {
        fn_82CBD918(d, &err, d->chromaDcTable, 0x77, d->chromaDcStep);
    } else if (d->profile == 2) {
        fn_82C64E00(d, &err, lbl_82109BF0, 8);
    } else {
        fn_82C66328(d, &err, lbl_8210EDF0, 12);
    }
    if (err != 0) {
        return err;
    }

    predPtr = fn_82CAF7F8(d, predInfo, arg7, arg8, arg9, &predDir);
    if (d->profile != 0) {
        *predBuf = (short)(*predPtr + *d->dcDiff);
        *d->dcDiff = *predBuf * d->chromaDcStep;
    } else {
        *predBuf = (short)(((lbl_820FDD78[d->chromaDcStep & 0x3f] * *predPtr + 0x20000) >> 18) + *d->dcDiff);
        *predBuf = (short)(*predBuf * d->chromaDcStep);
        *d->dcDiff = *predBuf;
    }

    if (d->profile != 0) {
        return fn_82CAF338(d, &acTables[1], mb, dstV, d->chromaStride, 5, predBuf, predPtr, predDir, 0);
    } else {
        return fn_82CAF338(d, &acTables[0], mb, dstV, d->chromaStride, 5, predBuf, predPtr, predDir, 0);
    }
}
