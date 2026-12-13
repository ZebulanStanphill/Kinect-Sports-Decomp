/* Ray-hit collector callback: filters a hit by shape type, surface material and ignore list, then
   fills the collector's hit record (position, normal, surface, hit geometry, body, shape key). */

#include "xdk/vectorintrinsics.h"

typedef struct Shape_8261AED8 {
    void *vtable; /* 0x00 */
    int pad04[2];
    int type; /* 0x0c */
} Shape_8261AED8;

typedef struct Float4_8261AED8 {
    float x;
    float y;
    float z;
    float w;
} Float4_8261AED8;

typedef struct Triangle_8261AED8 {
    Shape_8261AED8 base; /* 0x00 */
    char pad10[0x10];
    Float4_8261AED8 a; /* 0x20 */
    Float4_8261AED8 b; /* 0x30 */
    Float4_8261AED8 c; /* 0x40 */
} Triangle_8261AED8;

typedef struct CdBody_8261AED8 {
    Shape_8261AED8 *shape;          /* 0x00 */
    unsigned int shapeKey;          /* 0x04 */
    void *motion;                   /* 0x08 */
    struct CdBody_8261AED8 *parent; /* 0x0c */
    signed char ownerOffset;        /* 0x10 */
    char pad11[7];
    unsigned char type; /* 0x18 */
} CdBody_8261AED8;

typedef struct Entity_8261AED8 {
    void *vtable; /* 0x00 */
    int pad04[2];
    void *userData; /* 0x0c */
} Entity_8261AED8;

typedef struct Material_8261AED8 {
    int pad00;
    unsigned char surface; /* 0x04 */
    unsigned int flags;    /* 0x08 */
} Material_8261AED8;

typedef struct RayHit_8261AED8 {
    __vector4 normal; /* 0x00 */
    float fraction;   /* 0x10 */
} RayHit_8261AED8;

typedef struct Geometry_8261AED8 {
    int type;  /* 0x00 */
    int size;  /* 0x04 */
    int count; /* 0x08 */
    int pad0c;
    __vector4 v[3]; /* 0x10 */
} Geometry_8261AED8;

typedef struct HitRecord_8261AED8 {
    __vector4 position;         /* 0x00 */
    __vector4 normal;           /* 0x10 */
    unsigned short pad20;       /* 0x20 */
    unsigned char valid;        /* 0x22 */
    unsigned char surface;      /* 0x23 */
    unsigned int flags;         /* 0x24 */
    void *object;               /* 0x28 */
    int part;                   /* 0x2c */
    Geometry_8261AED8 geometry; /* 0x30 */
    int pad70;
    Entity_8261AED8 *entity; /* 0x74 */
    unsigned int shapeKey;   /* 0x78 */
} HitRecord_8261AED8;

typedef struct RayCollector_8261AED8 {
    void *vtable;               /* 0x00 */
    float earlyOut;             /* 0x04 */
    void **ignoredBegin;        /* 0x08 */
    void **ignoredEnd;          /* 0x0c */
    HitRecord_8261AED8 *record; /* 0x10 */
    unsigned int mask;          /* 0x14 */
    unsigned int exclude;       /* 0x18 */
    int pad1c;
    __vector4 from; /* 0x20 */
    __vector4 to;   /* 0x30 */
    int pad40;
    int hasHit; /* 0x44 */
} RayCollector_8261AED8;

extern const __vector4 lbl_82132D10; /* (1, 1, 1, 1) */

extern Material_8261AED8 *fn_82D41968(Shape_8261AED8 *mesh, unsigned int key);
extern int fn_825C2E68(Entity_8261AED8 *entity, unsigned int key);

static __forceinline Entity_8261AED8 *GetEntity(CdBody_8261AED8 *body)
{
    while (body->parent != 0) {
        body = body->parent;
    }
    if (body->type == 1) {
        return (Entity_8261AED8 *)((char *)body + body->ownerOffset);
    }
    return 0;
}

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline __vector4 Replicate(const float *value)
{
    return __vspltw(__lvlx(value, 0), 0);
}

static __forceinline __vector4 Interpolate(__vector4 a, __vector4 b, __vector4 t)
{
    __vector4 bt = __vspltw(t, 0);
    __vector4 at = __vsubfp(lbl_82132D10, bt);

    return __vmaddfp(bt, b, __vmulfp(at, a));
}

static __forceinline void SetLast(Geometry_8261AED8 *geometry, int index, __vector4 v)
{
    geometry->size = 0x40;
    geometry->v[index] = v;
}

