typedef struct FormatInfo_82A94FE8 {
    unsigned char flags;        /* 0x0 */
    unsigned char bitsPerPixel; /* 0x1 */
} FormatInfo_82A94FE8;

typedef struct D3DBaseTexture_82A94FE8 {
    unsigned int common; /* 0x00 */
    unsigned int pad04[6];
    unsigned int word1c; /* 0x1c */
    unsigned int word20; /* 0x20 */
    unsigned int word24; /* 0x24 */
    unsigned int word28; /* 0x28 */
    unsigned int word2c; /* 0x2c */
    unsigned int word30; /* 0x30 */
} D3DBaseTexture_82A94FE8;

typedef struct XGLAYOUT_REGION_82A94FE8 {
    unsigned int StartOffset; /* 0x00 */
    unsigned int EndOffset;   /* 0x04 */
} XGLAYOUT_REGION_82A94FE8;

typedef struct MipTailPos_82A94FE8 {
    unsigned int x; /* 0x00 */
    unsigned int y; /* 0x04 */
    unsigned int z; /* 0x08 */
} MipTailPos_82A94FE8;

typedef struct Region_82A94FE8 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
} Region_82A94FE8;

typedef struct Box_82A94FE8 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
    unsigned int front;
    unsigned int back;
} Box_82A94FE8;

extern const FormatInfo_82A94FE8 lbl_821CBFB0[64];

extern void *memcpy(void *dst, const void *src, unsigned int size);
unsigned int _CountLeadingZeros(unsigned int value);

extern void fn_8263B190(const unsigned int *fmt, unsigned int *width, unsigned int *height,
                        unsigned int *depth);
extern void fn_8263AB38(unsigned int gpuFormat, unsigned int *blockWidth, unsigned int *blockHeight);
extern unsigned int fn_8263AC58(unsigned int *width, unsigned int *height, unsigned int *depth,
                                unsigned int bitsPerPixel, unsigned int gpuFormat, unsigned int dimension,
                                unsigned int isTiled);
extern void fn_8263AD78(unsigned int width, unsigned int height, unsigned int depth, unsigned int mipLevels,
                        unsigned int gpuFormat, unsigned int dimension, unsigned int isTiled,
                        unsigned int packedMips, unsigned int isBorder, int expBias, unsigned int rowPitch,
                        unsigned int *pOut1, unsigned int *pBaseSize, unsigned int *pMipSize);
extern void fn_8263B958(const D3DBaseTexture_82A94FE8 *texture, unsigned int slice, unsigned int level,
                        unsigned int *rowPitch, unsigned int *o1, unsigned int *o2, unsigned int *mipOffset,
                        unsigned int *levelW, unsigned int *levelH, unsigned int *levelD,
                        unsigned int *sliceOffset);
extern void fn_82A94B08(unsigned int width, unsigned int height, unsigned int depth, unsigned int level,
                        unsigned int gpuFormat, unsigned int isTiled, unsigned int isBorder,
                        MipTailPos_82A94FE8 *pos);
extern void fn_82A94CC0(unsigned int width, const Region_82A94FE8 *rect, unsigned int bytesPerBlock,
                        unsigned int *minimum, unsigned int *maximum);
extern void fn_82A94DD0(unsigned int width, unsigned int height, const Box_82A94FE8 *box,
                        unsigned int bytesPerBlock, unsigned int *minimum, unsigned int *maximum);
extern unsigned int fn_82A98BA8(unsigned int width, unsigned int height, unsigned int bytesPerBlock);
extern unsigned int fn_82AA5F58(unsigned int width, unsigned int height, unsigned int depth,
                                unsigned int bytesPerBlock);

static __inline int Log2Ceiling_82A94FE8(unsigned int value, unsigned int border)
{
    return (int)border + 32 - (int)_CountLeadingZeros(value - border * 2 - 1);
}

static __inline unsigned int MipTailLevel_82A94FE8(unsigned int width, unsigned int height,
                                                   unsigned int border)
{
    int logW = Log2Ceiling_82A94FE8(width, border);
    int logH = Log2Ceiling_82A94FE8(height, border);
    int minLog = (logW < logH) ? logW : logH;
    int level = minLog - 4;
    return (unsigned int)((level > 0) ? level : 0);
}

