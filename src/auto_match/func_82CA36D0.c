extern int abs(int value);

typedef struct Decoder Decoder;

typedef void (*BlockCopy)(Decoder *self, unsigned char *outY, unsigned char *outU, unsigned char *outV,
                          unsigned char *luma, unsigned char *chromaU, unsigned char *chromaV, int lumaPitch,
                          int chromaPitch, int yStride, int uvStride);
typedef void (*EdgeCopy)(Decoder *self, unsigned char *outY, unsigned char *outU, unsigned char *outV,
                         unsigned char *luma, unsigned char *chromaU, unsigned char *chromaV, int lumaPitch,
                         int chromaPitch, int yStride, int uvStride, int width, int height);
typedef void (*PlaneCopy)(unsigned char *dst, unsigned char *src, unsigned int height, unsigned int width,
                          int srcPitch, int dstPitch);

typedef struct Planes {
    unsigned char *luma;
    unsigned char *chromaU;
    unsigned char *chromaV;
} Planes;

struct Decoder {
    char pad00[0x60];
    int lumaPitch;   /* 0x60 */
    int lumaRowStep; /* 0x64 */
    char pad68[4];
    int chromaPitch;   /* 0x6c */
    int chromaRowStep; /* 0x70 */
    char pad74[0xC];
    unsigned int columns; /* 0x80 */
    unsigned int rows;    /* 0x84 */
    char pad88[0x14];
    unsigned int width; /* 0x9c */
    int bottomCrop;     /* 0xa0 */
    char padA4[0x10];
    int left; /* 0xb4 */
    char padB8[4];
    int topCrop; /* 0xbc */
    char padC0[0x1C];
    int lumaOffset;   /* 0xdc */
    int chromaOffset; /* 0xe0 */
    char padE4[0xEBC - 0xE4];
    Planes *planes; /* 0xebc */
    char padEC0[0x3C0C - 0xEC0];
    unsigned int alternateWidth; /* 0x3c0c */
    int alternateBottomCrop;     /* 0x3c10 */
    int alternateLeft;           /* 0x3c14 */
    int alternateTopCrop;        /* 0x3c18 */
    char pad3C1C[0x3D18 - 0x3C1C];
    int outUOffset; /* 0x3d18 */
    int outVOffset; /* 0x3d1c */
    char pad3D20[0x24];
    int outYStride;   /* 0x3d44 */
    int outUVStride;  /* 0x3d48 */
    int outputOffset; /* 0x3d4c */
    char pad3D50[0xC];
    int outYRowStep; /* 0x3d5c */
    char pad3D60[4];
    int outUVRowStep; /* 0x3d64 */
    char pad3D68[0x3E4C - 0x3D68];
    BlockCopy copyBlock;    /* 0x3e4c */
    EdgeCopy copyEdgeBlock; /* 0x3e50 */
    char pad3E54[4];
    PlaneCopy copyPlane; /* 0x3e58 */
    char pad3E5C[0x5680 - 0x3E5C];
    int useExternalPlanes; /* 0x5680 */
    unsigned char *extY;   /* 0x5684 */
    unsigned char *extU;   /* 0x5688 */
    unsigned char *extV;   /* 0x568c */
    int extYStride;        /* 0x5690 */
    int extUStride;        /* 0x5694 */
    int extVStride;        /* 0x5698 */
};

extern unsigned int fn_82C45138(unsigned int decoder);

int fn_82CA36D0(Decoder *decoder, unsigned char *output)
{
    Decoder *self = decoder;
    unsigned int columns = self->columns;
    unsigned int rows = self->rows;
    unsigned int width = self->width;
    unsigned int height = self->bottomCrop;
    Planes *planes;
    unsigned char *lumaRow;
    unsigned char *chromaURow;
    unsigned char *chromaVRow;
    unsigned char *outYRow;
    unsigned char *outURow;
    unsigned char *outVRow;
    int yStride;
    int vStride;
    int uStride;
    int yRowStep;
    int uRowStep;
    int vRowStep;
    unsigned int row;

    /* reload self->planes after the null check */
    if (((volatile Decoder *)self)->planes == 0) {
        return 1;
    }

    planes = self->planes;
    {
        int lumaOffset = self->lumaOffset;
        int chromaOffset = self->chromaOffset;
        lumaRow = lumaOffset + planes->luma;
        chromaURow = planes->chromaU + chromaOffset;
        chromaVRow = planes->chromaV + chromaOffset;
    }

    if (self->useExternalPlanes == 1) {
        yStride = self->extYStride;
        uStride = self->extUStride;
        vStride = self->extVStride;
        outYRow = self->extY;
        outURow = self->extU;
        outVRow = self->extV;
        yRowStep = yStride * 16;
        uRowStep = uStride * 8;
        vRowStep = vStride * 8;
    } else {
        outYRow = self->outputOffset + output;
        yStride = self->outYStride;
        uStride = self->outUVStride;
        vStride = self->outUVStride;
        outURow = self->outUOffset + outYRow;
        outVRow = self->outVOffset + outYRow;
        yRowStep = self->outYRowStep;
        uRowStep = self->outUVRowStep;
        vRowStep = self->outUVRowStep;
    }

    if ((int)fn_82C45138((unsigned int)self) != 0) {
        width = self->alternateWidth;
        height = self->alternateBottomCrop;
    }

    if (self->copyPlane != 0) {
        self->copyPlane(outYRow, lumaRow, height, width, self->lumaPitch, yStride);
        self->copyPlane(outVRow, chromaVRow, height >> 1, width >> 1, self->chromaPitch, uStride);
        self->copyPlane(outURow, chromaURow, height >> 1, width >> 1, self->chromaPitch, vStride);
        return 0;
    }

    for (row = 0; row < rows; row++) {
        unsigned char *luma = lumaRow;
        unsigned char *chromaU = chromaURow;
        unsigned char *chromaV = chromaVRow;
        unsigned char *outY = outYRow;
        unsigned char *outU = outURow;
        unsigned char *outV = outVRow;
        unsigned int column;

        for (column = 0; column < columns; column++) {
            if (column != columns - 1 && row != rows - 1) {
                self->copyBlock(self, outY, outU, outV, luma, chromaU, chromaV, self->lumaPitch,
                                self->chromaPitch, self->outYStride, self->outUVStride);
            } else {
                int w;
                int h;

                if ((int)fn_82C45138((unsigned int)self) != 0) {
                    if (column != columns - 1) {
                        w = 16;
                    } else {
                        w = self->alternateWidth - self->alternateLeft + 16;
                    }
                    if (row != rows - 1) {
                        h = 16;
                    } else {
                        h = 16 - abs(self->alternateTopCrop) + abs(self->alternateBottomCrop);
                    }
                } else {
                    if (column != columns - 1) {
                        w = 16;
                    } else {
                        w = self->width - self->left + 16;
                    }
                    if (row != rows - 1) {
                        h = 16;
                    } else {
                        h = 16 - abs(self->topCrop) + abs(self->bottomCrop);
                    }
                }
                self->copyEdgeBlock(self, outY, outU, outV, luma, chromaU, chromaV, self->lumaPitch,
                                    self->chromaPitch, self->outYStride, self->outUVStride, w, h);
            }
            luma += 16;
            chromaU += 8;
            chromaV += 8;
            outY += 16;
            outU += 8;
            outV += 8;
        }
        lumaRow += self->lumaRowStep;
        chromaURow += self->chromaRowStep;
        chromaVRow += self->chromaRowStep;
        outYRow += yRowStep;
        outURow += uRowStep;
        outVRow += vRowStep;
    }
    return 0;
}
