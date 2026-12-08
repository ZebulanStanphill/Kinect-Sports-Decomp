typedef void (*BlitFn_82CA2BA8)(unsigned char *outY, unsigned char *srcY, unsigned char *srcU,
                                unsigned char *srcV, int srcW, int srcH, int srcYPitch, int srcUVPitch,
                                int dstW, int dstH, int outYStep, int outXStep, void *pal,
                                unsigned char *outU, unsigned char *outV, int zero);

typedef struct Planes_82CA2BA8 {
    unsigned char *luma;
    unsigned char *chromaU;
    unsigned char *chromaV;
} Planes_82CA2BA8;

typedef struct Decoder_82CA2BA8 {
    unsigned char pad00[0x20];
    int srcLeft;   /* 0x20 */
    int srcTop;    /* 0x24 */
    int srcRight;  /* 0x28 */
    int srcBottom; /* 0x2c */
    int pitchX;    /* 0x30 */
    int pitchY;    /* 0x34 */
    unsigned char pad38[0x8];
    int dstLeft;   /* 0x40 */
    int dstTop;    /* 0x44 */
    int dstRight;  /* 0x48 */
    int dstBottom; /* 0x4c */
    unsigned char pad50[0x10];
    int lumaPitch; /* 0x60 */
    unsigned char pad64[0x8];
    int chromaPitch; /* 0x6c */
    unsigned char pad70[0x44];
    int f_b4; /* 0xb4 */
    unsigned char padb8[0x8];
    int f_c0; /* 0xc0 */
    unsigned char padc4[0x18];
    int lumaOffset;   /* 0xdc */
    int chromaOffset; /* 0xe0 */
    unsigned char pade4[0x1c];
    void *pal32; /* 0x100 */
    void *pal16; /* 0x104 */
    unsigned char pad108[0xd28];
    __int64 f_e30; /* 0xe30 */
    unsigned char pade38[0x84];
    Planes_82CA2BA8 *planes; /* 0xebc */
    unsigned char padec0[0x2b34];
    int f_39f4; /* 0x39f4 */
    unsigned char pad39f8[0x2c8];
    unsigned int fourcc; /* 0x3cc0 */
    unsigned short bpp;  /* 0x3cc4 */
    unsigned char pad3cc6[0x86];
    int outputOffset; /* 0x3d4c */
    unsigned char pad3d50[0x1260];
    int f_4fb0; /* 0x4fb0 */
    int f_4fb4; /* 0x4fb4 */
    unsigned char pad4fb8[0x5c8];
    int f_5580; /* 0x5580 */
    unsigned char pad5584[0x104];
    unsigned char *extU; /* 0x5688 */
    unsigned char *extV; /* 0x568c */
    unsigned char pad5690[0x1c];
    int f_56ac; /* 0x56ac */
    int pad56b0;
    int f_56b4; /* 0x56b4 */
} Decoder_82CA2BA8;

extern int fn_82C45138(Decoder_82CA2BA8 *decoder);
extern BlitFn_82CA2BA8 lbl_8329F0A0[];
extern BlitFn_82CA2BA8 lbl_820FDE80[];
extern BlitFn_82CA2BA8 lbl_8317756C[];
extern BlitFn_82CA2BA8 lbl_8317757C[];

