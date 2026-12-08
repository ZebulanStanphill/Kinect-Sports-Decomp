typedef struct Point_82784460 {
    float x;
    float y;
} Point_82784460;

typedef struct Points_82784460 {
    char reserved[0x14];
    Point_82784460 **pages;
} Points_82784460;

typedef struct Path_82784460 {
    Points_82784460 *points;
    unsigned int count;
    unsigned int start;
    int left;
    int right;
    int reserved;
} Path_82784460;

typedef struct Paths_82784460 {
    char reserved[0x18];
    unsigned int count;
    char padding[8];
    Path_82784460 **pages;
} Paths_82784460;

static __forceinline Point_82784460 GetPoint(Points_82784460 *points, unsigned int index)
{
    return points->pages[index >> 8][index & 255];
}

int fn_82784460(Paths_82784460 *paths, float x, float y, unsigned char signedWinding)
{
    unsigned int i;
    int winding = 0;
    unsigned int count = paths->count;
    Path_82784460 **pages;
    if (count == 0) {
        return 0;
    }
    pages = paths->pages;
    i = 0;
    do {
        Path_82784460 *path = &pages[i / 64][i % 64];
        int left = path->left;
        int right = path->right;
        if (left != right) {
            unsigned int j;
            unsigned int pointCount = path->count;
            j = 1;
            if (j < pointCount)
                do {
                    unsigned int index = path->start + j;
                    Point_82784460 high = GetPoint(path->points, index);
                    Point_82784460 low = GetPoint(path->points, index - 1);
                    int direction = 1;
                    if (low.y == high.y) {
                        continue;
                    }
                    if (low.y > high.y) {
                        low = GetPoint(path->points, index);
                        high = GetPoint(path->points, index - 1);
                        direction = -1;
                    }
                    if (y >= low.y && y < high.y &&
                        (x - high.x) * (high.y - low.y) - (high.x - low.x) * (y - high.y) > 0.0f) {
                        if (!(unsigned char)signedWinding) {
                            if (left >= 0) {
                                winding ^= 1;
                            }
                            if (right >= 0) {
                                winding ^= 1;
                            }
                        } else {
                            if (left >= 0) {
                                winding += (left + 1) * direction;
                            }
                            if (right >= 0) {
                                winding -= (right + 1) * direction;
                            }
                        }
                    }
                } while (++j < pointCount);
        }
    } while (++i < count);
    return winding != 0;
}
