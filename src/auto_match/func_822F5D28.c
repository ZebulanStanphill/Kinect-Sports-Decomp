#include "xdk/vectorintrinsics.h"

typedef struct Transform_822F5D28 {
    __vector4 row[3];
    __vector4 translation;
} Transform_822F5D28;

typedef struct Key_822F5D28 {
    unsigned char pad00[0x14];
    float angle;
} Key_822F5D28;

typedef struct Track_822F5D28 {
    Key_822F5D28 **keys;
    unsigned char pad04[0xc];
    int index;
} Track_822F5D28;

typedef struct State_822F5D28 {
    unsigned char pad00[0x1c];
    Track_822F5D28 *track;
    unsigned char pad20[4];
    int alternate;
    unsigned char pad28[0x294];
    int scaleBounds;
} State_822F5D28;

typedef struct Object_822F5D28 {
    unsigned char pad00[0xc];
    State_822F5D28 *state;
} Object_822F5D28;

extern const float lbl_831CCDA8[0x33];
extern void fn_823AC278(__vector4 bounds[2], const Transform_822F5D28 *transform);
extern __vector4 fn_8255AE78(__vector4 value, float angle);

void fn_822F5D28(Object_822F5D28 *self, const Transform_822F5D28 *transform, __vector4 *minimum,
                 __vector4 *maximum, __vector4 *origin)
{
    __vector4 bounds[2];
    __vector4 low;
    __vector4 high;
    __vector4 position = transform->translation;
    float swap;
    if (self->state->alternate) {
        fn_823AC278(bounds, transform);
        low = bounds[0];
        high = bounds[1];
    } else {
        fn_823AC278(bounds, transform);
        if (self->state->scaleBounds) {
            __vector4 scale = __vspltw(__lvlx(&lbl_831CCDA8[3], 0), 0);
            low = __vmulfp(bounds[0], scale);
            high = __vmulfp(bounds[1], scale);
        } else {
            low = bounds[0];
            high = bounds[1];
        }
    }

    low = fn_8255AE78(low, self->state->track->keys[self->state->track->index]->angle);
    bounds[0] = fn_8255AE78(high, self->state->track->keys[self->state->track->index]->angle);
    if (low.vector4_f32[2] > bounds[0].vector4_f32[2]) {
        swap = low.vector4_f32[2];
        low.vector4_f32[2] = bounds[0].vector4_f32[2];
        bounds[0].vector4_f32[2] = swap;
    }
    if (low.vector4_f32[0] > bounds[0].vector4_f32[0]) {
        swap = low.vector4_f32[0];
        low.vector4_f32[0] = bounds[0].vector4_f32[0];
        bounds[0].vector4_f32[0] = swap;
    }
    *origin = position;
    *minimum = __vaddfp(low, position);
    *maximum = __vaddfp(bounds[0], position);
}
