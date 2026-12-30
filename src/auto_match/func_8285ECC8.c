#include "xdk/vectorintrinsics.h"

/* Portal visibility: walks the cell graph from the camera's cell through the portals that
   the view frustum sees, shrinking the screen rectangle at every portal. */

typedef struct Vec2_8285ECC8 {
    float x;
    float y;
} Vec2_8285ECC8;

typedef struct Vec3_8285ECC8 {
    float x;
    float y;
    float z;
} Vec3_8285ECC8;

typedef struct Vertex_8285ECC8 {
    float x;
    float y;
    float z;
    float w;
} Vertex_8285ECC8;

typedef struct Viewport_8285ECC8 {
    float x;
    float y;
    float width;
    float height;
    float minZ;
    float maxZ;
} Viewport_8285ECC8;

typedef struct Matrix_8285ECC8 {
    __vector4 r[4];
} Matrix_8285ECC8;

typedef struct Pose_8285ECC8 {
    unsigned char data[0xa8];
} Pose_8285ECC8;

typedef struct Cell_8285ECC8 Cell_8285ECC8;

typedef struct Portal_8285ECC8 {
    char pad00[0x4];
    Vec3_8285ECC8 center;    /* 0x04 */
    float radius;            /* 0x10 */
    __vector4 *points;       /* 0x14 */
    unsigned short count;    /* 0x18 */
    Vec3_8285ECC8 planeA;    /* 0x1c */
    Vec3_8285ECC8 planeB;    /* 0x28 */
    Cell_8285ECC8 *cellA;    /* 0x34 */
    Cell_8285ECC8 *cellB;    /* 0x38 */
    unsigned int clipBit;    /* 0x3c */
    unsigned int dataOffset; /* 0x40 */
    unsigned int pad44;      /* 0x44 */
    unsigned int bitB;       /* 0x48 */
    unsigned int bitA;       /* 0x4c */
} Portal_8285ECC8;

struct Cell_8285ECC8 {
    char pad00[0x30];
    Portal_8285ECC8 **portals;  /* 0x30 */
    unsigned short portalCount; /* 0x34 */
    char pad36[0xe];
    unsigned int visibleBit;    /* 0x44 */
    unsigned int debugBit;      /* 0x48 */
    unsigned int rootBit;       /* 0x4c */
};

typedef struct Root_8285ECC8 {
    Cell_8285ECC8 *cell;    /* 0x00 */
    char pad04[0x28];
    unsigned char *visible; /* 0x2c */
} Root_8285ECC8;

typedef struct PortalData_8285ECC8 {
    int pad00;
    Vec2_8285ECC8 min; /* 0x04 */
    Vec2_8285ECC8 max; /* 0x0c */
} PortalData_8285ECC8;

typedef struct Visibility_8285ECC8 {
    char pad00[0xa8];
    unsigned char *clipped; /* 0xa8 */
    unsigned char *visited; /* 0xac */
} Visibility_8285ECC8;

typedef struct Scene_8285ECC8 {
    char pad00[0x2c];
    int mode; /* 0x2c */
    char pad30[0x28];
    unsigned int clippedSize; /* 0x58 */
    unsigned int visitedSize; /* 0x5c */
} Scene_8285ECC8;

typedef struct Instance_8285ECC8 Instance_8285ECC8;

typedef struct Entry_8285ECC8 {
    Cell_8285ECC8 *cell; /* 0x00 */
    int depth;           /* 0x04 */
    Vec2_8285ECC8 min;   /* 0x08 */
    Vec2_8285ECC8 max;   /* 0x10 */
} Entry_8285ECC8;

extern void fn_828114A8(unsigned char *bits, unsigned int bit);
extern void fn_82811500(unsigned char *bits, unsigned int bit);
extern int fn_828116B8(const unsigned char *bits, unsigned int bit);
extern void fn_82811700(const Vec2_8285ECC8 *src, Vec2_8285ECC8 *dst);
extern void fn_82811898(Vec2_8285ECC8 *out, float x, float y);
extern int fn_828593D0(void);
extern void fn_82859A30(Matrix_8285ECC8 *world, Vec2_8285ECC8 *scale, Vec2_8285ECC8 *offset,
                        float *params, Pose_8285ECC8 *pose);
