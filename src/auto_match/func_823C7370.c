typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

double sqrt(double);
__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, int element);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);

typedef struct Shot_823C7370 {
    float spread;    /* 0x00 */
    float offset[3]; /* 0x04 */
    float unused;    /* 0x10 */
} Shot_823C7370;

typedef struct Tuning_823C7370 {
    char pad000[0x14];
    float nearClip; /* 0x014 */
    float farClip;  /* 0x018 */
    char pad01c[0x25c - 0x1c];
    Shot_823C7370 shot;    /* 0x25c */
    Shot_823C7370 altShot; /* 0x270 */
} Tuning_823C7370;

typedef struct Angles_823C7370 {
    float pitch;
    float yaw;
    float roll;
} Angles_823C7370;

typedef struct Court_823C7370 {
    char pad00[0x2c];
    int mirrored; /* 0x2c */
} Court_823C7370;

typedef struct Anchor_823C7370 {
    char pad00[0x4];
    __vector4 *position; /* 0x04 */
} Anchor_823C7370;

typedef struct Rig_823C7370 {
    char pad00[0x1c];
    Anchor_823C7370 *anchor; /* 0x1c */
} Rig_823C7370;

typedef struct Camera_823C7370 {
    char pad000[0x10];
    Court_823C7370 *court; /* 0x010 */
    char pad014[0x1a0 - 0x14];
    __vector4 eye; /* 0x1a0 */
    char pad1b0[0x1c0 - 0x1b0];
    __vector4 center; /* 0x1c0 */
    char pad1d0[0x214 - 0x1d0];
    Angles_823C7370 angles; /* 0x214 */
    char pad220[0x228 - 0x220];
    float fov; /* 0x228 */
    char pad22c[0x240 - 0x22c];
    Rig_823C7370 *rig; /* 0x240 */
    char pad244[0x260 - 0x244];
    int trackSide; /* 0x260 */
    char pad264[0x29c - 0x264];
    float distance; /* 0x29c */
    char pad2a0[0x2b8 - 0x2a0];
    int flipped;    /* 0x2b8 */
    float nearClip; /* 0x2bc */
    float farClip;  /* 0x2c0 */
} Camera_823C7370;

extern const float lbl_82192730[7];
extern Tuning_823C7370 lbl_831D2D90;
extern float lbl_831DEAC0;
extern float lbl_831DEAC4;
extern float lbl_831DEAC8;
extern float lbl_831DEACC;

extern float fn_8255A2F8(__vector4 a, __vector4 b);
extern double fn_82F65018(double y, double x);

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);

    return __vspltw(v, 0);
}

#define Sub(a, b) __vsubfp(a, b)

void fn_823C7370(Camera_823C7370 *self, unsigned char canBlend, unsigned char zoomed, unsigned char useTarget,
                 unsigned char followSide, unsigned char alternate, __vector4 eye, __vector4 target)
{
    Shot_823C7370 *shot;
    float spread;
    __vector4 offset;
    __vector4 look;
    Angles_823C7370 angles;
    float blend;
    float fov;
    unsigned char close;

    shot = alternate ? &lbl_831D2D90.altShot : &lbl_831D2D90.shot;
    spread = shot->spread;
    offset.vector4_f32[0] = shot->offset[0];
    offset.vector4_f32[1] = shot->offset[1];
    offset.vector4_f32[2] = shot->offset[2];
    angles.roll = 0.0f;
    if (self->court->mirrored != 0) {
        __vector4 anchor = *self->rig->anchor->position;

        offset.vector4_f32[2] =
            (offset.vector4_f32[2] - anchor.vector4_f32[2]) * lbl_82192730[1] + anchor.vector4_f32[2];
    }
    if (followSide) {
        if (self->trackSide != 0) {
            self->flipped = eye.vector4_f32[0] > 0.0f;
        }
        if (self->flipped != 0) {
            offset.vector4_f32[0] = offset.vector4_f32[0] * lbl_82192730[1];
        }
    }
    close = self->distance < (alternate ? 10.0f : 0.8f);
    blend = 0.0f;
    look = eye;
    if (useTarget) {
        look = target;
        close = 0;
    } else if (!close && canBlend) {
        blend = fn_8255A2F8(Sub(eye, self->center), Sub(target, self->center));
        look = __vmaddfp(Replicate(0.5f), Sub(target, eye), eye);
    }
    look.vector4_f32[1] += 0.7f;
    look = Sub(look, offset);
    angles.yaw = (float)fn_82F65018(-look.vector4_f32[0], -look.vector4_f32[2]);
    angles.pitch = (float)fn_82F65018(look.vector4_f32[1], sqrt(look.vector4_f32[0] * look.vector4_f32[0] +
                                                                look.vector4_f32[2] * look.vector4_f32[2]));
    if (zoomed) {
        fov = close ? lbl_831DEAC0 : lbl_831DEAC4;
    } else if (alternate) {
        fov = lbl_831DEAC8;
    } else if (useTarget) {
        fov = 50.0f;
    } else if (close) {
        fov = lbl_831DEAC8;
    } else {
        fov = spread - blend * lbl_831DEACC;
    }
    self->nearClip = lbl_831D2D90.nearClip;
    self->farClip = lbl_831D2D90.farClip;
    self->fov = fov;
    self->angles = angles;
    self->eye = eye;
}
