typedef struct Vec3_82863EB8 {
    float x;
    float y;
    float z;
} Vec3_82863EB8;

typedef struct Plane_82863EB8 {
    Vec3_82863EB8 normal; /* 0x00 */
    float distance;       /* 0x0c */
} Plane_82863EB8;

typedef struct Glob_82863EB8 {
    unsigned int f0;      /* 0x00 */
    unsigned int kind;    /* 0x04 */
    float scale;          /* 0x08 */
    Vec3_82863EB8 up;     /* 0x0c */
    Vec3_82863EB8 facing; /* 0x18 */
    int pad24;            /* 0x24 */
} Glob_82863EB8;

typedef struct Curve_82863EB8 {
    int pad0;             /* 0x00 */
    void *points;         /* 0x04 */
    unsigned short count; /* 0x08 */
} Curve_82863EB8;

extern Glob_82863EB8 lbl_832116B4;
extern void fn_82862238(void *points, unsigned short count, unsigned int kind, float scale, int index,
                        Vec3_82863EB8 *out);

void fn_82863EB8(Curve_82863EB8 *curve, unsigned int mode, const Vec3_82863EB8 *normal, Plane_82863EB8 *plane)
{
    Vec3_82863EB8 point;
    float nx;
    float ny;
    float nz;
    float best;
    float distance;
    int bestIndex;
    int i;

    switch (mode) {
    case 0:
        nx = -lbl_832116B4.facing.x;
        plane->normal.x = nx;
        ny = -lbl_832116B4.facing.y;
        plane->normal.y = ny;
        nz = -lbl_832116B4.facing.z;
        plane->normal.z = nz;
        fn_82862238(curve->points, curve->count, lbl_832116B4.kind, lbl_832116B4.scale, 0, &point);
        best = point.x * nx + point.y * ny + point.z * nz;
        bestIndex = 0;
        for (i = 1; i < curve->count; i++) {
            fn_82862238(curve->points, curve->count, lbl_832116B4.kind, lbl_832116B4.scale, i, &point);
            distance = point.x * nx + point.y * ny + point.z * nz;
            if (distance < best) {
                best = distance;
                bestIndex = i;
            }
        }
        fn_82862238(curve->points, curve->count, lbl_832116B4.kind, lbl_832116B4.scale, bestIndex, &point);
        plane->distance = point.x * nx + point.y * ny + point.z * nz;
        break;
    case 1:
        nx = normal->x;
        plane->normal.x = nx;
        ny = normal->y;
        plane->normal.y = ny;
        nz = normal->z;
        plane->normal.z = nz;
        fn_82862238(curve->points, curve->count, lbl_832116B4.kind, lbl_832116B4.scale, 0, &point);
        plane->distance = point.x * nx + point.y * ny + point.z * nz;
        break;
    }
}
