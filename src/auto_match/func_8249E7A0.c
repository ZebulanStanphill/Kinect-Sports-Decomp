#include "xdk/vectorintrinsics.h"

typedef struct Object_8249E7A0 {
    char pad0[0x70];
    __vector4 start; /* 0x70 */
    __vector4 end;   /* 0x80 */
    char pad90[0x20];
    float minA; /* 0xb0 */
    float maxA; /* 0xb4 */
    float minB; /* 0xb8 */
    float maxB; /* 0xbc */
    char padc0[0x10];
    int value; /* 0xd0 */
} Object_8249E7A0;

int fn_8249E7A0(Object_8249E7A0 *self, int query)
{
    __vector4 delta;

    switch (query) {
    case 1:
        delta = __vsubfp(self->end, self->start);
        if (delta.vector4_f32[0] < 0.0f) {
            return 0;
        }
        if (delta.vector4_f32[0] > 0.0f) {
            return 1;
        }
        if (delta.vector4_f32[2] <= 0.0f) {
            return 0;
        }
        return 1;
    case 2:
        if (self->minA <= self->maxA) {
            return 0;
        }
        return 1;
    case 3:
        return self->value;
    case 4:
        if (self->minB <= self->maxB) {
            return 0;
        }
        return 1;
    case 5:
        return self->minB < self->maxB;
    }
    return 0;
}
