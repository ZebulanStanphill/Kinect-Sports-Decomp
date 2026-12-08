typedef struct Region_82A94CC0 {
    unsigned int left;
    unsigned int top;
    unsigned int right;
    unsigned int bottom;
} Region_82A94CC0;

unsigned int _CountLeadingZeros(unsigned int value);

void fn_82A94CC0(unsigned int width, const Region_82A94CC0 *rect, unsigned int pitch, unsigned int *minimum,
                 unsigned int *maximum)
{
    unsigned int logPitch = 31 - _CountLeadingZeros(pitch);
    unsigned int y = rect->top;
    unsigned int bottom = rect->bottom;
    unsigned int minOffset = ~0u;
    unsigned int maxOffset = 0;
    unsigned int tilesPerRow = (width + 31) >> 5;
    unsigned int rowShift = logPitch + 3;
    unsigned int tileShift = logPitch + 7;

    if (y < bottom) {
        unsigned int left = rect->left;
        unsigned int right = rect->right;
        do {
            unsigned int rowMask = (y & 8) << rowShift;
            unsigned int rowBase = (y & 1) << 4;
            unsigned int tileRow = (y >> 5) * tilesPerRow;
            unsigned int row = rowMask + rowBase;
            unsigned int microRow = (y & 6) << 2;
            unsigned int bank = (y & 16) << 7;
            unsigned int columnBit = (y >> 2) & 2;
            unsigned int x = left;
            if (x < right) {
                unsigned int column = columnBit << 3;
                do {
                    unsigned int micro = ((x & 7) + microRow) << logPitch;
                    unsigned int macro = ((x >> 5) + tileRow) << tileShift;
                    unsigned int total = macro + ((micro & ~15u) << 1) + (micro & 15) + row;
                    unsigned int lane = (((x & ~7u) + column) << 3) & 0xc0;
                    unsigned int offset =
                        ((((total & ~511u) << 1) + (total & 0x1c0)) << 2) + lane + (total & 63) + bank;
                    offset >>= logPitch;
                    if (offset < minOffset) {
                        minOffset = offset;
                    }
                    if (offset > maxOffset) {
                        maxOffset = offset;
                    }
                    ++x;
                } while (x < right);
            }
            ++y;
        } while (y < bottom);
    }

    *minimum = minOffset;
    *maximum = maxOffset;
}
