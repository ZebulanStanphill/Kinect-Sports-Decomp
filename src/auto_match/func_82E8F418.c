#include <string.h>

typedef struct BmpHdr_82E8F418 {
    int size;                 /* 0x00 */
    int width;                /* 0x04 */
    int height;               /* 0x08 */
    unsigned short planes;    /* 0x0c */
    unsigned short bitCount;  /* 0x0e */
    unsigned int compression; /* 0x10 */
    int sizeImage;            /* 0x14 */
} BmpHdr_82E8F418;

typedef struct VtblObj_82E8F418 VtblObj_82E8F418;

typedef struct Vtbl_82E8F418 {
    void (*fn0)(VtblObj_82E8F418 *self, unsigned char *y, unsigned char *u, unsigned char *v, int zero);
} Vtbl_82E8F418;

struct VtblObj_82E8F418 {
    Vtbl_82E8F418 *vtbl;
};

typedef struct Enc_82E8F418 {
    int f000;
    int codec; /* 0x0004 */
    unsigned char pad0008[0x2e0 - 0x008];
    __int64 f2e0; /* 0x02e0 */
    unsigned char pad02e8[0x31c - 0x2e8];
    int f31c; /* 0x031c */
    int f320; /* 0x0320 */
    unsigned char pad0324[0x594 - 0x324];
    int f594; /* 0x0594 */
    int f598; /* 0x0598 */
    unsigned char pad059c[0x648 - 0x59c];
    int f648; /* 0x0648 */
    int f64c; /* 0x064c */
    unsigned char pad0650[0x660 - 0x650];
    int f660; /* 0x0660 */
    int f664; /* 0x0664 */
    unsigned char pad0668[0x678 - 0x668];
    int f678; /* 0x0678 */
    int f67c; /* 0x067c */
    unsigned char pad0680[0x6b8 - 0x680];
    int f6b8; /* 0x06b8 */
    int f6bc; /* 0x06bc */
    unsigned char pad06c0[0x978 - 0x6c0];
    int f978; /* 0x0978 */
    unsigned char pad097c[0xa08 - 0x97c];
    int fa08; /* 0x0a08 */
    int fa0c;
    int fa10; /* 0x0a10 */
    int fa14; /* 0x0a14 */
    int fa18; /* 0x0a18 */
    unsigned char pad0a1c[0xaf0 - 0xa1c];
    int faf0; /* 0x0af0 */
    int faf4;
    int faf8;
    int fafc; /* 0x0afc */
    unsigned char pad0b00[0x1a74 - 0xb00];
    int f1a74; /* 0x1a74 */
    unsigned char pad1a78[0x1abc - 0x1a78];
    unsigned char *pY; /* 0x1abc */
    unsigned char *pU; /* 0x1ac0 */
    unsigned char *pV; /* 0x1ac4 */
    unsigned char pad1ac8[0x1b90 - 0x1ac8];
    int f1b90; /* 0x1b90 */
    int f1b94; /* 0x1b94 */
    int f1b98; /* 0x1b98 */
    int f1b9c; /* 0x1b9c */
    unsigned char pad1ba0[0x1c30 - 0x1ba0];
    int f1c30; /* 0x1c30 */
    unsigned char pad1c34[0x1d4c - 0x1c34];
    int f1d4c; /* 0x1d4c */
    int f1d50; /* 0x1d50 */
    int f1d54; /* 0x1d54 */
    unsigned char pad1d58[0x1d84 - 0x1d58];
    unsigned char f1d84[0x10]; /* 0x1d84 */
    int f1d94;                 /* 0x1d94 */
    unsigned char pad1d98[0x1ebc - 0x1d98];
    void *f1ebc; /* 0x1ebc */
    unsigned char pad1ec0[0x1fc4 - 0x1ec0];
    BmpHdr_82E8F418 convHdr; /* 0x1fc4..0x1fdb */
    unsigned char pad1fdc[0x2014 - 0x1fdc];
    int f2014; /* 0x2014 */
    int f2018; /* 0x2018 */
    int f201c; /* 0x201c */
    int f2020; /* 0x2020 */
    int f2024; /* 0x2024 */
    int f2028; /* 0x2028 */
    unsigned char pad202c[0x4aa0 - 0x202c];
    unsigned char *curBuf; /* 0x4aa0 */
    void *f4aa4;           /* 0x4aa4 */
    void *f4aa8;           /* 0x4aa8 */
    unsigned char pad4aac[0x4afc - 0x4aac];
    void *f4afc; /* 0x4afc */
    unsigned char pad4b00[0x4b10 - 0x4b00];
    int f4b10; /* 0x4b10 */
    unsigned char pad4b14[0x4ee4 - 0x4b14];
    unsigned char *workBuf; /* 0x4ee4 */
    int pad4ee8;
    void *convCtx; /* 0x4eec */
    int needConv;  /* 0x4ef0 */
    unsigned char pad4ef4[0x4f2c - 0x4ef4];
    int f4f2c; /* 0x4f2c */
    int f4f30; /* 0x4f30 */
    int f4f34; /* 0x4f34 */
    int f4f38;
    int f4f3c; /* 0x4f3c */
    unsigned char pad4f40[0x5254 - 0x4f40];
    int f5254; /* 0x5254 */
    unsigned char pad5258[0x526c - 0x5258];
    int f526c; /* 0x526c */
    unsigned char pad5270[0x6d40 - 0x5270];
    int f6d40; /* 0x6d40 */
    unsigned char pad6d44[0x6d54 - 0x6d44];
    int f6d54; /* 0x6d54 */
    unsigned char pad6d58[0x6d60 - 0x6d58];
    int f6d60; /* 0x6d60 */
    int pad6d64[2];
    int f6d6c; /* 0x6d6c */
    unsigned char pad6d70[0x6d8c - 0x6d70];
    int f6d8c; /* 0x6d8c */
    unsigned char pad6d90[0x6de4 - 0x6d90];
    int f6de4; /* 0x6de4 */
    int f6de8; /* 0x6de8 */
    unsigned char pad6dec[0x6f50 - 0x6dec];
    int f6f50; /* 0x6f50 */
    int f6f54; /* 0x6f54 */
    unsigned char pad6f58[0x6f90 - 0x6f58];
    int f6f90; /* 0x6f90 */
    unsigned char pad6f94[0x75fc - 0x6f94];
    void *f75fc; /* 0x75fc */
    unsigned char pad7600[0x760c - 0x7600];
    int f760c; /* 0x760c */
    int f7610; /* 0x7610 */
    unsigned char pad7614[0x76c8 - 0x7614];
    int f76c8; /* 0x76c8 */
    unsigned char pad76cc[0x77a4 - 0x76cc];
    int f77a4; /* 0x77a4 */
    unsigned char pad77a8[0x77e8 - 0x77a8];
    int f77e8; /* 0x77e8 */
    unsigned char pad77ec[0x7964 - 0x77ec];
    int f7964; /* 0x7964 */
    unsigned char pad7968[0x7980 - 0x7968];
    int f7980; /* 0x7980 */
    int f7984; /* 0x7984 */
    int pad7988;
    int f798c; /* 0x798c */
    unsigned char pad7990[0x7b2c - 0x7990];
    int f7b2c;           /* 0x7b2c */
    unsigned char f7b30; /* 0x7b30 */
    unsigned char pad7b31[3];
    int f7b34; /* 0x7b34 */
    int f7b38; /* 0x7b38 */
    int pad7b3c;
    VtblObj_82E8F418 *f7b40; /* 0x7b40 */
} Enc_82E8F418;