extern PortalData_8285ECC8 *fn_8285A7E8(Portal_8285ECC8 *portal, Instance_8285ECC8 *inst);
extern void *fn_8285A7F8(Cell_8285ECC8 *cell, Instance_8285ECC8 *inst);
extern Visibility_8285ECC8 *fn_8285A808(Scene_8285ECC8 *scene, Instance_8285ECC8 *inst);
extern Root_8285ECC8 *fn_8285A830(Scene_8285ECC8 *scene, Instance_8285ECC8 *inst);
extern void fn_8285AAC8(Scene_8285ECC8 *scene, Instance_8285ECC8 *inst, Cell_8285ECC8 **out);
extern void fn_8285CEB8(int camera, float *params);
extern void fn_8285D318(float *params, Pose_8285ECC8 *pose, Vec3_8285ECC8 *center, float *radius);
extern void fn_8285D3D0(Visibility_8285ECC8 *vis, Matrix_8285ECC8 *view, Cell_8285ECC8 *cell,
                        void *cellData, Vec2_8285ECC8 *min, Vec2_8285ECC8 *max);
extern int fn_8285D488(Instance_8285ECC8 *inst, Root_8285ECC8 *root, Portal_8285ECC8 *portal,
                       Vec3_8285ECC8 *plane, Vec3_8285ECC8 *center, float radius);
extern void fn_8285D578(__vector4 *points, unsigned short count, Vec2_8285ECC8 *min, Vec2_8285ECC8 *max);
extern unsigned char fn_8285D628(Vec2_8285ECC8 *minA, Vec2_8285ECC8 *maxA, Vec2_8285ECC8 *minB,
                                 Vec2_8285ECC8 *maxB, Vec2_8285ECC8 *outMin, Vec2_8285ECC8 *outMax);
extern void fn_8285E650(Scene_8285ECC8 *scene, Instance_8285ECC8 *inst);
extern void fn_8285E970(Matrix_8285ECC8 *view, float nearZ, __vector4 *in, int count, Vertex_8285ECC8 *xf,
                        __vector4 *out, int *outCount);
extern void fn_8285EC10(Matrix_8285ECC8 *m, __vector4 *in, int count, __vector4 *out);
extern void fn_82861370(float *params, Matrix_8285ECC8 *world, Pose_8285ECC8 *pose);
extern void fn_82861E68(int camera, float *x, float *y, float *width, float *height, float *minZ,
                        float *maxZ);
extern void fn_82862050(int camera, Matrix_8285ECC8 *out);
extern void fn_82862068(int camera, Matrix_8285ECC8 *out);
extern void fn_82862080(int camera, Matrix_8285ECC8 *out);
extern void fn_82863790(int *camera);
void *memset(void *dst, int value, unsigned int size);

