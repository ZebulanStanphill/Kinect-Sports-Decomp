typedef struct MbEntry {
    unsigned char pad0[0x78];
    unsigned int flags;
    unsigned char pad7c[0x114 - 0x7c];
} MbEntry;

typedef struct Sub300 {
    unsigned char pad0[0x40];
    unsigned int f40;
    unsigned char pad44[0x58 - 0x44];
    unsigned int f58;
    unsigned char pad5c[0x70 - 0x5c];
    unsigned int f70;
} Sub300;

typedef struct SliceCtx {
    unsigned int yStart;       /* 0x000 (0xbd0, 0xf98, 0x1360, 0x1728) */
    unsigned int yEnd;         /* 0x004 (0xbd4, 0xf9c, 0x1364, 0x172c) */
    unsigned int cStart;       /* 0x008 (0xbd8, 0xfa0, 0x1368, 0x1730) */
    unsigned int cEnd;         /* 0x00c (0xbdc, 0xfa4, 0x136c, 0x1734) */
    unsigned char pad010[8];
    unsigned int yPtr;         /* 0x018 (0xbe8, 0xfb0, 0x1378, 0x1740) */
    unsigned int cPtr;         /* 0x01c (0xbec, 0xfb4, 0x137c, 0x1744) */
    unsigned char pad020[0x50 - 0x20];
    unsigned int f50;          /* 0x050 (0xc20, 0xfe8, 0x13b0, 0x1778) */
    unsigned int f54;          /* 0x054 (0xc24, 0xfec, 0x13b4, 0x177c) */
    unsigned int mbYStart;     /* 0x058 (0xc28, 0xff0, 0x13b8, 0x1780) */
    unsigned int mbYEnd;       /* 0x05c (0xc2c, 0xff4, 0x13bc, 0x1784) */
    unsigned int f60;          /* 0x060 (0xc30, 0xff8, 0x13c0, 0x1788) */
    unsigned int f64;          /* 0x064 (0xc34, 0xffc, 0x13c4, 0x178c) */
    unsigned int f68;          /* 0x068 (0xc38, 0x1000, 0x13c8, 0x1790) */
    unsigned int f6c;          /* 0x06c (0xc3c, 0x1004, 0x13cc, 0x1794) */
    unsigned int f70;          /* 0x070 (0xc40, 0x1008, 0x13d0, 0x1798) */
    unsigned char pad074[0x174 - 0x74];
    unsigned int f174;         /* 0x174 (0xd44, 0x110c, 0x14d4, 0x189c) */
    unsigned int f178;         /* 0x178 (0xd48, 0x1110, 0x14d8, 0x18a0) */
    unsigned int f17c;         /* 0x17c (0xd4c, 0x1114, 0x14dc, 0x18a4) */
    unsigned int f180;         /* 0x180 (0xd50, 0x1118, 0x14e0, 0x18a8) */
    unsigned int f184;         /* 0x184 (0xd54, 0x111c, 0x14e4, 0x18ac) */
    unsigned int f188;         /* 0x188 (0xd58, 0x1120, 0x14e8, 0x18b0) */
    unsigned int f18c;         /* 0x18c (0xd5c, 0x1124, 0x14ec, 0x18b4) */
    unsigned int f190;         /* 0x190 (0xd60, 0x1128, 0x14f0, 0x18b8) */
    unsigned int f194;         /* 0x194 (0xd64, 0x112c, 0x14f4, 0x18bc) */
    unsigned int f198;         /* 0x198 (0xd68, 0x1130, 0x14f8, 0x18c0) */
    unsigned int f19c;         /* 0x19c (0xd6c, 0x1134, 0x14fc, 0x18c4) */
    unsigned int f1a0;         /* 0x1a0 (0xd70, 0x1138, 0x1500, 0x18c8) */
    unsigned int f1a4;         /* 0x1a4 (0xd74, 0x113c, 0x1504, 0x18cc) */
    unsigned int f1a8;         /* 0x1a8 (0xd78, 0x1140, 0x1508, 0x18d0) */
    unsigned int f1ac;         /* 0x1ac (0xd7c, 0x1144, 0x150c, 0x18d4) */
    unsigned int f1b0;         /* 0x1b0 (0xd80, 0x1148, 0x1510, 0x18d8) */
    unsigned char pad1b4[0x25c - 0x1b4];
    unsigned int f25c;         /* 0x25c (0xe2c, 0x11f4, 0x15bc, 0x1984) */
    unsigned char pad260[0x3c8 - 0x260];
} SliceCtx;

