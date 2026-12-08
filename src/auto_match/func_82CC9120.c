typedef struct Scaler_82CC9120 {
    unsigned char pad00[0x50];
    int srcWidth;
    int srcHeight;
    int dstWidth;
    int dstHeight;
    int centered;
    unsigned char *srcY;
    unsigned char *srcU;
    unsigned char *srcV;
    unsigned char *dstY;
    unsigned char *dstU;
    unsigned char *dstV;
} Scaler_82CC9120;

static int lbl_83236BF4;

#define BICUBIC_EVAL_Y(p00, p01, p02, p03, p10, p11, p12, p13, p20, p21, p22, p23, p30, p31, p32, p33, \
    fx, fx2, fx3, ly, ly2, ly3, outVar) \
    do { \
        int c22 = (8 * (p00) - 14 * (p01) + 10 * (p02) - 4 * (p03) \
            - 14 * (p10) + 20 * (p11) - 13 * (p12) + 7 * (p13) \
            + 10 * (p20) - 13 * (p21) + 8 * (p22) - 5 * (p23) \
            - 4 * (p30) + 7 * (p31) - 5 * (p32) + 2 * (p33)) >> 1; \
        int c32 = (-4 * (p00) + 8 * (p01) - 8 * (p02) + 4 * (p03) \
            + 7 * (p10) - 11 * (p11) + 11 * (p12) - 7 * (p13) \
            - 5 * (p20) + 7 * (p21) - 7 * (p22) + 5 * (p23) \
            + 2 * (p30) - 4 * (p31) + 4 * (p32) - 2 * (p33)) >> 1; \
        int c12 = (-4 * (p00) + 4 * (p01) + 7 * (p10) - 4 * (p11) - 3 * (p12) \
            - 5 * (p20) + 2 * (p21) + 3 * (p22) + 2 * (p30) - 2 * (p31)) >> 1; \
        int c02 = (2 * (p01) - 5 * (p11) + 4 * (p21) - (p31)) >> 1; \
        int c23 = (-4 * (p00) + 7 * (p01) - 5 * (p02) + 2 * (p03) \
            + 8 * (p10) - 11 * (p11) + 7 * (p12) - 4 * (p13) \
            - 8 * (p20) + 11 * (p21) - 7 * (p22) + 4 * (p23) \
            + 4 * (p30) - 7 * (p31) + 5 * (p32) - 2 * (p33)) >> 1; \
        int c33 = (p00) - 2 * (p01) + 2 * (p02) - (p03) \
            - 2 * (p10) + 3 * (p11) - 3 * (p12) + 2 * (p13) \
            + 2 * (p20) - 3 * (p21) + 3 * (p22) - 2 * (p23) \
            - (p30) + 2 * (p31) - 2 * (p32) + (p33); \
        int c13 = (p00) - (p01) - 2 * (p10) + (p11) + (p12) \
            + 2 * (p20) - (p21) - (p22) - (p30) + (p31); \
        int c21 = (-4 * (p00) + 7 * (p01) - 5 * (p02) + 2 * (p03) \
            + 4 * (p10) - 4 * (p11) + 2 * (p12) - 2 * (p13) \
            - 3 * (p21) + 3 * (p22)) >> 1; \
        int c31 = (p00) - 2 * (p01) + 2 * (p02) - (p03) \
            - (p10) + (p11) - (p12) + (p13) + (p21) - (p22); \
        int c11 = (p00) - (p01) - (p10) + (p11); \
        int c20 = (2 * (p10) - 5 * (p11) + 4 * (p12) - (p13)) >> 1; \
        int c30 = (-(p10) + 3 * (p11) - 3 * (p12) + (p13)) >> 1; \
        int c03 = (-(p01) + 3 * (p11) - 3 * (p21) + (p31)) >> 1; \
        int c10 = (-(p10) + (p12)) >> 1; \
        int c01 = (-(p01) + (p21)) >> 1; \
        int c00 = (p11); \
        int val = (c22 * (fx2) + c32 * (fx3) + c12 * (fx) + (c02 << 8)) * (ly2) \
            + (c23 * (fx2) + c33 * (fx3) + c13 * (fx)) * (ly3) \
            + (c21 * (fx2) + c31 * (fx3) + c11 * (fx)) * (ly) \
            + ((c20 * (fx2) + c03 * (ly3) + c30 * (fx3) + c10 * (fx) + c01 * (ly) + (c00 << 8)) << 8); \
        val >>= 16; \
        if (val > 255) { \
            val = 255; \
        } else if (val < 0) { \
            val = 0; \
        } \
        (outVar) = (unsigned char)val; \
    } while (0)

