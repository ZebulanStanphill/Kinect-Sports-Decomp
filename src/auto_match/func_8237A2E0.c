typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Vector_8237A2E0 {
    __vector4 v;
} Vector_8237A2E0;

typedef struct Target_8237A2E0 {
    char pad00[0x10];
    Vector_8237A2E0 position; /* 0x10 */
    Vector_8237A2E0 goal;     /* 0x20 */
} Target_8237A2E0;

typedef struct Camera_8237A2E0 Camera_8237A2E0;

typedef struct Context_8237A2E0 {
    char pad0000[0x20d0];
    Camera_8237A2E0 *camera; /* 0x20d0 */
} Context_8237A2E0;

typedef struct Player_8237A2E0 {
    char pad000[0x1c];
    int body; /* 0x01c */
    char pad020[0x24 - 0x20];
    int active; /* 0x024 */
    char pad028[0x2a4 - 0x28];
    int side; /* 0x2a4 */
} Player_8237A2E0;

extern float lbl_831D1BD0[12];
extern unsigned int lbl_83265A28;

extern void fn_82385168(Camera_8237A2E0 *camera, int mode, float t, int side, float blend,
                        Target_8237A2E0 *target, int inactive, Player_8237A2E0 *player, __vector4 offset);
extern void fn_82384CA0(Camera_8237A2E0 *camera, Target_8237A2E0 *target, int flags);
extern void *fn_822CEE40(Player_8237A2E0 *player);
extern int fn_822CEFA0(void *state);
extern float fn_822CF9D8(Player_8237A2E0 *player, int which);
extern void *fn_822AA770(int body);

static __forceinline float Lerp(float from, float to, float t)
{
    return (to - from) * t + from;
}

static __forceinline float Random01(void)
{
    union {
        unsigned int bits;
        float value;
    } r;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    r.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return r.value - 1.0f;
}

Vector_8237A2E0 fn_8237A2E0(Context_8237A2E0 *context, int mode, float t, int side, float blend,
                            Player_8237A2E0 *player, Player_8237A2E0 *opponent, __vector4 offset)
{
    Target_8237A2E0 target;
    int active;

    active = player != 0 && player->active != 0;
    fn_82385168(context->camera, mode, t, side, blend, &target, !active, player, offset);
    if (t > 0.0f && (mode == 11 || mode == 10 || mode == 0)) {
        float scale = 1.0f;
        int boost = 0;

        if (player != 0 && !active && player->side != (side == 0)) {
            void *state = fn_822CEE40(player);

            if (state != 0 && fn_822CEFA0(state) != 0 && (mode == 11 || mode == 10)) {
                boost = 1;
            }
        }
        switch (mode) {
        case 0:
            if (active) {
                scale = Lerp(lbl_831D1BD0[9], lbl_831D1BD0[10], Random01());
            } else {
                scale = lbl_831D1BD0[3];
            }
            break;
        case 10:
            if (active) {
                scale = Lerp(lbl_831D1BD0[5], lbl_831D1BD0[6], fn_822CF9D8(opponent, 3));
            } else {
                scale = Lerp(lbl_831D1BD0[1], lbl_831D1BD0[0], fn_822CF9D8(player, 0));
            }
            break;
        case 11:
            if (active) {
                scale = Lerp(lbl_831D1BD0[7], lbl_831D1BD0[8], fn_822CF9D8(opponent, 3));
            } else {
                scale = lbl_831D1BD0[2];
            }
            break;
        }
        if (boost) {
            scale = lbl_831D1BD0[4] * scale;
        }
        if (player != 0 && opponent != 0 && fn_822AA770(player->body) == 0 && opponent->active == 0) {
            float distance = fn_822CF9D8(opponent, 2);
            unsigned int range;

            if (distance > 0.7f) {
                range = 0;
            } else if (distance > 0.4f) {
                range = 1;
            } else {
                range = 2;
            }
            switch (range) {
            case 0:
                scale = 1.0f;
                break;
            case 1:
                scale = scale * 0.5f;
                break;
            }
        }
        target.position.v.vector4_f32[0] =
            Lerp(target.goal.v.vector4_f32[0], target.position.v.vector4_f32[0], scale);
    }
    fn_82384CA0(context->camera, &target, 0);
    {
        Vector_8237A2E0 result;

        result.v = target.position.v;
        return result;
    }
}
