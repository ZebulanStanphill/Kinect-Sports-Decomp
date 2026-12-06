/* Starts a random variation of an animation clip: picks one of the clip's variations at random,
   remembers it and starts it at a random frame. Does nothing while one is pending or the clip is
   already playing. */
typedef struct ClipSet_8254C278 {
    char pad0[0xc];
    int first[8]; /* 0x0c */
    int count[8]; /* 0x2c */
    char pad4C[0x8];
} ClipSet_8254C278;

typedef struct Variation_8254C278 {
    char pad0[0x4];
    int frames; /* 0x04 */
    char pad8[0x10];
} Variation_8254C278;

typedef struct Binding_8254C278 {
    char pad0[0x4];
    int set; /* 0x4 */
} Binding_8254C278;

typedef struct Library_8254C278 {
    char pad0[0x18];
    Binding_8254C278 *bindings; /* 0x18 */
    char pad1C[0xc];
    Variation_8254C278 *variations; /* 0x28 */
    char pad2C[0x88];
    ClipSet_8254C278 *sets; /* 0xb4 */
} Library_8254C278;

typedef struct Player_8254C278 {
    char pad0[0x10];
    int binding; /* 0x10 */
    char pad14[0xc];
    int frame;     /* 0x20 */
    float time;    /* 0x24 */
    int variation; /* 0x28 */
    char pad2C[0x8];
    int pending; /* 0x34 */
    char pad38[0x8];
    float blendOut; /* 0x40 */
    float blendIn;  /* 0x44 */
    char pad48[0x10];
    int clip; /* 0x58 */
} Player_8254C278;

extern unsigned int lbl_83265A28;
extern int fn_82F65350(void);

static __forceinline float RandomUnit(void)
{
    union {
        unsigned int bits;
        float value;
    } u;

    lbl_83265A28 = lbl_83265A28 * 0x19660d + 0x3c6ef35f;
    u.bits = (lbl_83265A28 & 0x7fffff) | 0x3f800000;
    return u.value - 1.0f;
}

static __forceinline float RandomFloat(float max)
{
    return RandomUnit() * max;
}

void fn_8254C278(Library_8254C278 *self, Player_8254C278 *player, int clip, float blendIn, float blendOut)
{
    ClipSet_8254C278 *set;
    int variation;

    if (player->pending != 0 || player->clip == clip) {
        return;
    }
    player->time = 0.0f;
    player->blendIn = blendIn;
    player->blendOut = blendOut;
    set = &self->sets[self->bindings[player->binding].set];
    if (set->count[clip] > 0) {
        variation = fn_82F65350() % set->count[clip] + set->first[clip];
        if (variation > -1) {
            player->variation = variation;
            player->clip = clip;
            player->frame = (int)RandomFloat((float)self->variations[variation].frames);
        }
    }
    player->pending = 1;
}