#define BICUBIC_EVAL(p00, p01, p02, p03, p10, p11, p12, p13, p20, p21, p22, p23, p30, p31, p32, p33, \
    fx, fx2, fx3, ly, ly2, ly3, outVar) \
    do { \
        int c22 = (8 * (p00) - 14 * (p01) + 10 * (p02) - 4 * (p03) \
            - 14 * (p10) + 20 * (p11) - 13 * (p12) + 7 * (p13) \
            + 10 * (p20) - 13 * (p21) + 8 * (p22) - 5 * (p23) \
            - 4 * (p30) + 7 * (p31) - 5 * (p32) + 2 * (p33)) >> 1; \
        int c32 = (-4 * (p00) + 8 * (p01) - 8 * (p02) + 4 * (p03) \
            + 7 * (p10) - 11 * (p11) + 11 * (p12) - 7 * (p13) \
            - 5 * (p20) + 7 * (p21) - 7 * (p22) + 5 * (p23) \
            + 2 * (p30) - 4 * (p31) + 4 * (p32) - 2 * (p33)) >> 1; \
        int c12 = (-4 * (p00) + 4 * (p01) + 7 * (p10) - 4 * (p11) - 3 * (p12) \
            - 5 * (p20) + 2 * (p21) + 3 * (p22) + 2 * (p30) - 2 * (p31)) >> 1; \
        int c02 = (2 * (p01) - 5 * (p11) + 4 * (p21) - (p31)) >> 1; \
        int c23 = (-4 * (p00) + 7 * (p01) - 5 * (p02) + 2 * (p03) \
            + 8 * (p10) - 11 * (p11) + 7 * (p12) - 4 * (p13) \
            - 8 * (p20) + 11 * (p21) - 7 * (p22) + 4 * (p23) \
            + 4 * (p30) - 7 * (p31) + 5 * (p32) - 2 * (p33)) >> 1; \
        int c33 = (p00) - 2 * (p01) + 2 * (p02) - (p03) \
            - 2 * (p10) + 3 * (p11) - 3 * (p12) + 2 * (p13) \
            + 2 * (p20) - 3 * (p21) + 3 * (p22) - 2 * (p23) \
            - (p30) + 2 * (p31) - 2 * (p32) + (p33); \
        int c13 = (p00) - (p01) - 2 * (p10) + (p11) + (p12) \
            + 2 * (p20) - (p21) - (p22) - (p30) + (p31); \
        int c21 = (-4 * (p00) + 7 * (p01) - 5 * (p02) + 2 * (p03) \
            + 4 * (p10) - 4 * (p11) + 2 * (p12) - 2 * (p13) \
            - 3 * (p21) + 3 * (p22)) >> 1; \
        int c31 = (p00) - 2 * (p01) + 2 * (p02) - (p03) \
            - (p10) + (p11) - (p12) + (p13) + (p21) - (p22); \
        int c11 = (p00) - (p01) - (p10) + (p11); \
        int c20 = (2 * (p10) - 5 * (p11) + 4 * (p12) - (p13)) >> 1; \
        int c30 = (-(p10) + 3 * (p11) - 3 * (p12) + (p13)) >> 1; \
        int c03 = (-(p01) + 3 * (p11) - 3 * (p21) + (p31)) >> 1; \
        int c10 = (-(p10) + (p12)) >> 1; \
        int c01 = (-(p01) + (p21)) >> 1; \
        int c00 = (p11); \
        int val = c00 * 65536 + c10 * (fx) * 256 + c20 * (fx2) * 256 + c30 * (fx3) * 256 \
            + c01 * (ly) * 256 + c11 * (fx) * (ly) + c21 * (fx2) * (ly) + c31 * (fx3) * (ly) \
            + c02 * (ly2) * 256 + c12 * (fx) * (ly2) + c22 * (fx2) * (ly2) + c32 * (fx3) * (ly2) \
            + c03 * (ly3) * 256 + c13 * (fx) * (ly3) + c23 * (fx2) * (ly3) + c33 * (fx3) * (ly3); \
        val >>= 16; \
        if (val > 255) { \
            val = 255; \
        } else if (val < 0) { \
            val = 0; \
        } \
        (outVar) = (unsigned char)val; \
    } while (0)

