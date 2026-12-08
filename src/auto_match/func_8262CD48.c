#include "xdk/vectorintrinsics.h"

typedef struct Shape_8262CD48 {
    unsigned short type;  /* 0x00 */
    unsigned short id;    /* 0x02 */
    char pad4[0x20 - 0x4];
    __vector4 center;     /* 0x20 */
    float sizeX;          /* 0x30 */
    float sizeY;          /* 0x34 */
    float sizeZ;          /* 0x38 */
    char pad3c[0x4c - 0x3c];
    float radius;         /* 0x4c */
} Shape_8262CD48;

typedef struct Body_8262CD48 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
} Body_8262CD48;

typedef struct Query_8262CD48 {
    char pad0[0xc];
    int layer;  /* 0x0c */
    int id;     /* 0x10 */
} Query_8262CD48;

typedef struct World_8262CD48 {
    char pad0[0x778];
    Shape_8262CD48 *first; /* 0x778 */
    Shape_8262CD48 *last;  /* 0x77c */
} World_8262CD48;

extern double __fsel(double a, double b, double c);
extern Body_8262CD48 *fn_82579AC0(float radius, __vector4 *center, int layer);
extern int fn_8255C820(__vector4 *position, Shape_8262CD48 *shape);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline Shape_8262CD48 *FindShape(World_8262CD48 *self, int id)
{
    Shape_8262CD48 *shape;

    for (shape = self->first; shape < self->last; shape++) {
        if (shape->id == id) {
            return shape;
        }
    }
    return 0;
}

unsigned char fn_8262CD48(World_8262CD48 *self, Query_8262CD48 *query)
{
    Shape_8262CD48 *shape;
    Shape_8262CD48 *found;
    __vector4 extents;
    __vector4 center;
    Body_8262CD48 *body;
    unsigned short type;

    found = 0;
    for (shape = self->first; shape < self->last; shape++) {
        if (query->id == shape->id) {
            found = shape;
            break;
        }
    }
    if (found == 0) {
        return 0;
    }
    type = found->type;
    switch (type) {
    case 0:
        center = found->center;
        break;
    case 1:
        center = found->center;
        break;
    case 2:
        center = found->center;
        break;
    }
    switch (type) {
    case 0:
        extents = VectorSet(found->sizeZ, 0.0f, found->sizeZ, 0.0f);
        break;
    case 1:
        extents = VectorSet(found->sizeX, found->sizeY, found->sizeZ, 0.0f);
        break;
    case 2:
        extents = VectorSet(found->radius, 0.0f, found->radius, 0.0f);
        break;
    }
    body = fn_82579AC0((float)__fsel(extents.x - extents.z, extents.x, extents.z), &center, query->layer);
    if (body == 0) {
        return 0;
    }
    center = body->position;
    if (fn_8255C820(&center, found) != 0) {
        return 1;
    }
    return 0;
}
