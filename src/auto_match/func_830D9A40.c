extern void __dcbt(int offset, const void *base);
extern void __dcbz128(int offset, const void *base);

typedef struct Ctx_830D9A40 Ctx_830D9A40;
typedef struct State_830D9A40 State_830D9A40;

typedef union MV_830D9A40 {
    unsigned int raw;

    struct {
        short y;
        short x;
    } c;
} MV_830D9A40;

typedef struct SlicePos_830D9A40 {
    unsigned int f_00;
    unsigned int f_04;
    unsigned int f_08;
    unsigned int f_0c;
} SlicePos_830D9A40; /* size 0x10 */

typedef struct QuantEntry_830D9A40 {
    int mult; /* 0x00 */
    int add;  /* 0x04 */
    int pad08[3];
} QuantEntry_830D9A40; /* size 0x14 */

typedef int (*McFastFn_830D9A40)(
    unsigned char *src,
    int stride,
    unsigned char *tmpBuf,
    Ctx_830D9A40 *ctx,
    int is16x16
);
typedef void (*McSlowFn_830D9A40)(
    unsigned char *src,
    int stride,
    unsigned char *tmpBuf,
    Ctx_830D9A40 *ctx,
    int is16x16
);
typedef void (*SubIdctFn_830D9A40)(
    Ctx_830D9A40 *ctx,
    QuantEntry_830D9A40 *qEntry,
    unsigned int subPattern,
    State_830D9A40 *state,
    short *dstBuf
);

typedef struct Decoder_830D9A40 {
    unsigned char pad0000[0xecc];
    void *f_ecc; /* 0x0ecc */
    void *f_ed0; /* 0x0ed0 */
    void *f_ed4; /* 0x0ed4 */
    unsigned char pad0ED8[0x56f8 - 0xed8];
    unsigned int f_56f8; /* 0x56f8 */
    unsigned int pad56FC[2];
    unsigned int f_5704; /* 0x5704 */
} Decoder_830D9A40;

struct State_830D9A40 {
    unsigned int mvIdx;       /* 0x00 */
    unsigned int mbIdx;       /* 0x04 */
    unsigned int planeOff[2]; /* 0x08 (yOff), 0x0c (uvOff) */
    unsigned short posY;      /* 0x10 */
    unsigned short posX;      /* 0x12 */
    unsigned short *coeffPtr; /* 0x14 */
    unsigned char *countPtr;  /* 0x18 */
    unsigned int f_1c;        /* 0x1c */
    unsigned int f_20;        /* 0x20 */
    short *subIdctBuf;        /* 0x24 */
    short *blkBuf;            /* 0x28 */
    unsigned char *mcTmpBuf;  /* 0x2c */
};

