#include <math.h>
#include "xdk/vectorintrinsics.h"

typedef struct Vec_8249DDE8 {
    __vector4 v;
} Vec_8249DDE8;

typedef struct Range_8249DDE8 {
    char pad0[0x4];
    float high; /* 0x04 */
    char pad8[0xc - 0x8];
    float low; /* 0x0c */
} Range_8249DDE8;

typedef struct Game_8249DDE8 {
    char pad0[0xec];
    Range_8249DDE8 *range; /* 0xec */
} Game_8249DDE8;

typedef struct Slot_8249DDE8 {
    int active; /* 0x00 */
    char pad4[0x8 - 0x4];
    int tracked; /* 0x08 */
    int hasPrev; /* 0x0c */
    char pad10[0x1c - 0x10];
} Slot_8249DDE8;

typedef struct Tracker_8249DDE8 {
    char pad0[0x30];
    __vector4 target; /* 0x30 */
    __vector4 goal;   /* 0x40 */
    char pad50[0x70 - 0x50];
    __vector4 position[2]; /* 0x70 */
    __vector4 previous[2]; /* 0x90 */
    float targetDist[2];   /* 0xb0 */
    float goalDist[2];     /* 0xb8 */
    char padc0[0xc4 - 0xc0];
    int players; /* 0xc4 */
    int count;   /* 0xc8 */
    int last;    /* 0xcc */
    char padd0[0xfc - 0xd0];
    Slot_8249DDE8 slots[2]; /* 0xfc */
} Tracker_8249DDE8;

extern Game_8249DDE8 *fn_8249ABC0(void);
extern void *fn_8225F160(void);
extern int fn_8225F3C0(void *manager);
extern void *fn_82F4EBC0(unsigned char id);
extern Vec_8249DDE8 fn_82F4EEC0(void *device);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

void fn_8249DDE8(Tracker_8249DDE8 *self)
{
    Range_8249DDE8 *range = fn_8249ABC0()->range;
    float scale;
    int i;
    void *device;
    __vector4 toTarget;
    __vector4 toGoal;
    __vector4 splat;

    scale = (float)fabs((range->high - range->low) * 0.5f + range->low);
    splat = Replicate(scale);
    self->target = __vmulfp(__VMXGetReg(68), splat);
    self->players = fn_8225F3C0(fn_8225F160());
    self->count = 0;
    self->last = -1;
    for (i = 0; i < 2; i++) {
        device = fn_82F4EBC0((unsigned char)i);
        if (device != 0 && self->slots[i].active != 0) {
            self->last = i;
            self->count++;
            if (self->slots[i].tracked != 0 && self->slots[i].hasPrev != 0) {
                self->position[i] = self->previous[i];
            } else {
                self->position[i] = fn_82F4EEC0(device).v;
                self->previous[i] = self->position[i];
                self->slots[i].hasPrev = 1;
            }
            toTarget = __vsubfp(self->target, self->position[i]);
            self->targetDist[i] = toTarget.x * toTarget.x + toTarget.z * toTarget.z;
            toGoal = __vsubfp(self->goal, self->position[i]);
            self->goalDist[i] = toGoal.x * toGoal.x + toGoal.z * toGoal.z;
        } else {
            self->previous[i] = __VMXGetReg(77);
            self->slots[i].hasPrev = 0;
        }
    }
}
