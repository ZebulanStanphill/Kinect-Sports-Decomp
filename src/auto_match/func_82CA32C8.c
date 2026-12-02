extern int abs(int value);

typedef struct Decoder Decoder;

typedef void (*BlockCopy)(Decoder *self, unsigned char *output, unsigned char *luma, unsigned char *chromaU,
                          unsigned char *chromaV, int lumaPitch, int chromaPitch, int width);
typedef void (*EdgeCopy)(Decoder *self, unsigned char *output, unsigned char *luma, unsigned char *chromaU,
                         unsigned char *chromaV, int lumaPitch, int chromaPitch, int width, int height);
typedef void (*RowCopy)(unsigned char *output, unsigned char *luma, unsigned char *chromaU,
                        unsigned char *chromaV, unsigned int width);

typedef struct Planes {
    unsigned char *luma;
    unsigned char *chromaU;
    unsigned char *chromaV;
} Planes;

struct Decoder {
    char pad00[0x60];
    int lumaPitch;
    int lumaRowStep;
    char pad68[4];
    int chromaPitch;
    int chromaRowStep;
    char pad74[0xC];
    unsigned int columns;
    unsigned int rows;
    char pad88[0x14];
    unsigned int width;
    int bottomCrop;
    char padA4[0x10];
    int left;
    char padB8[4];
    int topCrop;
    char padC0[0x1C];
    int lumaOffset;
    int chromaOffset;
    char padE4[0xEBC - 0xE4];
    Planes *planes;
    char padEC0[0x3C0C - 0xEC0];
    unsigned int alternateWidth;
    int alternateBottomCrop;
    int alternateLeft;
    int alternateTopCrop;
    char pad3C1C[0x3D44 - 0x3C1C];
    int blockWidth;
    char pad3D48[4];
    int outputOffset;
    int outputColumnStep;
    char pad3D54[8];
    int outputRowStep;
    char pad3D60[0xE0];
    BlockCopy copyBlock;
    EdgeCopy copyEdgeBlock;
    char pad3E48[0xC];
    RowCopy copyRow;
};

extern unsigned int fn_82C45138(unsigned int decoder);

int fn_82CA32C8(Decoder *decoder, unsigned char *output)
{
    Decoder *self = decoder;
    unsigned int columns = self->columns;
    unsigned int rows = self->rows;
    Planes *planes;
    unsigned char *outRow;
    unsigned char *lumaRow;
    unsigned char *chromaURow;
    unsigned char *chromaVRow;
    unsigned int row;

    if (((volatile Decoder *)self)->planes == 0) {
        return -9;
    }
    planes = self->planes;
    {
        int chromaOffset = self->chromaOffset;
        int lumaOffset = self->lumaOffset;
        RowCopy copyRow = self->copyRow;
        lumaRow = (lumaOffset + planes->luma);
        chromaURow = planes->chromaU + chromaOffset;
        outRow = self->outputOffset + output;
        chromaVRow = planes->chromaV + chromaOffset;
        if (copyRow != 0) {
            unsigned int width = self->width;
            unsigned int height = self->bottomCrop;

            if ((int)fn_82C45138((unsigned int)self) != 0) {
                width = self->alternateWidth;
                height = self->alternateBottomCrop;
            }
            for (row = 0; row < height; row++) {
                int chromaStep;
                self->copyRow(outRow, lumaRow, chromaURow, chromaVRow, width);
                chromaStep = (int)(row & 1) * self->chromaPitch;
                lumaRow += self->lumaPitch;
                outRow += self->blockWidth;
                chromaURow += chromaStep;
                chromaVRow += chromaStep;
            }
            return 0;
        }
    }

    for (row = 0; row < rows; row++) {
        unsigned char *luma = lumaRow;
        unsigned char *chroma = chromaURow;
        unsigned char *out = outRow;
        unsigned int column;

        for (column = 0; column < columns; column++) {
            if (column != columns - 1 && row != rows - 1) {
                self->copyBlock(self, out, luma, chroma, chromaVRow + (chroma - chromaURow), self->lumaPitch,
                                self->chromaPitch, self->blockWidth);
            } else {
                int width;
                int height;

                if ((int)fn_82C45138((unsigned int)self) != 0) {
                    if (column != columns - 1) {
                        width = 16;
                    } else {
                        width = decoder->alternateWidth - self->alternateLeft + 16;
                    }
                    if (row != rows - 1) {
                        height = 16;
                    } else {
                        height = 16 - abs(self->alternateTopCrop) + abs(self->alternateBottomCrop);
                    }
                } else {
                    if (column != columns - 1) {
                        width = 16;
                    } else {
                        width = self->width - self->left + 16;
                    }
                    if (row != rows - 1) {
                        height = 16;
                    } else {
                        height = 16 - abs(self->topCrop) + abs(self->bottomCrop);
                    }
                }
                self->copyEdgeBlock(self, out, luma, chroma, chromaVRow + (chroma - chromaURow),
                                    self->lumaPitch, self->chromaPitch, width, height);
            }
            luma += 16;
            chroma += 8;
            out += self->outputColumnStep;
        }
        lumaRow += decoder->lumaRowStep;
        chromaURow += self->chromaRowStep;
        chromaVRow += self->chromaRowStep;
        outRow += self->outputRowStep;
    }
    return 0;
}
