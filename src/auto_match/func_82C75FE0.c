void __dcbt(int offset, const void *base);

typedef struct EdgeSub_82C75FE0 {
    signed char edge0; /* 0x00 */
    signed char edge1; /* 0x01 */
    char pad02[0x2];
    int offset0; /* 0x04 */
    int offset1; /* 0x08 */
} EdgeSub_82C75FE0;

typedef struct EdgeInfo_82C75FE0 {
    char pad00[0xb4];
    EdgeSub_82C75FE0 sub; /* 0xb4 */
} EdgeInfo_82C75FE0;

typedef struct Picture_82C75FE0 {
    char pad00[0x32];
    unsigned short mbWidth2;  /* 0x032 */
    unsigned short mbHeight2; /* 0x034 */
    char pad36[0x14];
    unsigned short strideY;  /* 0x04a */
    unsigned short strideUV; /* 0x04c */
    char pad4e[0x4];
    unsigned short rowStepY;  /* 0x052 */
    unsigned short rowStepUV; /* 0x054 */
    char pad56[0x486];
    unsigned char qp; /* 0x4dc */
    char pad4dd[0x6f];
    EdgeInfo_82C75FE0 *edgeInfo; /* 0x54c */
    char pad550[0xc];
    int fieldMode; /* 0x55c */
} Picture_82C75FE0;

typedef struct Decoder_82C75FE0 {
    char pad0000[0x50c8];
    int isInterlaced; /* 0x50c8 */
    int isFieldPic;   /* 0x50cc */
    char pad50d0[0x4e4];
    int hasSlices; /* 0x55b4 */
    char pad55b8[0x18];
    int *curSliceFlags;  /* 0x55d0 */
    int *baseSliceFlags; /* 0x55d4 */
} Decoder_82C75FE0;

extern void fn_82C8F130(unsigned char *ptr, unsigned int stride, unsigned char qp, int size);
extern void fn_82C8F560(unsigned char *ptr, unsigned int stride, unsigned char qp, int size);

#define PREFETCH_Y(p, p8, p16, s)                                                                            \
    do {                                                                                                     \
        int _s = (s);                                                                                        \
        int _s3 = _s * 3;                                                                                    \
        int _ns4 = -4 * _s;                                                                                  \
        int _ns3 = -_s3;                                                                                     \
        int _s2;                                                                                             \
        int _ns2;                                                                                            \
        int _ns1;                                                                                            \
        const unsigned char *_p8 = (p8);                                                                     \
        const unsigned char *_p16;                                                                           \
        __dcbt(_ns4, _p8);                                                                                   \
        __dcbt(_ns3, _p8);                                                                                   \
        _s2 = _s * 2;                                                                                        \
        _ns2 = -_s2;                                                                                         \
        __dcbt(_ns2, _p8);                                                                                   \
        _ns1 = -_s;                                                                                          \
        __dcbt(_ns1, _p8);                                                                                   \
        __dcbt(0, _p8);                                                                                      \
        __dcbt(_s, _p8);                                                                                     \
        __dcbt(_s2, _p8);                                                                                    \
        __dcbt(_s3, _p8);                                                                                    \
        _p16 = (p16);                                                                                        \
        __dcbt(_ns4, _p16);                                                                                  \
        __dcbt(_ns3, _p16);                                                                                  \
        __dcbt(_ns2, _p16);                                                                                  \
        __dcbt(_ns1, _p16);                                                                                  \
        __dcbt(0, _p16);                                                                                     \
        __dcbt(_s, _p16);                                                                                    \
        __dcbt(_s2, _p16);                                                                                   \
        __dcbt(_s3, _p16);                                                                                   \
        __dcbt(0, (p));                                                                                      \
        __dcbt(_s, (p));                                                                                     \
        __dcbt(_s2, (p));                                                                                    \
        __dcbt(_s3, (p));                                                                                    \
    } while (0)

#define PREFETCH_UV(p8, p4, s)                                                                               \
    do {                                                                                                     \
        int _s = (s);                                                                                        \
        int _s3 = _s * 3;                                                                                    \
        int _ns4 = -4 * _s;                                                                                  \
        int _ns3 = -_s3;                                                                                     \
        int _s2;                                                                                             \
        int _ns2;                                                                                            \
        int _ns1;                                                                                            \
        const unsigned char *_p8 = (p8);                                                                     \
        const unsigned char *_p4;                                                                            \
        __dcbt(_ns4, _p8);                                                                                   \
        __dcbt(_ns3, _p8);                                                                                   \
        _s2 = _s * 2;                                                                                        \
        _ns2 = -_s2;                                                                                         \
        __dcbt(_ns2, _p8);                                                                                   \
        _ns1 = -_s;                                                                                          \
        __dcbt(_ns1, _p8);                                                                                   \
        __dcbt(0, _p8);                                                                                      \
        __dcbt(_s, _p8);                                                                                     \
        __dcbt(_s2, _p8);                                                                                    \
        __dcbt(_s3, _p8);                                                                                    \
        _p4 = (p4);                                                                                          \
        __dcbt(0, _p4);                                                                                      \
        __dcbt(_s, _p4);                                                                                     \
        __dcbt(_s2, _p4);                                                                                    \
        __dcbt(_s3, _p4);                                                                                    \
    } while (0)