struct Ctx_830D9A40 {
    unsigned char pad000[0x1f];
    unsigned char fastChroma; /* 0x01f */
    unsigned char storeUvMv;  /* 0x020 */
    unsigned char pad021[2];
    unsigned char roundMode; /* 0x023 */
    unsigned char pad024[0x30 - 0x24];
    unsigned char mcMode[2]; /* 0x030 (luma), 0x031 (chroma) */
    unsigned short mvStride; /* 0x032 */
    unsigned short mvHeight; /* 0x034 */
    unsigned char pad036[0x4a - 0x36];
    unsigned short yStride;  /* 0x04a */
    unsigned short uvStride; /* 0x04c */
    unsigned char pad04E[0x5a - 0x4e];
    unsigned short refStride[2]; /* 0x05a (luma), 0x05c (chroma) */
    unsigned char pad05E[0xa8 - 0x5e];
    unsigned char coeffMask[64]; /* 0x0a8 */
    unsigned char pad0E8[0x134 - 0xe8];
    unsigned char chromaRound[4]; /* 0x134 */
    unsigned char pad138[0x140 - 0x138];
    unsigned char subPatternMap[16]; /* 0x140 */
    unsigned char pad150[0x15c - 0x150];
    int *yMvBuf;  /* 0x15c */
    int *uvMvBuf; /* 0x160 */
    unsigned char pad164[0x178 - 0x164];
    int *f_178; /* 0x178 */
    unsigned char pad17C[0x184 - 0x17c];
    QuantEntry_830D9A40 *quantTable; /* 0x184 */
    unsigned char pad188[0x1bc - 0x188];
    unsigned char *zigzagTable; /* 0x1bc */
    unsigned char pad1C0[0x1d0 - 0x1c0];
    unsigned char *refPlane[6]; /* 0x1d0..0x1e4 (0..3=Y, 4=U, 5=V) */
    unsigned char pad1E8[0x230 - 0x1e8];
    unsigned char *dstPlane[6]; /* 0x230..0x244 (0..3=Y, 4=U, 5=V) */
    unsigned char pad248[0x27c - 0x248];
    SubIdctFn_830D9A40 subIdctTbl[17]; /* 0x27c */
    McFastFn_830D9A40 mcFastTbl[4][4]; /* 0x2c0 */
    McSlowFn_830D9A40 mcSlowTbl[4][4]; /* 0x300 */
    unsigned char pad340[0x490 - 0x340];
    int codecVer; /* 0x490 */
    unsigned char pad494[0x498 - 0x494];
    short yPrefetchOff[8];  /* 0x498 */
    short uvPrefetchOff[16]; /* 0x4a8 */
    unsigned char pad4C8[0x520 - 0x4c8];
    unsigned __int64 *mbMetaBuf; /* 0x520 */
    unsigned char pad524[0x5c0 - 0x524];
    SlicePos_830D9A40 slicePos[16]; /* 0x5c0 */
    unsigned char pad6C0[0x6b0 - 0x6c0 + 0x10];
};

typedef struct CtxTail_830D9A40 {
    unsigned char pad000[0x6b0];
    unsigned int yMvMin;        /* 0x6b0 */
    unsigned int yMvMax;        /* 0x6b4 */
    unsigned int uvMvMin;       /* 0x6b8 */
    unsigned int uvMvMax;       /* 0x6bc */
    unsigned char mcOff0[6];    /* 0x6c0 */
    unsigned char mcOff1[6];    /* 0x6c6 */
} CtxTail_830D9A40;

extern int fn_830D95E8(Ctx_830D9A40 *ctx, int mv, State_830D9A40 *state);
extern int fn_830D97A0(Ctx_830D9A40 *ctx, State_830D9A40 *state, MV_830D9A40 *mvs, int intraMask);
extern int fn_82C75B70(Ctx_830D9A40 *ctx, int a1, int a2, int mv, State_830D9A40 *state);
extern int fn_830D96C8(Ctx_830D9A40 *ctx, int mv, State_830D9A40 *state);
extern void fn_82CC52A8(
    unsigned char *dstY,
    unsigned char *dstU,
    unsigned char *dstV,
    unsigned char *srcY,
    unsigned char *srcU,
    unsigned char *srcV,
    int yStride,
    int uvStride
);
extern void fn_82CC46D0(
    unsigned char *src,
    int stride,
    unsigned char *tmpBuf,
    int fracX,
    int fracY,
    int roundMode,
    int is16x16
);
extern void fn_830E2088(unsigned char *dst, unsigned char *mcBuf, int stride);
extern int fn_82C75948(
    Ctx_830D9A40 *ctx,
    unsigned char *zigzag,
    unsigned char *maskTbl,
    QuantEntry_830D9A40 *qEntry,
    State_830D9A40 *state
);
extern void fn_82C8B9D8(short *dst, short *src);
extern void fn_830DBB28(short *dst, short *src);
extern void fn_830E2148(unsigned char *dst, unsigned char *mcBuf, short *residual, int stride);

