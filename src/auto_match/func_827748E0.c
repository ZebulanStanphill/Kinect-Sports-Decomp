typedef struct Point_827748E0 {
    float x;
    float y;
} Point_827748E0;

typedef struct Points_827748E0 {
    char pad0[0x14];
    const Point_827748E0 **pages;
} Points_827748E0;

typedef struct Contour_827748E0 {
    const Points_827748E0 *points;
    unsigned int count;
    unsigned int start;
    char pad0c[0xc];
} Contour_827748E0;

typedef struct Shape_827748E0 {
    char pad0[0x18];
    unsigned int count;
    char pad1c[8];
    const Contour_827748E0 **pages;
} Shape_827748E0;

extern const float lbl_82014898;
extern const float lbl_82014894;

unsigned char fn_827748E0(void *context, const Shape_827748E0 *shape)
{
    unsigned int count = shape->count;
    float minX = lbl_82014898, minY = lbl_82014898;
    float maxX = lbl_82014894, maxY = lbl_82014894;
    float outerMinX = minX, outerMinY = minY;
    float outerMaxX = maxX, outerMaxY = maxY;
    unsigned char positive = 1;
    unsigned int i = 0;

    if (count) {
        const Contour_827748E0 **pages = shape->pages;
        do {
            const Contour_827748E0 *contour = &pages[i >> 6][i & 63];
            unsigned int size = contour->count;
            if (size > 2) {
                unsigned int start = contour->start;
                unsigned int last = start + size - 1;
                const Point_827748E0 **points = contour->points->pages;
                Point_827748E0 previous = points[last >> 8][last & 255];
                float area = 0.0f;
                unsigned int j;

                j = 0;
                if (size)
                    do {
                        unsigned int index = start + j;
                        const Point_827748E0 *point = &points[index >> 8][index & 255];
                        float x = point->x;
                        float y;
                        if (x < minX)
                            minX = x;
                        y = point->y;
                        if (y < minY)
                            minY = y;
                        if (x > maxX)
                            maxX = x;
                        if (y > maxY)
                            maxY = y;
                        area += y * previous.x - x * previous.y;
                        previous = *point;
                    } while (++j < size);
                if (minX < outerMinX || minY < outerMinY || maxX > outerMaxX || maxY > outerMaxY) {
                    outerMinX = minX;
                    outerMinY = minY;
                    outerMaxX = maxX;
                    outerMaxY = maxY;
                    positive = area > 0.0f;
                }
            }
        } while (++i < count);
    }
    return positive;
}
