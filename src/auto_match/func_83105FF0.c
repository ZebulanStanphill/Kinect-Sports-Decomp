void __dcbt(int offset, const void *base);

typedef struct MB_83105FF0 {
    unsigned int bit0 : 1;
    unsigned int pad1_14 : 14;
    unsigned int bit15 : 1;
    unsigned int pad16_19 : 4;
    unsigned int bit20 : 1;
    unsigned int pad21_31 : 11;
    unsigned char f04;
    unsigned char pad05[0x13];
} MB_83105FF0;

typedef struct Dec_83105FF0 {
    unsigned char pad0000[0x88];
    int f88;
    unsigned char pad008C[0xdc - 0x8c];
    int yOff;
    int uvOff;
    int yStride;
    int uvStride;
    unsigned char pad00EC[0x110 - 0xec];
    MB_83105FF0 *mbs;
    unsigned char pad0114[0xec0 - 0x114];
    unsigned char *baseY;
    unsigned char *baseU;
    unsigned char *baseV;
    unsigned char pad0ECC[0x50d8 - 0xecc];
    short *ovlY;
    short *ovlU;
    short *ovlV;
    unsigned char pad50E4[0x56fc - 0x50e4];
    unsigned char *f56fc;
    unsigned char pad5700[0x5708 - 0x5700];
    unsigned int *mbList;
    unsigned char pad570C[0xb0b4 - 0x570c];
    int mbCount;
} Dec_83105FF0;

typedef struct Frame_83105FF0 {
    unsigned char pad000[0x21];
    unsigned char overlapFlag;
    unsigned char pad022[0x32 - 0x22];
    unsigned short widthBlocks;
    unsigned short heightBlocks;
    unsigned char pad036[0x4a - 0x36];
    unsigned short yDstStride;
    unsigned short uvDstStride;
    unsigned char pad04E[0x5a - 0x4e];
    unsigned short f5a[2];
    unsigned char pad05E[0x188 - 0x5e];
    unsigned char *f188;
    unsigned char pad18C[0x230 - 0x18c];
    unsigned int f230[6];
    unsigned char pad248[0x568 - 0x248];
    unsigned char *f568;
} Frame_83105FF0;

typedef struct Slice_83105FF0 {
    unsigned char pad00[0x08];
    unsigned int f08[2];
    unsigned char pad10[0x1c - 0x10];
    unsigned char *f1c;
    unsigned int *f20;
} Slice_83105FF0;

extern void fn_82CC3F68(unsigned char *, unsigned char *, unsigned char *, unsigned int, unsigned int, unsigned short, unsigned int);
extern void fn_830BF860(unsigned char *, short *, short *, short *, int, int);
extern void fn_830BF8B0(unsigned char *, short *, short *, short *, int, int);
extern void fn_830BF900(unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned short, unsigned short);
extern void fn_830BF950(unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned short, unsigned short);
extern unsigned int lbl_8329F07C;
extern unsigned int lbl_8329F088;

static __forceinline void OverlapSmoothH(short *p, int stride, int count)
{
    int round = 1;
    int i;
    for (i = 0; i < count; i++) {
        short a0 = p[-2];
        short a1 = p[-1];
        short a2 = p[0];
        short a3 = p[1];
        p[-2] = (short)((7 * a0 + a3 + 3 + round) >> 3);
        p[-1] = (short)((-a0 + 7 * a1 + a2 + a3 + 4 - round) >> 3);
        p[0] = (short)((a0 + a1 + 7 * a2 - a3 + 3 + round) >> 3);
        p[1] = (short)((a0 + 7 * a3 + 4 - round) >> 3);
        round ^= 1;
        p += stride;
    }
}

