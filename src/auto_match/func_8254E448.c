#include "xdk/vectorintrinsics.h"

typedef struct Point_8254E448 {
    __vector4 position;
    char pad[0x50];
} Point_8254E448;

typedef struct Bounds_8254E448 {
    float pad[4];
    float radius;
} Bounds_8254E448;

typedef struct Shape_8254E448 {
    void *pad;
    Bounds_8254E448 *bounds;
} Shape_8254E448;

typedef struct Model_8254E448 {
    char pad[0x10];
    Shape_8254E448 *shape;
} Model_8254E448;

typedef struct Object_8254E448 {
    Model_8254E448 *(**methods)(struct Object_8254E448 *);
} Object_8254E448;

typedef struct Entry_8254E448 {
    Object_8254E448 *object;
    int index;
} Entry_8254E448;

typedef struct Points_8254E448 {
    Point_8254E448 *begin, *end;
} Points_8254E448;

static __forceinline unsigned int NumPoints(Points_8254E448 *v)
{
    return v->end - v->begin;
}

static __forceinline Point_8254E448 *GetPoint(Points_8254E448 *v, unsigned int i)
{
    return v->begin + i;
}

typedef struct Entries_8254E448 {
    Entry_8254E448 *begin, *end;
} Entries_8254E448;

static __forceinline unsigned int NumEntries(Entries_8254E448 *v)
{
    return v->end - v->begin;
}

static __forceinline Entry_8254E448 *GetEntry(Entries_8254E448 *v, unsigned int i)
{
    return v->begin + i;
}

typedef struct Scene_8254E448 {
    char pad[8];
    Points_8254E448 points;
    char pad10[8];
    Entries_8254E448 entries;
    char pad20[0xa8];
    void *tree;
    unsigned int *indices;
    float bottom, top, radius;
} Scene_8254E448;

typedef struct Vec2_8254E448 {
    float x, z;
} Vec2_8254E448;

extern void fn_8265CAA0(void *memory);
extern unsigned int *fn_8265CA60(unsigned int size);
extern void fn_8254AA50(void *tree);
extern void *fn_8254E1C8(Scene_8254E448 *self, Vec2_8254E448 *min, Vec2_8254E448 *max, unsigned int *indices,
                         int start, unsigned int count, int level, int flags);

void fn_8254E448(Scene_8254E448 *self)
{
    __vector4 min = GetPoint(&self->points, 0)->position;
    __vector4 max = GetPoint(&self->points, 0)->position;
    unsigned int count = NumPoints(&self->points);
    unsigned int i;
    Vec2_8254E448 low, high;

    if (self->indices)
        fn_8265CAA0(self->indices);
    self->indices = fn_8265CA60(count <= 0x3fffffff ? count * 4 : -1);
    self->indices[0] = 0;
    self->radius = 0.0f;
    for (i = 1; i < NumEntries(&self->entries); i++) {
        Object_8254E448 *obj = GetEntry(&self->entries, i)->object;
        float radius = obj->methods[7](obj)->shape->bounds->radius;
        if (radius > self->radius)
            self->radius = radius;
    }
    for (i = 1; i < NumPoints(&self->points); i++) {
        Point_8254E448 *point = GetPoint(&self->points, i);
        min = __vminfp(point->position, min);
        max = __vmaxfp(point->position, max);
        self->indices[i] = i;
    }
    if (self->tree)
        fn_8254AA50(self->tree);
    self->bottom = min.y - self->radius;
    self->top = self->radius + max.y;
    low.x = min.x;
    low.z = min.z;
    high.x = max.x + 0.5f;
    high.z = max.z + 0.5f;
    self->tree = fn_8254E1C8(self, &low, &high, self->indices, 0, count, 0, 0);
}
