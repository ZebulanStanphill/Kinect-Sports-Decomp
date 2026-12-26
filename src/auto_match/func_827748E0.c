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

static __forceinline const Point_827748E0 *GetPoint(const Contour_827748E0 *contour, unsigned int j)
{
    unsigned int idx = contour->start + j;
    return &contour->points->pages[idx >> 8][idx & 255];
}

unsigned char fn_827748E0(void *context, const Shape_827748E0 *shape)
{
    unsigned int count = shape->count;
    float minX = lbl_82014898;
    float minY = lbl_82014898;
    float maxX = lbl_82014894;
    float maxY = lbl_82014894;
    float outerMinX = minX;
    float outerMinY = minY;
    float outerMaxX = maxX;
    float outerMaxY = maxY;
    unsigned char positive = 1;
    unsigned int i = 0;

    if (count) {
        const Contour_827748E0 **pages = shape->pages;
        do {
            const Contour_827748E0 *contour = &pages[i >> 6][i & 63];
            if (contour->count > 2) {
                Point_827748E0 previous = *GetPoint(contour, contour->count - 1);
                float area = 0.0f;
                unsigned int j;

                for (j = 0; j < contour->count; j++) {
                    const Point_827748E0 *point = GetPoint(contour, j);
                    if (point->x < minX)
                        minX = point->x;
                    if (point->y < minY)
                        minY = point->y;
                    if (point->x > maxX)
                        maxX = point->x;
                    if (point->y > maxY)
                        maxY = point->y;
                    area += point->y * previous.x - point->x * previous.y;
                    previous = *point;
                }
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
