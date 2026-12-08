typedef struct EdgeTables {
    int leftCur[4][16];
    int leftNbr[4][16];
    int topCur[4][16];
    int topNbr[4][16];
    int subblock[16];
} EdgeTables;

extern EdgeTables lbl_831769D8;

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
} DecCtx;

void fn_82C9E1B8(DecCtx *ctx, int mbX, int mbY, unsigned int param_4, char *curType, char *topType,
                 char *leftType, unsigned char *curPat, unsigned char *topPat, unsigned char *leftPat,
                 int bTopEdge, int bLeftEdge)
{
    int mbWidth = ctx->mbWidth;
    int mbRow = mbWidth * mbY;
    int mbIdx = mbRow + mbX;
    unsigned int lumaIdx = (unsigned int)((mbRow * 2 + mbX) * 2);
    int lumaStride = mbWidth * 2;
    int lumaBotIdx = lumaStride + (int)lumaIdx;
    int lumaTopIdx = (int)lumaIdx - lumaStride;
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
                edge[i] = (char)lbl_831769D8.subblock[curPat[i]];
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

    if (ctx->picType != 2 && (param_4 != 0 || ctx->mvXLuma[0] != 0x4000)) {
        int chromaIdx;

        if (!bTopEdge && ctx->mvXLuma[lumaIdx] != 0x4000 &&
            ctx->mvXLuma[lumaTopIdx] == ctx->mvXLuma[lumaIdx] &&
            ctx->mvYLuma[lumaTopIdx] == ctx->mvYLuma[lumaIdx]) {
            edge[0] &= (char)(lbl_831769D8.topNbr[topType[2]][topPat[2]] |
                              lbl_831769D8.topCur[curType[0]][curPat[0]]);
        }

        if (!bLeftEdge && ctx->mvXLuma[lumaIdx] != 0x4000 &&
            ctx->mvXLuma[lumaIdx - 1] == ctx->mvXLuma[lumaIdx] &&
            ctx->mvYLuma[lumaIdx - 1] == ctx->mvYLuma[lumaIdx]) {
            edge[0] &= (char)(lbl_831769D8.leftNbr[leftType[1]][leftPat[1]] |
                              lbl_831769D8.leftCur[curType[0]][curPat[0]]);
        }

        if (!bTopEdge && ctx->mvXLuma[lumaIdx + 1] != 0x4000 &&
            ctx->mvXLuma[lumaTopIdx + 1] == ctx->mvXLuma[lumaIdx + 1] &&
            ctx->mvYLuma[lumaTopIdx + 1] == ctx->mvYLuma[lumaIdx + 1]) {
            edge[1] &= (char)(lbl_831769D8.topCur[curType[1]][curPat[1]] |
                              lbl_831769D8.topNbr[topType[3]][topPat[3]]);
        }

        if (ctx->mvXLuma[lumaIdx + 1] != 0x4000 && ctx->mvXLuma[lumaIdx] == ctx->mvXLuma[lumaIdx + 1] &&
            ctx->mvYLuma[lumaIdx] == ctx->mvYLuma[lumaIdx + 1]) {
            edge[1] &= (char)(lbl_831769D8.leftCur[curType[1]][curPat[1]] |
                              lbl_831769D8.leftNbr[curType[0]][curPat[0]]);
        }

        if (ctx->mvXLuma[lumaBotIdx] != 0x4000 && ctx->mvXLuma[lumaIdx] == ctx->mvXLuma[lumaBotIdx] &&
            ctx->mvYLuma[lumaIdx] == ctx->mvYLuma[lumaBotIdx]) {
            edge[2] &= (char)(lbl_831769D8.topCur[curType[2]][curPat[2]] |
                              lbl_831769D8.topNbr[curType[0]][curPat[0]]);
        }

        if (!bLeftEdge && ctx->mvXLuma[lumaBotIdx] != 0x4000 &&
            ctx->mvXLuma[lumaBotIdx - 1] == ctx->mvXLuma[lumaBotIdx] &&
            ctx->mvYLuma[lumaBotIdx - 1] == ctx->mvYLuma[lumaBotIdx]) {
            edge[2] &= (char)(lbl_831769D8.leftCur[curType[2]][curPat[2]] |
                              lbl_831769D8.leftNbr[leftType[3]][leftPat[3]]);
        }

        if (ctx->mvXLuma[lumaBotIdx + 1] != 0x4000 &&
            ctx->mvXLuma[(int)lumaIdx + 1] == ctx->mvXLuma[lumaBotIdx + 1] &&
            ctx->mvYLuma[(int)lumaIdx + 1] == ctx->mvYLuma[lumaBotIdx + 1]) {
            edge[3] &= (char)(lbl_831769D8.topCur[curType[3]][curPat[3]] |
                              lbl_831769D8.topNbr[curType[1]][curPat[1]]);
        }

        if (ctx->mvXLuma[lumaBotIdx + 1] != 0x4000 &&
            ctx->mvXLuma[lumaBotIdx] == ctx->mvXLuma[lumaBotIdx + 1] &&
            ctx->mvYLuma[lumaBotIdx] == ctx->mvYLuma[lumaBotIdx + 1]) {
            edge[3] &= (char)(lbl_831769D8.leftCur[curType[3]][curPat[3]] |
                              lbl_831769D8.leftNbr[curType[1]][curPat[1]]);
        }

        chromaIdx = ctx->mbWidth * mbY + mbX;

        if (!bTopEdge && ctx->mvXChroma[chromaIdx] != 0x4000 &&
            ctx->mvXChroma[chromaIdx - ctx->mbWidth] == ctx->mvXChroma[chromaIdx] &&
            ctx->mvYChroma[chromaIdx - ctx->mbWidth] == ctx->mvYChroma[chromaIdx]) {
            edge[4] &= (char)(lbl_831769D8.topCur[curType[4]][curPat[4]] |
                              lbl_831769D8.topNbr[topType[4]][topPat[4]]);
            edge[5] &= (char)(lbl_831769D8.topCur[curType[5]][curPat[5]] |
                              lbl_831769D8.topNbr[topType[5]][topPat[5]]);
        }

        if (!bLeftEdge && ctx->mvXChroma[chromaIdx] != 0x4000 &&
            ctx->mvXChroma[chromaIdx - 1] == ctx->mvXChroma[chromaIdx] &&
            ctx->mvYChroma[chromaIdx - 1] == ctx->mvYChroma[chromaIdx]) {
            edge[4] &= (char)(lbl_831769D8.leftCur[curType[4]][curPat[4]] |
                              lbl_831769D8.leftNbr[leftType[4]][leftPat[4]]);
            edge[5] &= (char)(lbl_831769D8.leftCur[curType[5]][curPat[5]] |
                              lbl_831769D8.leftNbr[leftType[5]][leftPat[5]]);
        }
    }
}