static char *kBitCountFileName = "c:\\test\\bitcount.txt";
static double kScaleTableA[31] = {0.2098, 0.3353, 0.4475, 0.5535, 0.6638, 0.7752, 0.8844, 1.0,
                                  1.1031, 1.2231, 1.3559, 1.4902, 1.6319, 1.7741, 1.9226, 2.0851,
                                  2.2536, 2.4244, 2.6042, 2.7949, 3.0006, 3.1976, 3.4239, 3.6479,
                                  3.863,  4.1107, 4.3757, 4.6483, 4.931,  5.212,  5.5391};
static double kScaleTableB[31] = {0.1701, 0.2847, 0.3939, 0.4987, 0.6123, 0.7341, 0.8627, 1.0,
                                  1.1264, 1.2845, 1.4529, 1.6376, 1.8284, 2.0325, 2.2462, 2.4683,
                                  2.711,  2.988,  3.2531, 3.5706, 3.878,  4.2505, 4.6425, 5.0813,
                                  5.5371, 6.0217, 6.5274, 7.0888, 7.7121, 8.3472, 9.0525};
static double kScaleTableC[31] = {0.2231, 0.3521, 0.4653, 0.5712, 0.6794, 0.7867, 0.8911, 1.0,
                                  1.0626, 1.2437, 1.4282, 1.6259, 1.8323, 2.0467, 2.2755, 2.5066,
                                  2.7499, 2.994,  3.2455, 3.5088, 3.8031, 4.0816, 4.3928, 4.6897,
                                  5.0385, 5.3883, 5.7627, 6.1239, 6.8854, 7.6854, 8.5128};