void fn_82A94FE8(const D3DBaseTexture_82A94FE8 *pTexture, unsigned int *pBaseData, unsigned int *pBaseSize,
                 XGLAYOUT_REGION_82A94FE8 *pBaseRegionList, unsigned int *pBaseRegionListCount,
                 unsigned int BaseRegionAlignment, unsigned int *pMipData, unsigned int *pMipSize,
                 XGLAYOUT_REGION_82A94FE8 *pMipRegionList, unsigned int *pMipRegionListCount,
                 unsigned int MipRegionAlignment)
{
    unsigned int baseMaxCount;
    unsigned int mipMaxCount;
    unsigned int totalMipLevels;
    unsigned int tailLevel;
    unsigned int arraySize;
    unsigned int width;
    unsigned int height;
    unsigned int depth;
    unsigned int gpuFormat;
    unsigned int dimension;
    unsigned int packedMips;
    unsigned int word1c;
    unsigned int word28;
    unsigned int isTiled;
    unsigned int isBorder;
    unsigned int blockWidth;
    unsigned int blockHeight;
    unsigned int bpp;
    unsigned int bytesPerBlock;
    int baseInMipTail;
    D3DBaseTexture_82A94FE8 texCopy;
    unsigned int baseSize;
    unsigned int mipSize;
    unsigned int dummy1;
    unsigned int rowPitch;
    unsigned int o1;
    unsigned int o2;
    unsigned int mipOffset;
    unsigned int levelW;
    unsigned int levelH;
    unsigned int levelD;
    unsigned int sliceOffset;
    unsigned int i;
    XGLAYOUT_REGION_82A94FE8 **ppRegionList;
    unsigned int **ppRegionListCount;
    unsigned int *pAlignment;
    unsigned int *pMaxCount;

    if (pBaseData != 0) {
        *pBaseData = pTexture->word20 & 0xfffff000u;
    }
    if (pMipData != 0) {
        *pMipData = pTexture->word30 & 0xfffff000u;
    }

    baseMaxCount = (pBaseRegionListCount != 0) ? *pBaseRegionListCount : 0;
    mipMaxCount = (pMipRegionListCount != 0) ? *pMipRegionListCount : 0;

    totalMipLevels = ((pTexture->word2c >> 6) & 0xfu) + 1;

    if ((pTexture->word30 & 0x600u) == 0x600u || (pTexture->word20 & 0x400u) != 0) {
        arraySize = (pTexture->word24 >> 26) + 1;
    } else {
        arraySize = 1;
    }

    fn_8263B190(&pTexture->word1c, &width, &height, &depth);

    gpuFormat = pTexture->word20 & 0x3fu;
    dimension = (pTexture->word30 >> 9) & 3u;
    packedMips = (pTexture->word30 >> 11) & 1u;
    word1c = pTexture->word1c;
    word28 = pTexture->word28;
    isTiled = word1c >> 31;
    isBorder = word28 >> 31;

    fn_8263AB38(gpuFormat, &blockWidth, &blockHeight);

    bpp = lbl_821CBFB0[gpuFormat].bitsPerPixel;
    bytesPerBlock = (bpp * blockWidth * blockHeight) >> 3;
    if (((1u << Log2Ceiling_82A94FE8(width, isBorder)) <= 16 ||
         (1u << Log2Ceiling_82A94FE8(height, isBorder)) <= 16) &&
        packedMips != 0) {
        baseInMipTail = 1;
    } else {
        baseInMipTail = 0;
    }

    texCopy = *pTexture;
    texCopy.word20 &= 0xfffu;
    texCopy.word30 &= 0xfffu;

    if (pBaseSize != 0 || pMipSize != 0) {
        fn_8263AD78(width, height, depth, totalMipLevels, gpuFormat, dimension, isTiled, packedMips, isBorder,
                    (int)(word28 << 13) >> 26, ((((word1c >> 22) & 0x1ffu) * bpp) << 5) >> 3, &dummy1,
                    &baseSize, &mipSize);
        if (pBaseSize != 0) {
            if ((pTexture->word2c & 0x3cu) != 0 && !baseInMipTail) {
                *pBaseSize = 0;
            } else {
                *pBaseSize = baseSize;
            }
        }
        if (pMipSize != 0) {
            *pMipSize = mipSize;
        }
    }

    tailLevel = totalMipLevels;
    if (packedMips != 0) {
        if (MipTailLevel_82A94FE8(width, height, isBorder) < tailLevel) {
            tailLevel = MipTailLevel_82A94FE8(width, height, isBorder);
        }
    }

    ppRegionList = &pBaseRegionList;
    ppRegionListCount = &pBaseRegionListCount;
    pAlignment = &BaseRegionAlignment;
    pMaxCount = &baseMaxCount;

    for (i = 0; i < 2; i++) {
        XGLAYOUT_REGION_82A94FE8 *regionList = *ppRegionList;
        if (regionList != 0) {
            unsigned int *pRegionCount = *ppRegionListCount;
            if (pRegionCount != 0) {
                unsigned int regionCount = 0;
                unsigned int curStart = 0;
                unsigned int curEnd = 0;
                unsigned int level;

                if (i == 0 || (!baseInMipTail && totalMipLevels > 1)) {
                    level = (pTexture->word2c >> 2) & 0xfu;
                    if (level <= i) {
                        level = i;
                    }

                    if (i == 1 || !baseInMipTail) {
                        unsigned int endLevel = (i == 0) ? 1 : tailLevel;
                        for (; level < endLevel; level++) {
                            unsigned int slice;
                            for (slice = 0; slice < arraySize; slice++) {
                                unsigned int levelSize;
                                unsigned int align;
                                unsigned int alignedStart;
                                unsigned int alignedEnd;

                                fn_8263B958(&texCopy, slice, level, &rowPitch, &o1, &o2, &mipOffset, &levelW,
                                            &levelH, &levelD, &sliceOffset);

                                if (isTiled != 0) {
                                    unsigned int wBlocks = levelW / blockWidth;
                                    unsigned int hBlocks = levelH / blockHeight;
                                    unsigned int maxIdx;
                                    if (dimension != 2) {
                                        maxIdx = fn_82A98BA8(wBlocks, hBlocks, bytesPerBlock);
                                    } else {
                                        maxIdx = fn_82AA5F58(wBlocks, hBlocks, levelD, bytesPerBlock);
                                    }
                                    levelSize = (maxIdx + 1) * bytesPerBlock;
                                } else {
                                    if (dimension != 2) {
                                        levelSize =
                                            ((levelH + blockHeight - 1) & ~(blockHeight - 1)) * rowPitch;
                                    } else {
                                        unsigned int alignH = blockHeight * 32;
                                        levelSize =
                                            ((levelH + alignH - 1) & ~(alignH - 1)) * rowPitch * levelD;
                                    }
                                }

                                align = *pAlignment;
                                alignedStart = sliceOffset - (sliceOffset & (align - 1));
                                alignedEnd = (sliceOffset + levelSize + align - 1) & ~(align - 1);
                                if (curEnd < alignedStart) {
                                    if (curEnd != 0) {
                                        if (regionCount < *pMaxCount) {
                                            regionList[regionCount].StartOffset = curStart;
                                            regionList[regionCount].EndOffset = curEnd;
                                        }
                                        regionCount++;
                                    }
                                    curStart = alignedStart;
                                }
                                curEnd = alignedEnd;
                            }
                        }
                    }

                    if ((i == 1 || baseInMipTail) && level < totalMipLevels) {
                        unsigned int tailWBlocks;
                        unsigned int tailHBlocks;
                        unsigned int minOff = 0xffffffffu;
                        unsigned int maxOff = 0;
                        unsigned int slice;

                        mipSize = 1u << (Log2Ceiling_82A94FE8(width, isBorder) - (int)tailLevel);
                        baseSize = 1u << (Log2Ceiling_82A94FE8(height, isBorder) - (int)tailLevel);
                        levelD = 1;
                        fn_8263AC58(&mipSize, &baseSize, &levelD, bpp, gpuFormat, dimension, isTiled);
                        tailWBlocks = mipSize / blockWidth;
                        tailHBlocks = baseSize / blockHeight;

                        for (; level < totalMipLevels; level++) {
                            unsigned int border2 = isBorder * 2;
                            unsigned int wBlk;
                            unsigned int hBlk;
                            MipTailPos_82A94FE8 pos;
                            unsigned int lo;
                            unsigned int hi;

                            levelW = (width - border2) >> level;
                            if (levelW <= 1) {
                                levelW = 1;
                            }
                            levelW += border2;

                            levelH = (height - border2) >> level;
                            if (levelH <= 1) {
                                levelH = 1;
                            }
                            levelH += border2;

                            if (dimension == 2) {
                                levelD = (depth - border2) >> level;
                                if (levelD <= 1) {
                                    levelD = 1;
                                }
                                levelD += border2;
                            } else {
                                levelD = 1;
                            }

                            wBlk = (levelW + blockWidth - 1) / blockWidth;
                            hBlk = (levelH + blockHeight - 1) / blockHeight;
                            fn_82A94B08(width, height, depth, level, gpuFormat, isTiled, isBorder, &pos);

                            if (isTiled != 0) {
                                if (dimension != 2) {
                                    Region_82A94FE8 rect;
                                    rect.left = pos.x;
                                    rect.top = pos.y;
                                    rect.right = pos.x + wBlk;
                                    rect.bottom = pos.y + hBlk;
                                    fn_82A94CC0(tailWBlocks, &rect, bytesPerBlock, &lo, &hi);
                                } else {
                                    Box_82A94FE8 box;
                                    box.left = pos.x;
                                    box.top = pos.y;
                                    box.right = pos.x + wBlk;
                                    box.bottom = pos.y + hBlk;
                                    box.front = pos.z;
                                    box.back = pos.z + levelD;
                                    fn_82A94DD0(tailWBlocks, tailHBlocks, &box, bytesPerBlock, &lo, &hi);
                                }
                            } else {
                                lo = (pos.z * tailHBlocks + pos.y) * tailWBlocks + pos.x;
                                hi = ((pos.z + levelD - 1) * tailHBlocks + pos.y + hBlk - 1) * tailWBlocks +
                                     pos.x + wBlk - 1;
                            }

                            if (lo < minOff) {
                                minOff = lo;
                            }
                            if (hi > maxOff) {
                                maxOff = hi;
                            }
                        }

                        for (slice = 0; slice < arraySize; slice++) {
                            unsigned int baseOff;
                            unsigned int startOff;
                            unsigned int endOff;
                            unsigned int align;
                            unsigned int alignedStart;
                            unsigned int alignedEnd;

                            fn_8263B958(&texCopy, slice, tailLevel, &rowPitch, &o1, &o2, &mipOffset, &levelW,
                                        &levelH, &levelD, &sliceOffset);
                            baseOff = sliceOffset - mipOffset;
                            align = *pAlignment;
                            startOff = baseOff + minOff * bytesPerBlock;
                            endOff = baseOff + (maxOff + 1) * bytesPerBlock;
                            alignedStart = startOff - (startOff & (align - 1));
                            alignedEnd = (endOff + align - 1) & ~(align - 1);
                            if (curEnd < alignedStart) {
                                if (curEnd != 0) {
                                    if (regionCount < *pMaxCount) {
                                        regionList[regionCount].StartOffset = curStart;
                                        regionList[regionCount].EndOffset = curEnd;
                                    }
                                    regionCount++;
                                }
                                curStart = alignedStart;
                            }
                            curEnd = alignedEnd;
                        }
                    }

                    if (curEnd != 0) {
                        if (regionCount < *pMaxCount) {
                            regionList[regionCount].StartOffset = curStart;
                            regionList[regionCount].EndOffset = curEnd;
                        }
                        regionCount++;
                    }
                }
                *pRegionCount = regionCount;
            }
        }
        ppRegionList = &pMipRegionList;
        ppRegionListCount = &pMipRegionListCount;
        pAlignment = &MipRegionAlignment;
        pMaxCount = &mipMaxCount;
    }
}
