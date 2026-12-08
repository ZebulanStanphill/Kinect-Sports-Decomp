typedef struct Reader_82C5E568 {
    unsigned __int64 cache; /* 0x00 */
    int available;          /* 0x08 */
    unsigned char pad0C[0x1c - 0x0c];
    int f_1c; /* 0x1c */
} Reader_82C5E568;

typedef struct MB_82C5E568 {
    unsigned int flags;
    unsigned char pad04[0x14];
} MB_82C5E568; /* size 0x18 */

typedef struct SlicePtr_82C5E568 {
    void *ptrAddr;
    void *basePtr;
    int mbStep;
    int rowStep;
    int wrapCount;
} SlicePtr_82C5E568; /* size 0x14 */

typedef struct Pair_82C5E568 {
    void *a;
    void *b;
} Pair_82C5E568;

typedef struct Decoder_82C5E568 Decoder_82C5E568;

typedef int (*DecodeMBFn_82C5E568)(Decoder_82C5E568 *dec, MB_82C5E568 *mb, unsigned int mbX, unsigned int mbY);
typedef int (*ReconMBFn_82C5E568)(
    Decoder_82C5E568 *dec,
    MB_82C5E568 *mb,
    unsigned char *curY,
    unsigned char *curU,
    unsigned char *curV,
    unsigned char *pYPred,
    unsigned char *pUVPred,
    int hasLeft,
    int hasTop,
    int hasTopLeft,
    unsigned int mbPos
);

struct Decoder_82C5E568 {
    unsigned char pad0000[0x54];
    Reader_82C5E568 *reader; /* 0x0054 */
    unsigned char pad0058[0x88 - 0x58];
    unsigned int mbWidth;  /* 0x0088 */
    unsigned int mbHeight; /* 0x008c */
    int mbCount;           /* 0x0090 */
    unsigned char pad0094[0xcc - 0x94];
    int f_cc; /* 0x00cc */
    int f_d0; /* 0x00d0 */
    unsigned char pad00D4[0xdc - 0xd4];
    int f_dc;        /* 0x00dc */
    int f_e0;        /* 0x00e0 */
    int yRowStride;  /* 0x00e4 */
    int uvRowStride; /* 0x00e8 */
    unsigned char pad00EC[0xf8 - 0xec];
    int quant; /* 0x00f8 */
    unsigned char pad00FC[0x110 - 0xfc];
    MB_82C5E568 *mbs; /* 0x0110 */
    unsigned char pad0114[0x120 - 0x114];
    int codingType; /* 0x0120 */
    unsigned char pad0124[0x6f0 - 0x124];
    short *f_6f0; /* 0x06f0 */
    int pad06F4;
    short *f_6f8; /* 0x06f8 */
    unsigned char pad06FC[0x768 - 0x6fc];
    unsigned char *f_768; /* 0x0768 */
    unsigned char *f_76c; /* 0x076c */
    unsigned char pad0770[0x79c - 0x770];
    int f_79c; /* 0x079c */
    unsigned char pad07A0[0x82c - 0x7a0];
    int f_82c;               /* 0x082c */
    void *f_830;             /* 0x0830 */
    void *f_834;             /* 0x0834 */
    Pair_82C5E568 f_838[16]; /* 0x0838 */
    unsigned char pad08B8[0xb64 - 0x8b8];
    void *f_b64;    /* 0x0b64 */
    void *f_b68;    /* 0x0b68 */
    void *f_b6c;    /* 0x0b6c */
    void *f_b70;    /* 0x0b70 */
    void *f_b74;    /* 0x0b74 */
    void *f_b78;    /* 0x0b78 */
    void *f_b7c[3]; /* 0x0b7c */
    void *f_b88[3]; /* 0x0b88 */
    int f_b94;      /* 0x0b94 */
    int pad0B98[2];
    int f_ba0; /* 0x0ba0 */
    int f_ba4; /* 0x0ba4 */
    int f_ba8; /* 0x0ba8 */
    int pad0BAC;
    int f_bb0; /* 0x0bb0 */
    int f_bb4; /* 0x0bb4 */
    int f_bb8; /* 0x0bb8 */
    int f_bbc; /* 0x0bbc */
    unsigned char pad0BC0[0xc20 - 0xbc0];
    ReconMBFn_82C5E568 reconMB;   /* 0x0c20 */
    DecodeMBFn_82C5E568 decodeMB; /* 0x0c24 */
    unsigned char pad0C28[0xec0 - 0xc28];
    unsigned char *f_ec0; /* 0x0ec0 */
    unsigned char *f_ec4; /* 0x0ec4 */
    unsigned char *f_ec8; /* 0x0ec8 */
    unsigned char pad0ECC[0xf6c - 0xecc];
    int f_f6c; /* 0x0f6c */
    unsigned char pad0F70[0xf94 - 0xf70];
    int f_f94; /* 0x0f94 */
    unsigned char pad0F98[0x3a24 - 0xf98];
    int f_3a24; /* 0x3a24 */
    int pad3A28[2];
    int f_3a30; /* 0x3a30 */
    unsigned char pad3A34[0x3cac - 0x3a34];
    unsigned int f_3cac; /* 0x3cac */
    int f_3cb0;          /* 0x3cb0 */
    unsigned char pad3CB4[0x3d0c - 0x3cb4];
    int f_3d0c; /* 0x3d0c */
    unsigned char pad3D10[0x50c8 - 0x3d10];
    int f_50c8; /* 0x50c8 */
    int f_50cc; /* 0x50cc */
    int f_50d0; /* 0x50d0 */
    unsigned char pad50D4[0x5118 - 0x50d4];
    int f_5118; /* 0x5118 */
    unsigned char pad511C[0x54c8 - 0x511c];
    int f_54c8; /* 0x54c8 */
    unsigned char pad54CC[0x55b4 - 0x54cc];
    int f_55b4; /* 0x55b4 */
    unsigned char pad55B8[0x55d0 - 0x55b8];
    int *f_55d0; /* 0x55d0 */
    int *f_55d4; /* 0x55d4 */
    int f_55d8;  /* 0x55d8 */
};

