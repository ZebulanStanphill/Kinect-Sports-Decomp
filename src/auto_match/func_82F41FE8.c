static __forceinline void DownsampleRow(const unsigned char *source, int columns, int sourceStride,
                                        unsigned char *destination)
{
    const unsigned char *input = source;
    if (columns > 0) {
        unsigned char *output = destination - 1;
        int count = columns;
        int lowerOffset = sourceStride - 1;
        int rightOffset = sourceStride + 1;
        const unsigned char *lower = input + lowerOffset;
        do {
            int total = lower[1] + input[rightOffset] + input[1] + input[0];
            input += 2;
            lower = input + lowerOffset;
            *++output = (unsigned char)((total + 2) >> 2);
        } while (--count != 0);
    }
}

void fn_82F41FE8(const unsigned char *source, int width, int sourceStride, unsigned char *destination,
                 int destinationStride, int height)
{
    int columns = (width + 1) >> 1;
    int rows = height >> 1;
    if (rows > 0) {
        do {
            DownsampleRow(source, columns, sourceStride, destination);
            source += sourceStride * 2;
            destination += destinationStride;
        } while (--rows != 0);
    }
}