#define BICUBIC_EVAL_X(p00, p01, p02, p03, p10, p11, p12, p13, p20, p21, p22, p23, p30, p31, p32, p33, \
    fx, fx2, fx3, ly, ly2, ly3, outVar) \
    do { \
        int c22 = (8 * (p00) - 14 * (p01) + 10 * (p02) - 4 * (p03) \
            - 14 * (p10) + 20 * (p11) - 13 * (p12) + 7 * (p13) \
            + 10 * (p20) - 13 * (p21) + 8 * (p22) - 5 * (p23) \
            - 4 * (p30) + 7 * (p31) - 5 * (p32) + 2 * (p33)) >> 1; \
        int c23 = (-4 * (p00) + 7 * (p01) - 5 * (p02) + 2 * (p03) \
            + 8 * (p10) - 11 * (p11) + 7 * (p12) - 4 * (p13) \
            - 8 * (p20) + 11 * (p21) - 7 * (p22) + 4 * (p23) \
            + 4 * (p30) - 7 * (p31) + 5 * (p32) - 2 * (p33)) >> 1; \
        int c21 = (-4 * (p00) + 7 * (p01) - 5 * (p02) + 2 * (p03) \
            + 4 * (p10) - 4 * (p11) + 2 * (p12) - 2 * (p13) \
            - 3 * (p21) + 3 * (p22)) >> 1; \
        int c32 = (-4 * (p00) + 8 * (p01) - 8 * (p02) + 4 * (p03) \
            + 7 * (p10) - 11 * (p11) + 11 * (p12) - 7 * (p13) \
            - 5 * (p20) + 7 * (p21) - 7 * (p22) + 5 * (p23) \
            + 2 * (p30) - 4 * (p31) + 4 * (p32) - 2 * (p33)) >> 1; \
        int c33 = (p00) - 2 * (p01) + 2 * (p02) - (p03) \
            - 2 * (p10) + 3 * (p11) - 3 * (p12) + 2 * (p13) \
            + 2 * (p20) - 3 * (p21) + 3 * (p22) - 2 * (p23) \
            - (p30) + 2 * (p31) - 2 * (p32) + (p33); \
        int c31 = (p00) - 2 * (p01) + 2 * (p02) - (p03) \
            - (p10) + (p11) - (p12) + (p13) + (p21) - (p22); \
        int c30 = (-(p10) + 3 * (p11) - 3 * (p12) + (p13)) >> 1; \
        int c12 = (-4 * (p00) + 4 * (p01) + 7 * (p10) - 4 * (p11) - 3 * (p12) \
            - 5 * (p20) + 2 * (p21) + 3 * (p22) + 2 * (p30) - 2 * (p31)) >> 1; \
        int c13 = (p00) - (p01) - 2 * (p10) + (p11) + (p12) \
            + 2 * (p20) - (p21) - (p22) - (p30) + (p31); \
        int c11 = (p00) - (p01) - (p10) + (p11); \
        int c10 = (-(p10) + (p12)) >> 1; \
        int c02 = (2 * (p01) - 5 * (p11) + 4 * (p21) - (p31)) >> 1; \
        int c20 = (2 * (p10) - 5 * (p11) + 4 * (p12) - (p13)) >> 1; \
        int c03 = (-(p01) + 3 * (p11) - 3 * (p21) + (p31)) >> 1; \
        int c01 = (-(p01) + (p21)) >> 1; \
        int c00 = (p11); \
        int val = (c22 * (ly2) + c23 * (ly3) + c21 * (ly)) * (fx2) \
            + (c32 * (ly2) + c33 * (ly3) + c31 * (ly) + (c30 << 8)) * (fx3) \
            + (c12 * (ly2) + c13 * (ly3) + c11 * (ly) + (c10 << 8)) * (fx) \
            + ((c02 * (ly2) + c20 * (fx2) + c03 * (ly3) + c01 * (ly) + (c00 << 8)) << 8); \
        val >>= 16; \
        if (val > 255) { \
            val = 255; \
        } else if (val < 0) { \
            val = 0; \
        } \
        (outVar) = (unsigned char)val; \
    } while (0)