extern void fn_82C4E5E8(Reader_82C5E568 *reader);
extern void fn_82C4E470(Reader_82C5E568 *reader, unsigned int count);
extern void fn_82C565B0(Decoder_82C5E568 *dec, int quant);
extern unsigned int fn_82CA6740(unsigned int mbY, unsigned int sliceHeight);
extern int fn_82CA5860(Decoder_82C5E568 *dec, unsigned int mbY);
extern int fn_82C93060(
    Decoder_82C5E568 *dec,
    int rc,
    int mode,
    unsigned int mbX,
    unsigned int *mbYPtr,
    int arg5,
    int arg6,
    SlicePtr_82C5E568 *ptrInfo
);
extern int fn_82CA5C50(Decoder_82C5E568 *dec, unsigned int mbY);
extern int fn_82C65818(Decoder_82C5E568 *dec);
extern int fn_82C658A8(Decoder_82C5E568 *dec, int *quantPtr);
extern void fn_82CBB638(
    Decoder_82C5E568 *dec,
    unsigned int mbY,
    unsigned char *pY,
    unsigned char *pU,
    unsigned char *pV,
    int isFirst,
    int isLast
);
extern void fn_82CA1648(
    Decoder_82C5E568 *dec,
    unsigned char *pY,
    unsigned char *pU,
    unsigned char *pV,
    int a4,
    int a5,
    int a6,
    unsigned int mbWidth,
    int a8,
    unsigned int mbHeight,
    int quant
);
extern void fn_82C9D0C8(
    Decoder_82C5E568 *dec,
    unsigned char *pY,
    unsigned char *pU,
    unsigned char *pV,
    int a4,
    int a5,
    int a6,
    unsigned int mbWidth,
    int a8,
    unsigned int mbHeight
);

