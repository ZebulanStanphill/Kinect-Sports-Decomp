#define ABS(x) ((x) < 0 ? -(x) : (x))

typedef struct Region_829F27B8 {
    int x;
    int y;
    int width;
    int height;
} Region_829F27B8;

typedef struct Centroid_829F27B8 {
    int x;     /* 0x0 */
    int y;     /* 0x4 */
    int depth; /* 0x8 */
} Centroid_829F27B8;

int fn_829F27B8(const unsigned short *depthMap, int stride, Region_829F27B8 center,
                unsigned short player, int unused2, int unused3, Centroid_829F27B8 *centroid)
{
    int count;
    int startX;
    int endX;
    int startY;
    int endY;
    int x;
    int y;
    unsigned short depth;
    unsigned short pixel;
    int diff;

    startX = (0 > center.x - 1) ? 0 : center.x - 1;
    endX = center.x + 2;
    if (endX > 80) {
        endX = 80;
    }
    startY = (0 > center.y - 1) ? 0 : center.y - 1;
    endY = (center.y + 2 > 60) ? 60 : center.y + 2;
    centroid->x = 0;
    count = 0;
    centroid->y = 0;
    centroid->depth = 0;
    for (y = startY; y < endY; y++) {
        for (x = startX; x < endX; x++) {
            depth = depthMap[y * stride + x] >> 3;
            if (depth != 0) {
                centroid->x += x;
                centroid->depth += depth;
                centroid->y += y;
                count++;
            }
        }
    }
    if (count != 0) {
        centroid->depth /= count;
        centroid->x /= count;
        centroid->y /= count;
        pixel = depthMap[center.y * stride + center.x];
        if ((pixel & 7) == player) {
            diff = (pixel >> 3) - centroid->depth;
            if (ABS(diff) <= 300) {
                return count;
            }
        }
    }
    return 0;
}
