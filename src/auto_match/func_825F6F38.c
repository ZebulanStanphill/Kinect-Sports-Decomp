extern void *fn_825A27B8(void *self);

#include "xdk/vectorintrinsics.h"

typedef struct Obj_8255DA40 Obj_8255DA40;
extern float fn_8255DA40(Obj_8255DA40 *self);
extern int fn_825D3378(void *scene, void *basis, void *transform, void *filter, void *center, float radius,
                       unsigned int mask, void *details, int flags);

typedef struct FilterOwner_825F6F38 {
    char *model; /* 0x00: owner + 0x4c */
    char padding2[0x870];
    void **entries; /* 0x874: owner + 0x8c0 */
} FilterOwner_825F6F38;

static __forceinline void *Filter_825F6F38(FilterOwner_825F6F38 *self)
{
    if (self->model == 0) {
        return 0;
    }
    if (self->entries == 0) {
        return 0;
    }
    return self->entries[*(int *)(self->model + 0x44) + 0x20];
}

int fn_825F6F38(char *self, void *center, float radius, unsigned int mask, int flags)
{
    void *scene = fn_825A27B8(self);
    if (scene == 0) {
        return 0;
    }
    if ((mask = *(unsigned int *)(self + 0x8ac) & mask) == 0) {
        return 0;
    }
    {
        float combinedRadius = fn_8255DA40((Obj_8255DA40 *)self) + radius;
        __vector4 difference = __vsubfp(*(__vector4 *)(self + 0x50), *(__vector4 *)center);
        __vector4 squaredDistance = __vmsum3fp(difference, difference);
        if (squaredDistance.vector4_f32[0] > combinedRadius * combinedRadius) {
            return 0;
        }
    }
    {
        void *basis = self + 0xf0;
        void *transform = self + 0x130;
        char *details = *(char **)(self + 0x8c0) != 0 ? *(char **)(self + 0x8c0) + 0x144 : 0;
        void *filter = Filter_825F6F38((FilterOwner_825F6F38 *)(self + 0x4c));
        return fn_825D3378(scene, basis, transform, filter, center, radius, mask, details, flags);
    }
}
