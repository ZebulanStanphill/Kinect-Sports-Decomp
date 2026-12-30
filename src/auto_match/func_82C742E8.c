typedef struct Dec_82C742E8 {
    unsigned char pad0000[0x124];
    int valid; /* 0x0124 */
    unsigned char pad0128[0xec0 - 0x128];
    void *src1Y; /* 0x0ec0 */
    void *src1U; /* 0x0ec4 */
    void *src1V; /* 0x0ec8 */
    void *src2Y; /* 0x0ecc */
    void *src2U; /* 0x0ed0 */
    void *src2V; /* 0x0ed4 */
    void *tmp1Y; /* 0x0ed8 */
    void *tmp1U; /* 0x0edc */
    void *tmp1V; /* 0x0ee0 */
    unsigned char pad0EE4[0xef8 - 0xee4];
    void *outY;  /* 0x0ef8 */
    void *outU;  /* 0x0efc */
    void *outV;  /* 0x0f00 */
    void *tmp2Y; /* 0x0f04 */
    void *tmp2U; /* 0x0f08 */
    void *tmp2V; /* 0x0f0c */
    unsigned char pad0F10[0x3c08 - 0xf10];
    int numLayers; /* 0x3c08 */
    int width;     /* 0x3c0c */
    int height;    /* 0x3c10 */
    unsigned char pad3C14[0x3c20 - 0x3c14];
    int strideW; /* 0x3c20 */
    int strideH; /* 0x3c24 */
    unsigned char pad3C28[0x3c44 - 0x3c28];
    int warpType; /* 0x3c44 */
    int pad3C48;
    void *filter;        /* 0x3c4c */
    int effectType;      /* 0x3c50 */
    int firstCount;      /* 0x3c54 */
    float *firstParams;  /* 0x3c58 */
    int secondCount;     /* 0x3c5c */
    float *secondParams; /* 0x3c60 */
    int effectFlag;      /* 0x3c64 */
    int warpType1;       /* 0x3c68 */
    int warpType2;       /* 0x3c6c */
    float prevA[7];      /* 0x3c70 */
    float prevB[7];      /* 0x3c8c */
} Dec_82C742E8;

extern int fn_82C45200(Dec_82C742E8 *d, float *p0, float *p1, float *p2, float *p3, float *p4, float *p5,
                       float *p6);
extern int fn_82C6F290(Dec_82C742E8 *d, int *effectType, int *firstCount, float *firstParams,
                       int *secondCount, float *secondParams, int *flag);
extern int fn_82C6F130(Dec_82C742E8 *d, void *s0, void *s1, void *s2, void *d0, void *d1, void *d2, double sx,
                       double rx, double tx, double ry, double sy, double ty, double scale);
extern int fn_82C73C88(void *filter, int width, int height, int mode, int count, const float *params,
                       void *p0, void *p1, void *p2, void *p3, void *p4, void *p5, void *p6, void *p7,
                       void *p8);
extern void fn_82C6E7B0(void *a, void *b, void *dst, int count);
extern void fn_82C6E8E0(void *a, void *b, void *dst, int count);
extern void fn_82CC2510(int w, int h, void *s0, void *s1, void *s2, void *s3, void *s4, void *s5, void *d0,
                        void *d1, void *d2, int a1, int a2);
extern void fn_82CC3240(int w, int h, void *s0, void *s1, void *s2, void *s3, void *s4, void *s5, void *d0,
                        void *d1, void *d2, int a1, int a2);
extern void fn_82CC2BD8(int w, int h, void *s0, void *s1, void *s2, void *s3, void *s4, void *s5, void *d0,
                        void *d1, void *d2, int a1, int a2);
extern void fn_82CC1E70(int w, int h, void *s0, void *s1, void *s2, void *s3, void *s4, void *s5, void *d0,
                        void *d1, void *d2, int a1, int a2);
extern void fn_82CC1848(int w, int h, void *s0, void *s1, void *s2, void *s3, void *s4, void *s5, void *d0,
                        void *d1, void *d2, int a1, int a2);
extern void fn_82CC1600(int w, int h, void *s0, void *s1, void *s2, void *s3, void *s4, void *s5, void *d0,
                        void *d1, void *d2, int a1, int a2);
extern void fn_82CC1258(int w, int h, void *s0, void *s1, void *s2, void *s3, void *s4, void *s5, void *d0,
                        void *d1, void *d2, int a1, int a2);
extern void fn_82CC0E98(int w, int h, void *s0, void *s1, void *s2, void *s3, void *s4, void *s5, void *d0,
                        void *d1, void *d2, int a1, int a2);

