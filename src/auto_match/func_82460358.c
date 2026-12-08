typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Vec3_82460358 {
    float x;
    float y;
    float z;
} Vec3_82460358;

typedef struct Effect_82460358 {
    char pad00[0x10];
    __vector4 origin; /* 0x10 */
    float size;       /* 0x20 */
    char pad24[0xc];
    int state; /* 0x30 */
    char pad34[0x58];
    float speed;  /* 0x8c */
    float timer;  /* 0x90 */
    char pad94[0xc];
    __vector4 position;    /* 0xa0 */
    Vec3_82460358 spin;    /* 0xb0 */
} Effect_82460358;

typedef struct Slot_82460358 {
    char pad00[0x20];
    __vector4 position;       /* 0x20 */
    float size;               /* 0x30 */
    Effect_82460358 *effect;  /* 0x34 */
    char pad38[0x8];
} Slot_82460358;

typedef struct Emitter_82460358 {
    Slot_82460358 slots[2]; /* 0x00 */
    char pad80[0x10];
    int firstMode;          /* 0x90 */
    int otherMode;          /* 0x94 */
} Emitter_82460358;

typedef struct Owner_82460358 {
    char pad00[0x50];
    Emitter_82460358 *emitter; /* 0x50 */
} Owner_82460358;

extern float lbl_831C6D60[0x1c];

extern void fn_8246B2A8(Effect_82460358 *effect, const int *mode);

static __forceinline void SetVector(__vector4 *target, __vector4 value)
{
    *target = value;
}

static __forceinline Vec3_82460358 MakeVec3(float x, float y, float z)
{
    Vec3_82460358 v;

    v.y = y;
    v.z = z;
    v.x = x;
    return v;
}

static __forceinline void Restart(Effect_82460358 *effect, const int *mode)
{
    effect->speed = lbl_831C6D60[4];
    effect->timer = 0.0f;
    fn_8246B2A8(effect, mode);
}

void fn_82460358(Owner_82460358 *owner)
{
    Emitter_82460358 *emitter = owner->emitter;
    unsigned int i;

    for (i = 0; i < 2; i++) {
        Slot_82460358 *slot = &emitter->slots[i];
        Effect_82460358 *effect = slot->effect;

        if (effect != 0) {
            float size = slot->size;
            __vector4 position = slot->position;
            Vec3_82460358 spin = MakeVec3(0.0f, size, 0.0f);

            effect->state = 0;
            effect->size = size;
            SetVector(&effect->origin, position);
            effect->position = position;
            effect->spin = spin;
            Restart(slot->effect, i == 0 ? &emitter->otherMode : &emitter->firstMode);
        }
    }
}
