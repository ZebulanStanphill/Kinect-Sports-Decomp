void __dcbt(int offset, const void *base);

typedef struct MB_830BF9A0 {
    unsigned int bit0 : 1;
    unsigned int pad1_14 : 14;
    unsigned int alternate : 1;
    unsigned int pad16_19 : 4;
    unsigned int smooth : 1;
    unsigned int pad21_31 : 11;
    unsigned char tableIndex;
    unsigned char pad05[0x13];
} MB_830BF9A0;

typedef struct Dec_830BF9A0 {
    unsigned char pad0000[0x88];
    int width;
    unsigned char pad008C[0xdc - 0x8c];
    int yOff;
    int uvOff;
    int yStride;
    int uvStride;
    unsigned char pad00EC[0x110 - 0xec];
    MB_830BF9A0 *mbs;
    unsigned char pad0114[0xec0 - 0x114];
    unsigned char *baseY;
    unsigned char *baseU;
    unsigned char *baseV;
    unsigned char pad0ECC[0x50d8 - 0xecc];
    short *ovlY;
    short *ovlU;
    short *ovlV;
    unsigned char pad50E4[0x56fc - 0x50e4];
    unsigned char *streamEnd;
} Dec_830BF9A0;

typedef struct Frame_830BF9A0 {
    unsigned char pad000[0x21];
    unsigned char overlapFlag;
    unsigned char pad022[0x32 - 0x22];
    unsigned short widthBlocks;
    unsigned short heightBlocks;
    unsigned char pad036[0x4a - 0x36];
    unsigned short yDstStride;
    unsigned short uvDstStride;
    unsigned char pad04E[0x5a - 0x4e];
    unsigned short scale[2];
    unsigned char pad05E[0x15c - 0x5e];
    int *luma, *chroma;
    char pad164[0x188 - 0x164];
    unsigned char *table;
    unsigned char pad18C[0x230 - 0x18c];
    unsigned int quantizerOffset[6];
    unsigned char pad248[0x568 - 0x248];
    unsigned char *workspace;
    char pad56c[0x5c8 - 0x56c];

    struct {
        unsigned char *p;
        char pad[12];
    } streams[];
} Frame_830BF9A0;

typedef struct Slice_830BF9A0 {
    unsigned char pad00[0x08];
    unsigned int quantizer[2];
    unsigned char pad10[0x1c - 0x10];
    unsigned char *cursor;
    unsigned int *f20;
} Slice_830BF9A0;

extern void fn_82CC3F68(unsigned char *, unsigned char *, unsigned char *, unsigned int, unsigned int,
                        unsigned short, unsigned int);
extern void fn_830BF860(unsigned char *, short *, short *, short *, int, int);
extern void fn_830BF8B0(unsigned char *, short *, short *, short *, int, int);
extern void fn_830BF900(unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned short,
                        unsigned short);
extern void fn_830BF950(unsigned char *, unsigned char *, unsigned char *, unsigned char *, unsigned short,
                        unsigned short);
extern unsigned int lbl_8329F07C;
extern unsigned int lbl_8329F088;

extern void fn_830C10E0(Frame_830BF9A0 *, unsigned char *, unsigned char *, unsigned char *, short *, short *,
                        short *);

int fn_830BF9A0(Dec_830BF9A0 *dec, Frame_830BF9A0 *frame, Slice_830BF9A0 *slice, int stream, int first,
                int end)
{
    int width = frame->widthBlocks >> 1;
    int yStride = dec->width << 4;
    int uvStride = yStride >> 1;
    unsigned char *rowY = dec->baseY + dec->yOff;
    unsigned char *rowU = dec->baseU + dec->uvOff;
    unsigned char *rowV = dec->baseV + dec->uvOff;
    MB_830BF9A0 *mb = dec->mbs;
    unsigned char overlap = frame->overlapFlag;
    int y;
    if (!stream)
        slice->cursor = dec->streamEnd;
    else
        slice->cursor = frame->streams[stream].p;
    mb += width * first;
    rowY += (frame->yDstStride << 4) * first;
    rowU += (frame->uvDstStride << 3) * first;
    rowV += (frame->uvDstStride << 3) * first;
    for (y = first; y < end; y++) {
        int x;
        unsigned char *pY = rowY, *pU = rowU, *pV = rowV;
        short *sY = dec->ovlY, *sU = dec->ovlU, *sV = dec->ovlV;
        for (x = 0; x < width; x++) {
            int blk;
            for (blk = 0; blk < 6; blk++) {
                unsigned int q = frame->quantizerOffset[blk];
                unsigned char *p = slice->cursor - 128;
                unsigned int sq = slice->quantizer[blk >> 2] + q;
                __dcbt(-128, p);
                {
                    unsigned char **current = &slice->cursor;
                    *current = p;
                }
                fn_82CC3F68(p, frame->workspace + (blk << 7), frame->table + mb->tableIndex * 64,
                            lbl_8329F07C, sq, frame->scale[blk >> 2], lbl_8329F088);
            }
            if (overlap & 1) {
                int col = x << 1;
                if (mb->smooth) {
                    frame->chroma[x] = 1;
                    frame->luma[col] = frame->luma[col + 1] = frame->luma[col + frame->widthBlocks] =
                        frame->luma[col + frame->widthBlocks + 1] = 1;
                } else {
                    frame->chroma[x] = 0;
                    frame->luma[col] = frame->luma[col + 1] = frame->luma[col + frame->widthBlocks] =
                        frame->luma[col + frame->widthBlocks + 1] = 0;
                }
                if (!mb->alternate)
                    fn_830BF860(frame->workspace, sY, sU, sV, yStride, uvStride);
                else
                    fn_830BF8B0(frame->workspace, sY, sU, sV, yStride, uvStride);
                sY += 16;
                sU += 8;
                sV += 8;
            } else {
                if (!mb->alternate)
                    fn_830BF900(frame->workspace, pY, pU, pV, frame->yDstStride, frame->uvDstStride);
                else
                    fn_830BF950(frame->workspace, pY, pU, pV, frame->yDstStride, frame->uvDstStride);
            }
            pY += 16;
            pU += 8;
            pV += 8;
            ++mb;
        }
        if (overlap & 1) {
            short **overlapY = &dec->ovlY;
            fn_830C10E0(frame, rowY, rowU, rowV, *overlapY, dec->ovlU, dec->ovlV);
        }
        rowY += dec->yStride;
        rowU += dec->uvStride;
        rowV += dec->uvStride;
    }
    return 0;
}
