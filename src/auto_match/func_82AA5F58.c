unsigned int _CountLeadingZeros(unsigned int value);

extern unsigned int fn_82AA5548(unsigned int x, unsigned int y, unsigned int z, unsigned int pitch,
                                unsigned int height, unsigned int bitsPerPixel);

unsigned int fn_82AA5F58(unsigned int width, unsigned int height, unsigned int depth,
                         unsigned int bitsPerPixel)
{
    unsigned int tileHeights[5] = {8, 4, 2, 2, 2};
    unsigned int tileWidths[5] = {8, 8, 8, 4, 2};
    unsigned int log2Bits = 31 - _CountLeadingZeros(bitsPerPixel);
    unsigned int tileWidth = tileWidths[log2Bits];
    unsigned int tileHeight = tileHeights[log2Bits];
    unsigned int firstZ = (depth - 1) & ~3;
    unsigned int pitch = (width + tileWidth - 1) / tileWidth * tileWidth;
    unsigned int paddedHeight = (height + tileHeight - 1) / tileHeight * tileHeight;
    unsigned int firstX = (width - 1) & ~31;
    unsigned int firstY = (height - 1) & ~((((1 << (7 - log2Bits)) + 31) & ~31) - 1);
    unsigned int largest = 0;
    unsigned int x;
    unsigned int y;
    unsigned int z;
    for (z = firstZ; z < depth; z++) {
        for (y = firstY; y < height; y += tileHeight) {
            for (x = firstX; x < width; x += tileWidth) {
                unsigned int value =
                    fn_82AA5548(x + tileWidth - 1, y + tileHeight - 1, z, pitch, paddedHeight, bitsPerPixel);
                if (largest <= value) {
                    largest = value;
                }
            }
        }
    }
    return largest;
}
