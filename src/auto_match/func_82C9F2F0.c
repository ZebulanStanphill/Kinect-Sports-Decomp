extern int lbl_8329F13C;

static __forceinline unsigned __int64 BroadcastByte(unsigned char byte)
{
    unsigned __int64 pattern = byte;
    pattern |= pattern << 8;
    pattern |= pattern << 16;
    pattern |= pattern << 32;
    return pattern;
}

void fn_82C9F2F0(void *context, unsigned char *pixels, int first, int last, int x, int top, int bottom,
                 int width, int pitch, int stride, int field)
{
    unsigned char *left = pixels + x;
    unsigned char *right = left + width - 1;
    int alignment = -width & 15;
    unsigned char *firstRow = left - lbl_8329F13C;
    unsigned char *row = firstRow;
    int rowBytes = lbl_8329F13C * 2 + alignment + width;
    int rowWords = rowBytes >> 3;
    int rightOffset = rowBytes - lbl_8329F13C;
    int padding = (-(field != 0) & 0x1c & ~8) + 20;
    int y;
    int leftOffset;
    int i;

    if (first < last) {
        leftOffset = (int)(left - firstRow);
        y = last - first;
        do {
            unsigned __int64 fillLeft = BroadcastByte(row[leftOffset]);
            unsigned __int64 fillRight = BroadcastByte(*right);
            unsigned char *rightPadding = row + rightOffset;

            for (i = 0; i < alignment; ++i)
                right[i + 1] = *right;
            {
                unsigned char *out = rightPadding;
                int distance = (int)(row - out);
                for (i = 0; i < lbl_8329F13C; i += 8) {
                    *(unsigned __int64 *)(out + distance) = fillLeft;
                    *(unsigned __int64 *)out = fillRight;
                    out += 8;
                }
            }
            row += stride;
            right += stride;
        } while (--y);
    }

    if (top) {
        unsigned char *dest = firstRow - padding * stride;
        int offset = (int)(dest - firstRow);
        int rows = padding;
        for (; rows > 0; --rows) {
            const unsigned char *src = firstRow;
            for (i = rowWords; i > 0; --i) {
                *(unsigned __int64 *)(src + offset) = *(const unsigned __int64 *)src;
                src += 8;
            }
            offset += stride;
        }
    }
    if (bottom) {
        unsigned char *source = row - stride;
        int extra = field ? (-last & 31) : (-last & 15);
        int offset = (int)(row - source);
        int rows = padding + extra;
        for (; rows > 0; --rows) {
            const unsigned char *src = source;
            for (i = rowWords; i > 0; --i) {
                *(unsigned __int64 *)(src + offset) = *(const unsigned __int64 *)src;
                src += 8;
            }
            offset += stride;
        }
    }
}
