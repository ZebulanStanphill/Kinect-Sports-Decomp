#include "xdk/vectorintrinsics.h"

extern double sqrt(double);
extern void fn_825321B0(__vector4 *, float *, int);

typedef struct {
    char pad0[0x74];
    int h74;
    char pad1[0xa0 - 0x78];
    float f_a0;
    float f_a4;
    char pad2[0xbc - 0xa8];
    float f_bc;
    char pad3[0xd0 - 0xc0];
    float f_d0;
} Obj_82331D28;

int fn_82331D28(Obj_82331D28 *o, __vector4 v, float radius)
{
    float position[2];
    float dx;
    float dy;

    fn_825321B0(&v, position, o->h74);
    dy = position[1] - o->f_a4;
    dx = position[0] - o->f_a0;
    if ((float)sqrt(dx * dx + dy * dy) > radius) {
        return 0;
    }
    return o->f_bc < o->f_d0;
}
