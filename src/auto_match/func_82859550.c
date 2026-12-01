typedef struct Vec3_827E9B80 {
    float x;
    float y;
    float z;
} Vec3_827E9B80;

typedef struct Cell_82859550 Cell_82859550;

typedef struct Portal_82859550 {
    char pad00[0x14];
    char *vertices;       /* 0x14 */
    unsigned short count; /* 0x18 */
    char pad1a[2];
    Vec3_827E9B80 normal; /* 0x1c */
    char pad28[0xc];
    Cell_82859550 *front; /* 0x34 */
    Cell_82859550 *back;  /* 0x38 */
} Portal_82859550;

struct Cell_82859550 {
    char pad00[0x30];
    Portal_82859550 **portals; /* 0x30 */
    unsigned short count;      /* 0x34 */
};

typedef struct Visit_82859550 {
    Cell_82859550 *cell; /* 0x0 */
    char pad04[0xd4];
} Visit_82859550;

typedef struct Traversal_82859550 {
    unsigned int format;     /* 0x0 */
    float scale;             /* 0x4 */
    Cell_82859550 *lastCell; /* 0x8 */
    unsigned short visited;  /* 0xc */
    char pad0e[2];
    unsigned short capacity; /* 0x10 */
    unsigned char record;    /* 0x12 */
    char pad13;
    Visit_82859550 *visits; /* 0x14 */
} Traversal_82859550;

extern Traversal_82859550 lbl_83211314;
extern void fn_82810328(const Vec3_827E9B80 *, const Vec3_827E9B80 *, Vec3_827E9B80 *);
extern void fn_82810208(const Vec3_827E9B80 *, const Vec3_827E9B80 *, Vec3_827E9B80 *);
extern void fn_828102A8(const Vec3_827E9B80 *, Vec3_827E9B80 *, float);
extern float fn_82810280(const Vec3_827E9B80 *, const Vec3_827E9B80 *);
extern void fn_82810B78(const Vec3_827E9B80 *, Vec3_827E9B80 *);
extern void fn_8285A980(char *, unsigned short, unsigned int, float, int, Vec3_827E9B80 *);
extern int fn_827E9B80(const Vec3_827E9B80 *, const Vec3_827E9B80 *, const Vec3_827E9B80 *,
                       const Vec3_827E9B80 *, const Vec3_827E9B80 *, const Vec3_827E9B80 *, float, float *,
                       float *, float *);

void fn_82859550(Cell_82859550 *self, const Vec3_827E9B80 *origin, const Vec3_827E9B80 *target,
                 const Portal_82859550 *previous)
{
    float fraction;
    float u;
    float v;
    Vec3_827E9B80 zero = {0.0f, 0.0f, 0.0f};
    Vec3_827E9B80 normal;
    Vec3_827E9B80 delta;
    Vec3_827E9B80 step;
    Vec3_827E9B80 point;
    Vec3_827E9B80 triangle[3];
    int i;
    unsigned char crossed;
    Traversal_82859550 *traversal = &lbl_83211314;

    if (traversal->record) {
        unsigned short visited = traversal->visited;
        if (visited < traversal->capacity) {
            traversal->visits[visited].cell = self;
            traversal->visited = visited + 1;
        }
    } else {
        traversal->lastCell = self;
    }
    fn_82810328(target, origin, &delta);
    crossed = 0;
    for (i = 0; i < self->count; ++i) {
        Portal_82859550 **portals = self->portals;
        Portal_82859550 *portal = portals[i];
        if (portal != previous) {
            int j;
            unsigned short count;
            fn_8285A980(portal->vertices, portal->count, traversal->format, traversal->scale, 0,
                        &triangle[0]);
            count = portal->count;
            for (j = 2; j < count; ++j) {
                fn_8285A980(portal->vertices, count, traversal->format, traversal->scale, j - 1,
                            &triangle[1]);
                fn_8285A980(portal->vertices, portal->count, traversal->format, traversal->scale, j,
                            &triangle[2]);
                if (fn_827E9B80(origin, &delta, &triangle[0], &triangle[1], &triangle[2], &zero, 1.0f,
                                &fraction, &u, &v) &&
                    fraction > 0.0f) {
                    fn_828102A8(&delta, &step, fraction);
                    fn_82810208(origin, &step, &point);
                    fn_82810328(target, &triangle[0], &normal);
                    fn_82810B78(&normal, &normal);
                    if (fn_82810280(&portal->normal, &normal) < 0.0f) {
                        fn_82859550(portal->back, &point, target, portal);
                    } else {
                        fn_82859550(portal->front, &point, target, portal);
                    }
                    crossed = 1;
                    break;
                }
                count = portal->count;
            }
        }
        if (crossed) {
            break;
        }
    }
}