void fn_82CC9120(Scaler_82CC9120 *self, double stepX, double startX, double stepY, double startY)
{
    int y;
    unsigned char *srcU = self->srcU;
    int srcWidthHalf = self->srcWidth >> 1;
    unsigned char *dstY = self->dstY;
    unsigned char *srcV = self->srcV;
    unsigned char *dstU = self->dstU;
    unsigned char *dstV = self->dstV;

    for (y = 0; y < self->dstHeight; y++) {
        int doUV = 1;
        double xPos = startX - stepX;
        double yPos = (double)y * stepY + startY;
        int iy;
        int iyHalf;
        unsigned char *srcRow;
        int fy;
        int fy2;
        int fy3;
        int fyHalf;
        int fyHalf2;
        int fyHalf3;

        yPos = (self->centered ? (stepY - 1.0) * 0.5 : 0.0) + yPos;
        iy = (int)yPos;
        iyHalf = (int)(yPos * 0.5);
        srcRow = self->srcY + self->srcWidth * iy;
        fyHalf = (int)(yPos * 128.0 - (iyHalf << 8));
        fy = (int)(yPos * 256.0 - (iy << 8));
        fy2 = (fy * fy) >> 8;
        fy3 = (fy2 * fy) >> 8;
        fyHalf2 = (((int)(yPos * 128.0 - (iyHalf << 8))) * fyHalf) >> 8;
        fyHalf3 = (fyHalf2 * fyHalf) >> 8;

        if (iy > 1 && iy < self->srcHeight - 4) {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                int ix;
                int fx;
                xPos += stepX;
                ix = (int)xPos;
                fx = (int)(xPos * 256.0 - (ix << 8));
                if (ix > 1 && ix < self->srcWidth - 4) {
                    unsigned char *p = srcRow + ix;
                    int fx2 = (fx * fx) >> 8;
                    int fx3 = (fx2 * fx) >> 8;
                    {
                        int p00 = p[-self->srcWidth - 1];
                        int p01 = p[-self->srcWidth];
                        int p02 = p[-self->srcWidth + 1];
                        int p03 = p[-self->srcWidth + 2];
                        int p10 = p[-1];
                        int p12 = p[1];
                        int p11 = p[0];
                        int p13 = p[2];
                        int p20 = p[self->srcWidth - 1];
                        int p21 = p[self->srcWidth];
                        int p22 = p[self->srcWidth + 1];
                        int p23 = p[self->srcWidth + 2];
                        int p30 = p[(self->srcWidth << 1) - 1];
                        int p31 = p[self->srcWidth << 1];
                        int p32 = p[(self->srcWidth << 1) + 1];
                        int p33 = p[(self->srcWidth << 1) + 2];
                        BICUBIC_EVAL_Y(p00, p01, p02, p03, p10, p11, p12, p13,
                            p20, p21, p22, p23, p30, p31, p32, p33,
                            fx, fx2, fx3, fy, fy2, fy3, *dstY);
                    }
                    dstY++;
                    if (doUV) {
                        int ixHalf = (int)(xPos * 0.5);
                        int offUV = iyHalf * srcWidthHalf + ixHalf;
                        unsigned char *pU = srcU + offUV;
                        unsigned char *pV;
                        int fxH = (int)(xPos * 128.0 - (ixHalf << 8));
                        int fxH2 = (fxH * fxH) >> 8;
                        int fxH3 = (fxH2 * fxH) >> 8;
                        {
                            int p00 = pU[-srcWidthHalf - 1];
                            int p01 = pU[-srcWidthHalf];
                            int p02 = pU[-srcWidthHalf + 1];
                            int p12 = pU[1];
                            int p03 = pU[-srcWidthHalf + 2];
                            int p10 = pU[-1];
                            int p11 = pU[0];
                            int p13 = pU[2];
                            int p20 = pU[srcWidthHalf - 1];
                            int p21 = pU[srcWidthHalf];
                            int p23 = pU[srcWidthHalf + 2];
                            int p30 = pU[(srcWidthHalf << 1) - 1];
                            int p31 = pU[srcWidthHalf << 1];
                            int p32 = pU[(srcWidthHalf << 1) + 1];
                            int p33 = pU[(srcWidthHalf << 1) + 2];
                            int p22 = pU[srcWidthHalf + 1];
                            BICUBIC_EVAL_Y(p00, p01, p02, p03, p10, p11, p12, p13,
                                p20, p21, p22, p23, p30, p31, p32, p33,
                                fxH, fxH2, fxH3, fyHalf, fyHalf2, fyHalf3, *dstU);
                        }
                        dstU++;
                        pV = srcV + offUV;
                        {
                            int p00 = pV[-srcWidthHalf - 1];
                            int p01 = pV[-srcWidthHalf];
                            int p02 = pV[-srcWidthHalf + 1];
                            int p03 = pV[-srcWidthHalf + 2];
                            int p10 = pV[-1];
                            int p11 = pV[0];
                            int p12 = pV[1];
                            int p13 = pV[2];
                            int p20 = pV[srcWidthHalf - 1];
                            int p21 = pV[srcWidthHalf];
                            int p22 = pV[srcWidthHalf + 1];
                            int p23 = pV[srcWidthHalf + 2];
                            int p30 = pV[(srcWidthHalf << 1) - 1];
                            int p31 = pV[srcWidthHalf << 1];
                            int p32 = pV[(srcWidthHalf << 1) + 1];
                            int p33 = pV[(srcWidthHalf << 1) + 2];
                            BICUBIC_EVAL_Y(p00, p01, p02, p03, p10, p11, p12, p13,
                                p20, p21, p22, p23, p30, p31, p32, p33,
                                fxH, fxH2, fxH3, fyHalf, fyHalf2, fyHalf3, *dstV);
                        }
                        dstV++;
                        doUV = 0;
                    } else {
                        doUV = 1;
                    }
                } else if (ix < self->srcWidth) {
                    if (ix < self->srcWidth - 1) {
                        int p00 = srcRow[ix];
                        int p01 = srcRow[self->srcWidth + ix];
                        int p11 = srcRow[self->srcWidth + ix + 1];
                        int w00 = 256 - fx - fy;
                        int p10 = srcRow[ix + 1];
                        *dstY = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + w00 * p00 + p10 * fx + p01 * fy) >> 8));
                    } else {
                        int p00 = srcRow[ix];
                        int p01 = srcRow[self->srcWidth + ix];
                        *dstY = (unsigned char)((p00 * (256 - fy) + p01 * fy) >> 8);
                    }
                    dstY++;
                    if (doUV) {
                        int off = iyHalf * srcWidthHalf + (ix >> 1);
                        *dstU++ = srcU[off];
                        *dstV++ = srcV[off];
                        doUV = 0;
                    } else {
                        doUV = 1;
                    }
                } else {
                    *dstY++ = 16;
                    if (doUV) {
                        *dstU++ = 128;
                        *dstV++ = 128;
                        doUV = 0;
                    } else {
                        doUV = 1;
                    }
                }
            }
        } else if (iy < self->srcHeight) {
            if (iy < self->srcHeight - 1) {
                int x;
                for (x = 0; x < self->dstWidth; x++) {
                    int ix;
                    xPos += stepX;
                    ix = (int)xPos;
                    if (ix >= 0 && ix < self->srcWidth) {
                        int p00 = srcRow[ix];
                        int p01 = srcRow[self->srcWidth + ix];
                        *dstY++ = (unsigned char)((p00 * (256 - fy) + p01 * fy) >> 8);
                        if (doUV) {
                            int off = iyHalf * srcWidthHalf + (ix >> 1);
                            *dstU++ = srcU[off];
                            *dstV++ = srcV[off];
                            doUV = 0;
                        } else {
                            doUV = 1;
                        }
                    } else {
                        *dstY++ = 16;
                        if (doUV) {
                            *dstU++ = 128;
                            *dstV++ = 128;
                            doUV = 0;
                        } else {
                            doUV = 1;
                        }
                    }
                }
            } else {
                int x;
                for (x = 0; x < self->dstWidth; x++) {
                    int ix;
                    xPos += stepX;
                    ix = (int)xPos;
                    if (ix >= 0 && ix < self->srcWidth) {
                        *dstY++ = srcRow[ix];
                        if (doUV) {
                            int off = iyHalf * srcWidthHalf + (ix >> 1);
                            *dstU++ = srcU[off];
                            *dstV++ = srcV[off];
                            doUV = 0;
                        } else {
                            doUV = 1;
                        }
                    } else {
                        *dstY++ = 16;
                        if (doUV) {
                            *dstU++ = 128;
                            *dstV++ = 128;
                            doUV = 0;
                        } else {
                            doUV = 1;
                        }
                    }
                }
            }
        } else {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                *dstY++ = 16;
                if (doUV) {
                    *dstU++ = 128;
                    *dstV++ = 128;
                    doUV = 0;
                } else {
                    doUV = 1;
                }
            }
        }

        y++;
        {
            int oiy, ofy, ofy2, ofy3;
            unsigned char *osrcRow;
        xPos = startX - stepX;
        yPos = (double)y * stepY + startY;
        oiy = (int)yPos;
        lbl_83236BF4 = oiy << 8;
        osrcRow = self->srcY + self->srcWidth * oiy;
        ofy = (int)(yPos * 256.0 - lbl_83236BF4);
        ofy2 = (ofy * ofy) >> 8;
        ofy3 = (ofy2 * ofy) >> 8;

        if (oiy > 1 && oiy < self->srcHeight - 4) {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                int ix;
                xPos += stepX;
                ix = (int)xPos;
                if (ix > 1 && ix < self->srcWidth - 4) {
                    unsigned char *p = osrcRow + ix;
                    int fx;
                    int fx2;
                    int fx3;

                    lbl_83236BF4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_83236BF4);
                    fx2 = (fx * fx) >> 8;
                    fx3 = (fx2 * fx) >> 8;
                    {
                        int p00 = p[-self->srcWidth - 1];
                        int p01 = p[-self->srcWidth];
                        int p02 = p[-self->srcWidth + 1];
                        int p03 = p[-self->srcWidth + 2];
                        int p10 = p[-1];
                        int p11 = p[0];
                        int p12 = p[1];
                        int p13 = p[2];
                        int p20 = p[self->srcWidth - 1];
                        int p22 = p[self->srcWidth + 1];
                        int p21 = p[self->srcWidth];
                        int p23 = p[self->srcWidth + 2];
                        int p30 = p[(self->srcWidth << 1) - 1];
                        int p31 = p[self->srcWidth << 1];
                        int p32 = p[(self->srcWidth << 1) + 1];
                        int p33 = p[(self->srcWidth << 1) + 2];
                        BICUBIC_EVAL_X(p00, p01, p02, p03, p10, p11, p12, p13,
                            p20, p21, p22, p23, p30, p31, p32, p33,
                            fx, fx2, fx3, ofy, ofy2, ofy3, *dstY);
                    }
                    dstY++;
                } else if (ix < self->srcWidth) {
                    *dstY++ = osrcRow[ix];
                } else {
                    *dstY++ = 16;
                }
            }
        } else if (oiy < self->srcHeight) {
            if (oiy < self->srcHeight - 1) {
                int x;
                for (x = 0; x < self->dstWidth; x++) {
                    int ix;
                    xPos += stepX;
                    ix = (int)xPos;
                    if (ix >= 0 && ix < self->srcWidth) {
                        int p00 = osrcRow[ix];
                        int p01 = osrcRow[self->srcWidth + ix];
                        *dstY++ = (unsigned char)((p00 * (256 - ofy) + p01 * ofy) >> 8);
                    } else {
                        *dstY++ = 16;
                    }
                }
            } else {
                int x;
                for (x = 0; x < self->dstWidth; x++) {
                    int ix;
                    xPos += stepX;
                    ix = (int)xPos;
                    if (ix >= 0 && ix < self->srcWidth) {
                        *dstY++ = osrcRow[ix];
                    } else {
                        *dstY++ = 16;
                    }
                }
            }
        } else {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                *dstY++ = 16;
            }
        }
        }
    }
}
