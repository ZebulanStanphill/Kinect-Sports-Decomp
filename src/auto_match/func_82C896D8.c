typedef struct IntraPredCtx_82C896D8 {
    const unsigned char *clampTable;
    const unsigned char *leftSrc;
    int leftStride;
    int useConstPred;
    int constPred;
    const unsigned char *leftBuf;
    const unsigned char *topBuf;
    int field_1c;
    int field_20;
    int field_24;
    const unsigned short *rowWeights;
    const unsigned short *colWeights;
} IntraPredCtx_82C896D8;

extern void fn_82C89170(IntraPredCtx_82C896D8 *ctx);
extern const signed char lbl_820FD928[];
extern const unsigned short lbl_821063D0[];

void fn_82C896D8(IntraPredCtx_82C896D8 *ctx, unsigned int mode, unsigned char *dst, int dstStride,
                 short *residual, int clearResidual)
{
    short *resStart = residual;
    int rowStep = dstStride - 8;
    int row;
    int col;

    if (ctx->useConstPred != 0) {
        int pred = ctx->constPred;

        for (row = 0; row < 8; row++) {
            for (col = 0; col < 8; col++) {
                *dst++ = ctx->clampTable[*residual++ + pred];
            }
            dst += rowStep;
        }
        if (clearResidual != 0) {
            goto clear_res;
        }
        return;
    } else {
        switch (mode) {
        case 0: {
            const unsigned short *weights = lbl_821063D0;
            const unsigned short *rowW;

            fn_82C89170(ctx);
            rowW = ctx->rowWeights;
            for (row = 0; row < 8; row++) {
                const unsigned short *colW = ctx->colWeights;
                unsigned short rw = *rowW++;

                for (col = 0; col < 8; col++) {
                    *dst++ = ctx->clampTable[
                        ((int)(colW[col] * weights[0] + weights[1] * rw + 0x8000) >> 16) +
                        *residual++];
                    weights += 2;
                }
                dst += rowStep;
            }
            break;
        }
        case 8: {
            const unsigned char *leftSrc = ctx->leftSrc - 2;
            const unsigned char *leftBuf = ctx->leftBuf;

            for (row = 0; row < 8; row++) {
                int pred = (int)(*--leftBuf + *leftSrc + 1) >> 1;

                for (col = 0; col < 8; col++) {
                    *dst++ = ctx->clampTable[*residual++ + pred];
                }
                dst += rowStep;
                leftSrc += ctx->leftStride;
            }
            break;
        }
        case 4: {
            const unsigned char *top = ctx->topBuf;
            unsigned char predRow[8];

            for (col = 0; col < 8; col++) {
                predRow[col] = (unsigned char)((int)(top[16 + col] + top[col] + 1) >> 1);
            }
            for (row = 0; row < 8; row++) {
                for (col = 0; col < 8; col++) {
                    *dst++ = ctx->clampTable[*residual++ + predRow[col]];
                }
                dst += rowStep;
            }
            break;
        }
        case 10: {
            const unsigned char *top = ctx->topBuf;
            const unsigned char *leftBuf = ctx->leftBuf;
            int topTerm[8];

            for (col = 0; col < 8; col++) {
                topTerm[col] = top[col] * col + 4;
            }
            for (row = 0; row < 8; row++) {
                int lv = *--leftBuf;
                int w = lv << 3;

                for (col = 0; col < 8; col++) {
                    *dst++ = ctx->clampTable[*residual++ + ((w + topTerm[col]) >> 3)];
                    w -= lv;
                }
                dst += rowStep;
            }
            break;
        }
        case 11: {
            const unsigned char *topInit = ctx->topBuf;
            const unsigned char *leftBuf = ctx->leftBuf;
            int topAcc[8];

            for (col = 0; col < 8; col++) {
                topAcc[col] = topInit[col] << 3;
            }
            for (row = 0; row < 8; row++) {
                const unsigned char *top = ctx->topBuf;
                int lv = *--leftBuf * row + 4;

                for (col = 0; col < 8; col++) {
                    *dst++ = ctx->clampTable[*residual++ + ((topAcc[col] + lv) >> 3)];
                    topAcc[col] -= top[col];
                }
                dst += rowStep;
            }
            break;
        }
        case 1: {
            const signed char *idx = lbl_820FD928 + 16;

            for (row = 0; row < 8; row++) {
                idx += 2;
                for (col = 0; col < 8; col++) {
                    *dst++ = ctx->clampTable[*residual++ + ctx->topBuf[idx[col]]];
                }
                dst += rowStep;
            }
            break;
        }
        case 2: {
            for (row = 0; row < 8; row++) {
                const unsigned char *top = ctx->topBuf + row;

                for (col = 0; col < 8; col++) {
                    *dst++ = ctx->clampTable[top[col + 1] + *residual++];
                }
                dst += rowStep;
            }
            break;
        }
        case 3: {
            for (row = 0; row < 8; row++) {
                const unsigned char *top = ctx->topBuf + ((row + 1) >> 1);

                for (col = 0; col < 8; col++) {
                    *dst++ = ctx->clampTable[top[col] + *residual++];
                }
                dst += rowStep;
            }
            break;
        }
        case 5: {
            for (row = 0; row < 8; row++) {
                int j = 1 - row;
                int rem = 8;
                const unsigned char *top;

                for (; j <= 0; j += 2) {
                    *dst++ = ctx->clampTable[ctx->leftBuf[j] + *residual++];
                    rem--;
                }
                top = ctx->topBuf;
                for (; rem > 0; rem--) {
                    *dst++ = ctx->clampTable[*top++ + *residual++];
                }
                dst += rowStep;
            }
            break;
        }
        case 7: {
            for (row = 0; row < 4; row++) {
                const unsigned char *left = ctx->leftBuf - row;
                const unsigned char *top;
                int prev;
                for (col = 0; col < row; col++) {
                    *dst++ = ctx->clampTable[*left + *residual++];
                    *dst++ = ctx->clampTable[*left++ + *residual++];
                }
                *dst++ = ctx->clampTable[ctx->leftBuf[0] + *residual++];
                top = ctx->topBuf - 1;
                prev = *top++;
                for (col = 0; col < 7 - (row << 1); col++) {
                    int cur = *top++;
                    *dst++ = ctx->clampTable[((prev + cur + 1) >> 1) + *residual++];
                    prev = cur;
                }
                dst += rowStep;
            }
            for (; row < 8; row++) {
                const unsigned char *left = ctx->leftBuf - row;

                for (col = 0; col < 4; col++) {
                    *dst++ = ctx->clampTable[left[col] + *residual++];
                    *dst++ = ctx->clampTable[left[col] + *residual++];
                }
                dst += rowStep;
            }
            break;
        }
        case 6: {
            for (row = 0; row < 8; row++) {
                const unsigned char *top = ctx->topBuf - row;

                for (col = 0; col < 8; col++) {
                    *dst++ = ctx->clampTable[top[col - 1] + *residual++];
                }
                dst += rowStep;
            }
            break;
        }
        case 9: {
            for (row = 0; row < 8; row++) {
                const signed char *idx = lbl_820FD928 + row;

                for (col = 0; col < 8; col++) {
                    *dst++ = ctx->clampTable[ctx->leftBuf[idx[col]] + *residual++];
                }
                dst += rowStep;
            }
            break;
        }
        }
    }

    if (clearResidual != 0) {
        int *p;
    clear_res:
        p = (int *)resStart;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
    }
}
