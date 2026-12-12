/* The four-type edge tables used by fn_82C9E1B8 end with this subblock
 * mask. The five-type tables follow it in the same data block. All masks
 * are addressed relative to s_leftNbr in the compiled filter. */
static int s_4x4_subblock[16] = { 15, 95, 159, 223, 111, 127, 255, 255, 175, 255, 191, 255, 239, 255, 255, 255 };

static int s_leftCur[5][16] = {
    { 252, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 252, 253, 254, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 252, 252, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 252, 252, 253, 253, 252, 252, 253, 253, 254, 254, 255, 255, 254, 254, 255, 255 },
    { 252, 252, 253, 253, 252, 252, 253, 253, 254, 254, 255, 255, 254, 254, 255, 255 },
};

static int s_leftNbr[5][16] = {
    { 252, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 252, 253, 254, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 252, 255, 252, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 252, 253, 252, 253, 254, 255, 254, 255, 252, 253, 252, 253, 254, 255, 254, 255 },
    { 252, 253, 252, 253, 254, 255, 254, 255, 252, 253, 252, 253, 254, 255, 254, 255 },
};

static int s_topCur[5][16] = {
    { 243, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 243, 243, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 243, 247, 251, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 243, 243, 243, 243, 247, 247, 247, 247, 251, 251, 251, 251, 255, 255, 255, 255 },
    { 243, 243, 243, 243, 247, 247, 247, 247, 251, 251, 251, 251, 255, 255, 255, 255 },
};

static int s_topNbr[5][16] = {
    { 243, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 243, 255, 243, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 243, 247, 251, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255, 255 },
    { 243, 247, 251, 255, 243, 247, 251, 255, 243, 247, 251, 255, 243, 247, 251, 255 },
    { 243, 247, 251, 255, 243, 247, 251, 255, 243, 247, 251, 255, 243, 247, 251, 255 },
};

static int s_subblock[16] = { 15, 95, 159, 223, 111, 127, 255, 255, 175, 255, 191, 255, 239, 255, 255, 255 };
typedef struct DecCtx {
    unsigned char pad0[0x88];
    int mbWidth;
    unsigned char pad8C[0x120 - 0x8C];
    int picType;
    unsigned char pad124[0x6F0 - 0x124];
    unsigned short *mvXLuma;
    unsigned short *mvYLuma;
    unsigned short *mvXChroma;
    unsigned short *mvYChroma;
    unsigned char pad700[0xD48 - 0x700];
    int field_d48;
    unsigned char padD4C[0xF84 - 0xD4C];
    char *edgeFlags;
    unsigned char padF88[0x50C8 - 0xF88];
    int field_50c8;
} DecCtx;

