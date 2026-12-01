typedef struct Macroblock_82C84080 {
    unsigned int flags; /* 0x00 */
    char pad4[0x14];
} Macroblock_82C84080;

typedef struct Decoder_82C84080 {
    char pad0[0x88];
    unsigned int mbWidth;  /* 0x88 */
    unsigned int mbHeight; /* 0x8c */
    char pad90[0xcc - 0x90];
    int lumaStride;   /* 0xcc */
    int chromaStride; /* 0xd0 */
    int width;        /* 0xd4 */
    int height;       /* 0xd8 */
    char paddc[0xe4 - 0xdc];
    int lumaRowBytes;   /* 0xe4 */
    int chromaRowBytes; /* 0xe8 */
    int lumaOffset;     /* 0xec */
    char padf0[0x110 - 0xf0];
    Macroblock_82C84080 *macroblocks; /* 0x110 */
    char pad114[0x50c8 - 0x114];
    int fieldA; /* 0x50c8 */
    int fieldB; /* 0x50cc */
} Decoder_82C84080;

extern void fn_82CA8498(Decoder_82C84080 *decoder, int mode);
extern void fn_82CAAA10(Decoder_82C84080 *decoder);

void fn_82C84080(Decoder_82C84080 *decoder, int interlaced)
{
    int width;
    int height;
    int lumaStride;
    unsigned int index;
    unsigned int x;
    unsigned int y;
    Macroblock_82C84080 *second;
    unsigned int edges;

    if (interlaced != 0) {
        width = decoder->width >> 1;
        height = decoder->height >> 1;
        fn_82CA8498(decoder, 2);
        fn_82CAAA10(decoder);
        lumaStride = decoder->lumaStride;
        decoder->width = width;
        decoder->height = height;
        decoder->lumaRowBytes = lumaStride << 5;
        decoder->lumaOffset = (lumaStride << 4) - 8;
        decoder->chromaRowBytes = decoder->chromaStride << 4;
        decoder->lumaStride = lumaStride << 1;
        decoder->chromaStride = decoder->chromaStride << 1;
        if (decoder->fieldA != 0 && decoder->fieldB != 0) {
            index = 0;
            second = decoder->macroblocks + decoder->mbWidth * decoder->mbHeight;
            for (y = 0; y < decoder->mbHeight; y++) {
                for (x = 0; x < decoder->mbWidth; x++) {
                    edges = ((x == 0) | ((y == 0) << 1)) & 0xf;
                    edges |= (((y == decoder->mbHeight - 1) << 1) | (x == decoder->mbWidth - 1)) << 2;
                    second[index].flags = (second[index].flags & 0xffff0fff) | (edges << 12);
                    index++;
                }
            }
        }
    } else {
        fn_82CA8498(decoder, 0);
        fn_82CAAA10(decoder);
    }
}
