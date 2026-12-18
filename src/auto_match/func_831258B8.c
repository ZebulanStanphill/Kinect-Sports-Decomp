#include "xdk/vectorintrinsics.h"

typedef struct Limits_831258B8 {
    __vector4 a; /* 0x00 */
    char pad10[0x10];
    __vector4 b; /* 0x20 */
    char pad30[0x10];
    __vector4 c; /* 0x40 */
    char pad50[0x10];
} Limits_831258B8;

extern float lbl_831E4D40;
extern Limits_831258B8 lbl_831D5070;

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx, vy, vz, vw;

    vx = __lvlx(&x, 0);
    vy = __lvlx(&y, 0);
    vz = __lvlx(&z, 0);
    vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

/* Dynamic initialiser of three (s, s, s, 0) vectors of lbl_831D5070. */
void fn_831258B8(void)
{
    lbl_831D5070.a = VectorSet(lbl_831E4D40, lbl_831E4D40, lbl_831E4D40, 0.0f);
    lbl_831D5070.b = VectorSet(400.0f, 400.0f, 400.0f, 0.0f);
    lbl_831D5070.c = VectorSet(1000.0f, 1000.0f, 1000.0f, 0.0f);
}