void fn_82C9EA58(
    DecCtx *ctx,
    int mbX,
    int mbY,
    unsigned int mode,
    char *curType,
    char *topType,
    char *leftType,
    unsigned char *curPat,
    unsigned char *topPat,
    unsigned char *leftPat,
    int bTopEdge,
    int bLeftEdge)
{
    int mbWidth = ctx->mbWidth;
    int mbRow = mbWidth * mbY;
    int mbIdx = mbRow + mbX;
    int lumaIdx = (mbRow * 2 + mbX) * 2;
    int lumaStride = mbWidth * 2;
    int lumaBotIdx = lumaStride + lumaIdx;
    int lumaTopIdx = lumaIdx - lumaStride;
    char *edge = ctx->edgeFlags + mbIdx * 6;
    int i;

    if (ctx->field_50c8 == 0 && ctx->picType == 2) {
        for (i = 0; i < 6; i++) {
            edge[i] = 0x0f;
        }
    } else {
        for (i = 0; i < 6; i++) {
            if (curType[i] == 0) {
                edge[i] = 0x0f;
            } else if (curType[i] == 1) {
                edge[i] = (char)0xcf;
            } else if (curType[i] == 2) {
                edge[i] = 0x3f;
            } else if (curType[i] == 4) {
                edge[i] = (char)s_subblock[curPat[i]];
            }
        }
    }

    if (bTopEdge) {
        if (bLeftEdge) {
            edge[0] &= ~0x0f;
            edge[1] &= ~0x0c;
            edge[2] &= ~0x03;
            edge[4] &= ~0x0f;
            edge[5] &= ~0x0f;
        } else {
            edge[0] &= ~0x0c;
            edge[1] &= ~0x0c;
            edge[4] &= ~0x0c;
            edge[5] &= ~0x0c;
        }
    } else if (bLeftEdge) {
        edge[ctx->field_d48] &= ~0x03;
        edge[2] &= ~0x03;
        edge[4] &= ~0x03;
        edge[5] &= ~0x03;
    }

    /* Suppress shared edges when both motion-vector components agree. */
    if (ctx->picType != 2 && mode != 4) {
        int chromaIdx;

        if (!bTopEdge &&
            ctx->mvXLuma[lumaIdx] != 0x4000 &&
            ctx->mvXLuma[lumaTopIdx] == ctx->mvXLuma[lumaIdx] &&
            ctx->mvYLuma[lumaTopIdx] == ctx->mvYLuma[lumaIdx]) {
            edge[0] &= (char)(s_topNbr[topType[2]][topPat[2]] |
                              s_topCur[curType[0]][curPat[0]]);
        }

        if (!bLeftEdge &&
            ctx->mvXLuma[lumaIdx] != 0x4000 &&
            ctx->mvXLuma[lumaIdx - 1] == ctx->mvXLuma[lumaIdx] &&
            ctx->mvYLuma[lumaIdx - 1] == ctx->mvYLuma[lumaIdx]) {
            edge[0] &= (char)(s_leftCur[curType[0]][curPat[0]] |
                              s_leftNbr[leftType[1]][leftPat[1]]);
        }

        if (!bTopEdge &&
            ctx->mvXLuma[lumaIdx + 1] != 0x4000 &&
            ctx->mvXLuma[lumaTopIdx + 1] == ctx->mvXLuma[lumaIdx + 1] &&
            ctx->mvYLuma[lumaTopIdx + 1] == ctx->mvYLuma[lumaIdx + 1]) {
            edge[1] &= (char)(s_topCur[curType[1]][curPat[1]] |
                              s_topNbr[topType[3]][topPat[3]]);
        }

        if (ctx->mvXLuma[lumaIdx + 1] != 0x4000 &&
            ctx->mvXLuma[lumaIdx] == ctx->mvXLuma[lumaIdx + 1] &&
            ctx->mvYLuma[lumaIdx] == ctx->mvYLuma[lumaIdx + 1]) {
            edge[1] &= (char)(s_leftNbr[curType[0]][curPat[0]] |
                              s_leftCur[curType[1]][curPat[1]]);
        }

        if (ctx->mvXLuma[lumaBotIdx] != 0x4000 &&
            ctx->mvXLuma[lumaIdx] == ctx->mvXLuma[lumaBotIdx] &&
            ctx->mvYLuma[lumaIdx] == ctx->mvYLuma[lumaBotIdx]) {
            edge[2] &= (char)(s_topCur[curType[2]][curPat[2]] |
                              s_topNbr[curType[0]][curPat[0]]);
        }

        if (!bLeftEdge &&
            ctx->mvXLuma[lumaBotIdx] != 0x4000 &&
            ctx->mvXLuma[lumaBotIdx - 1] == ctx->mvXLuma[lumaBotIdx] &&
            ctx->mvYLuma[lumaBotIdx - 1] == ctx->mvYLuma[lumaBotIdx]) {
            edge[2] &= (char)(s_leftNbr[leftType[3]][leftPat[3]] |
                              s_leftCur[curType[2]][curPat[2]]);
        }

        if (ctx->mvXLuma[lumaBotIdx + 1] != 0x4000 &&
            ctx->mvXLuma[lumaIdx + 1] == ctx->mvXLuma[lumaBotIdx + 1] &&
            ctx->mvYLuma[lumaIdx + 1] == ctx->mvYLuma[lumaBotIdx + 1]) {
            edge[3] &= (char)(s_topCur[curType[3]][curPat[3]] |
                              s_topNbr[curType[1]][curPat[1]]);
        }

        if (ctx->mvXLuma[lumaBotIdx + 1] != 0x4000 &&
            ctx->mvXLuma[lumaBotIdx] == ctx->mvXLuma[lumaBotIdx + 1] &&
            ctx->mvYLuma[lumaBotIdx] == ctx->mvYLuma[lumaBotIdx + 1]) {
            edge[3] &= (char)(s_leftNbr[curType[2]][curPat[2]] |
                              s_leftCur[curType[3]][curPat[3]]);
        }

        chromaIdx = ctx->mbWidth * mbY + mbX;

        if (!bTopEdge &&
            ctx->mvXChroma[chromaIdx] != 0x4000 &&
            ctx->mvXChroma[chromaIdx - ctx->mbWidth] == ctx->mvXChroma[chromaIdx] &&
            ctx->mvYChroma[chromaIdx - ctx->mbWidth] == ctx->mvYChroma[chromaIdx]) {
            edge[4] &= (char)(s_topCur[curType[4]][curPat[4]] |
                              s_topNbr[topType[4]][topPat[4]]);
            edge[5] &= (char)(s_topCur[curType[5]][curPat[5]] |
                              s_topNbr[topType[5]][topPat[5]]);
        }

        if (!bLeftEdge &&
            ctx->mvXChroma[chromaIdx] != 0x4000 &&
            ctx->mvXChroma[chromaIdx - 1] == ctx->mvXChroma[chromaIdx] &&
            ctx->mvYChroma[chromaIdx - 1] == ctx->mvYChroma[chromaIdx]) {
            edge[4] &= (char)(s_leftNbr[leftType[4]][leftPat[4]] |
                              s_leftCur[curType[4]][curPat[4]]);
            edge[5] &= (char)(s_leftNbr[leftType[5]][leftPat[5]] |
                              s_leftCur[curType[5]][curPat[5]]);
        }
    }
}