extern void fn_82E842C8(Enc_82E8F418 *enc, int isKey);
extern void fn_82E84AB0(Enc_82E8F418 *enc);
extern void fn_82E85248(Enc_82E8F418 *enc);
extern void fn_82E8D3A8(Enc_82E8F418 *enc);
extern void fn_82E8D470(Enc_82E8F418 *enc);
extern void fn_82E8D828(Enc_82E8F418 *enc, void *dst, BmpHdr_82E8F418 *hdr, int *rect);
extern void fn_82E99CD0(void *conv, unsigned char *src, unsigned char *dst, int flags, int one);
extern void *fn_82E99D70(int *status, BmpHdr_82E8F418 *src, BmpHdr_82E8F418 *dst, int a, int flags);
extern void *fn_82E99EA0(int *status, BmpHdr_82E8F418 *src, BmpHdr_82E8F418 *dst, int a, int b, int c, int d,
                         int origWidth, int height, int zero, int flags);
extern void fn_82ED3BC8(VtblObj_82E8F418 *obj, unsigned char *y, unsigned char *u, unsigned char *v);
extern void fn_82ED57E0(Enc_82E8F418 *enc, BmpHdr_82E8F418 *h1, BmpHdr_82E8F418 *h2, void *p5);
extern void fn_82F00468(Enc_82E8F418 *enc, unsigned char *src, unsigned char *dst, int len);
extern void fn_82F01F10(Enc_82E8F418 *enc, unsigned char *y, unsigned char *u, unsigned char *v, int w, int h,
                        int p8);
extern void fn_82F02390(void *obj, void *p2, int zero, int isCodec8);
extern void fn_82F023B0(void *obj);
extern void fn_82F03058(Enc_82E8F418 *enc, BmpHdr_82E8F418 *hdr, int *status);
extern void fn_82F03C10(Enc_82E8F418 *enc, BmpHdr_82E8F418 *hdr, int *status);
extern void fn_82F174E0(void *conv);
extern int fn_82F65350(void);

