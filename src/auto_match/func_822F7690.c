#include "xdk/vectorintrinsics.h"

typedef struct Key_822F7690 {
    char pad00[0x14];
    float time; /* 0x14 */
} Key_822F7690;

typedef struct Track_822F7690 {
    Key_822F7690 **keys;
    char pad04[0xc];
    int current; /* 0x10 */
} Track_822F7690;

typedef struct Owner_822F7690 {
    char pad00[0x1c];
    Track_822F7690 *track; /* 0x1c */
    char pad20[0xc];
    int mode; /* 0x2c */
    char pad30[0x50];
    __vector4 position; /* 0x80 */
} Owner_822F7690;

typedef struct Obj_822F7690 {
    char pad00[0xc];
    Owner_822F7690 *owner; /* 0x0c */
} Obj_822F7690;

typedef struct Path_822F7690 {
    char pad00[0x10];
    __vector4 start; /* 0x10 */
    char pad20[0x10];
    __vector4 end; /* 0x30 */
} Path_822F7690;

extern float lbl_82192730[];
extern float lbl_831CCDA8[];

extern __vector4 fn_8255AE78(__vector4 v, float angle);

static __forceinline float CurrentTime(Owner_822F7690 *owner)
{
    Track_822F7690 *track;

    track = owner->track;
    return track->keys[track->current]->time;
}

float fn_822F7690(Obj_822F7690 *self, Path_822F7690 *path)
{
    __vector4 base;
    __vector4 first;
    __vector4 last;
    float k;
    double lowest;

    base = self->owner->position;
    if (self->owner->mode == 0) {
        k = lbl_82192730[1];
        base.vector4_f32[0] *= k;
        base.vector4_f32[2] *= k;
    }
    first = __vaddfp(base, fn_8255AE78(path->start, CurrentTime(self->owner)));
    last = __vaddfp(base, fn_8255AE78(path->end, CurrentTime(self->owner)));
    lowest = __fsel(first.vector4_f32[2] - last.vector4_f32[2], last.vector4_f32[2], first.vector4_f32[2]);
    return lbl_831CCDA8[0x29] - lowest;
}
