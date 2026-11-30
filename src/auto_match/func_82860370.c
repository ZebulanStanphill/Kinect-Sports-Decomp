typedef struct Vec3_827E9B80 {
    float x;
    float y;
    float z;
} Vec3_827E9B80;

typedef struct Cell_82860370 Cell_82860370;

typedef struct Portal_82860370 {
    char pad00[0x14];
    char *vertices;       /* 0x14 */
    unsigned short count; /* 0x18 */
    short pad1a;
    Vec3_827E9B80 normals[2]; /* 0x1c */
    Cell_82860370 *cells[2];  /* 0x34 */
} Portal_82860370;

struct Cell_82860370 {
    char pad00[0x30];
    Portal_82860370 **portals; /* 0x30 */
    unsigned short count;      /* 0x34 */
};

typedef struct Instance_82860370 {
    char pad00[0x10];
    float inverse[16]; /* 0x10 */
    float matrix[16];  /* 0x50 */
    char pad90[4];
    void *transform; /* 0x94 */
} Instance_82860370;

typedef struct Scene_82860370 {
    char pad00[0x2c];
    unsigned int format; /* 0x2c */
    float scale;         /* 0x30 */
} Scene_82860370;

extern Instance_82860370 *fn_8285A808(Scene_82860370 *scene, void *handle);
extern unsigned int fn_8285A830(int scene, int handle);
extern void fn_8280AD30(float *matrix, float *point, float *out);
extern void fn_82810328(const Vec3_827E9B80 *a, const Vec3_827E9B80 *b, Vec3_827E9B80 *out);
extern float fn_82810280(const Vec3_827E9B80 *a, const Vec3_827E9B80 *b);
extern void fn_8285A980(char *data, unsigned short count, unsigned int format, float scale, int index,
                        Vec3_827E9B80 *out);
extern int fn_827E9B80(const Vec3_827E9B80 *origin, const Vec3_827E9B80 *start, const Vec3_827E9B80 *vertex0,
                       const Vec3_827E9B80 *vertex1, const Vec3_827E9B80 *vertex2, const Vec3_827E9B80 *end,
                       float maxT, float *hitT, float *hitU, float *hitV);

static __forceinline float PortalDot(const Vec3_827E9B80 *direction, Portal_82860370 *portal,
                                     Cell_82860370 *cell)
{
    if (cell == portal->cells[0]) {
        return fn_82810280(direction, &portal->normals[0]);
    }
    return fn_82810280(direction, &portal->normals[1]);
}

int fn_82860370(Scene_82860370 *scene, void *handle, Vec3_827E9B80 *origin, Vec3_827E9B80 *target,
                Cell_82860370 *exclude)
{
    float hitV;
    float hitU;
    float hitT;
    Vec3_827E9B80 direction;
    Vec3_827E9B80 lineEnd = {0.0f, 0.0f, 0.0f};
    Vec3_827E9B80 localOrigin;
    Vec3_827E9B80 localTarget;
    Vec3_827E9B80 vertices[3];
    Vec3_827E9B80 *start = &localOrigin;
    Instance_82860370 *instance;
    Cell_82860370 **cell;
    int i;

    instance = fn_8285A808(scene, handle);
    cell = (Cell_82860370 **)fn_8285A830((int)scene, (int)handle);
    if (instance->transform != 0) {
        fn_8280AD30(instance->matrix, &origin->x, &localOrigin.x);
        fn_8280AD30(instance->inverse, &target->x, &localTarget.x);
        fn_82810328(&localTarget, &localOrigin, &direction);
    } else {
        fn_82810328(target, origin, &direction);
        start = origin;
    }
    for (i = 0; i < (*cell)->count; ++i) {
        Portal_82860370 *portal = (*cell)->portals[i];
        int j;

        if (exclude != 0 && (exclude == portal->cells[0] || exclude == portal->cells[1])) {
            continue;
        }
        if (PortalDot(&direction, portal, *cell) < 0.0f) {
            fn_8285A980(portal->vertices, portal->count, scene->format, scene->scale, 0, &vertices[0]);
            for (j = 2; j < portal->count; ++j) {
                fn_8285A980(portal->vertices, portal->count, scene->format, scene->scale, j - 1,
                            &vertices[1]);
                fn_8285A980(portal->vertices, portal->count, scene->format, scene->scale, j, &vertices[2]);
                if (fn_827E9B80(start, &direction, &vertices[0], &vertices[1], &vertices[2], &lineEnd, 1.0f,
                                &hitT, &hitU, &hitV)) {
                    Cell_82860370 *next = portal->cells[0];
                    if (*cell == next) {
                        next = portal->cells[1];
                    }
                    *cell = next;
                    return 1;
                }
            }
        }
    }
    return 0;
}