int fn_82E8F418(Enc_82E8F418 *enc, void *p2, BmpHdr_82E8F418 *hdr, unsigned char *srcBuf, void *p5, void *p6,
                int *rect, int p8, int p9, int p10, int p11, int p12)
{
    int status;
    int lumaSize;
    int periodic;

    if ((enc->f4aa8 == 0 && hdr != 0) || (enc->f4afc == 0 && p5 != 0)) {
        fn_82ED57E0(enc, hdr, hdr, p5);
    }

    fn_82F023B0(enc->f1ebc);
    fn_82F02390(enc->f1ebc, p2, 0, enc->codec == 8);
    fn_82E8D3A8(enc);

    enc->f6d40 = p10;
    if (enc->f4f30 != 1) {
        enc->f6f50 = p11;
    } else {
        enc->f6f50 = enc->f4f3c;
    }
    enc->f6f54 = p12;
    if (enc->f1a74 != 0 && enc->f4f30 != 1) {
        enc->f6f50 = fn_82F65350() & 1;
    }

    periodic = enc->faf0 == 1 && enc->f67c != 0;
    if (periodic) {
        if (enc->f664 % enc->f660 == 0) {
            enc->f678 = 0;
            enc->f664 = 1;
        } else {
            enc->f678 = 1;
            enc->f664 = enc->f664 + 1;
        }
    }

    if (enc->f7984 != 0) {
        enc->f798c = 0;
    }

    if (enc->f6f90 != 0) {
        if (enc->f598 != 0) {
            if (enc->f594 != 0) {
                enc->f75fc = kScaleTableA;
            } else {
                enc->f75fc = kScaleTableB;
            }
        } else {
            enc->f75fc = kScaleTableC;
        }
    }

    if (enc->codec == 8) {
        if (enc->f4f34 != 0) {
            p9 = 1;
            p8 = 1;
        }
        enc->f6d54 = p8;
        if (p8 != 0) {
            enc->f7b38 = p9;
            if (p9 != 0) {
                int v = enc->f7964;
                enc->f4f2c = 1;
                enc->f1b90 = enc->f1b98;
                if (v != -1) {
                    if (v == 0) {
                        enc->f6d6c = 1;
                    } else {
                        enc->f6d6c = 0;
                        if (v == 1 || enc->f2e0 <= 1 || enc->f4f34 != 0) {
                            enc->f6d60 = 1;
                        } else {
                            enc->f6d60 = 0;
                        }
                    }
                }
                if (enc->f1a74 != 0) {
                    int r = fn_82F65350() & 1;
                    enc->f6d6c = r;
                    if (r == 0 && enc->f2e0 > 1) {
                        int r2 = fn_82F65350() & 1;
                        enc->f526c = 0;
                        enc->f6d60 = r2;
                        goto after_f526c;
                    }
                }
            } else {
                enc->f4f2c = 2;
                enc->f1b90 = enc->f1b9c;
            }
            enc->f526c = 0;
        } else {
            enc->f4f2c = 0;
            enc->f7b38 = 0;
            enc->f6de8 = 0;
            enc->f6de4 = 0;
            enc->f1b90 = enc->f1b94;
        }
    after_f526c:
        if (enc->fa08 != 0) {
            if (enc->f1a74 != 0) {
                enc->fa10 = fn_82F65350() & 3;
            }
            enc->fa14 = enc->fa10 & 1;
            enc->fa18 = (enc->fa10 >> 1) & 1;
        }
        fn_82E842C8(enc, enc->f6d54 == 0);
    }

    fn_82E8D470(enc);
    if (enc->f648 != 0) {
        enc->f2018 = enc->f2020;
        enc->f2014 = enc->f201c;
    } else {
        enc->f2018 = enc->f2028;
        enc->f2014 = enc->f2024;
    }

    if (enc->f978 == 0) {
        fn_82E85248(enc);
    }
    if (enc->codec == 8) {
        fn_82E84AB0(enc);
    }

    if (enc->f4b10 == 0 || (enc->faf0 == 0 && enc->f76c8 != 0 && enc->f77a4 != 0 && enc->f77e8 != 0)) {
        int emptyRect = rect != 0 && (rect[2] - rect[0] <= 0 || rect[3] - rect[1] <= 0);
        if (emptyRect) {
            return -2;
        }
        if (hdr->compression != 0x56555949 && hdr->compression != 0x30323449) {
            status = 1;
            enc->convHdr.size = 0x28;
            enc->convHdr.width = hdr->width;
            enc->convHdr.height = hdr->height;
            enc->convHdr.planes = 1;
            enc->convHdr.bitCount = 12;
            enc->convHdr.compression = 0x30323449;
            enc->convHdr.sizeImage = (hdr->height * hdr->width * 3) / 2;
            enc->needConv = 1;
            if (enc->convCtx != 0) {
                fn_82F174E0(enc->convCtx);
            }
            if (enc->f7980 > 0) {
                int bpp = hdr->bitCount >> 3;
                int origW = hdr->width;
                int origSz = hdr->sizeImage;
                hdr->width = enc->f7980 / bpp;
                hdr->sizeImage = (hdr->width * hdr->bitCount * hdr->height) / 8;
                enc->convCtx = fn_82E99EA0(&status, hdr, &enc->convHdr, 0, 0, 0, 0, origW, hdr->height, 0,
                                           (enc->codec == 8 && enc->f6d40 == 0) ? 2 : 0);
                hdr->width = origW;
                hdr->sizeImage = origSz;
            } else {
                enc->convCtx =
                    fn_82E99D70(&status, hdr, &enc->convHdr, 0, (enc->codec == 8 && enc->f6d40 == 0) ? 2 : 0);
            }
            if (status != 0) {
                if (status == 3 || status == 4 || status == 5) {
                    return -2;
                }
                if (status == 2) {
                    return -3;
                }
                return -100;
            }
            fn_82E8D828(enc, enc->f1d84, &enc->convHdr, rect);
        } else {
            enc->needConv = 0;
            fn_82E8D828(enc, enc->f1d84, hdr, rect);
        }
        enc->f4b10 = 1;
    }

    if (enc->f64c != 0) {
        lumaSize = enc->f6bc * enc->f6b8;
    } else {
        lumaSize = enc->f320 * enc->f31c;
    }

    if (enc->needConv != 0) {
        fn_82E99CD0(enc->convCtx, srcBuf, enc->workBuf, (enc->codec == 8 && enc->f6d40 == 0) ? 2 : 0, 1);
        enc->curBuf = enc->workBuf;
        if (enc->f5254 != 0) {
            fn_82F00468(enc, enc->curBuf, enc->curBuf, lumaSize);
        }
    } else {
        enc->curBuf = srcBuf;
        if (enc->f5254 != 0) {
            fn_82F00468(enc, srcBuf, enc->workBuf, lumaSize);
            memcpy(lumaSize + enc->workBuf, enc->curBuf + lumaSize, lumaSize >> 1);
            enc->curBuf = enc->workBuf;
        } else if (enc->fafc != 0) {
            memcpy(enc->workBuf, srcBuf, lumaSize + (lumaSize >> 1));
            enc->curBuf = enc->workBuf;
        }
    }

    enc->pY = enc->curBuf;
    enc->pU = enc->curBuf + lumaSize;
    enc->pV = enc->pU + (lumaSize >> 2);

    if (enc->f7b2c != 0 || (enc->codec == 8 && (enc->f7b30 == 1 || enc->f6d8c == 2))) {
        enc->f7b40->vtbl->fn0(enc->f7b40, enc->pY, enc->pU, enc->pV, 0);
    }
    if (enc->codec == 8 && enc->f7b34 != 0) {
        fn_82ED3BC8(enc->f7b40, enc->pY, enc->pU, enc->pV);
    }
    if (enc->f760c != 0 || enc->f7610 != 0) {
        fn_82F01F10(enc, enc->pY, enc->pU, enc->pV, enc->f6b8, enc->f6bc, p8);
    }

    if ((enc->f64c != 0 && enc->f1c30 != 0) ||
        (enc->faf0 == 0 && enc->f76c8 != 0 && enc->f77a4 != 0 && enc->f77e8 != 0)) {
        enc->f1c30 = 0;
        fn_82F03058(enc, hdr, &status);
        if (status != 0) {
            return status;
        }
        if (enc->needConv != 0) {
            fn_82F03C10(enc, &enc->convHdr, &status);
        } else {
            fn_82F03C10(enc, hdr, &status);
        }
        if (status != 0) {
            return status;
        }
        if (enc->f64c != 0 && enc->f1c30 != 0) {
            int v;
            enc->f1d4c = enc->f1d94;
            v = (int)(0.6 * (double)enc->f1d4c + 0.5);
            if (v <= 2) {
                v = 2;
            }
            enc->f1d50 = v;
            v = (int)(0.6 * (double)v + 0.5);
            if (v <= 2) {
                v = 2;
            }
            enc->f1d54 = v;
        }
    }

    if (p6 != 0) {
        enc->f4aa4 = p6;
        if (p5 != 0) {
            enc->f4afc = p5;
        }
    }

    return 0;
}
