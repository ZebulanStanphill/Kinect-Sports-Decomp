typedef struct EdgeTables_82F215D8 {
    int leftCur[4][16];
    int leftNbr[4][16];
    int topCur[4][16];
    int topNbr[4][16];
    int subblock[16];
} EdgeTables_82F215D8;

extern EdgeTables_82F215D8 lbl_831B8F40;

typedef struct DecCtx_82F215D8 {
    unsigned char pad0[0x2D0];
    int mbWidth;
    unsigned char pad2D4[0x874 - 0x2D4];
    char *edgeFlags;
    int pad878;
    int field_87c;
    unsigned char pad880[0x9F0 - 0x880];
    unsigned short *mvXLuma;
    unsigned short *mvYLuma;
    unsigned short *mvXChroma;
    unsigned short *mvYChroma;
    unsigned char padA00[0xAF0 - 0xA00];
    int picType;
} DecCtx_82F215D8;

void fn_82F215D8(DecCtx_82F215D8 *ctx, int mbX, int mbY, char param_4, char *curType, char *topType,
                 char *leftType, int *curPat, int *topPat, int *leftPat, int bTopEdge, int bLeftEdge)
{
    int mbWidth = ctx->mbWidth;
    int mbRow = mbWidth * mbY;
    int mbIdx = mbRow + mbX;
    int lumaIdx = (mbRow * 2 + mbX) * 2;
    int lumaStride = mbWidth * 2;
    unsigned int lumaBotIdx = (unsigned int)(lumaStride + lumaIdx);
    int lumaTopIdx = lumaIdx - lumaStride;
    char *edge = ctx->edgeFlags + mbIdx * 6;
    int i;

    if (ctx->picType == 2) {
        for (i = 0; i < 6; i++) {
            edge[i] = 0x0f;
        }
    } else {
        for (i = 0; i < 6; i++) {
            if (curType[i] == 0) {
                edge[i] = 0x0f;
            } else if (curType[i] == 1) {
                edge[i] = -0x31;
            } else if (curType[i] == 2) {
                edge[i] = 0x3f;
            } else if (curType[i] == 4) {
                edge[i] = (char)lbl_831B8F40.subblock[curPat[i]];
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
        edge[ctx->field_87c] &= ~0x03;
        edge[2] &= ~0x03;
        edge[4] &= ~0x03;
        edge[5] &= ~0x03;
    }

    if (ctx->picType != 2 && (param_4 != 0 || ctx->mvXLuma[0] != 0x4000)) {
        int chromaIdx;

        if (!bTopEdge && ctx->mvXLuma[lumaIdx] != 0x4000 &&
            ctx->mvXLuma[lumaTopIdx] == ctx->mvXLuma[lumaIdx] &&
            ctx->mvYLuma[lumaTopIdx] == ctx->mvYLuma[lumaIdx]) {
            edge[0] &= (char)(lbl_831B8F40.topNbr[topType[2]][topPat[2]] |
                              lbl_831B8F40.topCur[curType[0]][curPat[0]]);
        }

        if (!bLeftEdge && ctx->mvXLuma[lumaIdx] != 0x4000 &&
            ctx->mvXLuma[lumaIdx - 1] == ctx->mvXLuma[lumaIdx] &&
            ctx->mvYLuma[lumaIdx - 1] == ctx->mvYLuma[lumaIdx]) {
            edge[0] &= (char)(lbl_831B8F40.leftNbr[leftType[1]][leftPat[1]] |
                              lbl_831B8F40.leftCur[curType[0]][curPat[0]]);
        }

        if (!bTopEdge && ctx->mvXLuma[lumaIdx + 1] != 0x4000 &&
            ctx->mvXLuma[lumaTopIdx + 1] == ctx->mvXLuma[lumaIdx + 1] &&
            ctx->mvYLuma[lumaTopIdx + 1] == ctx->mvYLuma[lumaIdx + 1]) {
            edge[1] &= (char)(lbl_831B8F40.topCur[curType[1]][curPat[1]] |
                              lbl_831B8F40.topNbr[topType[3]][topPat[3]]);
        }

        if (ctx->mvXLuma[lumaIdx + 1] != 0x4000 && ctx->mvXLuma[lumaIdx] == ctx->mvXLuma[lumaIdx + 1] &&
            ctx->mvYLuma[lumaIdx] == ctx->mvYLuma[lumaIdx + 1]) {
            edge[1] &= (char)(lbl_831B8F40.leftCur[curType[1]][curPat[1]] |
                              lbl_831B8F40.leftNbr[curType[0]][curPat[0]]);
        }

        if (ctx->mvXLuma[lumaBotIdx] != 0x4000 && ctx->mvXLuma[lumaIdx] == ctx->mvXLuma[lumaBotIdx] &&
            ctx->mvYLuma[lumaIdx] == ctx->mvYLuma[lumaBotIdx]) {
            edge[2] &= (char)(lbl_831B8F40.topCur[curType[2]][curPat[2]] |
                              lbl_831B8F40.topNbr[curType[0]][curPat[0]]);
        }

        if (!bLeftEdge && ctx->mvXLuma[lumaBotIdx] != 0x4000 &&
            ctx->mvXLuma[lumaBotIdx - 1] == ctx->mvXLuma[lumaBotIdx] &&
            ctx->mvYLuma[lumaBotIdx - 1] == ctx->mvYLuma[lumaBotIdx]) {
            edge[2] &= (char)(lbl_831B8F40.leftCur[curType[2]][curPat[2]] |
                              lbl_831B8F40.leftNbr[leftType[3]][leftPat[3]]);
        }

        if (ctx->mvXLuma[lumaBotIdx + 1] != 0x4000 &&
            ctx->mvXLuma[(int)lumaIdx + 1] == ctx->mvXLuma[lumaBotIdx + 1] &&
            ctx->mvYLuma[(int)lumaIdx + 1] == ctx->mvYLuma[lumaBotIdx + 1]) {
            edge[3] &= (char)(lbl_831B8F40.topCur[curType[3]][curPat[3]] |
                              lbl_831B8F40.topNbr[curType[1]][curPat[1]]);
        }

        if (ctx->mvXLuma[lumaBotIdx + 1] != 0x4000 &&
            ctx->mvXLuma[lumaBotIdx] == ctx->mvXLuma[lumaBotIdx + 1] &&
            ctx->mvYLuma[lumaBotIdx] == ctx->mvYLuma[lumaBotIdx + 1]) {
            edge[3] &= (char)(lbl_831B8F40.leftCur[curType[3]][curPat[3]] |
                              lbl_831B8F40.leftNbr[curType[1]][curPat[1]]);
        }

        chromaIdx = ctx->mbWidth * mbY + mbX;

        if (!bTopEdge && ctx->mvXChroma[chromaIdx] != 0x4000 &&
            ctx->mvXChroma[chromaIdx - ctx->mbWidth] == ctx->mvXChroma[chromaIdx] &&
            ctx->mvYChroma[chromaIdx - ctx->mbWidth] == ctx->mvYChroma[chromaIdx]) {
            edge[4] &= (char)(lbl_831B8F40.topCur[curType[4]][curPat[4]] |
                              lbl_831B8F40.topNbr[topType[4]][topPat[4]]);
            edge[5] &= (char)(lbl_831B8F40.topCur[curType[5]][curPat[5]] |
                              lbl_831B8F40.topNbr[topType[5]][topPat[5]]);
        }

        if (!bLeftEdge && ctx->mvXChroma[chromaIdx] != 0x4000 &&
            ctx->mvXChroma[chromaIdx - 1] == ctx->mvXChroma[chromaIdx] &&
            ctx->mvYChroma[chromaIdx - 1] == ctx->mvYChroma[chromaIdx]) {
            edge[4] &= (char)(lbl_831B8F40.leftCur[curType[4]][curPat[4]] |
                              lbl_831B8F40.leftNbr[leftType[4]][leftPat[4]]);
            edge[5] &= (char)(lbl_831B8F40.leftCur[curType[5]][curPat[5]] |
                              lbl_831B8F40.leftNbr[leftType[5]][leftPat[5]]);
        }
    }
}
