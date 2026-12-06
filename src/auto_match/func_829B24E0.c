typedef struct SourceBlock_829B24E0 {
    unsigned short alpha[4]; /* 0x0 */
    unsigned __int64 color;  /* 0x8 */
} SourceBlock_829B24E0;

typedef union AlphaBlock_829B24E0 {
    unsigned short words[4];
    unsigned char bytes[8];
} AlphaBlock_829B24E0;

typedef struct Block_829B24E0 {
    AlphaBlock_829B24E0 alpha; /* 0x0 */
    unsigned __int64 color;    /* 0x8 */
} Block_829B24E0;

typedef struct Pixel_829B24E0 {
    float r;
    float g;
    float b;
    float a;
} Pixel_829B24E0;

extern const float lbl_82005328;
extern const float lbl_82028884;
extern long fn_829B2110(Pixel_829B24E0 *pixels, unsigned __int64 *color);

#define SWAP16_829B24E0(value) ((unsigned short)(((value) & 0xff) << 8 | (value) >> 8))

long fn_829B24E0(Pixel_829B24E0 *pixels, const SourceBlock_829B24E0 *source)
{
    Block_829B24E0 block;
    float palette[8];
    unsigned int i;
    unsigned int bits;
    long result;

    block.alpha.words[0] = SWAP16_829B24E0(source->alpha[0]);
    block.alpha.words[1] = SWAP16_829B24E0(source->alpha[1]);
    block.alpha.words[2] = SWAP16_829B24E0(source->alpha[2]);
    block.alpha.words[3] = SWAP16_829B24E0(source->alpha[3]);
    block.color = source->color;
    result = fn_829B2110(pixels, &block.color);
    if (result < 0) {
        return result;
    }
    palette[0] = (float)block.alpha.bytes[0] * lbl_82005328;
    palette[1] = (float)block.alpha.bytes[1] * lbl_82005328;
    if (block.alpha.bytes[0] > block.alpha.bytes[1]) {
        for (i = 1; i < 7; i++) {
            palette[i + 1] = ((float)(7 - i) * palette[0] + (float)i * palette[1]) * lbl_82028884;
        }
    } else {
        for (i = 1; i < 5; i++) {
            palette[i + 1] = ((float)(5 - i) * palette[0] + (float)i * palette[1]) * 0.2f;
        }
        palette[6] = 0.0f;
        palette[7] = 1.0f;
    }
    bits = block.alpha.bytes[2] | (block.alpha.bytes[3] | block.alpha.bytes[4] << 8) << 8;
    for (i = 0; i < 8; i++) {
        pixels[i].a = palette[bits & 7];
        bits >>= 3;
    }
    bits = block.alpha.bytes[5] | (block.alpha.bytes[6] | block.alpha.bytes[7] << 8) << 8;
    for (i = 0; i < 8; i++) {
        pixels[i + 8].a = palette[bits & 7];
        bits >>= 3;
    }
    return 0;
}
