#include "xdk/vectorintrinsics.h"

typedef struct RayInput_825CD180 {
    __vector4 from;
    __vector4 to;
    unsigned char enableShapeCollectionFilter;
    unsigned int filterInfo;
    char pad28[0x30 - 0x28];
} RayInput_825CD180;

typedef struct HitInfo_825CD180 {
    int a;
    int b;
} HitInfo_825CD180;

typedef struct RayCollector_825CD180 {
    const void *vtable;
    float earlyOutHitFraction;
    HitInfo_825CD180 info;
    __vector4 *hitPoint;
    int filter;
    int body;
    char pad1c[0x20 - 0x1c];
    __vector4 from;
    __vector4 to;
    char pad40[0x44 - 0x40];
    int hit;
    char pad48[0x50 - 0x48];
} RayCollector_825CD180;

typedef struct Physics_825CD180 {
    char pad0[0x8];
    void *world;
} Physics_825CD180;

typedef struct Self_825CD180 {
    char pad0[0x1f0];
    Physics_825CD180 physics;
} Self_825CD180;

extern const void *lbl_821C91AC[];
extern void fn_8253D448(Physics_825CD180 *physics, unsigned int mask);
extern void fn_82D81CC8(void *world, RayInput_825CD180 *input, RayCollector_825CD180 *collector);

int fn_825CD180(Self_825CD180 *self, const __vector4 *from, __vector4 *to, int filter, __vector4 *hitPoint,
                const HitInfo_825CD180 *info, unsigned int mask)
{
    Physics_825CD180 *physics = &self->physics;
    void *world = physics->world;
    RayInput_825CD180 input;
    RayCollector_825CD180 collector;

    if (world != 0) {
        input.from = *from;
        input.to = *to;
        input.enableShapeCollectionFilter = 0;
        input.filterInfo = 0;
        fn_8253D448(physics, mask);
        input.filterInfo = 0xe;
        input.enableShapeCollectionFilter = 1;
        collector.vtable = lbl_821C91AC;
        collector.earlyOutHitFraction = 1.0f;
        collector.from = input.from;
        collector.info.b = info->b;
        collector.hitPoint = hitPoint;
        collector.filter = filter;
        collector.body = 0;
        collector.info.a = info->a;
        collector.to = input.to;
        collector.hit = 0;
        fn_82D81CC8(world, &input, &collector);
        if (collector.hit != 0) {
            *to = *hitPoint;
        }
        return collector.hit;
    }
    return 0;
}
