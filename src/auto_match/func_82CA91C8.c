/* Vertical lifting pass of a planar Y/U/V image: every column of each plane is copied into the work row,
   transformed by fn_82CA8A18 and written back to the destination plane. */

extern void fn_82CA8A18(int *row, int count);

static __forceinline void FilterColumns(const unsigned char *src, unsigned char *dst, int width, int height,
                                        int pitch, int *row)
{
    int x;
    int y;

    for (x = 0; x < width; x++) {
        for (y = 0; y < height; y++) {
            row[y] = src[x + y * pitch];
        }
        fn_82CA8A18(row, height);
        for (y = 0; y < height; y++) {
            dst[x + y * pitch] = (unsigned char)row[y];
        }
    }
}

void fn_82CA91C8(const unsigned char *srcY, const unsigned char *srcU, const unsigned char *srcV,
                 unsigned char *dstY, unsigned char *dstU, unsigned char *dstV, int widthY, int heightY,
                 int widthC, int heightC, int pitchY, int pitchC, int *row)
{
    FilterColumns(srcY, dstY, widthY, heightY, pitchY, row);
    FilterColumns(srcU, dstU, widthC, heightC, pitchC, row);
    FilterColumns(srcV, dstV, widthC, heightC, pitchC, row);
}