static __forceinline void FilterVertY(Picture_82C75FE0 *pic, EdgeSub_82C75FE0 *sub, unsigned char *ptr)
{
    unsigned char qp = pic->qp;
    unsigned int stride = pic->strideY;
    fn_82C8F560(ptr + sub->offset0, stride, qp, sub->edge0);
    if (sub->edge1 >= 0) {
        fn_82C8F560(ptr + sub->offset1, stride, qp, sub->edge1);
    }
}

void fn_82C75FE0(Decoder_82C75FE0 *ctx, Picture_82C75FE0 *pic, unsigned char *pY, unsigned char *pU,
                 unsigned char *pV, unsigned int startRow, unsigned int endRow)
{
    unsigned int mbHeight = pic->mbHeight2 >> 1;
    unsigned int mbWidth = pic->mbWidth2 >> 1;
    int strideY8 = pic->strideY * 8;
    int strideY16 = pic->strideY * 16;
    int strideUV8 = pic->strideUV * 8;
    EdgeInfo_82C75FE0 *edgeInfo = pic->edgeInfo;
    unsigned char *rowY;
    unsigned char *rowU;
    unsigned char *rowV;
    unsigned char *colU;
    unsigned int row;
    unsigned int col;
    int skipBottom;

    PREFETCH_Y(pY, pY + strideY8, pY + strideY16, pic->strideY);

    if (ctx->isInterlaced != 0 && ctx->isFieldPic != 0 && pic->fieldMode == 1) {
        ctx->curSliceFlags = ctx->baseSliceFlags + mbHeight;
    } else {
        ctx->curSliceFlags = ctx->baseSliceFlags;
    }

    rowY = pY;
    for (row = startRow; row < endRow; row++) {
        EdgeSub_82C75FE0 *edgeSub = &edgeInfo->sub;
        unsigned char *colY = rowY;

        if (ctx->hasSlices != 0) {
            if (row >= mbHeight - 1 || ctx->curSliceFlags[row + 1] != 0) {
                skipBottom = 1;
            } else {
                skipBottom = 0;
            }
        } else {
            skipBottom = (row >= mbHeight - 1);
        }

        fn_82C8F130(colY + strideY8, pic->strideY, pic->qp, 16);
        if (skipBottom == 0) {
            fn_82C8F130(colY + strideY16, pic->strideY, pic->qp, 16);
        }

        for (col = 1; col < mbWidth; col++) {
            colY += 16;
            if (col + 1 == 0) {
                PREFETCH_Y(colY + 16, colY + strideY8 + 16, colY + strideY16 + 16, pic->strideY);
            }
            fn_82C8F130(colY + strideY8, pic->strideY, pic->qp, 16);
            if (skipBottom == 0) {
                fn_82C8F130(colY + strideY16, pic->strideY, pic->qp, 16);
            }
            FilterVertY(pic, edgeSub, colY - 13);
            FilterVertY(pic, edgeSub, colY - 5);
        }

        rowY += pic->rowStepY;
        if (skipBottom == 0) {
            PREFETCH_Y(rowY, rowY + strideY8, rowY + strideY16, pic->strideY);
        }
        FilterVertY(pic, edgeSub, colY + 3);
    }

    PREFETCH_UV(pU + strideUV8, pU, pic->strideUV);

    rowU = pU;
    for (row = startRow; row < endRow; row++) {
        if (ctx->hasSlices != 0) {
            if (row >= mbHeight - 1 || ctx->curSliceFlags[row + 1] != 0) {
                skipBottom = 1;
            } else {
                skipBottom = 0;
            }
        } else {
            skipBottom = (row >= mbHeight - 1);
        }

        if (skipBottom == 0) {
            fn_82C8F130(rowU + strideUV8, pic->strideUV, pic->qp, 8);
        }

        colU = rowU + 8;
        for (col = 1; col < mbWidth; col++) {
            if (col + 1 == 0) {
                PREFETCH_UV(colU + strideUV8 + 8, colU + 8, pic->strideUV);
            }
            if (skipBottom == 0) {
                fn_82C8F130(colU + strideUV8, pic->strideUV, pic->qp, 8);
            }
            fn_82C8F560(colU - 5, pic->strideUV, pic->qp, 8);
            colU += 8;
        }

        rowU += pic->rowStepUV;
        if (skipBottom == 0) {
            PREFETCH_UV(rowU + strideUV8, rowU, pic->strideUV);
        }
    }

    PREFETCH_UV(pV + strideUV8, pU, pic->strideUV);

    rowV = pV;
    for (row = startRow; row < endRow; row++) {
        unsigned char *colV;

        if (ctx->hasSlices != 0) {
            if (row >= mbHeight - 1 || ctx->curSliceFlags[row + 1] != 0) {
                skipBottom = 1;
            } else {
                skipBottom = 0;
            }
        } else {
            skipBottom = (row >= mbHeight - 1);
        }

        if (skipBottom == 0) {
            fn_82C8F130(rowV + strideUV8, pic->strideUV, pic->qp, 8);
        }

        colV = rowV + 8;
        for (col = 1; col < mbWidth; col++) {
            if (col + 1 == 0) {
                PREFETCH_UV(colV + strideUV8 + 8, colU + 8, pic->strideUV);
            }
            if (skipBottom == 0) {
                fn_82C8F130(colV + strideUV8, pic->strideUV, pic->qp, 8);
            }
            fn_82C8F560(colV - 5, pic->strideUV, pic->qp, 8);
            colV += 8;
        }

        rowV += pic->rowStepUV;
        if (skipBottom == 0) {
            PREFETCH_UV(rowV + strideUV8, rowU, pic->strideUV);
        }
    }
}