void fn_8285ECC8(Scene_8285ECC8 *scene, Instance_8285ECC8 *inst)
{
    int camera = 0;
    Cell_8285ECC8 *cell = 0;
    Vec2_8285ECC8 curMin;
    Vec2_8285ECC8 curMax;
    int clippedCount;
    float radius;
    Viewport_8285ECC8 vp;
    Vec2_8285ECC8 scale;
    Vec2_8285ECC8 offset;
    Vec2_8285ECC8 clipMax;
    Vec2_8285ECC8 clipMin;
    float params[6];
    Vec3_8285ECC8 center;
    Matrix_8285ECC8 view;
    Matrix_8285ECC8 world;
    Matrix_8285ECC8 projection;
    Pose_8285ECC8 pose;
    __vector4 projected[17];
    __vector4 clipped[17];
    Vertex_8285ECC8 transformed[16];
    unsigned int visitedBits[128];
    Entry_8285ECC8 stack[128];
    float halfWidth;
    float halfHeight;
    Visibility_8285ECC8 *vis;
    Root_8285ECC8 *root;
    int debug;
    int top;
    int visitedCount = 0;
    void *cellData;
    unsigned short i;

    if (scene->mode != 2 && scene->mode != 3) {
        fn_8285E650(scene, inst);
        return;
    }
    vis = fn_8285A808(scene, inst);
    root = fn_8285A830(scene, inst);
    fn_82863790(&camera);
    fn_82862080(camera, &world);
    fn_82862050(camera, &view);
    fn_82862068(camera, &projection);
    fn_82861E68(camera, &vp.x, &vp.y, &vp.width, &vp.height, &vp.minZ, &vp.maxZ);
    fn_8285CEB8(camera, params);
    fn_82861370(params, &world, &pose);
    fn_8285D318(params, &pose, &center, &radius);
    fn_8285AAC8(scene, inst, &cell);
    if (cell == 0) {
        return;
    }
    halfWidth = vp.width * 0.5f;
    halfHeight = vp.height * 0.5f;
    scale.x = halfWidth;
    scale.y = -halfHeight;
    offset.x = vp.x + halfWidth + 0.5f;
    offset.y = vp.y + halfHeight + 0.5f;
    memset(vis->clipped, 0, scene->clippedSize);
    memset(vis->visited, 0, scene->visitedSize);
    top = 1;
    stack[0].cell = root->cell;
    stack[0].depth = 0;
    fn_82811898(&stack[0].min, -1.0f, -1.0f);
    fn_82811898(&stack[0].max, 1.0f, 1.0f);
    debug = fn_828593D0();
    do {
        Entry_8285ECC8 *entry;

        top--;
        entry = &stack[top];
        cell = entry->cell;
        cellData = fn_8285A7F8(cell, inst);
        fn_82811700(&entry->min, &curMin);
        fn_82811700(&entry->max, &curMax);
        while (visitedCount > entry->depth) {
            visitedCount--;
            fn_82811500(vis->visited, visitedBits[visitedCount]);
        }
        fn_828114A8(root->visible, cell->rootBit);
        fn_828114A8(vis->visited, cell->visibleBit);
        if (debug != 0) {
            fn_8285D3D0(vis, &view, cell, cellData, &curMin, &curMax);
            fn_828114A8(vis->visited, cell->debugBit);
        }
        visitedBits[visitedCount++] = cell->visibleBit;
        for (i = 0; i < cell->portalCount; i++) {
            Portal_8285ECC8 *portal = cell->portals[i];
            PortalData_8285ECC8 *data = fn_8285A7E8(portal, inst);
            Cell_8285ECC8 *next;
            Vec3_8285ECC8 *plane;
            unsigned int bit;
            int result;
            int count;

            if (portal->cellA == cell) {
                next = portal->cellB;
                plane = &portal->planeA;
                bit = portal->bitA;
            } else {
                bit = portal->bitB;
                next = portal->cellA;
                plane = &portal->planeB;
            }
            if (fn_828116B8(vis->visited, bit) != 0) {
                continue;
            }
            result = fn_8285D488(inst, root, portal, plane, &center, radius);
            if (result == 2) {
                Entry_8285ECC8 *slot = &stack[top];

                top++;
                slot->cell = next;
                slot->depth = visitedCount;
                fn_82811700(&curMin, &slot->min);
                fn_82811700(&curMax, &slot->max);
            } else if (result == 1) {
                if (fn_828116B8(vis->clipped, portal->clipBit) == 0) {
                    fn_8285E970(&view, params[4], portal->points, portal->count, transformed, clipped,
                                &clippedCount);
                    if (clippedCount == 0) {
                        continue;
                    }
                    count = clippedCount;
                    fn_8285EC10(&projection, clipped, count, projected);
                    fn_8285D578(projected, (unsigned short)count, &data->min, &data->max);
                    fn_828114A8(vis->clipped, portal->clipBit);
                }
                if (fn_8285D628(&curMin, &curMax, &data->min, &data->max, &clipMin, &clipMax)) {
                    Entry_8285ECC8 *slot = &stack[top];

                    top++;
                    slot->cell = next;
                    slot->depth = visitedCount;
                    fn_82811700(&clipMin, &slot->min);
                    fn_82811700(&clipMax, &slot->max);
                }
            }
        }
    } while (top != 0);
    if (debug != 0) {
        fn_82859A30(&world, &scale, &offset, params, &pose);
    }
}