static __forceinline int ClipMvLuma(
    Ctx_830D9A40 *ctx,
    State_830D9A40 *state,
    int mv,
    unsigned short posX,
    unsigned short mvStride
)
{
    if (ctx->codecVer == 7) {
        return fn_830D95E8(ctx, mv, state);
    } else {
        int posY = state->posY;
        int vx = (short)mv;
        int vy = mv >> 16;
        int px = ((int)posX << 5) + vx;
        int qx = px & ~3;
        int qy;
        int maxX = (int)mvStride << 5;
        int maxY = (int)ctx->mvHeight << 5;

        qy = ((posY << 5) + vy) & ~3;

        if (qx < -64) {
            vx = vx - qx - 64;
        } else if (qx > maxX) {
            vx = vx + (maxX - qx);
        }
        if (qy < -64) {
            vy = vy - qy - 64;
        } else if (qy > ((int)ctx->mvHeight << 5)) {
            vy = vy + (maxY - qy);
        }
        return (vy << 16) | (vx & 0xffff);
    }
}

static __forceinline void DoMcBlock(
    Ctx_830D9A40 *ctx,
    State_830D9A40 *state,
    MV_830D9A40 *mv,
    unsigned char *refBase,
    int planeType,
    int is16x16
)
{
    int vy = mv->c.y;
    int vx = mv->c.x;
    int fracX = vx & 3;
    int fracY;
    unsigned char *src = refBase + (vy >> 2) * ctx->refStride[planeType] + (vx >> 2);

    fracY = vy & 3;

    if (ctx->mcMode[planeType] == 1) {
        if (ctx->mcFastTbl[fracX][fracY](
                src, ctx->refStride[planeType], state->mcTmpBuf, ctx, is16x16
            ) != 0) {
            fn_82CC46D0(
                src,
                ctx->refStride[planeType],
                state->mcTmpBuf,
                fracX,
                fracY,
                ctx->roundMode,
                is16x16
            );
        }
    } else {
        ctx->mcSlowTbl[fracX][fracY](
            src, ctx->refStride[planeType], state->mcTmpBuf, ctx, is16x16
        );
    }
}

