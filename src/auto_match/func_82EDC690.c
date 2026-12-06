typedef struct BitmapHeader_82EDC690 {
    int size;
    int width;
    int height;
    unsigned short planes;
    unsigned short bitCount;
    unsigned int compression;
} BitmapHeader_82EDC690;

typedef struct Converter_82EDC690 {
    int unk0;
    BitmapHeader_82EDC690 *format;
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
    int unk3C;
    char pad40[0x11c];
    int mode;                    /* 0x15c */
    unsigned char *inputBuffer;  /* 0x160 */
    unsigned char *outputBuffer; /* 0x164 */
} Converter_82EDC690;

#define ABS(x) ((x) > 0 ? (x) : -(x))

int fn_82EDB498(Converter_82EDC690 *self, unsigned char *src, int srcSize, unsigned int *produced,
                unsigned char *dst, int dstSize, int *consumed);
void fn_82EDB820(Converter_82EDC690 *self, unsigned char *dst, unsigned char *src, int a3, int a4, int a5,
                 int a6, int a7, int a8, int a9, int a10, int a11, int a12, unsigned int a13, int a14,
                 int a15, int a16);

int fn_82EDC690(Converter_82EDC690 *self, unsigned char *src, int srcSize, unsigned int *produced,
                unsigned char *dst, int dstSize, int *consumed)
{
    unsigned int compression = self->format->compression;
    int bitCount = self->format->bitCount;
    int result;

    if (self->mode == 0) {
        return fn_82EDB498(self, src, srcSize, produced, dst, dstSize, consumed);
    }
    if (self->mode == 1) {
        if (self->inputBuffer == 0) {
            return 1;
        }
        fn_82EDB820(self, self->inputBuffer, src, self->unk28, self->unk2C, self->format->width,
                    ABS(self->format->height), self->unk8, self->unkC, 0, 0, self->format->width,
                    ABS(self->format->height), compression, bitCount, self->unk38, 0);
        result = fn_82EDB498(self, self->inputBuffer, srcSize, produced, dst, dstSize, consumed);
    } else if (self->mode == 2) {
        if (self->outputBuffer == 0) {
            return 0x80004005;
        }
        result = fn_82EDB498(self, src, srcSize, produced, self->outputBuffer, dstSize, consumed);
        fn_82EDB820(self, dst, self->outputBuffer, self->unk20, self->unk24, self->unk30, self->unk34, 0, 0,
                    self->unk18, self->unk1C, self->unk20, self->unk24, compression, bitCount, 0,
                    self->unk3C);
    } else if (self->mode == 3) {
        if (self->outputBuffer == 0 || self->inputBuffer == 0) {
            return 0x80004005;
        }
        fn_82EDB820(self, self->inputBuffer, src, self->unk28, self->unk2C, self->format->width,
                    ABS(self->format->height), self->unk8, self->unkC, 0, 0, self->format->width,
                    ABS(self->format->height), compression, bitCount, self->unk38, 0);
        result =
            fn_82EDB498(self, self->inputBuffer, srcSize, produced, self->outputBuffer, dstSize, consumed);
        fn_82EDB820(self, dst, self->outputBuffer, self->unk20, self->unk24, self->unk30, self->unk34, 0, 0,
                    self->unk18, self->unk1C, self->unk20, self->unk24, compression, bitCount, 0,
                    self->unk3C);
    } else {
        return 1;
    }
    if (*produced == 0) {
        return 0x80004005;
    }
    return result;
}
