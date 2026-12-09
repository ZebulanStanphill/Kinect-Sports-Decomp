typedef struct Scaler_82F30F38 {
    unsigned char pad00[0x50];
    int srcWidth;
    int srcHeight;
    int dstWidth;
    int dstHeight;
    int centered;
    unsigned char *src;
    unsigned char pad68[0x70 - 0x68];
    unsigned char *dst;
} Scaler_82F30F38;

static int lbl_832617F4;

void fn_82F30F38(Scaler_82F30F38 *self, double stepX, double startX, double stepY, double startY)
{
    unsigned char *srcRow = 0;
    int y;
    unsigned char *dst = self->dst;

    for (y = 0; y < self->dstHeight; y++) {
        double xPos = startX - stepX;
        double yPos = (double)y * stepY + startY;
        int iy;
        int fy;
        int fy2;
        int fy3;

        yPos = (self->centered ? (stepY - 1.0) * 0.5 : 0.0) + yPos;
        iy = (int)yPos;
        lbl_832617F4 = iy << 8;
        srcRow = self->src + (self->srcWidth * iy) * 4;
        fy = (int)(yPos * 256.0 - lbl_832617F4);
        fy2 = (fy * fy) >> 8;
        fy3 = (fy2 * fy) >> 8;

        if (iy > 0 && iy < self->srcHeight - 2) {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                int ix;
                int inBicubic;
                xPos += stepX;
                ix = (int)xPos;
                inBicubic = ix > 0 && ix < self->srcWidth - 2;
                if (inBicubic) {
                    unsigned char *p = srcRow + ix * 4;
                    int fx;
                    int fx2;
                    int fx3;
                    int c, ly = fy, ly2 = fy2, ly3 = fy3;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    fx2 = (fx * fx) >> 8;
                    fx3 = (fx2 * fx) >> 8;

                    for (c = 0; c < 4; c++) {
                        int sw = self->srcWidth;
                        int p00 = p[-(sw << 2) - 4], p01 = p[-(sw << 2)], p02 = p[-(sw << 2) + 4],
                            p03 = p[-(sw << 2) + 8];
                        int p10 = p[-4], p11 = p[0], p12 = p[4], p13 = p[8];
                        int p20 = p[(sw << 2) - 4], p21 = p[sw << 2], p22 = p[(sw << 2) + 4],
                            p23 = p[(sw << 2) + 8];
                        int p30 = p[(sw << 3) - 4], p31 = p[sw << 3], p32 = p[(sw << 3) + 4],
                            p33 = p[(sw << 3) + 8];

                        int c22 = (8 * p00 - 14 * p01 + 10 * p02 - 4 * p03 - 14 * p10 + 20 * p11 - 13 * p12 +
                                   7 * p13 + 10 * p20 - 13 * p21 + 8 * p22 - 5 * p23 - 4 * p30 + 7 * p31 -
                                   5 * p32 + 2 * p33) >>
                                  1;
                        int c32 = (-4 * p00 + 8 * p01 - 8 * p02 + 4 * p03 + 7 * p10 - 11 * p11 + 11 * p12 -
                                   7 * p13 - 5 * p20 + 7 * p21 - 7 * p22 + 5 * p23 + 2 * p30 - 4 * p31 +
                                   4 * p32 - 2 * p33) >>
                                  1;
                        int c12 = (-4 * p00 + 4 * p01 + 7 * p10 - 4 * p11 - 3 * p12 - 5 * p20 + 2 * p21 +
                                   3 * p22 + 2 * p30 - 2 * p31) >>
                                  1;
                        int c02 = (2 * p01 - 5 * p11 + 4 * p21 - p31) >> 1;
                        int c23 = (-4 * p00 + 7 * p01 - 5 * p02 + 2 * p03 + 8 * p10 - 11 * p11 + 7 * p12 -
                                   4 * p13 - 8 * p20 + 11 * p21 - 7 * p22 + 4 * p23 + 4 * p30 - 7 * p31 +
                                   5 * p32 - 2 * p33) >>
                                  1;
                        int c33 = p00 - 2 * p01 + 2 * p02 - p03 - 2 * p10 + 3 * p11 - 3 * p12 + 2 * p13 +
                                  2 * p20 - 3 * p21 + 3 * p22 - 2 * p23 - p30 + 2 * p31 - 2 * p32 + p33;
                        int c13 = p00 - p01 - 2 * p10 + p11 + p12 + 2 * p20 - p21 - p22 - p30 + p31;
                        int c21 = (-4 * p00 + 7 * p01 - 5 * p02 + 2 * p03 + 4 * p10 - 4 * p11 + 2 * p12 -
                                   2 * p13 - 3 * p21 + 3 * p22) >>
                                  1;
                        int c31 = p00 - 2 * p01 + 2 * p02 - p03 - p10 + p11 - p12 + p13 + p21 - p22;
                        int c11 = p00 - p01 - p10 + p11;
                        int c20 = (2 * p10 - 5 * p11 + 4 * p12 - p13) >> 1;
                        int c30 = (-p10 + 3 * p11 - 3 * p12 + p13) >> 1;
                        int c03 = (-p01 + 3 * p11 - 3 * p21 + p31) >> 1;
                        int c10 = (-p10 + p12) >> 1;
                        int c01 = (-p01 + p21) >> 1;
                        int c00 = p11;

                        int val = c00 * 65536 + c10 * fx * 256 + c20 * fx2 * 256 + c30 * fx3 * 256 +
                                  c01 * ly * 256 + c11 * fx * ly + c21 * fx2 * ly + c31 * fx3 * ly +
                                  c02 * ly2 * 256 + c12 * fx * ly2 + c22 * fx2 * ly2 + c32 * fx3 * ly2 +
                                  c03 * ly3 * 256 + c13 * fx * ly3 + c23 * fx2 * ly3 + c33 * fx3 * ly3;

                        val >>= 16;
                        if (val > 255) {
                            val = 255;
                        } else if (val < 0) {
                            val = 0;
                        }
                        *dst++ = (unsigned char)val;
                        p++;
                    }
                } else if (ix >= 0 && ix < self->srcWidth - 1) {
                    unsigned char *p = srcRow + ix * 4;
                    int fx;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    {
                        int c;
                        for (c = 0; c < 4; c++) {
                            int w00 = 256 - fx - fy;
                            int p00 = p[c], p10 = p[c + 4], p01 = p[self->srcWidth * 4 + c],
                                p11 = p[self->srcWidth * 4 + c + 4];
                            dst[c] = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8) + p10 * fx +
                                                       w00 * p00 + p01 * fy) >>
                                                      8));
                        }
                    }
                    dst += 4;
                } else if (ix > 0 && ix < self->srcWidth) {
                    unsigned char *p = srcRow + ix * 4;
                    int fx;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    {
                        int c;
                        for (c = 0; c < 4; c++) {
                            int w00 = 256 - fx - fy;
                            int p00 = p[c], p10 = p00, p01 = p[self->srcWidth * 4 + c], p11 = p01;
                            dst[c] = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8) + p10 * fx +
                                                       w00 * p00 + p01 * fy) >>
                                                      8));
                        }
                    }
                    dst += 4;
                } else {
                    *dst = 0;
                    dst += 4;
                }
            }
        } else if (iy >= 0 && iy < self->srcHeight - 1) {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                int ix;
                xPos += stepX;
                ix = (int)xPos;
                if (ix >= 0 && ix < self->srcWidth - 1) {
                    unsigned char *p = srcRow + ix * 4;
                    int fx;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    {
                        int c;
                        for (c = 0; c < 4; c++) {
                            int w00 = 256 - fx - fy;
                            int p00 = p[c], p10 = p[c + 4], p01 = p[self->srcWidth * 4 + c],
                                p11 = p[self->srcWidth * 4 + c + 4];
                            dst[c] = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8) + p10 * fx +
                                                       w00 * p00 + p01 * fy) >>
                                                      8));
                        }
                    }
                } else if (ix > 0 && ix < self->srcWidth) {
                    unsigned char *p = srcRow + ix * 4;
                    int fx;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    {
                        int c;
                        for (c = 0; c < 4; c++) {
                            int w00 = 256 - fx - fy;
                            int p00 = p[c], p10 = p00, p01 = p[self->srcWidth * 4 + c], p11 = p01;
                            dst[c] = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8) + p10 * fx +
                                                       w00 * p00 + p01 * fy) >>
                                                      8));
                        }
                    }
                } else {
                    *dst = 0;
                }
                dst += 4;
            }
        } else if (iy > 0 && iy < self->srcHeight) {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                int ix;
                xPos += stepX;
                ix = (int)xPos;
                if (ix >= 0 && ix < self->srcWidth - 1) {
                    unsigned char *p = srcRow + ix * 4;
                    int fx;

                    lbl_832617F4 = ix << 8;
                    fx = (int)(xPos * 256.0 - lbl_832617F4);
                    {
                        int c;
                        for (c = 0; c < 4; c++) {
                            int w00 = 256 - fx - fy;
                            int p00 = p[c], p10 = p[c + 4], p01 = p00, p11 = p10;
                            dst[c] = (unsigned char)((((((p11 - p01 - p10 + p00) * fx * fy) >> 8) + p10 * fx +
                                                       w00 * p00 + p01 * fy) >>
                                                      8));
                        }
                    }
                } else if (ix > 0 && ix < self->srcWidth) {
                    unsigned char *p = srcRow + ix * 4;

                    lbl_832617F4 = ix << 8;
                    dst[0] = p[0];
                    dst[1] = p[1];
                    dst[2] = p[2];
                    dst[3] = p[3];
                } else {
                    *dst = 0;
                }
                dst += 4;
            }
        } else {
            int x;
            for (x = 0; x < self->dstWidth; x++) {
                *dst = 0;
                dst += 4;
            }
        }
    }
}
