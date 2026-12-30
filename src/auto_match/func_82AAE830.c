typedef struct TranslatorCtx_82AAE830 {
    unsigned int pad00;
    int shaderType; /* 0x04 */
} TranslatorCtx_82AAE830;

extern void fn_82A29A38(void);
extern void fn_82AACF70(unsigned int dst, TranslatorCtx_82AAE830 *ctx, unsigned int **pOut);
extern void fn_82AAD090(unsigned int src, unsigned int rel, unsigned int flags, TranslatorCtx_82AAE830 *ctx,
                        unsigned int **pOut);
extern void fn_82AAD2E0(unsigned int origDst, unsigned int pred, unsigned int swizzle,
                        TranslatorCtx_82AAE830 *ctx, unsigned int **pOut);
extern void fn_82AAD4C0(unsigned int origDst, unsigned int tempDst, unsigned int swizzle,
                        TranslatorCtx_82AAE830 *ctx, unsigned int **pOut);

void fn_82AAE830(unsigned int **pIn, unsigned int version, int unused, TranslatorCtx_82AAE830 *ctx,
                 unsigned int **pOut)
{
    unsigned int *in;
    unsigned int *outStart;
    unsigned int *curOut;
    unsigned int mode;
    unsigned int op;
    int predicated;
    unsigned int opcode;
    unsigned int origDst;
    unsigned int dst;
    unsigned int predTok;
    unsigned int srcCount;
    unsigned int rel[4];
    unsigned int src[4];
    unsigned int swizzle;
    unsigned int headerBase;

    (void)unused;

    if (ctx->shaderType == 1) {
        mode = 0;
    } else {
        mode = (ctx->shaderType == 2);
    }

    if (version < 0xffff0200u) {
        fn_82A29A38();
    }

    in = *pIn;
    outStart = *pOut;
    op = *in++;
    predicated = (int)(op & 0x10000000u);
    opcode = op & 0xffffu;

    if ((*in & 0x80000000u) == 0) {
        fn_82A29A38();
    }
    dst = *in++;
    origDst = dst;

    if (predicated != 0) {
        if ((*in & 0x80000000u) == 0) {
            fn_82A29A38();
        }
        if (version <= 0xffff0200u) {
            fn_82A29A38();
        }
        predTok = *in++;
        dst = (dst & 0x8fffe021u) | 0xf0021u;
    }

    srcCount = 0;
    while ((*in & 0x80000000u) != 0) {
        src[srcCount] = *in++;
        rel[srcCount] = 0;
        if ((src[srcCount] & 0x2000u) == 0x2000u) {
            if ((*in & 0x80000000u) == 0) {
                fn_82A29A38();
            }
            rel[srcCount] = *in++;
        }
        srcCount++;
    }
    if (srcCount > 4) {
        fn_82A29A38();
    }

    {
        unsigned int reg = src[1] & 0x7ffu;
        if (opcode == 0x5f) {
            curOut = outStart + 1;
            reg = (reg & ~0x100u) | ((mode & 1u) << 8);
            *outStart = (0x0a00005eu & ~0x01ff0000u) | ((reg & 0x1ffu) << 16);
        } else {
            curOut = outStart + 1;
            reg = (reg & ~0x100u) | ((mode & 1u) << 8);
            *outStart = (0x0800005fu & ~0x01ff0000u) | ((reg & 0x1ffu) << 16);
        }
    }
    swizzle = src[1] & 0x00ff0000u;

    if (swizzle != 0x00e40000u) {
        dst |= 0x000f0000u;
        if (predicated == 0) {
            dst = (dst & 0x8fffe021u) | 0xf0021u;
        }
    }

    fn_82AACF70(dst, ctx, &curOut);
    fn_82AAD090(src[0], rel[0], 0, ctx, &curOut);

    if (opcode == 0x5f) {
        if ((src[0] & 0x0b000000u) != 0) {
            fn_82A29A38();
        }
        fn_82AAD090(src[0], rel[0], 0, ctx, &curOut);
    } else {
        if (srcCount != 4) {
            fn_82A29A38();
        }
        fn_82AAD090(src[2], rel[2], 0, ctx, &curOut);
        fn_82AAD090(src[3], rel[3], 0, ctx, &curOut);
    }

    if (predicated != 0) {
        fn_82AAD2E0(origDst, predTok, swizzle, ctx, &curOut);
    } else if (swizzle != 0x00e40000u) {
        fn_82AAD4C0(origDst, dst, swizzle, ctx, &curOut);
    }

    *pOut = curOut;
    *pIn = in;
}
