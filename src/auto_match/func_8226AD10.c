/* /O1 /QVMXReserve: v77 is the game's reserved zero vector, read with __VMXGetReg. */

#include "xdk/vectorintrinsics.h"

float __fsqrts(float);

typedef struct Vec2_8226AD10 {
    float x;
    float y;
} Vec2_8226AD10;

typedef struct Circle_8226AD10 {
    int pad0;
    unsigned char enabled; /* 0x4 */
    char pad5[0x17];
    Vec2_8226AD10 center; /* 0x1c */
    int pad24;
    float radius;   /* 0x28 */
    float strength; /* 0x2c */
    float size;     /* 0x30 */
} Circle_8226AD10;

extern float fn_82809950(float x);

int fn_8226AD10(Circle_8226AD10 *self, Vec2_8226AD10 *position, __vector4 *push, __vector4 *other,
                unsigned char *close)
{
    float dx;
    float dy;
    float d;

    *push = __VMXGetReg(77);
    *other = __VMXGetReg(77);
    *close = 0;
    dy = self->center.y - position->y;
    dx = self->center.x - position->x;
    d = __fsqrts(dx * dx + dy * dy) - self->size;
    if (!(d < -1.0f)) {
        if (self->enabled) {
            *close = 1;
        }
        if (!(d < 0.0f) && d < self->radius) {
            push->vector4_f32[2] = fn_82809950(d / self->radius * 6.2831855f) * self->strength;
            return 1;
        }
    }
    return 0;
}
