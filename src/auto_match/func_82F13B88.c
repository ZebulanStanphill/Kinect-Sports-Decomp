static __forceinline unsigned __int64 RepeatByte(unsigned __int64 value)
{
    value |= value << 8;
    value |= value << 16;
    value |= value << 32;
    return value;
}

void fn_82F13B88(unsigned char *buffer, int first, int end, int leftOffset, int padTop, int padBottom,
                 int width, int rightOffset, int stride)
{
    unsigned char *image = buffer + leftOffset;
    unsigned char *left = image - 32;
    unsigned char *last = image + width - 1;
    unsigned char *row = left;
    int words;

    if (first < end) {
        unsigned char *right = left + rightOffset;
        int rows = end - first;

        do {
            unsigned __int64 leftValue = RepeatByte(row[image - left]);
            unsigned __int64 rightValue = RepeatByte(*last);
            unsigned __int64 *leftWord = (unsigned __int64 *)row;
            unsigned __int64 *rightWord = (unsigned __int64 *)right;
            int i;

            for (i = 0; i < 4; ++i) {
                leftWord[i] = leftValue;
                rightWord[i] = rightValue;
            }
            row += stride;
            right += stride;
            last += stride;
        } while (--rows != 0);
    }
    words = stride >> 3;
    if (padTop) {
        unsigned char *dest = buffer;
        int rows = 32;

        do {
            unsigned __int64 *src = (unsigned __int64 *)left;
            unsigned __int64 *out = (unsigned __int64 *)dest;
            int i;

            for (i = 0; i < words; ++i) {
                *out++ = *src++;
            }
            dest += stride;
        } while (--rows != 0);
    }
    if (padBottom) {
        unsigned char *srcRow = row - stride;
        int rows = 32;

        do {
            unsigned __int64 *src = (unsigned __int64 *)srcRow;
            unsigned __int64 *out = (unsigned __int64 *)row;
            int i;

            for (i = 0; i < words; ++i) {
                *out++ = *src++;
            }
            row += stride;
        } while (--rows != 0);
    }
}
