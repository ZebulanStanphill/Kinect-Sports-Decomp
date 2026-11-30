#include "xdk/vectorintrinsics.h"

#include <math.h>

typedef struct Obj_82F512E8 Obj_82F512E8;
typedef struct Obj_82F52348 Obj_82F52348;
typedef struct Obj_824CCC68 Obj_824CCC68;
typedef struct Self_824CD030 Self_824CD030;
typedef struct Walker_824CCAE8 Walker_824CCAE8;

struct Walker_824CCAE8 {
    struct {
        void *slots[3];
        void (*OnChange)(Walker_824CCAE8 *, int);
    } *vt;

    char pad04[0x1c];
    Obj_82F512E8 *path;
    float distance;
    int status;
    int pad2c;
    int id;
};

typedef struct Manager_824CCAE8 {
    char pad00[0x18];
    int active;
} Manager_824CCAE8;

extern int fn_824CD030(Self_824CD030 *self);
extern void *fn_8249ABC0(void);
extern unsigned int fn_8249B598(int manager, int id);
extern void fn_82F510F0(int path, int status);
extern __vector4 *fn_82F512E8(__vector4 *out, Obj_82F512E8 *obj, void *key, int flag);
extern float fn_82F52348(Obj_82F52348 *o, int arg);
extern void fn_824CCC68(Obj_824CCC68 *self, float dt);
extern Manager_824CCAE8 *fn_824E3740(void);
extern void fn_82F51AC0(Obj_82F512E8 *path, float dt, int reserved, int mode);

void fn_824CCAE8(Walker_824CCAE8 *self, float dt)
{
    __vector4 origin;
    __vector4 point;
    float maxDistance = 0.0f;
    int i;

    if (fn_824CD030((Self_824CD030 *)self) != 0) {
        int id = self->id;
        int status = fn_8249B598((int)fn_8249ABC0(), id);
        int oldStatus = self->status;

        if (oldStatus != status) {
            fn_82F510F0((int)self->path, status);
            self->status = status;
            self->vt->OnChange(self, oldStatus);
        }
    }
    {
        __vector4 first;
        origin = *fn_82F512E8(&first, self->path, 0, 0);
    }
    fn_82F52348((Obj_82F52348 *)self->path, 0);
    origin.vector4_f32[1] = 0.0f;
    for (i = 0; i < 25; ++i) {
        if (i != 0) {
            __vector4 other;
            __vector4 delta;
            __vector4 squared;
            float distance;

            point = *fn_82F512E8(&other, self->path, (void *)i, 0);
            fn_82F52348((Obj_82F52348 *)self->path, i);
            point.vector4_f32[1] = 0.0f;
            delta = __vsubfp(point, origin);
            squared = __vmsum3fp(delta, delta);
            distance = squared.vector4_f32[0];
            if (distance > maxDistance) {
                maxDistance = distance;
            }
        }
    }
    self->distance = sqrtf(maxDistance);
    fn_824CCC68((Obj_824CCC68 *)self, dt);
    if (fn_824E3740()->active == 0) {
        fn_82F51AC0(self->path, dt, 0, 2);
    }
}
