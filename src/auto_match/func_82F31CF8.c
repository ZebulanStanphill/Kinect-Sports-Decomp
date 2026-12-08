typedef struct Scaler_82F31CF8 {
    unsigned char pad00[0x50];
    int srcWidth;
    int srcHeight;
    int dstWidth;
    int dstHeight;
    int centered;
    unsigned char *src;
    unsigned char pad68[0x70 - 0x68];
    unsigned char *dst;
} Scaler_82F31CF8;

static int lbl_832617F4;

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

void fn_82F31CF8(
    Scaler_82F31CF8 *self, double stepX, double startX, double stepY, double startY, unsigned char isYuy2)
{
    int y;
    int y2;
    unsigned char *dstY;
    unsigned char *dstU;
    unsigned char *dstV;
    unsigned char *srcU;
    unsigned char *srcV;

    if (isYuy2) {
        dstY = self->dst;
        dstV = self->dst + 3;
        srcU = self->src + 1;
        dstU = self->dst + 1;
        srcV = self->src + 3;
    } else {
        srcU = self->src;
        dstV = self->dst + 2;
        srcV = self->src + 2;
        self->src = self->src + 1;
        dstY = self->dst + 1;
        dstU = self->dst;
    }

    for (y = 0; y < self->dstHeight; y++) {
        double xPos = startX - stepX;
        double yPos = (double)y * stepY + startY;
        int iy;
        unsigned char *srcRow;
        int fy;
        int fy2;
        int fy3;

        yPos = (self->centered ? (stepY - 1.0) * 0.5 : 0.0) + yPos;
        iy = (int)yPos;
        lbl_832617F4 = iy << 8;
        srcRow = self->src + (iy * self->srcWidth) * 2;
        fy = (int)(yPos * 256.0 - lbl_832617F4);
        fy2 = (fy * fy) >> 8;
        fy3 = (fy2 * fy) >> 8;

        if (iy > 0 && iy < self->srcHeight - 2) {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                int ix;
                xPos += stepX;
                ix = (int)xPos;
                if (ix > 0 && ix < self->srcWidth - 2) {
                    unsigned char *p = srcRow + ix * 2;
                    int fx;
                    int fx2;
                    int fx3;
                    int ly = fy;
                    int ly2 = fy2;
                    int ly3 = fy3;
                    int p00, p01, p02, p03, p10, p11, p12, p13;
                    int p20, p21, p22, p23, p30, p31, p32, p33;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    fx2 = (fx * fx) >> 8;
                    fx3 = (fx2 * fx) >> 8;
                    p00 = p[-(self->srcWidth << 1) - 2];
                    p01 = p[-(self->srcWidth << 1)];
                    p02 = p[-(self->srcWidth << 1) + 2];
                    p03 = p[-(self->srcWidth << 1) + 4];
                    p10 = p[-2];
                    p11 = p[0];
                    p12 = p[2];
                    p13 = p[4];
                    p20 = p[(self->srcWidth << 1) - 2];
                    p21 = p[self->srcWidth << 1];
                    p22 = p[(self->srcWidth << 1) + 2];
                    p23 = p[(self->srcWidth << 1) + 4];
                    p30 = p[(self->srcWidth << 2) - 2];
                    p31 = p[self->srcWidth << 2];
                    p32 = p[(self->srcWidth << 2) + 2];
                    p33 = p[(self->srcWidth << 2) + 4];

                    BICUBIC_EVAL(p00, p01, p02, p03, p10, p11, p12, p13,
                        p20, p21, p22, p23, p30, p31, p32, p33,
                        fx, fx2, fx3, ly, ly2, ly3, *dstY);

                    dstY += 2;
                } else if (ix == 0 || ix < self->srcWidth - 1) {
                    unsigned char *p = srcRow + ix * 2;
                    int fx;
                    int w00;
                    int p00;
                    int p10;
                    int p01;
                    int p11;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    p01 = p[self->srcWidth * 2];
                    w00 = 256 - fx - fy;
                    p00 = p[0];
                    p10 = p[2];
                    p11 = p[self->srcWidth * 2 + 2];
                    *dstY = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                        + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    dstY += 2;
                } else if (ix > 0 && ix < self->srcWidth) {
                    unsigned char *p = srcRow + ix * 2;
                    int fx;
                    int w00;
                    int p00;
                    int p10;
                    int p01;
                    int p11;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    w00 = 256 - fx - fy;
                    p00 = p[0];
                    p10 = p00;
                    p01 = p[self->srcWidth * 2];
                    p11 = p01;
                    *dstY = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                        + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    dstY += 2;
                } else {
                    *dstY = 16;
                    dstY += 2;
                }
            }
        } else if (iy >= 0 && iy < self->srcHeight - 1) {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                int ix;
                xPos += stepX;
                ix = (int)xPos;
                if (ix >= 0 && ix < self->srcWidth - 1) {
                    unsigned char *p = srcRow + ix * 2;
                    int fx;
                    int w00;
                    int p00;
                    int p10;
                    int p01;
                    int p11;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    w00 = 256 - fx - fy;
                    p00 = p[0];
                    p10 = p[2];
                    p01 = p[self->srcWidth * 2];
                    p11 = p[self->srcWidth * 2 + 2];
                    *dstY = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                        + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    dstY += 2;
                } else if (ix > 0 && ix < self->srcWidth) {
                    unsigned char *p = srcRow + ix * 2;
                    int fx;
                    int w00;
                    int p00;
                    int p10;
                    int p01;
                    int p11;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    w00 = 256 - fx - fy;
                    p00 = p[0];
                    p10 = p00;
                    p01 = p[self->srcWidth * 2];
                    p11 = p01;
                    *dstY = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                        + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    dstY += 2;
                } else {
                    *dstY = 16;
                    dstY += 2;
                }
            }
        } else if (iy > 0 && iy < self->srcHeight) {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                int ix;
                xPos += stepX;
                ix = (int)xPos;
                if (ix >= 0 && ix < self->srcWidth - 1) {
                    unsigned char *p = srcRow + ix * 2;
                    int fx;
                    int w00;
                    int p00;
                    int p10;
                    int p01;
                    int p11;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    w00 = 256 - fx - fy;
                    p00 = p[0];
                    p10 = p[2];
                    p01 = p00;
                    p11 = p10;
                    *dstY = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                        + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    dstY += 2;
                } else { if (ix > 0 && ix < self->srcWidth) {
                    unsigned char *p = srcRow + ix * 2;
                    *dstY = p[0];
                } else {
                    *dstY = 16;
                } dstY += 2; }
            }
        } else {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                *dstY = 16;
                dstY += 2;
            }
        }
    }

    for (y2 = 0; y2 < self->dstHeight; y2++) {
        double xPos = startX - (stepX * 2.0);
        double yPos = (double)y2 * stepY + startY;
        int iy;
        int fy;
        int fy2;
        int fy3;

        yPos = (self->centered ? (stepY - 1.0) * 0.5 : 0.0) + yPos;
        iy = (int)yPos;
        lbl_832617F4 = iy << 8;
        fy = (int)(yPos * 256.0 - lbl_832617F4);
        fy2 = (fy * fy) >> 8;
        fy3 = (fy2 * fy) >> 8;

        if (iy > 0 && iy < self->srcHeight - 2) {
            int x;
            for (x = 0; x < self->dstWidth; x += 2) {
                int ix;
                xPos += (stepX * 2.0);
                ix = (int)(xPos * 0.5);
                if (ix > 0 && ix < self->srcWidth / 2 - 2) {
                    int off = (iy * self->srcWidth + ix * 2) * 2;
                    unsigned char *pU = srcU + off;
                    unsigned char *pV;
                    int fx;
                    int fx2;
                    int fx3;
                    int ly = fy;
                    int ly2 = fy2;
                    int ly3 = fy3;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 128.0 - lbl_832617F4) / 2;
                    fx2 = (fx * fx) >> 8;
                    fx3 = (fx2 * fx) >> 8;

                    {
                        int p01 = pU[-(self->srcWidth << 1)];
                        int p02 = pU[-(self->srcWidth << 1) + 4];
                        int p03 = pU[-(self->srcWidth << 1) + 8];
                        int p23 = pU[self->srcWidth * 2 + 8];
                        int p10 = pU[-4];
                        int p32 = pU[self->srcWidth * 4 + 4];
                        int p12 = pU[4];
                        int p13 = pU[8];
                        int p11 = pU[0];
                        int p00 = pU[-(self->srcWidth << 1) - 4];
                        int p20 = pU[self->srcWidth * 2 - 4];
                        int p21 = pU[self->srcWidth * 2];
                        int p22 = pU[self->srcWidth * 2 + 4];
                        int p30 = pU[self->srcWidth * 4 - 4];
                        int p31 = pU[self->srcWidth * 4];
                        int p33 = pU[self->srcWidth * 4 + 8];
                        BICUBIC_EVAL(p00, p01, p02, p03, p10, p11, p12, p13,
                            p20, p21, p22, p23, p30, p31, p32, p33,
                            fx, fx2, fx3, ly, ly2, ly3, *dstU);
                    }
                    dstU += 4;
                    pV = srcV + off;
                    {
                        int p00 = pV[-(self->srcWidth << 1) - 4];
                        int p01 = pV[-(self->srcWidth << 1)];
                        int p02 = pV[-(self->srcWidth << 1) + 4];
                        int p03 = pV[-(self->srcWidth << 1) + 8];
                        int p10 = pV[-4];
                        int p11 = pV[0];
                        int p12 = pV[4];
                        int p13 = pV[8];
                        int p20 = pV[self->srcWidth * 2 - 4];
                        int p31 = pV[self->srcWidth * 4];
                        int p23 = pV[self->srcWidth * 2 + 8];
                        int p22 = pV[self->srcWidth * 2 + 4];
                        int p21 = pV[self->srcWidth * 2];
                        int p30 = pV[self->srcWidth * 4 - 4];
                        int p32 = pV[self->srcWidth * 4 + 4];
                        int p33 = pV[self->srcWidth * 4 + 8];
                        BICUBIC_EVAL(p00, p01, p02, p03, p10, p11, p12, p13,
                            p20, p21, p22, p23, p30, p31, p32, p33,
                            fx, fx2, fx3, ly, ly2, ly3, *dstV);
                    }
                    dstV += 4;
                } else if (ix >= 0 && ix < self->srcWidth / 2 - 1) {
                    int off = (iy * self->srcWidth + ix * 2) * 2;
                    unsigned char *pU = srcU + off;
                    unsigned char *pV = srcV + off;
                    int fx;
                    int w00;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 128.0 - lbl_832617F4) / 2;
                    w00 = 256 - fx - fy;
                    {
                        int p00 = pU[0];
                        int p10 = pU[4];
                        int srcWidth2 = self->srcWidth;
                        int p01 = pU[srcWidth2 * 2];
                        int p11 = pU[srcWidth2 * 2 + 4];
                        *dstU = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    }
                    {
                        int p00 = pV[0];
                        int p10 = pV[4];
                        int p01 = pV[self->srcWidth * 2];
                        int p11 = pV[self->srcWidth * 2 + 4];
                        *dstV = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    }
                    dstU += 4;
                    dstV += 4;
                } else if (ix > 0 && ix < self->srcWidth / 2) {
                    int off = (iy * self->srcWidth + ix * 2) * 2;
                    unsigned char *pU = srcU + off;
                    unsigned char *pV = srcV + off;
                    int fx;
                    int w00;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 128.0 - lbl_832617F4) / 2;
                    w00 = 256 - fx - fy;
                    {
                        int p00 = pU[0];
                        int p10 = p00;
                        int p01 = pU[self->srcWidth * 2];
                        int p11 = p01;
                        *dstU = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    }
                    {
                        int p00 = pV[0];
                        int p10 = p00;
                        int p01 = pV[self->srcWidth * 2];
                        int p11 = p01;
                        *dstV = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    }
                    dstU += 4;
                    dstV += 4;
                } else {
                    *dstU = 128;
                    *dstV = 128;
                    dstU += 4;
                    dstV += 4;
                }
            }
        } else if (iy >= 0 && iy < self->srcHeight - 1) {
            int x;
            for (x = 0; x < self->dstWidth; x += 2) {
                int ix;
                xPos += (stepX * 2.0);
                ix = (int)(xPos * 0.5);
                if (!(ix >= 0 && ix < self->srcWidth / 2 - 1)) { if (ix > 0 && ix < self->srcWidth / 2) {
                    int off = (iy * self->srcWidth + ix * 2) * 2;
                    unsigned char *pU = srcU + off;
                    unsigned char *pV = srcV + off;
                    int fx;
                    int w00;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 128.0 - lbl_832617F4) / 2;
                    w00 = 256 - fx - fy;
                    {
                        int p00 = pU[0];
                        int p10 = p00;
                        int p01 = pU[self->srcWidth * 2];
                        int p11 = p01;
                        *dstU = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    }
                    {
                        int p00 = pV[0];
                        int p10 = p00;
                        int p01 = pV[self->srcWidth * 2];
                        int p11 = p01;
                        *dstV = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    }
                    dstU += 4; dstV += 4;
                } else {
                    *dstU = 128;
                    *dstV = 128;
                    dstU += 4; dstV += 4;
                } } else {
                    int off = (iy * self->srcWidth + ix * 2) * 2;
                    unsigned char *pU = srcU + off;
                    unsigned char *pV = srcV + off;
                    int fx;
                    int w00;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 128.0 - lbl_832617F4) / 2;
                    w00 = 256 - fx - fy;
                    {
                        int p00 = pU[0];
                        int p10 = pU[4];
                        int srcWidth = self->srcWidth;
                        int p01 = pU[srcWidth * 2];
                        int p11 = pU[srcWidth * 2 + 4];
                        *dstU = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    }
                    {
                        int p00 = pV[0];
                        int p10 = pV[4];
                        int p01 = pV[self->srcWidth * 2];
                        int p11 = pV[self->srcWidth * 2 + 4];
                        *dstV = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    }
                    dstU += 4; dstV += 4;
                }
            }
        } else if (iy > 0 && iy < self->srcHeight) {
            int x;
            for (x = 0; x < self->dstWidth; x += 2) {
                int ix;
                xPos += (stepX * 2.0);
                ix = (int)(xPos * 0.5);
                if (ix >= 0 && ix < self->srcWidth / 2 - 1) {
                    int off = (iy * self->srcWidth + ix * 2) * 2;
                    unsigned char *pU = srcU + off;
                    unsigned char *pV = srcV + off;
                    int fx;
                    int w00;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 128.0 - lbl_832617F4) / 2;
                    w00 = 256 - fx - fy;
                    {
                        int p00 = pU[0];
                        int p10 = pU[4];
                        int p01 = p00;
                        int p11 = p10;
                        *dstU = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    }
                    {
                        int p00 = pV[0];
                        int p10 = pV[4];
                        int p01 = p00;
                        int p11 = p10;
                        *dstV = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8)
                            + p10 * fx + w00 * p00 + p01 * fy) >> 8));
                    }
                    dstU += 4; dstV += 4;
                } else { if (ix > 0 && ix < self->srcWidth / 2) {
                    int off = (iy * self->srcWidth + ix * 2) * 2;
                    unsigned char *pU = srcU + off;
                    unsigned char *pV = srcV + off;

                    lbl_832617F4 = ix << 8;
                    *dstU = pU[0];
                    *dstV = pV[0];
                } else {
                    *dstU = 128;
                    *dstV = 128;
                } dstV += 4; dstU += 4; }
            }
        } else {
            int x;
            for (x = 0; x < self->dstWidth; x += 2) {
                *dstU = 128;
                *dstV = 128;
                dstU += 4;
                dstV += 4;
            }
        }
    }
}