static __forceinline void SkipBits(Reader_82C5E568 *reader, unsigned int remaining)
{
    int available = reader->available;
    unsigned int take = available + 16;

    while (remaining > take && take != 0) {
        remaining -= take;
        available -= take;
        reader->cache <<= take;
        reader->available = available;
        if (available < 0) {
            fn_82C4E5E8(reader);
        }
        available = reader->available;
        take = available + 16;
    }

    available -= remaining;
    reader->cache <<= remaining;
    reader->available = available;
    if (available < 0) {
        fn_82C4E5E8(reader);
    }
}

int fn_82C5E568(Decoder_82C5E568 *dec)
{
    unsigned int mbY;
    unsigned char *pYPred;
    unsigned char *pUVPred;
    MB_82C5E568 *pMB;
    unsigned char *pU;
    unsigned char *pY;
    unsigned char *pV;
    int yStride = dec->yRowStride;
    int uvStride = dec->uvRowStride;
    int bFirstRowOfSlice = 1;
    int retVal = 0;
    int bSliceResync = 1;
    unsigned int mbSinceResync = dec->mbWidth + 1;
    SlicePtr_82C5E568 ptrInfo[7] = {
        {&pY, dec->f_ec0 + (dec->f_cc >> 1) * dec->f_50d0 + dec->f_dc, 0, yStride},
        {&pU, dec->f_ec4 + (dec->f_e0 + (dec->f_d0 >> 1) * dec->f_50d0), 0, uvStride},
        {&pV, dec->f_ec8 + (dec->f_e0 + (dec->f_d0 >> 1) * dec->f_50d0), 0, uvStride},
        {&pMB, dec->mbs + dec->f_50d0 * dec->mbCount, sizeof(MB_82C5E568), 0},
        {&pYPred, dec->f_768, 0xc0, 0, dec->mbWidth * 2},
        {&pUVPred, dec->f_76c, 0x90, 0, dec->mbWidth * 2},
        {0, 0, 0}
    };

    pMB = dec->mbs + dec->f_50d0 * dec->mbCount;
    pYPred = dec->f_768;
    pV = dec->f_ec8 + (dec->f_e0 + (dec->f_d0 >> 1) * dec->f_50d0);
    pY = dec->f_ec0 + (dec->f_cc >> 1) * dec->f_50d0 + dec->f_dc;
    pU = dec->f_ec4 + (dec->f_e0 + (dec->f_d0 >> 1) * dec->f_50d0);
    pUVPred = dec->f_76c;

    if (dec->f_50c8 != 0 && dec->f_50cc != 0 && dec->f_54c8 == 1) {
        dec->f_55d0 = dec->f_55d4 + dec->mbHeight;
    } else {
        dec->f_55d0 = dec->f_55d4;
    }

    if ((dec->f_bbc & 1) != 0) {
        int i;
        for (i = 0; i < dec->mbCount * 4; i++) {
            dec->f_6f0[i] = 0x4000;
        }
        for (i = 0; i < dec->mbCount; i++) {
            dec->f_6f8[i] = 0x4000;
        }
    }

    if (dec->f_3cb0 == 3 || dec->f_3cb0 >= 4) {
        void *t = dec->f_b7c[dec->f_b94];
        dec->f_b6c = t;
        dec->f_b68 = t;
        dec->f_b64 = t;
        dec->f_b70 = dec->f_b88[dec->f_ba0];
        dec->f_b74 = dec->f_b88[dec->f_ba4];
        dec->f_b78 = dec->f_b88[dec->f_ba8];
        dec->f_830 = dec->f_838[dec->f_82c].a;
        dec->f_834 = dec->f_838[dec->f_82c].b;
    } else {
        dec->f_b64 = dec->f_b7c[2];
        dec->f_b70 = dec->f_b88[2];
    }

    fn_82C565B0(dec, dec->quant);

    for (mbY = 0; mbY < dec->mbHeight; mbY++) {
        unsigned char *curY = pY;
        unsigned char *curU = pU;
        unsigned char *curV = pV;
        int isLastRow = (mbY == dec->mbHeight - 1);
        int hasTopRow;
        unsigned int mbX;

        if ((mbY & 1) == 0) {
            pYPred = dec->f_768;
            pUVPred = dec->f_76c;
        } else if (dec->f_3a24 != 0) {
            int n = dec->f_3a30 >> 4;
            pYPred = dec->f_768 + n * 0xc0;
            pUVPred = dec->f_76c + n * 0x90;
        }

        {
            unsigned int rowInSlice = mbY;
            if (dec->f_3cb0 < 4 && dec->f_3cb0 != 0) {
                if (dec->f_3cac == 0) {
                    return 1;
                }
                rowInSlice = fn_82CA6740(mbY, dec->f_3cac);
                hasTopRow = (rowInSlice > 0);
            } else {
                hasTopRow = (rowInSlice > 0);
            }
        }

        if (dec->f_55b4 != 0) {
            if (dec->f_54c8 == 1 && mbY == 0) {
                dec->f_55d8++;
            }
            if (dec->f_55d0[mbY] != 0) {
                Reader_82C5E568 *reader = dec->reader;
                int savedCodingType;
                int saved50c8;
                int saved50cc;
                int saved50d0;
                int rc;

                dec->f_55d8++;
                if (reader->f_1c != 0) {
                    SkipBits(reader, 1);
                }
                fn_82C4E470(reader, reader->available & 7);

                savedCodingType = dec->codingType;
                saved50c8 = dec->f_50c8;
                saved50cc = dec->f_50cc;
                saved50d0 = dec->f_50d0;
                rc = fn_82CA5860(dec, mbY);
                dec->f_79c = 1;
                if (rc != 0) {
                    dec->codingType = savedCodingType;
                    dec->f_50c8 = saved50c8;
                    dec->f_50cc = saved50cc;
                    dec->f_50d0 = saved50d0;
                    if (fn_82C93060(dec, rc, bSliceResync, 0, &mbY, 0, 0, ptrInfo) != 0) {
                        return rc;
                    }
                    if (retVal == 0 || retVal == 1) {
                        retVal = rc;
                    }
                    if (bSliceResync == 0) {
                        break;
                    }
                    dec->f_55d8--;
                    bSliceResync = 0;
                    continue;
                }
                if (dec->f_50c8 != saved50c8 || dec->f_50cc != saved50cc || dec->f_50d0 != saved50d0 ||
                    (dec->codingType != 0 && dec->codingType != 4)) {
                    dec->codingType = savedCodingType;
                    dec->f_50c8 = saved50c8;
                    dec->f_50cc = saved50cc;
                    dec->f_50d0 = saved50d0;
                    if (fn_82C93060(dec, 1, bSliceResync, 0, &mbY, 0, 0, ptrInfo) != 0) {
                        return 0;
                    }
                    if (retVal == 0) {
                        retVal = 1;
                    }
                    if (bSliceResync == 0) {
                        break;
                    }
                    dec->f_55d8--;
                    bSliceResync = 0;
                    continue;
                }
                bSliceResync = 1;
            }
            if (dec->f_55d0[mbY] != 0) {
                bFirstRowOfSlice = 1;
            }
        }

        if (dec->f_f94 != 0 && dec->codingType != 4) {
            int rc = fn_82CA5C50(dec, mbY);
            if (rc != 0) {
                return rc;
            }
        }

        dec->f_bb8 = 0x80;
        dec->f_bb4 = 0x80;
        dec->f_bb0 = 0x80;

        for (mbX = 0; mbX < dec->mbWidth; mbX++) {
            int rc;
            int hasLeft;
            int hasTop;
            int hasTopLeft;
            unsigned int mbPos;

            if (dec->f_3cb0 == 0) {
                if (fn_82C65818(dec) != 0) {
                    rc = fn_82C658A8(dec, &dec->quant);
                    if (rc != 0) {
                        return rc;
                    }
                    mbSinceResync = 0;
                }
            }

            mbSinceResync++;
            rc = dec->decodeMB(dec, pMB, mbX, mbY);
            if (rc != 0) {
                if (fn_82C93060(dec, rc, -1, mbX, &mbY, 0, 0, ptrInfo) != 0) {
                    return rc;
                }
                if (retVal == 0 || retVal == 1) {
                    retVal = rc;
                }
                break;
            }

            if ((dec->f_bbc & 4) != 0 && (pMB->flags & 0x800) == 0) {
                dec->f_bbc &= ~1;
                dec->f_6f8[dec->mbWidth * mbY + mbX] = 0;
                dec->f_6f0[((mbY * 2 + 1) * dec->mbWidth + mbX) * 2 + 1] = 0;
                dec->f_6f0[((mbY * 2 + 1) * dec->mbWidth + mbX) * 2] = 0;
                dec->f_6f0[(dec->mbWidth * mbY * 2 + mbX) * 2 + 1] = 0;
                dec->f_6f0[(dec->mbWidth * mbY * 2 + mbX) * 2] = 0;
            }

            hasLeft = (mbX != 0 && mbSinceResync > 1) ? 1 : 0;
            hasTop = (hasTopRow != 0 && mbSinceResync > dec->mbWidth) ? 1 : 0;
            hasTopLeft = (mbX != 0 && hasTopRow != 0 && mbSinceResync > dec->mbWidth + 1) ? 1 : 0;
            mbPos = (dec->f_5118 != 0) ? ((mbY << 16) + mbX) : mbX;
            rc = dec->reconMB(
                dec, pMB, curY, curU, curV, pYPred, pUVPred, hasLeft, hasTop, hasTopLeft, mbPos
            );
            if ((dec->f_bbc & 4) != 0) {
                dec->f_bbc = 7;
            }
            if (rc != 0) {
                if (fn_82C93060(dec, rc, -2, mbX, &mbY, 0, 0, ptrInfo) != 0) {
                    return rc;
                }
                if (retVal == 0 || retVal == 1) {
                    retVal = rc;
                }
                break;
            }

            curY += 16;
            curU += 8;
            curV += 8;
            pYPred += 0xc0;
            pUVPred += 0x90;
            pMB++;
        }

        if ((dec->f_bbc & 1) != 0) {
            fn_82CBB638(dec, mbY, pY, pU, pV, bFirstRowOfSlice, 0);
        }
        bFirstRowOfSlice = 0;
        if (mbY < dec->mbHeight - 1 && dec->f_55d0[mbY + 1] != 0) {
            isLastRow = 1;
        }
        pU += dec->uvRowStride;
        pY += dec->yRowStride;
        pV += dec->uvRowStride;
        if (isLastRow != 0 && (dec->f_bbc & 1) != 0) {
            fn_82CBB638(dec, mbY, pY, pU, pV, 0, 1);
        }
    }

    if (dec->f_3cb0 >= 6) {
        if (dec->f_f6c != 0) {
            fn_82CA1648(
                dec,
                dec->f_ec0 + (dec->f_cc >> 1) * dec->f_50d0 + dec->f_dc,
                dec->f_ec4 + (dec->f_e0 + (dec->f_d0 >> 1) * dec->f_50d0),
                dec->f_ec8 + (dec->f_e0 + (dec->f_d0 >> 1) * dec->f_50d0),
                0,
                0,
                1,
                dec->mbWidth,
                1,
                dec->mbHeight,
                dec->quant
            );
        }
    } else {
        if (dec->f_f6c != 0) {
            fn_82C9D0C8(
                dec,
                dec->f_ec0 + dec->f_dc,
                dec->f_ec4 + dec->f_e0,
                dec->f_ec8 + dec->f_e0,
                0,
                0,
                1,
                dec->mbWidth,
                1,
                dec->mbHeight
            );
        }
    }
    dec->f_3d0c = 0;
    return retVal;
}