typedef struct CodecCtx {
    unsigned char pad0[0x14];
    unsigned int f14;          /* 0x014 */
    unsigned char pad18[0x2d0 - 0x18];
    unsigned int mbW;          /* 0x2d0 */
    unsigned int mbH;          /* 0x2d4 */
    unsigned int f2d8;         /* 0x2d8 */
    unsigned char pad2dc[0x300 - 0x2dc];
    Sub300 *p300;              /* 0x300 */
    Sub300 *p304;              /* 0x304 */
    unsigned char pad308[0x310 - 0x308];
    unsigned int f310;         /* 0x310 */
    unsigned char pad314[0x31c - 0x314];
    unsigned int width;        /* 0x31c */
    unsigned int height;       /* 0x320 */
    unsigned char pad324[0x550 - 0x324];
    unsigned int yHeight;      /* 0x550 */
    unsigned char pad554[0x55c - 0x554];
    unsigned int cHeight;      /* 0x55c */
    unsigned char pad560[4];
    unsigned int yStride;      /* 0x564 */
    unsigned int cStride;      /* 0x568 */
    unsigned char pad56c[0x574 - 0x56c];
    unsigned int yBase;        /* 0x574 */
    unsigned int cBase;        /* 0x578 */
    unsigned int f57c;         /* 0x57c */
    unsigned int f580;         /* 0x580 */
    unsigned char pad584[0x648 - 0x584];
    int f648;                  /* 0x648 */
    unsigned char pad64c[0x658 - 0x64c];
    unsigned int nThreads;     /* 0x658 */
    unsigned char pad65c[0x920 - 0x65c];
    int f920;                  /* 0x920 */
    unsigned char pad924[0xbd0 - 0x924];
    SliceCtx slice[4];         /* 0xbd0 .. 0x1af0 */
    unsigned char pad1af0[0x1ba0 - 0x1af0];
    int f1ba0;                 /* 0x1ba0 */
    int f1ba4;                 /* 0x1ba4 */
    unsigned char pad1ba8[0x1e54 - 0x1ba8];
    MbEntry *mbArr;            /* 0x1e54 */
    unsigned char pad1e58[0x1f3c - 0x1e58];
    int f1f3c;                 /* 0x1f3c */
    unsigned char pad1f40[0x4a90 - 0x1f40];
    int f4a90;                 /* 0x4a90 */
    unsigned int f4a94;        /* 0x4a94 */
    unsigned int f4a98;        /* 0x4a98 */
    unsigned int f4a9c;        /* 0x4a9c */
    unsigned char pad4aa0[0x4bfc - 0x4aa0];
    unsigned int f4bfc;        /* 0x4bfc */
    unsigned int f4c00;        /* 0x4c00 */
    unsigned int f4c04;        /* 0x4c04 */
    unsigned char pad4c08[0x7b38 - 0x4c08];
    int f7b38;                 /* 0x7b38 */
} CodecCtx;