int fn_830D9A40(
    Decoder_830D9A40 *dec,
    Ctx_830D9A40 *ctx,
    State_830D9A40 *state,
    int sliceIdx,
    unsigned int startRow,
    unsigned int endRow
)
{
    CtxTail_830D9A40 *ctxTail = (CtxTail_830D9A40 *)ctx;
    unsigned __int64 *metaPtr = ctx->mbMetaBuf;
    MV_830D9A40 mvs[6];
    unsigned char rawBuf1[0x280];
    unsigned char rawBuf2[0x280];
    unsigned char rawBuf3[0x344];
    unsigned int yStride;
    unsigned int uvStride;
    unsigned int mbWidth;
    unsigned int yRowOff;
    unsigned int uvRowOff;
    unsigned int mbY;

    if (dec->f_ecc == 0 || dec->f_ed0 == 0 || dec->f_ed4 == 0) {
        return 1;
    }

    state->subIdctBuf = (short *)(((unsigned int)rawBuf1 + 0x7f) & ~0x7fU);
    { short **pBlkBuf = &state->blkBuf; *pBlkBuf = (short *)(((unsigned int)rawBuf2 + 0x7f) & ~0x7fU); }
    state->mcTmpBuf = (unsigned char *)(((unsigned int)rawBuf3 + 0x3c) & ~0xfU);

    uvStride = ctx->uvStride;
    yStride = ctx->yStride;
    mbWidth = ctx->mvStride >> 1;

    if (sliceIdx == 0) {
        yRowOff = 0;
        uvRowOff = 0;
        state->coeffPtr = (unsigned short *)dec->f_56f8;
        { unsigned char **pCountPtr = &state->countPtr; *pCountPtr = (unsigned char *)dec->f_5704; }
        state->mvIdx = 0;
        state->mbIdx = 0;
        state->posY = 0;
    } else {
        SlicePos_830D9A40 *sp = &ctx->slicePos[sliceIdx];
        unsigned int mbOff = mbWidth * startRow;
        metaPtr += mbOff;
        yRowOff = (yStride << 4) * startRow;
        uvRowOff = (uvStride << 3) * startRow;
        state->coeffPtr = (unsigned short *)sp->f_00;
        state->countPtr = (unsigned char *)sp->f_04;
        state->f_1c = sp->f_08;
        state->f_20 = sp->f_0c;
        state->mbIdx = mbOff;
        state->mvIdx = (mbWidth << 2) * startRow;
        state->posY = (unsigned short)(startRow << 1);
    }
    state->posX = 0;

    for (mbY = startRow; mbY < endRow; mbY++) {
        unsigned int mbX;

        state->planeOff[0] = yRowOff;
        state->planeOff[1] = uvRowOff;
        state->posX = 0;

        for (mbX = 0; mbX < mbWidth; mbX++) {
            unsigned short posX = state->posX;
            unsigned __int64 meta = *metaPtr++;
            int yOff = state->planeOff[0];
            int uvOff = state->planeOff[1];
            unsigned char *refY = ctx->refPlane[0] + yOff;
            unsigned char *refU = ctx->refPlane[4] + uvOff;
            unsigned char *refV = ctx->refPlane[5] + uvOff;
            int yPref = (int)ctx->yPrefetchOff[(posX >> 1) & 7] << 6;
            int uvPref = (int)ctx->uvPrefetchOff[(posX >> 1) & 0xf] << 6;
            int curYStride = ctx->yStride;
            int is1Mv = (int)((meta >> 55) & 1);
            int intraMask = 0;
            int *mvPtr = ctx->yMvBuf + state->mvIdx;
            int chromaSrcMv;
            unsigned int cbp;

            {
                int yStride3 = (curYStride * 2) + curYStride;
                __dcbt(yPref, refY);
                __dcbt(yPref + curYStride, refY);
                __dcbt(yPref + (curYStride * 2), refY);
                __dcbt(yPref + yStride3, refY);
                __dcbt(uvPref, refU);
                __dcbt(uvPref, refV);
            }

            if (is1Mv == 0) {
                unsigned short mvStride = ctx->mvStride;
                int m0 = mvPtr[0];
                int m1 = mvPtr[1];
                int *mvRow1 = mvPtr + mvStride;
                int m2 = mvRow1[0];
                int m3 = mvRow1[1];
                int i0;
                int i1;
                int i2;
                int i3;
                int intraCnt;

                mvs[0].raw = m0;
                mvs[1].raw = m1;
                mvs[2].raw = m2;
                mvs[3].raw = m3;

                {
                    int t3 = m3 >> 14;
                    int t0 = m0 >> 14;
                    int t2 = m2 >> 14;
                    i0 = (t0 ^ ((m0 >> 14) >> 1)) & 1;
                    i1 = ((m1 >> 14) ^ ((m1 >> 14) >> 1)) & 1;
                    i2 = (t2 ^ (t2 >> 1)) & 1;
                    i3 = ((m3 >> 14) ^ (t3 >> 1)) & 1;
                }
                intraCnt = i0 + i1 + i2 + i3;
                intraMask = (i0 << 5) | (i1 << 4) | (i2 << 3) | (i3 << 2);

                if (intraCnt == 0) {
                    int x0 = (short)m0;
                    int x1 = (short)m1;
                    int x2 = (short)m2;
                    int x3 = (short)m3;
                    int minX = x0;
                    int maxX = x0;
                    int medX;
                    int y0 = m0 >> 16;
                    int y1 = m1 >> 16;
                    int y2 = m2 >> 16;
                    int y3 = m3 >> 16;
                    int minY = y0;
                    int maxY = y0;
                    int medY;
                    unsigned int packedPos = *(unsigned int *)&state->posY;
                    unsigned int yMvMin = ctxTail->yMvMin;
                    unsigned int yMvMax = ctxTail->yMvMax;
                    unsigned int minPacked;
                    unsigned int maxPacked;
                    unsigned int loCheck;
                    unsigned int hiCheck;

                    if (x1 > maxX) {
                        maxX = x1;
                    } else if (x1 < minX) {
                        minX = x1;
                    }
                    if (x2 > maxX) {
                        maxX = x2;
                    } else if (x2 < minX) {
                        minX = x2;
                    }
                    if (x3 > maxX) {
                        maxX = x3;
                    } else if (x3 < minX) {
                        minX = x3;
                    }
                    medX = (x0 + x1 + x2 + x3 - minX - maxX) / 2;

                    if (y1 > maxY) {
                        maxY = y1;
                    } else if (y1 < minY) {
                        minY = y1;
                    }
                    if (y2 > maxY) {
                        maxY = y2;
                    } else if (y2 < minY) {
                        minY = y2;
                    }
                    if (y3 > maxY) {
                        maxY = y3;
                    } else if ((m3 >> 16) < minY) {
                        minY = y3;
                    }
                    medY = (y0 + (m1 >> 16) + y2 + y3 - minY - maxY) / 2;

                    minPacked = ((unsigned int)minY << 16) | (minX & 0xffffU);
                    maxPacked = ((unsigned int)maxY << 16) | (maxX & 0xffffU);
                    loCheck = ((packedPos - 0x800U) << 5) + minPacked + yMvMin;
                    hiCheck = (yMvMax - (packedPos << 5)) - maxPacked;
                    chromaSrcMv = (medY << 16) | (medX & 0xffff);

                    if (((hiCheck | loCheck) & 0x80008000U) != 0) {
                        int k;
                        for (k = 3; k >= 0; k--) {
                            int mv = mvs[k].raw;
                            unsigned int carry = ((unsigned int)mv << 1) & 0x10000U;
                            unsigned int lo = ((packedPos << 5) - carry) + (unsigned int)mv + yMvMin;
                            unsigned int hi = (yMvMax - (packedPos << 5)) - (unsigned int)mv;
                            if (((hi | lo) & 0x80008000U) != 0) {
                                mv = ClipMvLuma(ctx, state, mv, posX, mvStride);
                            }
                            mvs[k].raw = mv;
                        }
                    }
                } else {
                    chromaSrcMv = fn_830D97A0(ctx, state, mvs, intraMask);
                    if (chromaSrcMv == 0x4000) {
                        goto handle_intra_chroma;
                    }
                }
            } else {
                chromaSrcMv = mvPtr[0];
                mvs[0].raw = chromaSrcMv;
                if (chromaSrcMv == 0x4000) {
                    intraMask = 0x3c;
                handle_intra_chroma: {
                    int uvMv = ctx->uvMvBuf[state->mbIdx];
                    if (uvMv != 0x4000) {
                        return 1;
                    }
                    intraMask |= 3;
                    mvs[4].raw = uvMv;
                    if (ctx->storeUvMv != 0) {
                        ctx->f_178[state->mbIdx] = 0;
                    }
                    goto after_mv;
                }
                } else {
                    unsigned int packedPos = *(unsigned int *)&state->posY;
                    unsigned int carry = ((unsigned int)chromaSrcMv << 1) & 0x10000U;
                    unsigned int lo =
                        ((packedPos << 5) - carry) + (unsigned int)chromaSrcMv + ctxTail->yMvMin;
                    unsigned int hi = (ctxTail->yMvMax - (packedPos << 5)) - (unsigned int)chromaSrcMv;
                    int clipped = chromaSrcMv;
                    if (((hi | lo) & 0x80008000U) != 0) {
                        clipped = ClipMvLuma(ctx, state, chromaSrcMv, posX, ctx->mvStride);
                    }
                    mvs[0].raw = clipped;
                }
            }

            {
                int cy = ((chromaSrcMv >> 16) + ctx->chromaRound[(chromaSrcMv >> 16) & 3]) >> 1;
                int uvMv;
                unsigned int mbIdx = state->mbIdx;
                int cx = ((short)chromaSrcMv + ctx->chromaRound[chromaSrcMv & 3]) >> 1;

                if (ctx->fastChroma != 0) {
                    cx = (cx + ((unsigned int)cx >> 31)) & ~1;
                    cy = (cy + ((unsigned int)cy >> 31)) & ~1;
                }
                uvMv = (cy << 16) | (cx & 0xffff);

                if (ctx->storeUvMv != 0) {
                    if (ctx->codecVer == 7) {
                        ctx->f_178[mbIdx] = chromaSrcMv;
                    } else {
                        ctx->f_178[mbIdx] = fn_82C75B70(ctx, 4, 0, chromaSrcMv, state);
                    }
                }

                if (ctx->codecVer == 7) {
                    unsigned int packedPos = *(unsigned int *)&state->posY;
                    unsigned int carry = ((unsigned int)uvMv << 1) & 0x10000U;
                    unsigned int lo =
                        ((packedPos << 4) - carry) + (unsigned int)uvMv + ctxTail->uvMvMin;
                    unsigned int hi = (ctxTail->uvMvMax - (packedPos << 4)) - (unsigned int)uvMv;
                    ctx->uvMvBuf[mbIdx] = uvMv;
                    if (((hi | lo) & 0x80008000U) != 0) {
                        if (ctx->codecVer == 7) {
                            uvMv = fn_830D96C8(ctx, uvMv, state);
                        } else {
                            uvMv = fn_82C75B70(ctx, 4, 0, uvMv, state);
                        }
                    }
                } else {
                    unsigned int packedPos = *(unsigned int *)&state->posY;
                    unsigned int carry = ((unsigned int)uvMv << 1) & 0x10000U;
                    unsigned int lo =
                        ((packedPos << 4) - carry) + (unsigned int)uvMv + ctxTail->uvMvMin;
                    unsigned int hi = (ctxTail->uvMvMax - (packedPos << 4)) - (unsigned int)uvMv;
                    if (((hi | lo) & 0x80008000U) != 0) {
                        uvMv = fn_82C75B70(ctx, 4, 0, uvMv, state);
                    }
                    ctx->uvMvBuf[mbIdx] = uvMv;
                }
                mvs[4].raw = uvMv;
                mvs[5].raw = uvMv;
            }

        after_mv:
            cbp = (unsigned int)((meta >> 48) & 0x3f);
            if (!(is1Mv != 0 && (unsigned char)cbp == 0 && (intraMask & 3) == 0)) {
                int mquant = (int)((meta >> 56) & 0x3f);
                QuantEntry_830D9A40 *qEntry = &ctx->quantTable[mquant];
                unsigned int curIntra = (unsigned int)intraMask;
                unsigned int curCbp = (unsigned char)cbp;
                int mcModeState = is1Mv;
                int blk;
                unsigned char *mcOffTbl = ctxTail->mcOff1;

                if ((intraMask & 0x20) == 0 && is1Mv == 1) {
                    mcModeState = 2;
                    DoMcBlock(
                        ctx,
                        state,
                        &mvs[0],
                        ctx->refPlane[0] + state->planeOff[0],
                        0,
                        1
                    );
                    mcOffTbl = ctxTail->mcOff0;
                }

                for (blk = 0; blk < 6; blk++) {
                    int plane = blk >> 2;
                    unsigned char *dst = ctx->dstPlane[blk] + state->planeOff[plane];
                    unsigned int ttBlk = (unsigned int)((meta >> 44) & 7);
                    mcModeState -= plane;
                    if ((curIntra & 0x20) == 0) {
                        if ((curCbp & 1) != 0) {
                            short *resBuf;
                            unsigned char *tmp;
                            if (ttBlk == 0) {
                                unsigned char *cntPtr = state->countPtr;
                                unsigned char count = *cntPtr;
                                short *blkBuf = state->blkBuf;
                                unsigned char *zz = ctx->zigzagTable;
                                unsigned char *maskTbl = ctx->coeffMask;
                                int addVal = qEntry->add;
                                int mult = qEntry->mult;
                                unsigned short *cp = state->coeffPtr;
                                int nonZeroMask = 0;
                                state->countPtr = cntPtr + 1;
                                resBuf = blkBuf;
                                __dcbz128(0, blkBuf);
                                if (count >= 0x80) {
                                    nonZeroMask =
                                        fn_82C75948(ctx, zz, maskTbl, qEntry, state);
                                } else {
                                    int idx = 0;
                                    int k;
                                    for (k = 0; k < (int)count; k++) {
                                        unsigned short code = *cp++;
                                        int run = code & 0x3f;
                                        int level = code >> 8;
                                        int sign = -((int)((code >> 7) & 1));
                                        int val;
                                        int pos;
                                        idx = (idx + run) & 0x3f;
                                        pos = zz[idx];
                                        idx++;
                                        val = ((level * mult + addVal) ^ sign) - sign;
                                        nonZeroMask |= maskTbl[pos];
                                        blkBuf[pos] = (short)val;
                                    }
                                    state->coeffPtr = cp;
                                }
                                if (nonZeroMask == 0) {
                                    fn_82C8B9D8(blkBuf, blkBuf);
                                } else {
                                    fn_830DBB28(blkBuf, blkBuf);
                                }
                            } else {
                                unsigned int subPat = (unsigned int)((meta >> 40) & 0xf);
                                int fnIdx = (ttBlk & 6) + ctx->subPatternMap[subPat] - 1;
                                resBuf = state->subIdctBuf;
                                ctx->subIdctTbl[fnIdx](ctx, qEntry, subPat, state, resBuf);
                            }

                            if (mcModeState < 2) {
                                int p2 = blk >> 2;
                                DoMcBlock(
                                    ctx,
                                    state,
                                    &mvs[blk],
                                    ctx->refPlane[blk] + state->planeOff[p2],
                                    p2,
                                    0
                                );
                                tmp = state->mcTmpBuf + (mcOffTbl[blk] << 2); fn_830E2148(
                                dst,
                                tmp,
                                resBuf,
                                ctx->refStride[plane]
                            );
                            } else {
                                tmp = state->mcTmpBuf + (mcOffTbl[blk] << 2); fn_830E2148(
                                dst,
                                tmp,
                                resBuf,
                                ctx->refStride[plane]
                            );
                            }
                        } else {
                            if (mcModeState < 2) {
                                unsigned char *tmp2;
                                tmp2 = ctx->refPlane[blk] + state->planeOff[plane];
                                DoMcBlock(
                                    ctx,
                                    state,
                                    &mvs[blk],
                                    tmp2,
                                    plane,
                                    0
                                );
                            }
                            fn_830E2088(
                                dst, state->mcTmpBuf + (mcOffTbl[blk] << 2), ctx->refStride[plane]
                            );
                        }
                    }

                    curCbp >>= 1;
                    meta <<= 8;
                    curIntra <<= 1;
                }
            } else {
                if (mvs[0].raw == 0) {
                    int yOff2 = state->planeOff[0];
                    int uvOff2 = state->planeOff[1];
                    fn_82CC52A8(
                        ctx->dstPlane[0] + yOff2,
                        ctx->dstPlane[4] + uvOff2,
                        ctx->dstPlane[5] + uvOff2,
                        ctx->refPlane[0] + yOff2,
                        ctx->refPlane[4] + uvOff2,
                        ctx->refPlane[5] + uvOff2,
                        yStride,
                        uvStride
                    );
                } else {
                    int blk;
                    DoMcBlock(
                        ctx,
                        state,
                        &mvs[0],
                        ctx->refPlane[0] + state->planeOff[0],
                        0,
                        1
                    );
                    for (blk = 0; blk < 6; blk++) {
                        int plane = blk >> 2;
                        if (plane != 0) {
                            DoMcBlock(
                                ctx,
                                state,
                                &mvs[blk],
                                ctx->refPlane[blk] + state->planeOff[plane],
                                plane,
                                0
                            );
                        }
                        fn_830E2088(
                            ctx->dstPlane[blk] + state->planeOff[plane],
                            state->mcTmpBuf + (ctxTail->mcOff0[blk] << 2),
                            ctx->refStride[plane]
                        );
                    }
                }
            }

            state->mvIdx += 2;
            state->planeOff[0] += 16;
            state->planeOff[1] += 8;
            state->posX += 2;
            state->mbIdx += 1;
        }

        yRowOff += yStride << 4;
        uvRowOff += uvStride << 3;
        state->posY += 2;
        state->mvIdx += ctx->mvStride;
    }

    return 0;
}