int fn_82CA2BA8(Decoder_82CA2BA8 *decoder, unsigned char *output)
{
    void *pal = decoder->pal32;
    unsigned char *outV = 0;
    unsigned char *outU = 0;
    unsigned char *srcY;
    unsigned char *srcU;
    unsigned char *srcV;
    int srcYPitch;
    int srcUVPitch;
    int pitchY;
    int srcW;
    int srcH;
    int dstW;
    int dstH;
    int outYStep;
    int outXStep;
    unsigned char *outY;
    BlitFn_82CA2BA8 blitFn;

    if (decoder->f_5580 == 1 && decoder->f_39f4 > 0 && decoder->f_e30 > 1 &&
        fn_82C45138(decoder) == 0) {
        int f_4fb0 = decoder->f_4fb0;
        int uvYOff;
        int uvXOff;
        int uvPad;
        Planes_82CA2BA8 *planes;

        srcUVPitch = decoder->f_56b4 + decoder->f_4fb4 * 2;
        srcYPitch = decoder->f_56ac + f_4fb0 * 2;
        uvPad = (srcUVPitch + 1) * decoder->f_4fb4;
        uvXOff = decoder->srcLeft / 2;
        planes = decoder->planes;
        srcY = planes->luma + (srcYPitch + 1) * decoder->f_4fb0 + decoder->srcTop * srcYPitch +
               decoder->srcLeft;
        uvYOff = (decoder->srcTop * srcUVPitch) / 2;
        srcV = planes->chromaV + uvXOff + uvYOff + uvPad;
        srcU = planes->chromaU + uvXOff + uvYOff + uvPad;
    } else {
        Planes_82CA2BA8 *planes;
        int uvYOff;
        int uvXOff;

        if (fn_82C45138(decoder) == 0) {
            srcYPitch = decoder->f_b4 + decoder->f_4fb0 * 2;
            srcUVPitch = decoder->f_c0 + decoder->f_4fb4 * 2;
        } else {
            srcYPitch = decoder->lumaPitch;
            srcUVPitch = decoder->chromaPitch;
        }
        planes = decoder->planes;
        uvYOff = (decoder->chromaPitch * decoder->srcTop) / 2;
        uvXOff = decoder->srcLeft / 2;
        srcY = planes->luma + decoder->lumaPitch * decoder->srcTop + decoder->lumaOffset +
               decoder->srcLeft;
        srcU = planes->chromaU + decoder->chromaOffset + uvXOff + uvYOff;
        srcV = planes->chromaV + decoder->chromaOffset + uvXOff + uvYOff;
    }

    srcH = decoder->srcBottom - decoder->srcTop;
    outY = output + decoder->outputOffset;
    dstH = decoder->dstBottom - decoder->dstTop;
    srcW = decoder->srcRight - decoder->srcLeft;
    pitchY = decoder->pitchY;
    dstW = decoder->dstRight - decoder->dstLeft;
    outXStep = decoder->pitchX / (decoder->bpp >> 3);
    outYStep = pitchY / (decoder->bpp >> 3);

    if (decoder->dstLeft != 0 || decoder->dstTop != 0) {
        if (outYStep == 1) {
            outY += (decoder->dstLeft * outXStep + decoder->dstTop) * (decoder->bpp >> 3);
        } else if (outYStep == -1) {
            outY -= (decoder->dstTop - decoder->dstLeft * outXStep) * (decoder->bpp >> 3);
        } else if (outXStep == 1) {
            outY += (decoder->dstTop * outYStep + decoder->dstLeft) * (decoder->bpp >> 3);
        } else {
            outY -= (decoder->dstLeft - decoder->dstTop * outYStep) * (decoder->bpp >> 3);
        }
    }

    switch (decoder->fourcc) {
    case 0:
    case 3: {
        BlitFn_82CA2BA8 *tbl = 0;
        switch (decoder->bpp) {
        case 16:
            tbl = lbl_8329F0A0;
            break;
        case 32:
            tbl = lbl_8329F0A0 + 19;
            break;
        }

        if (srcW == dstW && srcH == dstH) {
            if (outXStep == 1) {
                blitFn = tbl[0];
            } else if (outYStep == 1) {
                blitFn = tbl[1];
            } else if (outYStep == -1) {
                blitFn = tbl[3];
            } else {
                blitFn = tbl[2];
            }
            if (decoder->bpp == 16) {
                pal = decoder->pal16;
            }
        } else if (srcH == dstH * 2 && srcW == dstW * 2) {
            if (outYStep == 1) {
                blitFn = tbl[5];
            } else if (outYStep == -1) {
                blitFn = tbl[7];
            } else if (outXStep == 1) {
                blitFn = tbl[4];
            } else {
                blitFn = tbl[6];
            }
        } else if (srcH * 2 == dstH && srcW * 2 == dstW) {
            if (outYStep == 1) {
                blitFn = tbl[9];
            } else if (outYStep == -1) {
                blitFn = tbl[11];
            } else if (outXStep == 1) {
                blitFn = tbl[8];
            } else {
                blitFn = tbl[10];
            }
        } else if (dstH >= srcH && dstW >= srcW) {
            if (outYStep == 1) {
                blitFn = tbl[13];
            } else if (outYStep == -1) {
                blitFn = tbl[15];
            } else if (outXStep == 1) {
                blitFn = tbl[12];
            } else {
                blitFn = tbl[14];
            }
            if (decoder->bpp == 16) {
                pal = decoder->pal16;
            }
        } else {
            if ((srcH * 2) / 3 <= dstH) {
                if ((srcW * 3) / 2 <= dstW) {
                    blitFn = tbl[16];
                } else {
                    blitFn = tbl[17];
                }
            } else {
                blitFn = tbl[18];
            }
        }
        break;
    }
    case 0x32595559:
        blitFn = lbl_8317756C[((pitchY > 0) * 2) + (decoder->pitchX > 0)];
        break;
    case 0x59565955:
        blitFn = lbl_8317757C[((pitchY > 0) * 2) + (decoder->pitchX > 0)];
        break;
    case 0x30323449:
    case 0x3231564e:
    case 0x32315659: {
        BlitFn_82CA2BA8 *tbl = 0;
        switch (decoder->fourcc) {
        case 0x30323449:
            outU = decoder->extU;
            outV = decoder->extV;
            tbl = lbl_820FDE80;
            break;
        case 0x3231564e:
            outU = decoder->extU;
            outV = 0;
            tbl = lbl_820FDE80 + 8;
            break;
        case 0x32315659:
            outV = decoder->extU;
            outU = decoder->extV;
            tbl = lbl_820FDE80;
            break;
        }

        outYStep = pitchY;
        outXStep = decoder->pitchX;
        if (decoder->dstLeft != 0 || decoder->dstTop != 0) {
            int uvDiv = (decoder->fourcc == 0x3231564e) ? 1 : 2;
            if (outYStep == 1) {
                int d = (decoder->dstLeft / 2) * outXStep / uvDiv + decoder->dstTop / 2;
                outV += d;
                outU += d;
            } else if (outYStep == -1) {
                int d = (decoder->dstLeft / 2) * outXStep / uvDiv - decoder->dstTop / 2;
                outV += d;
                outU += d;
            } else if (outXStep == 1) {
                int d = (decoder->dstTop / 2) * outYStep / uvDiv + decoder->dstLeft / 2;
                outV += d;
                outU += d;
            } else {
                int d = (decoder->dstTop / 2) * outYStep / uvDiv - decoder->dstLeft / 2;
                outV += d;
                outU += d;
            }
        }

        if (srcW == dstW && srcH == dstH) {
            if (outYStep == 1) {
                blitFn = tbl[1];
            } else if (outYStep == -1) {
                blitFn = tbl[3];
            } else if (outXStep == 1) {
                blitFn = tbl[0];
            } else {
                blitFn = tbl[2];
            }
        } else {
            if (outYStep == 1) {
                blitFn = tbl[5];
            } else if (outYStep == -1) {
                blitFn = tbl[7];
            } else if (outXStep == 1) {
                blitFn = tbl[4];
            } else {
                blitFn = tbl[6];
            }
        }
        break;
    }
    }

    blitFn(outY, srcY, srcU, srcV, srcW, srcH, srcYPitch, srcUVPitch, dstW, dstH, outYStep,
           outXStep, pal, outU, outV, 0);
    return 0;
}