void fn_82F03248(CodecCtx *ctx)
{
    unsigned int y, x;
    int idx;
    unsigned int off40;
    int remW, remH;
    unsigned int flags;

    ctx->slice[0].yPtr = ctx->yBase;
    ctx->slice[0].cPtr = ctx->cBase;
    ctx->f4a90 = ctx->yStride * 8 - 8;
    ctx->f1f3c = (int)((((ctx->height - 1) & 8) * 2 + ((ctx->width - 1) & 8)) ^ 0x18) >> 3;
    ctx->f4c04 = ctx->f2d8 >> 1;
    ctx->f4bfc = ctx->mbW * 0x300;
    ctx->slice[0].yEnd = ctx->yHeight / ctx->nThreads;
    ctx->slice[0].cEnd = ctx->cHeight / ctx->nThreads;

    if (ctx->nThreads >= 2) {
        ctx->slice[1].yStart = ctx->slice[0].yEnd;
        ctx->slice[1].cStart = ctx->slice[0].cEnd;
        ctx->slice[1].yEnd = ctx->slice[0].yEnd * 2;
        ctx->slice[1].cEnd = ctx->slice[0].cEnd * 2;
        ctx->slice[1].yPtr = ctx->slice[0].yEnd * ctx->yStride + ctx->yBase;
        ctx->slice[1].cPtr = ctx->cStride * ctx->slice[0].cEnd + ctx->cBase;

        if (ctx->nThreads == 4) {
            ctx->slice[2].yStart = ctx->slice[0].yEnd * 2;
            ctx->slice[2].cStart = ctx->slice[0].cEnd * 2;
            ctx->slice[3].yEnd = ctx->yHeight;
            ctx->slice[3].cEnd = ctx->cHeight;
            ctx->slice[2].yEnd = ctx->slice[0].yEnd * 3;
            ctx->slice[2].cEnd = ctx->slice[0].cEnd * 3;
            ctx->slice[2].yPtr = ctx->slice[0].yEnd * ctx->yStride * 2 + ctx->yBase;
            ctx->slice[2].cPtr = ctx->cStride * ctx->slice[0].cEnd * 2 + ctx->cBase;
            ctx->slice[3].yStart = ctx->slice[0].yEnd * 3;
            ctx->slice[3].cStart = ctx->slice[0].cEnd * 3;
            ctx->slice[3].yPtr = ctx->slice[0].yEnd * ctx->yStride * 3 + ctx->yBase;
            ctx->slice[3].cPtr = ctx->cStride * ctx->slice[0].cEnd * 3 + ctx->cBase;
        }
    }

    ctx->slice[0].mbYStart = 0;
    ctx->slice[0].f60 = 0;
    ctx->slice[0].f25c = ctx->mbW / ctx->nThreads;
    ctx->slice[0].mbYEnd = ctx->mbH / ctx->nThreads;
    if (ctx->nThreads == 1) {
        ctx->slice[0].f64 = ctx->mbH;
    } else {
        ctx->slice[0].f64 = ctx->slice[0].mbYEnd & ~1U;
    }

    ctx->f310 = ctx->yBase + ctx->f14;

    if (ctx->nThreads >= 2) {
        ctx->slice[1].mbYStart = ctx->slice[0].mbYEnd;
        ctx->slice[1].f60 = ctx->slice[0].f64;
        if (ctx->nThreads == 4) {
            ctx->slice[1].mbYEnd = (ctx->mbH * 2) / ctx->nThreads;
            ctx->slice[1].f64 = ctx->slice[1].mbYEnd & ~1U;
            ctx->slice[1].f25c = (ctx->mbW * 2) / ctx->nThreads;
        } else {
            ctx->slice[1].mbYEnd = ctx->mbH;
            ctx->slice[1].f25c = ctx->mbW;
            ctx->slice[1].f64 = ctx->mbH;
        }

        ctx->slice[1].f6c = ctx->slice[1].mbYStart * ctx->mbW;
        ctx->slice[1].f70 = ctx->slice[1].mbYStart * ctx->mbW;
        ctx->slice[1].f68 = ctx->slice[1].mbYStart << 4;
        ctx->slice[1].f178 = ctx->slice[1].mbYStart * ctx->mbW * 0x60 + ctx->slice[0].f178;
        ctx->slice[1].f17c = ctx->slice[1].mbYStart * ctx->mbW * 0x600 + ctx->slice[0].f17c;
        ctx->slice[1].f180 = ctx->slice[0].f180 + ctx->slice[1].mbYStart * ctx->mbW * 0xc;

        if (ctx->f648 != 0) {
            ctx->slice[1].f184 = ctx->slice[0].f184 + ctx->slice[1].mbYStart * ctx->mbW * 0x300;
            ctx->slice[1].f188 = ctx->slice[0].f188 + ctx->slice[1].mbYStart * ctx->mbW * 0x300;
            ctx->slice[1].f18c = ctx->slice[0].f18c + ctx->slice[1].mbYStart * ctx->mbW * 0x300;
            ctx->slice[1].f190 = ctx->slice[0].f190 + ctx->slice[1].mbYStart * ctx->mbW * 0x300;
            ctx->slice[1].f50 = ctx->slice[0].f50 + ctx->slice[1].mbYStart * ctx->mbW * 0x600;
            ctx->slice[1].f194 = ctx->slice[0].f194 + ctx->slice[1].mbYStart * ctx->mbW * 0xc;
            ctx->slice[1].f198 = ctx->slice[0].f198 + ctx->slice[1].mbYStart * ctx->mbW * 0xc;
            ctx->slice[1].f19c = ctx->slice[0].f19c + ctx->slice[1].mbYStart * ctx->mbW * 0xc;
            ctx->slice[1].f1a0 = ctx->slice[0].f1a0 + ctx->slice[1].mbYStart * ctx->mbW * 0xc;
            ctx->slice[1].f54 = ctx->slice[1].mbYStart * ctx->mbW * 0x30 + ctx->slice[0].f54;
        }

        ctx->slice[1].f1ac = ctx->f57c * ctx->slice[1].mbYStart;
        ctx->slice[1].f1a4 = ctx->f310 + ctx->slice[1].f1ac;
        ctx->slice[1].f1b0 = ctx->slice[1].mbYStart * ctx->f580;
        ctx->slice[1].f174 = ctx->slice[1].mbYStart * ctx->mbW * 0x600 + ctx->slice[0].f174;

        if (ctx->nThreads == 4) {
            ctx->slice[2].mbYStart = (ctx->mbH * 2) / ctx->nThreads;
            ctx->slice[2].f6c = ctx->mbW * ctx->slice[2].mbYStart;
            ctx->slice[2].f70 = ctx->mbW * ctx->slice[2].mbYStart;
            ctx->slice[2].f60 = ctx->slice[1].f64;
            ctx->slice[2].mbYEnd = (ctx->mbH * 3) / ctx->nThreads;
            ctx->slice[2].f64 = ctx->slice[2].mbYEnd & ~1U;
            ctx->slice[2].f25c = (ctx->mbW * 3) / ctx->nThreads;
            ctx->slice[2].f68 = ctx->slice[2].mbYStart << 4;
            ctx->slice[2].f178 = ctx->slice[2].mbYStart * ctx->mbW * 0x60 + ctx->slice[0].f178;
            ctx->slice[2].f17c = ctx->slice[2].mbYStart * ctx->mbW * 0x600 + ctx->slice[0].f17c;
            ctx->slice[2].f180 = ctx->slice[2].mbYStart * ctx->mbW * 0xc + ctx->slice[0].f180;

            if (ctx->f648 != 0) {
                ctx->slice[2].f184 = ctx->slice[2].mbYStart * ctx->mbW * 0x300 + ctx->slice[0].f184;
                ctx->slice[2].f188 = ctx->slice[2].mbYStart * ctx->mbW * 0x300 + ctx->slice[0].f188;
                ctx->slice[2].f18c = ctx->slice[2].mbYStart * ctx->mbW * 0x300 + ctx->slice[0].f18c;
                ctx->slice[2].f190 = ctx->slice[2].mbYStart * ctx->mbW * 0x300 + ctx->slice[0].f190;
                ctx->slice[2].f50 = ctx->slice[2].mbYStart * ctx->mbW * 0x600 + ctx->slice[0].f50;
                ctx->slice[2].f194 = ctx->slice[2].mbYStart * ctx->mbW * 0xc + ctx->slice[0].f194;
                ctx->slice[2].f198 = ctx->slice[2].mbYStart * ctx->mbW * 0xc + ctx->slice[0].f198;
                ctx->slice[2].f19c = ctx->slice[2].mbYStart * ctx->mbW * 0xc + ctx->slice[0].f19c;
                ctx->slice[2].f1a0 = ctx->slice[2].mbYStart * ctx->mbW * 0xc + ctx->slice[0].f1a0;
                ctx->slice[2].f54 = ctx->slice[2].mbYStart * ctx->mbW * 0x30 + ctx->slice[0].f54;
            }

            ctx->slice[2].f1ac = ctx->f57c * ctx->slice[2].mbYStart;
            ctx->slice[2].f1b0 = ctx->slice[2].mbYStart * ctx->f580;
            ctx->slice[2].f1a4 = ctx->f310 + ctx->slice[2].f1ac;
            ctx->slice[2].f174 = ctx->slice[2].mbYStart * ctx->mbW * 0x600 + ctx->slice[0].f174;

            ctx->slice[3].mbYStart = (ctx->mbH * 3) / ctx->nThreads;
            ctx->slice[3].f60 = ctx->slice[2].f64;
            ctx->slice[3].mbYEnd = ctx->mbH;
            ctx->slice[3].f64 = ctx->mbH;
            ctx->slice[3].f25c = ctx->mbW;
            ctx->slice[3].f68 = ctx->slice[3].mbYStart << 4;
            ctx->slice[3].f6c = ctx->mbW * ctx->slice[3].mbYStart;
            ctx->slice[3].f70 = ctx->mbW * ctx->slice[3].mbYStart;
            ctx->slice[3].f178 = ctx->mbW * ctx->slice[3].mbYStart * 0x60 + ctx->slice[0].f178;
            ctx->slice[3].f17c = ctx->mbW * ctx->slice[3].mbYStart * 0x600 + ctx->slice[0].f17c;
            ctx->slice[3].f180 = ctx->mbW * ctx->slice[3].mbYStart * 0xc + ctx->slice[0].f180;

            if (ctx->f648 != 0) {
                ctx->slice[3].f184 = ctx->mbW * ctx->slice[3].mbYStart * 0x300 + ctx->slice[0].f184;
                ctx->slice[3].f188 = ctx->mbW * ctx->slice[3].mbYStart * 0x300 + ctx->slice[0].f188;
                ctx->slice[3].f18c = ctx->mbW * ctx->slice[3].mbYStart * 0x300 + ctx->slice[0].f18c;
                ctx->slice[3].f190 = ctx->mbW * ctx->slice[3].mbYStart * 0x300 + ctx->slice[0].f190;
                ctx->slice[3].f50 = ctx->mbW * ctx->slice[3].mbYStart * 0x600 + ctx->slice[0].f50;
                ctx->slice[3].f194 = ctx->mbW * ctx->slice[3].mbYStart * 0xc + ctx->slice[0].f194;
                ctx->slice[3].f198 = ctx->mbW * ctx->slice[3].mbYStart * 0xc + ctx->slice[0].f198;
                ctx->slice[3].f19c = ctx->mbW * ctx->slice[3].mbYStart * 0xc + ctx->slice[0].f19c;
                ctx->slice[3].f1a0 = ctx->mbW * ctx->slice[3].mbYStart * 0xc + ctx->slice[0].f1a0;
                ctx->slice[3].f54 = ctx->mbW * ctx->slice[3].mbYStart * 0x30 + ctx->slice[0].f54;
            }

            ctx->slice[3].f1ac = ctx->f57c * ctx->slice[3].mbYStart;
            ctx->slice[3].f1b0 = ctx->slice[3].mbYStart * ctx->f580;
            ctx->slice[3].f1a4 = ctx->slice[3].f1ac + ctx->f310;
            ctx->slice[3].f174 = ctx->mbW * ctx->slice[3].mbYStart * 0x600 + ctx->slice[0].f174;
        }
    }

    if (ctx->f7b38 == 0) {
        off40 = ctx->p300->f40;
        ctx->f310 = ctx->yBase + off40;
        ctx->f14 = off40;
        ctx->f4a94 = ctx->p304->f40 + ctx->yBase;
        ctx->f4a98 = ctx->p304->f58 + ctx->cBase;
        ctx->f4a9c = ctx->p304->f70 + ctx->cBase;
        if (ctx->nThreads >= 2) {
            ctx->slice[1].f1a4 = ctx->slice[1].f1ac + ctx->f310;
            if (ctx->nThreads >= 4) {
                ctx->slice[2].f1a4 = ctx->slice[2].f1ac + ctx->f310;
                ctx->slice[3].f1a4 = ctx->slice[3].f1ac + ctx->f310;
            }
        }
    }

    if (ctx->f920 != 0) {
        remW = (int)(ctx->width & 0xf);
        if (remW == 0) {
            ctx->f1ba0 = (int)ctx->mbW;
        } else if (remW < 4) {
            ctx->f1ba0 = (int)ctx->mbW - 2;
        } else {
            ctx->f1ba0 = (int)ctx->mbW - 1;
        }

        remH = (int)(ctx->height & 0xf);
        if (remH == 0) {
            ctx->f1ba4 = (int)ctx->mbH;
        } else if (remH < 4) {
            ctx->f1ba4 = (int)ctx->mbH - 2;
        } else {
            ctx->f1ba4 = (int)ctx->mbH - 1;
        }
    }

    idx = 0;
    for (y = 0; y < ctx->mbH; y++) {
        for (x = 0; x < ctx->mbW; x++) {
            flags = (y == ctx->mbH - 1);
            flags = (flags << 1) | (x == ctx->mbW - 1);
            flags = (flags << 1) | (y == 0);
            flags = (flags << 1) | (x == 0);
            ctx->mbArr[idx].flags = flags;
            idx++;
        }
    }
}
