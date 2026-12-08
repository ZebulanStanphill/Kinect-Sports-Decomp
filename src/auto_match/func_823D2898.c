typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Settings_823D2898 {
    float low;
    float high;
    unsigned char enabled;
    char pad9[0x1f];
    unsigned int sound;
} Settings_823D2898;

typedef struct Scene_823D2898 {
    char pad0[0x2c0];
    char player[1];
} Scene_823D2898;

typedef struct Player_823D2898 {
    char pad0[0x24];
    int muted;
    char pad28[0x58];
    __vector4 position;
    char pad90[0x88];
    Scene_823D2898 *scene;
} Player_823D2898;

typedef struct Context_823D2898 {
    int *soundContext;
} Context_823D2898;

extern unsigned int lbl_83265A28;
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern const float lbl_821CA45C[2];
extern void fn_8234B0C8(void *, float);
extern void *fn_825354B8(unsigned int *, __vector4 *, void *, int, void *, void *);
extern void fn_82536288(void **);

static __forceinline float RandomRange(float low, float high)
{
    union {
        unsigned int bits;
        float value;
    } random;

    lbl_83265A28 = lbl_83265A28 * 1664525u + 1013904223u;
    random.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return (random.value - 1.0f) * (high - low) + low;
}

void fn_823D2898(Context_823D2898 *context, Player_823D2898 *player, Settings_823D2898 *settings)
{
    unsigned char *enabledFlag = &settings->enabled;
    if (enabledFlag != 0 && *enabledFlag) {
        float time = RandomRange(settings->low, settings->high);
        __vector4 position = player->position;
        unsigned int *sound;
        int enabled;

        fn_8234B0C8(player->scene->player, time);
        sound = &settings->sound;
        enabled = sound != 0 ? *sound != 0 : 0;
        if (enabled && player->muted == 0) {
            unsigned int handle = *sound;
            handle = (unsigned int)fn_825354B8(&handle, &position, 0, *context->soundContext, lbl_83296BC0,
                                               lbl_83296BD0);
            fn_82536288((void **)&handle);
        }
    }
}
