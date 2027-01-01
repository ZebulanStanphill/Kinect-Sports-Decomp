typedef struct Transform_82C6ECC0 {
    char pad00[0x14];
    int width;
    char pad18[0x3c1c - 0x18];
    int height, outWidth, outHeight, reserved;
    const unsigned char *y, *u, *v;
    unsigned char *outY, *outU, *outV;
} Transform_82C6ECC0;

extern double sqrt(double);
extern const double lbl_82011630, lbl_82052318, lbl_8202DCE0;
#define SMALLER(a, b) ((a) < (b) ? (a) : (b))

static __forceinline unsigned char sampleY(Transform_82C6ECC0 *self, int x, int y, int shift, int mask,
                                           int unit, int gain)
{
    const unsigned char *p = self->y + (y >> shift) * self->width + (x >> shift);
    int wy = y & mask, wx = x & mask;
    return (unsigned char)((((unit - wy - wx) * p[0] + p[self->width] * wy + p[1] * wx) * gain >> 8) >>
                           shift);
}

int fn_82C6ECC0(Transform_82C6ECC0 *self, double sx, double rx, double tx, double ry, double sy, double ty,
                double gain)
{
    int halfWidth, unit, shift, chromaShift, mask, level, limitX, limitY;
    int dx, dy, rowX, rowY, stepX, stepY, i, j, x, y, chroma;
    double scaleX, scaleY, scale;
    unsigned char *outY, *outU, *outV;
    const unsigned char *u, *v;
    if (!self)
        return -3;
    halfWidth = self->width / 2;
    u = self->u;
    v = self->v;
    outY = self->outY;
    outU = self->outU;
    outV = self->outV;
    scaleX = sqrt(sx * sx + rx * rx);
    scaleY = sqrt(ry * ry + sy * sy);
    scale = SMALLER(SMALLER(scaleX, scaleY), 1.0) > lbl_82011630 ? SMALLER(SMALLER(scaleX, scaleY), 1.0)
                                                                 : lbl_82011630;
    level = (int)(gain * lbl_82052318 + 0.5);
    if (level > 0) {
        if (level > 256)
            level = 256;
    } else
        level = 0;
    if (scale < lbl_8202DCE0) {
        unit = 512;
        shift = 9;
        chromaShift = 10;
        mask = 511;
    } else if (scale < 0.5) {
        unit = 256;
        shift = 8;
        chromaShift = 9;
        mask = 255;
    } else {
        unit = 128;
        shift = 7;
        chromaShift = 8;
        mask = 127;
    }
    limitX = self->width * unit;
    limitY = self->height * unit;
    dx = (int)(unit * sx);
    stepX = (int)(unit * rx);
    rowX = (int)(unit * tx) - dx;
    dy = (int)(unit * ry);
    stepY = (int)(unit * sy);
    rowY = (int)(unit * ty) - dy;
    for (i = 0; i < self->outHeight; i += 2) {
        x = rowX;
        y = rowY;
        chroma = 1;
        for (j = 0; j < self->outWidth; ++j) {
            x += dx;
            y += dy;
            if (x >= 0 && x < limitX && y >= 0 && y < limitY) {
                *outY++ = sampleY(self, x, y, shift, mask, unit, level);
                if (chroma) {
                    int offset = (y >> chromaShift) * halfWidth + (x >> chromaShift);
                    int wy = (y >> 1) & mask, wx = (x >> 1) & mask, w = unit - wy - wx;
                    const unsigned char *pu = u + offset, *pv = v + offset;
                    *outU++ = (unsigned char)(((pu[halfWidth] * wy + pu[1] * wx + pu[0] * w) * level >> 8) >>
                                              shift);
                    *outV++ = (unsigned char)(((pv[halfWidth] * wy + pv[1] * wx + pv[0] * w) * level >> 8) >>
                                              shift);
                    chroma = 0;
                } else
                    chroma = 1;
            }
        }
        rowX += stepX;
        rowY += stepY;

        x = rowX;
        y = rowY;
        for (j = 0; j < self->outWidth; ++j) {
            x += dx;
            y += dy;
            if (x >= 0 && x < limitX && y >= 0 && y < limitY)
                *outY++ = sampleY(self, x, y, shift, mask, unit, level);
        }
        rowX += stepX;
        rowY += stepY;
    }
    return 0;
}
