#include "xdk/vectorintrinsics.h"

typedef struct Player_82369798 {
    char pad0[0x50];
    __vector4 position; /* 0x50 */
    char pad60[0xbd0 - 0x60];
    __vector4 direction; /* 0xbd0 */
} Player_82369798;

typedef struct Pose_82369798 {
    __vector4 position;
    __vector4 direction;
} Pose_82369798;

extern const float lbl_8218E8E8;
extern const float ltcg_pool_0_0f;
extern __vector4 lbl_8329EA20;
extern __vector4 *fn_822B6A58(__vector4 *out, void *source, int index);
extern __vector4 *fn_823696E8(__vector4 *out, void *source);

static __forceinline __vector4 Replicate(const float *value)
{
    return __vspltw(__lvlx(value, 0), 0);
}

static __forceinline Pose_82369798 GetPose(Player_82369798 *player)
{
    Pose_82369798 pose;
    pose.position = player->position;
    pose.direction = player->direction;
    return pose;
}

static __forceinline __vector4 Lerp(__vector4 a, __vector4 b, const float *t)
{
    return __vmaddfp(__vsubfp(b, a), Replicate(t), a);
}

int fn_82369798(Player_82369798 *player, void *source, int mode, __vector4 *position, __vector4 *direction)
{
    __vector4 near;
    __vector4 far;
    __vector4 root;
    __vector4 mask;
    __vector4 height;
    __vector4 heading;

    if (player != 0) {
        {
            Pose_82369798 pose = GetPose(player);
            *position = pose.position;
            *direction = pose.direction;
        }
        switch (mode) {
        case 1:
            fn_823696E8(&far, source);
            height = Replicate(&position->vector4_f32[1]);
            mask = lbl_8329EA20;
            {
                __vector4 vy = __lvlx(&direction->vector4_f32[1], 0);
                __vector4 v0;
                __vector4 vx;
                __vector4 vz;
                *position = __vsel(far, height, mask);
                v0 = __lvlx(&ltcg_pool_0_0f, 0);
                vx = v0;
                vz = v0;
                vx = __vrlimi(vx, vy, 4, 3);
                vz = __vrlimi(vz, v0, 4, 3);
                heading = __vrlimi(vx, vz, 3, 2);
                *direction = heading;
            }
            break;
        case 2:
            root = *fn_823696E8(&root, source);
            *direction = __VMXGetReg(77);
            *position = root;
            break;
        case 3:
            fn_822B6A58(&far, source, 13);
            fn_822B6A58(&near, source, 12);
            near = Lerp(far, near, &lbl_8218E8E8);
            *direction = __VMXGetReg(77);
            *position = near;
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
