#include "xdk/vectorintrinsics.h"

typedef struct Player_82369798 {
    char pad0[0x50];
    __vector4 position;  /* 0x50 */
    char pad60[0xbd0 - 0x60];
    __vector4 direction; /* 0xbd0 */
} Player_82369798;

extern const float lbl_8218E8E8;
extern __vector4 lbl_8329EA20;
extern __vector4 *fn_822B6A58(__vector4 *out, void *source, int index);
extern __vector4 *fn_823696E8(__vector4 *out, void *source);

static __forceinline __vector4 Replicate(const float *value)
{
    return __vspltw(__lvlx(value, 0), 0);
}

static __forceinline __vector4 Set(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);

    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

int fn_82369798(Player_82369798 *player, void *source, int mode, __vector4 *position, __vector4 *direction)
{
    __vector4 near;
    __vector4 far;
    __vector4 root;
    __vector4 mask;
    __vector4 height;
    __vector4 half;
    __vector4 heading;
    __vector4 start;
    __vector4 facing;

    if (player != 0) {
        start = player->position;
        facing = player->direction;
        *position = start;
        *direction = facing;
        switch (mode) {
        case 1:
            fn_823696E8(&far, source);
            height = Replicate(&position->vector4_f32[1]);
            heading = Set(0.0f, direction->vector4_f32[1], 0.0f, 0.0f);
            mask = lbl_8329EA20;
            *position = __vsel(far, height, mask);
            *direction = heading;
            break;
        case 2:
            root = *fn_823696E8(&root, source);
            *direction = __VMXGetReg(77);
            *position = root;
            break;
        case 3:
            fn_822B6A58(&far, source, 13);
            fn_822B6A58(&near, source, 12);
            half = Replicate(&lbl_8218E8E8);
            near = __vsubfp(near, far);
            *direction = __VMXGetReg(77);
            *position = __vmaddfp(near, half, far);
            break;
        case 5:
            fn_822B6A58(&near, source, 33);
            *direction = __VMXGetReg(77);
            *position = near;
            break;
        case 4:
            fn_822B6A58(&near, source, 32);
            *direction = __VMXGetReg(77);
            *position = near;
            break;
        }
        return 1;
    }
    *position = __VMXGetReg(77);
    *direction = __VMXGetReg(77);
    return 0;
}
