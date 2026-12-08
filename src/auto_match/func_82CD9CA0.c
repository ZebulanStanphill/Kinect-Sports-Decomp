typedef struct Decoder {
    char pad0000[0x34];
    int cropped;                    /* 0x34 */
    char pad0038[0x3890 - 0x38];
    int widthY;                     /* 0x3890 */
    int pad3894;
    int widthUV;                    /* 0x3898 */
    char pad389c[0x38a8 - 0x389c];
    unsigned char *srcY;            /* 0x38a8 */
    unsigned char *srcU;            /* 0x38ac */
    unsigned char *srcV;            /* 0x38b0 */
    char pad38b4[0x38cc - 0x38b4];
    unsigned char *dstY;            /* 0x38cc */
    unsigned char *dstU;            /* 0x38d0 */
    unsigned char *dstV;            /* 0x38d4 */
    char pad38d8[0x38fc - 0x38d8];
    int dstPitchY;                  /* 0x38fc */
    int pad3900;
    int srcPitchY;                  /* 0x3904 */
    char pad3908[0x3920 - 0x3908];
    int cropPitchY;                 /* 0x3920 */
    int cropPitchU;                 /* 0x3924 */
    int cropPitchV;                 /* 0x3928 */
    char pad392c[0x3934 - 0x392c];
    int dstPitchUV;                 /* 0x3934 */
    int srcPitchUV;                 /* 0x3938 */
} Decoder;

#define MIN(a, b) ((a) < (b) ? (a) : (b))

extern unsigned int fn_82A1F248(unsigned char *p);
extern void fn_82CAEDF0(unsigned char *src, unsigned char *dst, int width);
extern void fn_82CAF0C0(unsigned char *src, unsigned char *dst, int width);

void fn_82CD9CA0(int dstY, int dstU, int dstV, int srcY, int srcU, int srcV, int start, int end,
                 Decoder *dec)
{
    unsigned char *dY;
    unsigned char *dU;
    unsigned char *dV;
    unsigned char *sY;
    unsigned char *sU;
    unsigned char *sV;
    int rows;
    int i;
    int dstOff;
    int srcOff;
    int pitchY;
    int pitchU;
    int pitchV;
    int wY;
    int wU;
    int wV;
    unsigned int flags;

    rows = end - start;
    wY = dec->widthY;
    pitchY = dec->srcPitchY;
    dstOff = start * dec->dstPitchY;
    srcOff = start * pitchY;
    dY = dec->dstY + dstOff + dstY;
    dV = dec->dstV + (dstOff >> 2) + dstV;
    dU = dec->dstU + (dstOff >> 2) + dstU;
    sY = dec->srcY + srcOff + srcY;
    sU = dec->srcU + (srcOff >> 2) + srcU;
    sV = dec->srcV + (srcOff >> 2) + srcV;
    if (dec->cropped) {
        pitchY = dec->cropPitchY;
        wY = MIN(dec->widthY, dec->cropPitchY);
        pitchU = dec->cropPitchU;
        wU = MIN(dec->widthUV, dec->cropPitchU);
        pitchV = dec->cropPitchV;
        wV = MIN(dec->widthUV, dec->cropPitchV);
    } else {
        pitchU = dec->srcPitchUV;
        wU = dec->widthUV;
        pitchV = dec->srcPitchUV;
        wV = dec->widthUV;
    }

    flags = fn_82A1F248(sY);
    if ((~flags & 0x400) && (~flags & 0x200)) {
        for (i = 0; i < rows; i++) {
            fn_82CAEDF0(sY, dY, wY);
            sY = pitchY + sY;
            dY = dec->dstPitchY + dY;
        }
    } else {
        for (i = 0; i < rows; i++) {
            fn_82CAF0C0(sY, dY, wY);
            sY = pitchY + sY;
            dY = dec->dstPitchY + dY;
        }
    }
    flags = fn_82A1F248(sU);
    if ((~flags & 0x400) && (~flags & 0x200)) {
        for (i = 0; i < rows; i += 2) {
            fn_82CAEDF0(sU, dU, wU);
            sU = pitchU + sU;
            dU = dec->dstPitchUV + dU;
        }
    } else {
        for (i = 0; i < rows; i += 2) {
            fn_82CAF0C0(sU, dU, wU);
            sU = pitchU + sU;
            dU = dec->dstPitchUV + dU;
        }
    }
    flags = fn_82A1F248(sV);
    if ((~flags & 0x400) && (~flags & 0x200)) {
        for (i = 0; i < rows; i += 2) {
            fn_82CAEDF0(sV, dV, wV);
            sV = pitchV + sV;
            dV = dec->dstPitchUV + dV;
        }
    } else {
        for (i = 0; i < rows; i += 2) {
            fn_82CAF0C0(sV, dV, wV);
            sV = pitchV + sV;
            dV = dec->dstPitchUV + dV;
        }
    }
}