int fn_83105FF0(Dec_83105FF0 *dec, Frame_83105FF0 *frame, Slice_83105FF0 *slice)
{
    unsigned short rawH;
    unsigned short rawW;
    int mbH;
    int mbW;
    int ovlYStride;
    int ovlUVStride;
    int mbCount;
    unsigned int *mbList;
    unsigned char overlapFlag;
    unsigned char *rowU;
    unsigned char *rowV;
    unsigned char *rowY;
    MB_83105FF0 *mb;
    unsigned int curCoord;
    unsigned int targetX;
    unsigned int targetY;
    int mbY;

    rawH = frame->heightBlocks;
    mbY = 0;
    ovlYStride = dec->f88 << 4;
    mbCount = dec->mbCount;
    rawW = frame->widthBlocks;
    mbW = rawW >> 1;
    slice->f1c = dec->f56fc;
    mbH = rawH >> 1;
    mbList = dec->mbList;
    slice->f20 = mbList;
    ovlUVStride = ovlYStride >> 1;
    overlapFlag = frame->overlapFlag;
    rowV = dec->baseV + dec->uvOff;
    rowU = dec->baseU + dec->uvOff;
    rowY = dec->baseY + dec->yOff;
    mb = dec->mbs;
    curCoord = *mbList++;
    targetX = curCoord & 0xffff;
    targetY = (curCoord >> 16) & 0xfff;

    for (; mbY < mbH; mbY++) {
        int mbX;
        unsigned char *pY = rowY;
        unsigned char *pU = rowU;
        unsigned char *pV = rowV;
        int ovlYOff = 0;
        int ovlUVOff = 0;
        for (mbX = 0; mbX < mbW; mbX++) {
            if ((unsigned int)mbY == targetY && (unsigned int)mbX == targetX) {
                int blk;
                for (blk = 0; blk < 6; blk++) {
                    unsigned int q = frame->f230[blk];
                    unsigned char *p = slice->f1c - 0x80;
                    unsigned int sq = slice->f08[blk >> 2] + q;
                    __dcbt(-0x80, p);
                    slice->f1c = p;
                    fn_82CC3F68(
                        p,
                        blk * 0x80 + frame->f568,
                        frame->f188 + (unsigned int)mb->f04 * 0x40,
                        lbl_8329F07C,
                        sq,
                        frame->f5a[blk >> 2],
                        lbl_8329F088);
                }

                if (overlapFlag != 0 && mb->bit20) {
                    short *sY = dec->ovlY + ovlYOff;
                    short *sU = dec->ovlU + ovlUVOff;
                    short *sV = dec->ovlV + ovlUVOff;
                    int yStride;
                    int uvStride;
                    int xStart;
                    int y;
                    int x;

                    if (!mb->bit15) {
                        fn_830BF860(frame->f568, sY, sU, sV, ovlYStride, ovlUVStride);
                    } else {
                        fn_830BF8B0(frame->f568, sY, sU, sV, ovlYStride, ovlUVStride);
                    }

                    yStride = (int)frame->widthBlocks * 8;
                    if (mbX != 0 && mb[-1].bit20) {
                        OverlapSmoothH(sY, yStride, 16);
                    }
                    OverlapSmoothH(sY + 8, yStride, 16);

                    uvStride = (int)frame->widthBlocks * 4;
                    if (mbX != 0) {
                        if (mb[-1].bit20) {
                            OverlapSmoothH(sU, uvStride, 8);
                        }
                        if (mb[-1].bit20) {
                            OverlapSmoothH(sV, uvStride, 8);
                        }
                    }

                    yStride = (int)frame->widthBlocks * 8;
                    xStart = 0;
                    if (mbX != 0 && mb[-1].bit20) {
                        xStart = -2;
                    }
                    for (y = 0; y < 16; y++) {
                        for (x = xStart; x < 16; x++) {
                            short s = sY[y * yStride + x];
                            pY[y * frame->yDstStride + x] = (unsigned char)(((unsigned short)s > 0xff) ? (((int)s < 0) ? 0 : 0xff) : s);
                        }
                    }

                    xStart = 0;
                    if (mbX != 0 && mb[-1].bit20) {
                        xStart = -2;
                    }
                    uvStride = (int)frame->widthBlocks * 4;
                    for (y = 0; y < 8; y++) {
                        for (x = xStart; x < 8; x++) {
                            short s = sU[y * uvStride + x];
                            pU[y * frame->uvDstStride + x] = (unsigned char)(((unsigned short)s > 0xff) ? (((int)s < 0) ? 0 : 0xff) : s);
                        }
                    }

                    xStart = 0;
                    if (mbX != 0 && mb[-1].bit20) {
                        xStart = -2;
                    }
                    uvStride = (int)frame->widthBlocks * 4;
                    for (y = 0; y < 8; y++) {
                        for (x = xStart; x < 8; x++) {
                            short s = sV[y * uvStride + x];
                            pV[y * frame->uvDstStride + x] = (unsigned char)(((unsigned short)s > 0xff) ? (((int)s < 0) ? 0 : 0xff) : s);
                        }
                    }
                } else {
                    if (!mb->bit15) {
                        fn_830BF900(frame->f568, pY, pU, pV, frame->yDstStride, frame->uvDstStride);
                    } else {
                        fn_830BF950(frame->f568, pY, pU, pV, frame->yDstStride, frame->uvDstStride);
                    }
                }

                curCoord = *mbList++;
                targetX = curCoord & 0xffff;
                targetY = (curCoord >> 16) & 0xfff;
                if (--mbCount <= 0) {
                    mbY = mbH + 1;
                    break;
                }
            }
            pY += 16;
            pU += 8;
            pV += 8;
            mb++;
            ovlYOff += 16;
            ovlUVOff += 8;
        }
        rowU = dec->uvStride + rowU;
        rowV = dec->uvStride + rowV;
        rowY = dec->yStride + rowY;
    }

    return 0;
}
