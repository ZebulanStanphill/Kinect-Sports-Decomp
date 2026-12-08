typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int n);

typedef struct Skeleton_82503DA8 Skeleton_82503DA8;

typedef struct SkeletonVtbl_82503DA8 {
    void *slot0;
    void *slot1;
    void *slot2;
    void *slot3;
    void *slot4;
    int (*findBone)(Skeleton_82503DA8 *self, int id); /* 0x14 */
} SkeletonVtbl_82503DA8;

struct Skeleton_82503DA8 {
    const SkeletonVtbl_82503DA8 *vt;
};

typedef struct Owner_82503DA8 {
    char pad000[0x1b4];
    Skeleton_82503DA8 *skeleton; /* 0x1b4 */
} Owner_82503DA8;

typedef struct Player_82503DA8 {
    char pad000[0x4c];
    int pose; /* 0x4c */
    char pad050[0x8c0 - 0x50];
    Owner_82503DA8 *owner; /* 0x8c0 */
    char pad8c4[0xb3c - 0x8c4];
    float deltaTime; /* 0xb3c */
    char padb40[0xb60 - 0xb40];
    unsigned int deviceId; /* 0xb60 */
    char padb64[0xb78 - 0xb64];
    float timer;      /* 0xb78 */
    float lean;       /* 0xb7c */
    float smoothLean; /* 0xb80 */
    float floorY;     /* 0xb84 */
    int frames;       /* 0xb88 */
    char padb8c[0xc20 - 0xb8c];
    unsigned char tracking; /* 0xc20 */
} Player_82503DA8;

extern void *fn_82F4EBC0(unsigned char id);
extern unsigned char fn_82F4EFF8(void *device);
extern void fn_8252D6E0(Player_82503DA8 *self, int pose);
extern void fn_8255DEA0(Player_82503DA8 *self, int bone, __vector4 *out);

static __forceinline int FindBone(Player_82503DA8 *self, int id)
{
    Owner_82503DA8 *owner = self->owner;

    if (owner != 0) {
        Skeleton_82503DA8 *skeleton = owner->skeleton;
        if (skeleton != 0)
            return skeleton->vt->findBone(skeleton, id);
    }
    return -1;
}

static __forceinline int Tick(float *timer, float dt)
{
    *timer -= dt;
    if (*timer <= 0.0f) {
        *timer += 0.01f;
        return 1;
    }
    return 0;
}

static __forceinline float Clamp(float value, float low, float high)
{
    value = value - low >= 0.0f ? value : low;
    return value - high >= 0.0f ? high : value;
}

static __forceinline float Approach(float current, float target, float dt, float rate)
{
    return (target - current) * dt * rate + current;
}

static __forceinline int ClampFrames(int frames)
{
    frames = frames < 0 ? 0 : frames;
    return frames < 0x33 ? frames : 0x33;
}

void fn_82503DA8(Player_82503DA8 *self)
{
    void *device = fn_82F4EBC0((unsigned char)self->deviceId);
    int frames;

    if (device != 0) {
        if (fn_82F4EFF8(device) && self->tracking) {
            __vector4 left = __VMXGetReg(77);
            __vector4 right = __VMXGetReg(77);
            float leftY;
            float rightY;
            float lean;
            int bone;

            fn_8252D6E0(self, self->pose);
            bone = FindBone(self, 0x15);
            if (bone != -1) {
                fn_8255DEA0(self, bone, &left);
                leftY = left.vector4_f32[1] - self->floorY;
            } else {
                leftY = left.vector4_f32[1];
            }
            bone = FindBone(self, 0x14);
            if (bone != -1) {
                fn_8255DEA0(self, bone, &right);
                rightY = right.vector4_f32[1] - self->floorY;
            } else {
                rightY = right.vector4_f32[1];
            }
            if (Tick(&self->timer, self->deltaTime) || self->frames == 0x32)
                self->lean = self->smoothLean - (leftY - rightY >= 0.0f ? rightY : leftY);
            self->lean = Clamp(self->lean, -1.0f, 1.0f);
            self->smoothLean = Approach(self->smoothLean, self->lean, self->deltaTime, 8.0f);
        }
        if (!fn_82F4EFF8(device)) {
            self->lean = 0.0f;
            self->smoothLean = 0.0f;
        }
        if (fn_82F4EFF8(device)) {
            frames = self->frames + 1;
        } else {
            frames = 0;
        }
    } else {
        frames = 0;
    }
    self->frames = frames;
    self->frames = ClampFrames(self->frames);
}
