typedef struct Decoder_82F0EFB8 {
    unsigned char pad0000[0x2d0];
    unsigned int width; /* 0x2d0 */
    unsigned char pad02d4[0x564 - 0x2d4];
    int lumaStride;   /* 0x564 */
    int chromaStride; /* 0x568 */
    unsigned char pad056c[0x8d8 - 0x56c];
    int *rowReady; /* 0x8d8 */
    unsigned char pad08dc[0x8e0 - 0x8dc];
    int incremental; /* 0x8e0 */
    unsigned char pad08e4[0x4a94 - 0x8e4];
    unsigned char *luma;     /* 0x4a94 */
    unsigned char *chromaU;  /* 0x4a98 */
    unsigned char *chromaV;  /* 0x4a9c */
    unsigned char pad4aa0[0x6de4 - 0x4aa0];
    int border; /* 0x6de4 */
} Decoder_82F0EFB8;

typedef struct Output_82F0EFB8 {
    unsigned int pad000;
    int partial; /* 0x004 */
    unsigned char pad008[0xd4 - 0x8];
    unsigned char *luma; /* 0x0d4 */
    unsigned int pad0d8;
    unsigned char *chromaU; /* 0x0dc */
    unsigned int pad0e0;
    unsigned char *chromaV; /* 0x0e4 */
    unsigned char pad0e8[0x108 - 0xe8];
    unsigned int firstRow; /* 0x108 */
    unsigned int endRow;   /* 0x10c */
} Output_82F0EFB8;

void fn_82F23F28(Decoder_82F0EFB8 *self, unsigned char *luma, unsigned char *chromaU,
                 unsigned char *chromaV, int rows, unsigned char *dstLuma, unsigned char *dstU,
                 unsigned char *dstV);

static unsigned int NextReadyRow_82F0EFB8(Decoder_82F0EFB8 *self, unsigned int row, unsigned int end)
{
    if (row < end) {
        row++;
        while (row < end && self->rowReady[row] == 0) {
            row++;
        }
    }
    return row;
}

void fn_82F0EFB8(Decoder_82F0EFB8 *self, Output_82F0EFB8 *out)
{
    unsigned int row;
    unsigned int next;
    unsigned int prev;
    unsigned int count;
    unsigned int end;
    int lumaStride;
    int chromaStride;
    unsigned char *luma;
    unsigned char *chromaU;
    unsigned char *chromaV;
    unsigned char *dstLuma;
    unsigned char *dstU;
    unsigned char *dstV;
    unsigned int lumaPitch;
    unsigned int chromaPitch;
    int lumaSkip;
    int chromaSkip;
    int chromaOffset;
    int rows;

    if (self->incremental != 0) {
        unsigned int width = self->width;

        row = out->firstRow;
        lumaPitch = (width + 1) & ~1;
        chromaPitch = (width + 3) >> 2;
        lumaSkip = self->lumaStride * 4;
        chromaSkip = self->chromaStride * 4;
        next = NextReadyRow_82F0EFB8(self, row, out->endRow);
        dstLuma = out->luma;
        dstU = out->chromaU;
        dstV = out->chromaV;
        luma = self->luma + (self->lumaStride >> 1) * self->border + self->lumaStride * row * 16;
        chromaOffset = (self->chromaStride >> 1) * self->border + self->chromaStride * row * 8;
        chromaU = self->chromaU + chromaOffset;
        chromaV = self->chromaV + chromaOffset;
        count = next - row;
        while (count != 0) {
            fn_82F23F28(self, luma + lumaSkip, chromaU + chromaSkip, chromaV + chromaSkip, count * 2,
                        dstLuma, dstU, dstV);
            dstLuma += count * lumaPitch;
            dstU += count * chromaPitch;
            dstV += count * chromaPitch;
            luma += count * self->lumaStride * 16;
            chromaU += count * self->chromaStride * 8;
            chromaV += count * self->chromaStride * 8;
            prev = next;
            next = NextReadyRow_82F0EFB8(self, next, out->endRow);
            count = next - prev;
        }
        return;
    }
    end = out->endRow;
    lumaStride = self->lumaStride;
    chromaStride = self->chromaStride;
    if (out->partial == 0) {
        luma = self->luma + (lumaStride >> 1) * self->border + lumaStride * 4;
        chromaOffset = (chromaStride >> 1) * self->border + chromaStride * 4;
        rows = end * 2;
    } else {
        row = out->firstRow;
        luma = self->luma + (row * 16 + 4) * lumaStride + (lumaStride >> 1) * self->border;
        chromaOffset = (row * 8 + 4) * chromaStride + (chromaStride >> 1) * self->border;
        rows = (end - row) * 2;
    }
    fn_82F23F28(self, luma, self->chromaU + chromaOffset, self->chromaV + chromaOffset, rows,
                out->luma, out->chromaU, out->chromaV);
}
