typedef struct BitmapHeader_82C80930 {
    int size;
    int width;
    int height;
    unsigned short planes;
    unsigned short bitCount;
    unsigned int compression;
} BitmapHeader_82C80930;

typedef struct Converter_82C80930 {
    BitmapHeader_82C80930 *format;
    int unk4;
    int unk8;
    int unkC;
    int unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
    int unk24;
    int unk28;
    int unk2C;
    int unk30;
    int unk34;
    int unk38;
    char pad3C[0xf0];
    int mode;                    /* 0x12c */
    unsigned char *inputBuffer;  /* 0x130 */
    unsigned char *outputBuffer; /* 0x134 */
} Converter_82C80930;

#define ABS(x) ((x) > 0 ? (x) : -(x))

int fn_82C7F978(Converter_82C80930 *self, unsigned char *src, int srcSize, int *produced, unsigned char *dst,
                int dstSize, int *consumed);
void fn_82C7FD00(Converter_82C80930 *self, unsigned char *dst, unsigned char *src, int a3, int a4, int a5,
                 int a6, int a7, int a8, int a9, int a10, int a11, int a12, unsigned int a13, int a14);

int fn_82C80930(Converter_82C80930 *self, unsigned char *src, int srcSize, int *produced, unsigned char *dst,
                int dstSize, int *consumed)
{
    unsigned int compression = self->format->compression;
    int bitCount = self->format->bitCount;
    int result;

    if (self->mode == 0) {
        return fn_82C7F978(self, src, srcSize, produced, dst, dstSize, consumed);
    }
    if (self->mode == 1) {
        if (self->inputBuffer == 0) {
            return 1;
        }
        fn_82C7FD00(self, self->inputBuffer, src, self->unk24, self->unk28, self->format->width,
                    ABS(self->format->height), self->unk4, self->unk8, 0, 0, self->format->width,
                    ABS(self->format->height), compression, bitCount);
        result = fn_82C7F978(self, self->inputBuffer, srcSize, produced, dst, dstSize, consumed);
    } else if (self->mode == 2) {
        if (self->outputBuffer == 0) {
            return 1;
        }
        result = fn_82C7F978(self, src, srcSize, produced, self->outputBuffer, dstSize, consumed);
        fn_82C7FD00(self, dst, self->outputBuffer, self->unk1C, self->unk20, self->unk2C, self->unk30, 0, 0,
                    self->unk14, self->unk18, self->unk1C, self->unk20, compression, bitCount);
    } else if (self->mode == 3) {
        if (self->outputBuffer == 0 || self->inputBuffer == 0) {
            return 1;
        }
        fn_82C7FD00(self, self->inputBuffer, src, self->unk24, self->unk28, self->format->width,
                    ABS(self->format->height), self->unk4, self->unk8, 0, 0, self->format->width,
                    ABS(self->format->height), compression, bitCount);
        result =
            fn_82C7F978(self, self->inputBuffer, srcSize, produced, self->outputBuffer, dstSize, consumed);
        fn_82C7FD00(self, dst, self->outputBuffer, self->unk1C, self->unk20, self->unk2C, self->unk30, 0, 0,
                    self->unk14, self->unk18, self->unk1C, self->unk20, compression, bitCount);
    } else {
        return 1;
    }
    if (*produced == 0) {
        return 1;
    }
    return result;
}
