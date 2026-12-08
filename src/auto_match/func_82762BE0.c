typedef struct Shape_82762BE0 {
    char pad0[4];
    unsigned int current; /* 0x04 */
    char pad8[0x10];
    int version; /* 0x18 */
} Shape_82762BE0;

typedef struct Iterator_82762BE0 {
    int pad0;
    unsigned int position; /* 0x04 */
    unsigned int end;      /* 0x08 */
    int startX;            /* 0x0c */
    int startY;            /* 0x10 */
    char pad14[8];
    unsigned int primary;   /* 0x1c */
    unsigned int secondary; /* 0x20 */
    float scale;            /* 0x24 */
} Iterator_82762BE0;

typedef struct Segment_82762BE0 {
    float x0;              /* 0x00 */
    float y0;              /* 0x04 */
    float x1;              /* 0x08 */
    float y1;              /* 0x0c */
    unsigned char isCurve; /* 0x10 */
} Segment_82762BE0;

typedef struct Point_82762BE0 {
    float x; /* 0x0 */
    float y; /* 0x4 */
} Point_82762BE0;

typedef struct PathInfo_82762BE0 {
    int pad0;
    int pointCount; /* 0x4 */
} PathInfo_82762BE0;

typedef struct Path_82762BE0 {
    char pad0[8];
    char points[0x20];       /* 0x08 */
    PathInfo_82762BE0 *info; /* 0x28 */
} Path_82762BE0;

extern void fn_8275FE18(Iterator_82762BE0 *it, Shape_82762BE0 *shape);
extern void fn_8275FFC0(Shape_82762BE0 *shape, int *sizeX, int *sizeY, int *sizeZ);
extern void fn_8275E678(Iterator_82762BE0 *it, Segment_82762BE0 *segment, int flags);
extern void fn_8275EB90(Shape_82762BE0 *shape);
extern void fn_826EBD10(void *points, Point_82762BE0 *point);
extern void fn_82784708(Path_82762BE0 *path, int x, int y, int z, float a, float b);
extern void fn_82784920(Path_82762BE0 *path, float x0, float y0, float x1, float y1);

void fn_82762BE0(Shape_82762BE0 *shape, Path_82762BE0 *path)
{
    Iterator_82762BE0 it;
    Segment_82762BE0 segment;
    unsigned int current;

    fn_8275FE18(&it, shape);
    {
        int sizeX;
        int sizeY;
        int sizeZ;

        fn_8275FFC0(shape, &sizeX, &sizeY, &sizeZ);
        fn_82784708(path, sizeX - 1, sizeY - 1, sizeZ - 1, (float)it.startX * it.scale,
                    (float)it.startY * it.scale);
    }
    while (it.position < it.end) {
        fn_8275E678(&it, &segment, 0);
        if (segment.isCurve) {
            fn_82784920(path, segment.x0, segment.y0, segment.x1, segment.y1);
        } else {
            Point_82762BE0 point;

            point.x = segment.x1;
            point.y = segment.y1;
            fn_826EBD10(path->points, &point);
            path->info->pointCount++;
        }
    }
    current = it.primary;
    if (current == 0) {
        current = it.secondary;
    }
    shape->current = current;
    shape->version++;
    fn_8275EB90(shape);
}
