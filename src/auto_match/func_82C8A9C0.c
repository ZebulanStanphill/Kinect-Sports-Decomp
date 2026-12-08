typedef struct IdctObj_82C8A9C0 {
    unsigned char pad00[0x0c];
    int fastDc;   /* 0x0c */
    int dcOffset; /* 0x10 */
    unsigned char pad14[0x34 - 0x14];
    void (*idct)(short *dst, short *src, int stride, int mask); /* 0x34 */
} IdctObj_82C8A9C0;

typedef struct Decoder_82C8A9C0 {
    unsigned char pad00[0xf8];
    int pquant; /* 0xf8 */
    unsigned char padFC[0x13c - 0xfc];
    int quantMul; /* 0x13c */
    int quantAdd; /* 0x140 */
    unsigned char pad144[0x6ec - 0x144];
    short *coeffBuf; /* 0x6ec */
    unsigned char pad6F0[0x7ac - 0x6f0];
    int weightMask;            /* 0x7ac */
    IdctObj_82C8A9C0 *idctObj; /* 0x7b0 */
    void *statsObj;            /* 0x7b4 */
    unsigned char pad7B8[0xf6c - 0x7b8];
    int postEnabled; /* 0xf6c */
} Decoder_82C8A9C0;

extern unsigned char lbl_82106634[];
extern unsigned char *lbl_83232454[];
extern short lbl_820FD808[];
extern signed char lbl_820FD888[];

extern int fn_82CACC38(Decoder_82C8A9C0 *dec, void *table, void *reader, int *errOut);
extern void fn_82CAC4B0(Decoder_82C8A9C0 *dec, void *table, void *reader, int *run, int *level, int *last,
                        int *errOut);
extern short *fn_82C88980(short *buf, int mode, int dc);
extern void fn_82C896D8(IdctObj_82C8A9C0 *idctObj, int predDir, unsigned char *dst, int stride, short *block,
                        int nonZero);
extern void fn_82CABDC8(void *statsObj, int x, int y, int predDir, int acCount);
extern void fn_82CABA70(unsigned char *dst, int stride, int pquant, int x, int y, int nonZero, int predDir);

int fn_82C8A9C0(Decoder_82C8A9C0 *dec, void **tables, void *reader, short *block, int stride, int dcScale,
                int x, int y, unsigned char *dst, int switchThreshold, int scanMode, int predDir,
                int dcWeight, int isChroma, int *errOut)
{
    int acCount = 0;
    int lastFlag;
    int level;
    int run;
    int dcTableIdx = (switchThreshold != 0) ? 6 : 5;
    int dcVal;
    int dcDiff;
    int hasAc;
    int nonZero;

    if (isChroma != 0) {
        x >>= 1;
        y >>= 1;
        dcTableIdx = 7;
    }

    dcVal = fn_82CACC38(dec, tables[dcTableIdx], reader, errOut);
    if (*errOut != 0) {
        return 1;
    }

    dcDiff = dcVal >> 1;
    hasAc = (~dcVal) & 1;

    if (hasAc != 0) {
        int weightMask = dec->weightMask;
        int coeffIdx = 1;
        int acTable1;
        int acTable2;
        unsigned char *scanTable;
        int quantMul;
        int quantAdd;

        lastFlag = 0;
        nonZero = 1;
        if (isChroma != 0) {
            acTable2 = 1;
            acTable1 = 1;
        } else {
            if (scanMode > 4) {
                acTable2 = 0;
                switchThreshold = 0;
            } else {
                acTable2 = 3;
            }
            acTable1 = 2;
            if (scanMode < 3) {
                weightMask = 0;
            }
        }

        quantAdd = dec->quantAdd;
        quantMul = dec->quantMul;
        scanTable = lbl_83232454[lbl_82106634[predDir]];

        do {
            int last;
            int sign;
            int dq;

            acCount++;
            if (acCount >= switchThreshold) {
                acTable1 = acTable2;
            }
            fn_82CAC4B0(dec, tables[acTable1], reader, &run, &level, &lastFlag, errOut);
            if (*errOut != 0) {
                return 1;
            }
            coeffIdx += run;
            {
                int w = lbl_820FD808[coeffIdx & weightMask];
                int pos = scanTable[coeffIdx & 63];
                int lvl = level;
                last = lastFlag | (coeffIdx >> 6);
                lastFlag = last;
                sign = lvl >> 15;
                dq = lvl * quantMul + ((sign ^ quantAdd) - sign);
                block[pos] = (short)((dq * w) >> 8);
                coeffIdx++;
            }
            if (last != 0) {
                break;
            }
        } while (1);

        if (coeffIdx > 64) {
            return 1;
        }
    } else if (dec->idctObj->fastDc != 0 && (unsigned int)(dcDiff + 1) < 3) {
        int val =
            (((int)((unsigned int)(dec->idctObj->dcOffset << 3) * (unsigned int)dcWeight + 0x8000) >> 16) +
             dcDiff) *
                dcScale +
            4;
        unsigned int fill;
        unsigned int *p;
        int step;
        int i;

        val >>= 3;
        if (val < 0) {
            val = 0;
        } else if (val > 255) {
            val = 255;
        }
        fill = val * 0x01010101;
        p = (unsigned int *)dst;
        step = stride >> 2;
        nonZero = 1;
        p[0] = fill;
        p[1] = fill;
        p += step;
        p[1] = fill;
        p[0] = fill;
        p += step;
        p[1] = fill;
        p[0] = fill;
        p += step;
        p[1] = fill;
        p[0] = fill;
        p += step;
        p[1] = fill;
        p[0] = fill;
        p += step;
        p[1] = fill;
        p[0] = fill;
        p += step;
        p[1] = fill;
        p[0] = fill;
        p += step;
        p[1] = fill;
        p[0] = fill;
        goto post_idct;
    } else {
        nonZero = dcDiff;
        if (dcDiff == 0) {
            goto do_reconstruct;
        }
    }

    {
        int dir = predDir;
        short *tmpBuf;
        IdctObj_82C8A9C0 *idctObj;
        int firstVal;
        int mode;

        block[0] = (short)(dcDiff * dcScale);
        if ((x | y) == 0 || (unsigned int)(dcDiff + 1) < 3) {
            dir = -1;
        }
        tmpBuf = dec->coeffBuf;
        idctObj = dec->idctObj;
        firstVal = tmpBuf[0];
        mode = lbl_820FD888[dir + 1];
        if (firstVal != 0 && mode >= 0) {
            tmpBuf = fn_82C88980(tmpBuf, mode, firstVal);
        }
        if (hasAc == 0 && (firstVal == 0 || mode < 0)) {
            unsigned int v = (unsigned short)((firstVal + 4) >> 3);
            unsigned int packed = (v << 16) + v;
            unsigned int *p = (unsigned int *)tmpBuf;
            int i;
            for (i = 0; i < 32; i++) {
                p[i] = packed;
            }
        } else {
            idctObj->idct(tmpBuf, tmpBuf, 8, 255);
        }
    }

do_reconstruct:
    fn_82C896D8(dec->idctObj, predDir, dst, stride, block, nonZero);

post_idct:
    if (isChroma == 0) {
        fn_82CABDC8(dec->statsObj, x, y, predDir, acCount);
    }
    if (dec->postEnabled != 0) {
        fn_82CABA70(dst, stride, dec->pquant, x, y, nonZero, predDir);
    }
    return 0;
}
