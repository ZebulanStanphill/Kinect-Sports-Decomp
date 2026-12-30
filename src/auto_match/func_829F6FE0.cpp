#include "xdk/vectorintrinsics.h"

extern "C" void fn_82A0D760(void *elem);

struct Elem_829F6FE0 {
    char data[0x10];

    Elem_829F6FE0()
    {
        fn_82A0D760(this);
    }
};

static __forceinline __vector4 SplatFloat(float v)
{
    __vector4 r = __lvlx(&v, 0);
    return __vspltw(r, 0);
}

struct Cell_829F6FE0 {
    __vector4 v0; /* 0x00 */
    __vector4 v1; /* 0x10 */
    __vector4 v2; /* 0x20 */
    int i0;       /* 0x30 */
    int i1;       /* 0x34 */
    float f0;     /* 0x38 */
    float f1;     /* 0x3c */

    Cell_829F6FE0()
    {
        v0 = __vspltisw(0);
        v1 = SplatFloat(3.402823466e+38f);
        v2 = SplatFloat(-3.402823466e+38f);
        i1 = 0;
        i0 = 0;
        f0 = 0.0f;
        f1 = 0.0f;
    }
};

struct Tracker_829F6FE0 {
    char pad0[0x10];
    Elem_829F6FE0 elems[4800];   /* 0x00010 */
    char pad12c10[0x40];         /* 0x12c10 */
    Cell_829F6FE0 cells[20][10]; /* 0x12c50 */

    Tracker_829F6FE0();
};

Tracker_829F6FE0::Tracker_829F6FE0()
{
}
