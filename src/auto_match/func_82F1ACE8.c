typedef struct Decoder_82F1ACE8 {
    char unknown000[0x2d0];
    int widthInMacroblocks;  /* 0x2d0 */
    int heightInMacroblocks; /* 0x2d4 */
    char unknown2D8[0x600];
    int *rowStartsSlice; /* 0x8d8 */
    char unknown8DC[0x114];
    short *lumaFlags; /* 0x9f0 */
    int unknown9F4;
    short *chromaFlags; /* 0x9f8 */
} Decoder_82F1ACE8;

int fn_82F1ACE8(Decoder_82F1ACE8 *decoder, int mbX, int mbY, int block)
{
    if (block < 4) {
        int stride = decoder->widthInMacroblocks;
        short *flags = decoder->lumaFlags;
        int index;
        short *current;
        int stride2;
        int mask;

        index = ((block & 2) + mbY * 4) * stride + (block & 1) + mbX * 2;
        current = &flags[index];
        if (*current == 0x4000) {
            stride2 = stride * 2;
            mask = ((((block & 1) + mbX * 2) != 0 && current[-1] == 0x4000) << 1) | 1;
            if ((mbY != 0 && decoder->rowStartsSlice[mbY] == 0) || block > 1) {
                mask = ((flags[index - stride2] == 0x4000) << 2) | mask;
            }
            mask = ((mask == 7 && flags[index - stride2 - 1] == 0x4000) << 3) | mask;
            mask = (((mbX < stride - 1 || (block & 1) == 0) && current[1] == 0x4000) << 4) | mask;
            mask = (((mbY < decoder->heightInMacroblocks - 1 || (block & 2) == 0) &&
                     flags[index + stride2] == 0x4000)
                    << 5) |
                   mask;
            return mask;
        }
    } else {
        short *flags = decoder->chromaFlags;
        int index;
        short *current;
        int mask;

        index = decoder->widthInMacroblocks * mbY + mbX;
        current = &flags[index];
        if (*current == 0x4000) {
            mask = 1;
            if (mbX != 0 && current[-1] == 0x4000) {
                mask = 3;
            }
            if (mbY != 0 && decoder->rowStartsSlice[mbY] == 0) {
                short *above = &flags[index - decoder->widthInMacroblocks];

                if (*above == 0x4000) {
                    mask |= 4;
                }
                if (mbX != 0 && above[-1] == 0x4000) {
                    mask |= 8;
                }
            }
            mask = ((mbX < decoder->widthInMacroblocks - 1 && current[1] == 0x4000) << 4) | mask;
            mask = ((mbY < decoder->heightInMacroblocks - 1 &&
                     flags[decoder->widthInMacroblocks + index] == 0x4000)
                    << 5) |
                   mask;
            return mask;
        }
    }
    return 0;
}