int fn_82C742E8(Dec_82C742E8 *d, int oldLayers)
{
    float a00, a01, tx, a10, a11, ty, scale;
    float b00, b01, btx, b10, b11, bty, bscale;
    int warpType;
    int rc;
    void *dst0;
    void *dst1;
    void *dst2;

    if (d == 0) {
        return -3;
    }

    rc = fn_82C45200(d, &a00, &a01, &tx, &a10, &a11, &ty, &scale);
    if (rc != 0) {
        return rc;
    }

    warpType = d->warpType;
    if (d->numLayers == 2) {
        rc = fn_82C45200(d, &b00, &b01, &btx, &b10, &b11, &bty, &bscale);
        if (rc != 0) {
            return rc;
        }
    }

    rc = fn_82C6F290(d, &d->effectType, &d->firstCount, d->firstParams, &d->secondCount, d->secondParams,
                     &d->effectFlag);
    if (rc != 0) {
        return rc;
    }

    if (d->effectType > 0) {
        switch (d->firstCount) {
        case 2:
            scale = d->firstParams[0];
            bscale = d->firstParams[1];
            break;
        case 7:
            d->numLayers = 1;
            a00 = d->firstParams[0];
            a01 = d->firstParams[1];
            tx = d->firstParams[2];
            a10 = d->firstParams[3];
            a11 = d->firstParams[4];
            ty = d->firstParams[5];
            scale = d->firstParams[6];
            warpType = d->warpType1;
            break;
        case 14:
            d->numLayers = 2;
            a00 = d->firstParams[0];
            a01 = d->firstParams[1];
            tx = d->firstParams[2];
            a10 = d->firstParams[3];
            a11 = d->firstParams[4];
            ty = d->firstParams[5];
            scale = d->firstParams[6];
            b00 = d->firstParams[7];
            b01 = d->firstParams[8];
            btx = d->firstParams[9];
            b10 = d->firstParams[10];
            b11 = d->firstParams[11];
            bty = d->firstParams[12];
            bscale = d->firstParams[13];
            warpType = d->warpType2;
            break;
        default:
            return 1;
        }
    }

    dst0 = d->outY;
    dst1 = d->outU;
    dst2 = d->outV;
    if (d->numLayers == 2) {
        dst0 = d->tmp1Y;
        dst1 = d->tmp1U;
        dst2 = d->tmp1V;
    }

    if (a00 != d->prevA[0] || a01 != d->prevA[1] || tx != d->prevA[2] || a10 != d->prevA[3] ||
        a11 != d->prevA[4] || ty != d->prevA[5] || scale != d->prevA[6] || d->valid == 0 ||
        oldLayers != d->numLayers || d->effectType == 0x12) {
        int skip = 0;
        if (d->effectType == 0x12) {
            float *p = d->secondParams;
            if ((p[4] == 0.0f && p[2] <= 90.0f) || (p[4] == 1.0f && p[2] > 90.0f)) {
                skip = 1;
            }
        }
        if (!skip) {
            if (warpType == 0) {
                void *src1U;
                src1U = d->src1U;
                rc = fn_82C6F130(d, d->src1Y, src1U, d->src1V, dst0, dst1, dst2, 1.0, 0.0, tx, 0.0, 1.0,
                                 ty, scale);
            } else if (warpType == 1) {
                void *src1Y;
                src1Y = d->src1Y;
                rc = fn_82C6F130(d, src1Y, d->src1U, d->src1V, dst0, dst1, dst2, a00, 0.0, tx, 0.0, a00,
                                 ty, scale);
            } else {
                rc = fn_82C6F130(d, d->src1Y, d->src1U, d->src1V, dst0, dst1, dst2, a00, a01, tx, a10, a11,
                                 ty, scale);
            }
            if (rc != 0) {
                return rc;
            }
        }
    }

    d->prevA[0] = a00;
    d->prevA[1] = a01;
    d->prevA[2] = tx;
    d->prevA[3] = a10;
    d->prevA[4] = a11;
    d->prevA[5] = ty;
    d->prevA[6] = scale;

    if (d->numLayers == 2) {
        if (b00 != d->prevB[0] || b01 != d->prevB[1] || btx != d->prevB[2] || b10 != d->prevB[3] ||
            b11 != d->prevB[4] || bty != d->prevB[5] || bscale != d->prevB[6] || d->valid == 0 ||
            oldLayers != 2 || d->effectType == 0x12) {
            int skip = 0;
            if (d->effectType == 0x12) {
                float *p = d->secondParams;
                if ((p[4] == 0.0f && p[2] > 90.0f) || (p[4] == 1.0f && p[2] <= 90.0f)) {
                    skip = 1;
                }
            }
            if (!skip) {
                if (d->warpType == 0) {
                    rc = fn_82C6F130(d, d->src2Y, d->src2U, d->src2V, d->tmp2Y, d->tmp2U, d->tmp2V, 1.0, 0.0,
                                     btx, 0.0, 1.0, bty, bscale);
                } else if (d->warpType == 1) {
                    rc = fn_82C6F130(d, d->src2Y, d->src2U, d->src2V, d->tmp2Y, d->tmp2U, d->tmp2V, b00, 0.0,
                                     btx, 0.0, b00, bty, bscale);
                } else {
                    rc = fn_82C6F130(d, d->src2Y, d->src2U, d->src2V, d->tmp2Y, d->tmp2U, d->tmp2V, b00, b01,
                                     btx, b10, b11, bty, bscale);
                }
                if (rc != 0) {
                    return rc;
                }
            }
        }

        d->prevB[0] = b00;
        d->prevB[1] = b01;
        d->prevB[2] = btx;
        d->prevB[3] = b10;
        d->prevB[4] = b11;
        d->prevB[5] = bty;
        d->prevB[6] = bscale;
    }

    switch (d->effectType) {
    case 0xb:
    case 0xc:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x17:
    case 0x18:
    case 0x1b:
    case 0x1d:
    case 0x1e:
    case 0x1f:
        rc = fn_82C73C88(d->filter, d->width, d->height, d->effectType, d->secondCount, d->secondParams,
                         d->tmp2Y, d->tmp2U, d->tmp2V, d->tmp1Y, d->tmp1U, d->tmp1V, d->outY, d->outU,
                         d->outV);
        if (rc != 0) {
            return rc;
        }
        break;
    case 0x15: {
        float *p = d->secondParams;
        int subType = (int)p[0];
        int arg1 = (int)p[1];
        int arg2 = (int)p[2];
        void *s0, *s1, *s2, *s3, *s4, *s5;
        if (p[3] == 0.0f) {
            s0 = d->tmp2Y;
            s1 = d->tmp2U;
            s2 = d->tmp2V;
            s3 = d->tmp1Y;
            s4 = d->tmp1U;
            s5 = d->tmp1V;
        } else {
            s0 = d->tmp1Y;
            s1 = d->tmp1U;
            s2 = d->tmp1V;
            s3 = d->tmp2Y;
            s4 = d->tmp2U;
            s5 = d->tmp2V;
        }
        if (subType == 1) {
            fn_82CC2510(d->width, d->height, s0, s1, s2, s3, s4, s5, d->outY, d->outU, d->outV, arg1, arg2);
            return 0;
        }
        if (subType == 2) {
            fn_82CC3240(d->width, d->height, s0, s1, s2, s3, s4, s5, d->outY, d->outU, d->outV, arg1, arg2);
            return 0;
        }
        if (subType == 3) {
            fn_82CC2BD8(d->width, d->height, s0, s1, s2, s3, s4, s5, d->outY, d->outU, d->outV, arg1, arg2);
            return 0;
        }
        if (subType == 4) {
            fn_82CC1E70(d->width, d->height, s0, s1, s2, s3, s4, s5, d->outY, d->outU, d->outV, arg1, arg2);
            return 0;
        }
        if (subType == 5) {
            fn_82CC1848(d->width, d->height, s0, s1, s2, s3, s4, s5, d->outY, d->outU, d->outV, arg1, arg2);
            return 0;
        }
        if (subType == 6) {
            fn_82CC1600(d->width, d->height, s0, s1, s2, s3, s4, s5, d->outY, d->outU, d->outV, arg1, arg2);
            return 0;
        }
        if (subType == 7) {
            fn_82CC1258(d->width, d->height, s0, s1, s2, s3, s4, s5, d->outY, d->outU, d->outV, arg1, arg2);
            return 0;
        }
        if (subType == 8) {
            fn_82CC0E98(d->width, d->height, s0, s1, s2, s3, s4, s5, d->outY, d->outU, d->outV, arg1, arg2);
            return 0;
        }
        break;
    }
    default:
        if (d->numLayers == 2) {
            int count = d->strideH * d->strideW;
            fn_82C6E7B0(dst0, d->tmp2Y, d->outY, count);
            count >>= 2;
            fn_82C6E8E0(dst1, d->tmp2U, d->outU, count);
            fn_82C6E8E0(dst2, d->tmp2V, d->outV, count);
        }
        break;
    }

    return 0;
}
