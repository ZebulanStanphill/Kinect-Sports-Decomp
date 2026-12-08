extern int abs(int);
extern void *fn_82A1DDC0(void *, const void *, unsigned int);

void fn_82CD7FC0(int destination, int source, int u, int v, int width, int height, int sourceStride,
                 int chromaStride, int destinationStride, int spacing, unsigned char *unusedPlane,
                 unsigned char *chroma)
{
    int halfWidth;
    int halfHeight;
    int offset = 0;
    int step;
    int row;
    int chromaStep;
    if (abs(spacing) != 1) {
        spacing >>= 1;
    }
    halfWidth = width >> 1;
    halfHeight = height >> 1;
    step = spacing * 2;
    chromaStep = (destinationStride >> 1) * 2;
    for (row = 0; row < halfHeight; row++) {
        int outputOffset = 0;
        int column;
        for (column = 0; column < halfWidth; column++) {
            int sourceIndex = offset + column;
            unsigned char first = *(unsigned char *)(sourceIndex + u);
            unsigned char second = ((unsigned char *)(offset + v))[column];
            chroma[outputOffset] = first;
            chroma[outputOffset + 1] = second;
            outputOffset += step;
        }
        offset += chromaStride;
        chroma += chromaStep;
    }
    for (row = 0; row < height; row++) {
        fn_82A1DDC0((void *)destination, (const void *)source, width);
        destination += destinationStride;
        source += sourceStride;
    }
}