static __forceinline void SetPoint(Geometry_8261AED8 *geometry, const __vector4 *position,
                                   const __vector4 *normal)
{
    geometry->size = 0x30;
    geometry->count = 1;
    geometry->type = 5;
    geometry->v[0] = *position;
    SetLast(geometry, 1, *normal);
}

void fn_8261AED8(RayCollector_8261AED8 *self, CdBody_8261AED8 *body, RayHit_8261AED8 *hit)
{
    int type = body->shape->type;
    CdBody_8261AED8 *parent = body->parent;
    Entity_8261AED8 *entity = GetEntity(body);
    Entity_8261AED8 *owner = GetEntity(body);
    void *userData = 0;
    void **ignored;

    if (owner != 0) {
        userData = owner->userData;
    }
    if (entity == 0) {
        return;
    }
    if (hit->fraction >= self->earlyOut) {
        return;
    }
    switch (type) {
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
    case 11:
    case 12:
        ignored = self->ignoredBegin;
        if (userData == 0) {
            return;
        }
        for (; ignored < self->ignoredEnd; ignored++) {
            if (userData == *ignored) {
                return;
            }
            if (entity == *ignored) {
                return;
            }
        }
        self->record->position = Interpolate(self->from, self->to, Replicate(&hit->fraction));
        self->record->normal = hit->normal;
        self->record->surface = 0;
        self->record->flags = 4;
        self->record->pad20 = 0;
        SetPoint(&self->record->geometry, &self->record->position, &self->record->normal);
        self->hasHit = 1;
        self->earlyOut = hit->fraction;
        self->record->valid = 1;
        self->record->entity = entity;
        self->record->object = userData;
        if (parent != 0) {
            int parentType = parent->shape->type;

            if (parentType == 11 || parentType == 12 || parentType == 15) {
                self->record->shapeKey = parent->shapeKey;
                self->record->part = fn_825C2E68(entity, parent->shapeKey);
            } else {
                self->record->shapeKey = body->shapeKey;
                self->record->part = fn_825C2E68(entity, body->shapeKey);
            }
        } else {
            self->record->shapeKey = 0xffffffff;
            self->record->part = 0;
        }
        break;
    case 3: {
        Material_8261AED8 *material;
        unsigned int flags;
        Triangle_8261AED8 *triangle;
        Geometry_8261AED8 *geometry;

        if (parent->shape->type != 14) {
            return;
        }
        material = fn_82D41968(parent->shape, body->shapeKey);
        if (material == 0) {
            return;
        }
        flags = material->flags;
        if ((self->mask & flags) == 0) {
            return;
        }
        if ((self->exclude & ~0x010E4000) != 0 && (self->exclude & flags) != 0) {
            return;
        }
        if ((flags & 0x010E4000) != 0 && (flags & ~self->exclude & 0x010E4000) == 0) {
            return;
        }
        ignored = self->ignoredBegin;
        if (userData == 0) {
            return;
        }
        for (; ignored < self->ignoredEnd; ignored++) {
            if (userData == *ignored) {
                return;
            }
            if (entity == *ignored) {
                return;
            }
        }
        self->hasHit = 1;
        self->record->surface = material->surface;
        self->record->flags = material->flags;
        self->record->pad20 = 0;
        geometry = &self->record->geometry;
        triangle = (Triangle_8261AED8 *)body->shape;
        self->earlyOut = hit->fraction;
        geometry->size = 0x40;
        geometry->type = 0;
        geometry->count = 1;
        geometry->v[0] = VectorSet(triangle->a.x, triangle->a.y, triangle->a.z, 0.0f);
        geometry->v[1] = VectorSet(triangle->b.x, triangle->b.y, triangle->b.z, 0.0f);
        geometry->v[2] = VectorSet(triangle->c.x, triangle->c.y, triangle->c.z, 0.0f);
        geometry->size = 0x40; /* the original stores the size a second time here */
        self->record->position = Interpolate(self->from, self->to, Replicate(&hit->fraction));
        self->record->normal = hit->normal;
        self->record->valid = 1;
        self->record->entity = entity;
        self->record->object = userData;
        if (parent->parent != 0 && parent->parent->shape->type == 9) {
            self->record->shapeKey = parent->shapeKey;
            self->record->part = fn_825C2E68(entity, parent->shapeKey);
        } else {
            self->record->shapeKey = body->shapeKey;
            self->record->part = fn_825C2E68(entity, body->shapeKey);
        }
        break;
    }
    }
}
