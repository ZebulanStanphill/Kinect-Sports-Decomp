static __forceinline unsigned __int64 ExpandByte_82F13E90(unsigned char byte)
{
    unsigned __int64 fill = byte;
    fill |= fill << 8;
    fill |= fill << 16;
    return fill | (fill << 32);
}

void fn_82F13E90(unsigned char *image, int first, int end, int leftOffset, int padTop, int padBottom,
                 int width, int rightOffset, int stride, int wide)
{
    unsigned char *left = image + leftOffset;
    int extra = -width & 15;
    unsigned char *firstRow = left - 32;
    unsigned char *right = left + width - 1;
    unsigned char *row = firstRow;
    int span = width + extra + 64;
    int border = (-(wide != 0) & 20) + 20;
    int y;
    int x;
    int distance;
    int words;
    unsigned __int64 a;
    unsigned __int64 b;
    unsigned __int64 *src;

    if (first < end) {
        int leftDelta = left - firstRow;
        y = end - first;
        do {
            a = ExpandByte_82F13E90(row[leftDelta]);
            b = ExpandByte_82F13E90(*right);
            for (x = 0; x < extra; ++x) {
                right[1 + x] = *right;
            }
            for (x = 0; x < 32; x += 8) {
                *(unsigned __int64 *)(row + x) = a;
                *(unsigned __int64 *)(row + rightOffset + extra + x) = b;
            }
            row += stride;
            right += stride;
        } while (--y != 0);
    }
    words = span >> 3;
    if (padTop != 0) {
        distance = -border * stride;
        for (y = 0; y < border; ++y) {
            src = (unsigned __int64 *)firstRow;
            for (x = 0; x < words; ++x, ++src) {
                *(unsigned __int64 *)((unsigned char *)src + distance) = *src;
            }
            distance += stride;
        }
    }
    if (padBottom != 0) {
        unsigned char *lastRow = row - stride;
        int rows = border + (wide != 0 ? (-end & 31) : (-end & 15));
        distance = row - lastRow;
        for (y = 0; y < rows; ++y) {
            src = (unsigned __int64 *)lastRow;
            for (x = 0; x < words; ++x, ++src) {
                *(unsigned __int64 *)((unsigned char *)src + distance) = *src;
            }
            distance += stride;
        }
    }
}
