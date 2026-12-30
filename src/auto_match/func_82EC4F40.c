typedef unsigned char Pixel_82EC4F40;

typedef struct Context_82EC4F40 {
    char pad[0x564];
    int stride, halfStride;
    char pad56c[0xa2c - 0x56c];
    int originX, originY, maskX, maskY;
} Context_82EC4F40;

extern void fn_82EA37F0(Context_82EC4F40 *, int, void *, void *, Pixel_82EC4F40 *, Pixel_82EC4F40 *,
                        Pixel_82EC4F40 *, int, int, int, int, int, int, int, int, int, int, int, int, int,
                        int, int, int, int, int, int *, int *, int *, int);

void fn_82EC4F40(Context_82EC4F40 *ctx, int initial, void *a, void *b, Pixel_82EC4F40 *luma,
                 Pixel_82EC4F40 *u, Pixel_82EC4F40 *v, int x, int y, int dx, int dy, int mode, int p13,
                 int p14, int p15, int minX, int minY, int maxX, int maxY, int cost, int p21, int p22,
                 int centerX, int centerY, int p25, int p26, int p27, int *outX, int *outY, int *outCost,
                 int p31)
{
    int xx = x + dx, yy = y + dy;
    int half = (yy >> 1) * ctx->halfStride + (xx >> 1);
    int offsetX = 4 * xx, offsetY = 4 * yy;
    int wrappedX = ((ctx->originX - centerX + offsetX) & ctx->maskX) - ctx->originX;
    int wrappedY = ((ctx->originY - centerY + offsetY) & ctx->maskY) - ctx->originY;
    int resultX = (int)ctx, resultY = initial;
    fn_82EA37F0(ctx, initial, a, b, luma + ctx->stride * yy + x + dx, u + half, v + half, minX - dx,
                minY - dy, cost, mode, p13, p14, p15, p22, p25, maxX - minX + 1, maxY - minY + 1, wrappedX,
                wrappedY, (xx & 1) * 2, (yy & 1) * 2, p21, p26, p27, &resultX, &resultY, &cost, p31);
    *outX = resultX + offsetX;
    *outY = resultY + offsetY;
    *outCost = cost;
}
