#include "xdk/vectorintrinsics.h"

typedef struct Device_825D4D38 Device_825D4D38;

typedef struct Euler_825D4D38 {
    float x;
    float y;
    float z;
} Euler_825D4D38;

typedef struct Matrix_825D4D38 {
    __vector4 rows[4];
} Matrix_825D4D38;

typedef struct QuadVertex_825D4D38 {
    float position[3];  /* 0x00 */
    float uv[2];        /* 0x0c */
    unsigned int color; /* 0x14 */
    unsigned int extra; /* 0x18 */
} QuadVertex_825D4D38;

extern QuadVertex_825D4D38 lbl_831C00C0[4];

extern Matrix_825D4D38 fn_8257F5C0(Euler_825D4D38 rotation, __vector4 position, __vector4 scale);
extern void fn_82544B18(Device_825D4D38 *device, const Matrix_825D4D38 *world, int slot);
extern void fn_825D4E20(Device_825D4D38 *device, const void *vertices);

/* Draws the unit quad scaled by size at position with the given rotation and colours. */
void fn_825D4D38(Device_825D4D38 *device, const __vector4 *position, const Euler_825D4D38 *rotation, float size,
                 unsigned int color, unsigned int extra, int slot)
{
    Matrix_825D4D38 world;
    float zero = 0.0f;
    __vector4 xy;
    __vector4 zw;
    __vector4 v = __lvlx(&size, 0);

    xy = __vrlimi(v, v, 4, 3);
    zw = __vrlimi(v, __lvlx(&zero, 0), 4, 3);
    world = fn_8257F5C0(*rotation, *position, __vrlimi(xy, zw, 3, 2));
    fn_82544B18(device, &world, slot);
    lbl_831C00C0[0].color = color;
    lbl_831C00C0[0].extra = extra;
    lbl_831C00C0[1].color = color;
    lbl_831C00C0[1].extra = extra;
    lbl_831C00C0[2].color = color;
    lbl_831C00C0[2].extra = extra;
    lbl_831C00C0[3].color = color;
    lbl_831C00C0[3].extra = extra;
    fn_825D4E20(device, lbl_831C00C0);
}
