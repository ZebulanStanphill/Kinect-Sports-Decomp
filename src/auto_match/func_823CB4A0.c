/* Camera placement for an actor: position, offset and Euler angles come from the actor's pose and
 * the camera settings chosen by `close`; without a camera bone the camera turns towards the other
 * player instead. */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __VMXGetReg(int index);
__vector4 __vaddfp(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);

extern double sqrt(double value);

typedef struct Float3_823CB4A0 {
    float x; /* 0x0 */
    float y; /* 0x4 */
    float z; /* 0x8 */
} Float3_823CB4A0;

typedef struct CameraSettings_823CB4A0 {
    Float3_823CB4A0 offset; /* 0x00 */
    float pitch;            /* 0x0c */
    float freeDistance;     /* 0x10 */
    int useBone;            /* 0x14 */
    float boneDistance;     /* 0x18 */
} CameraSettings_823CB4A0;

typedef struct Settings_823CB4A0 {
    char pad000[0x1f4];
    CameraSettings_823CB4A0 wide;  /* 0x1f4 */
    CameraSettings_823CB4A0 close; /* 0x210 */
    char pad22c[0x22c];
} Settings_823CB4A0;

typedef struct Model_823CB4A0 {
    char pad00[0x20];
    void *animation; /* 0x20 */
} Model_823CB4A0;

typedef struct Actor_823CB4A0 {
    char pad00[0x24];
    Model_823CB4A0 *model; /* 0x24 */
    char pad28[0x4];
    int side; /* 0x2c */
    char pad30[0x50];
    __vector4 position; /* 0x80 */
    __vector4 rotation; /* 0x90 */
} Actor_823CB4A0;

typedef struct Target_823CB4A0 {
    unsigned short kind; /* 0x00 */
    char pad02[0x1e];
    __vector4 position; /* 0x20 */
} Target_823CB4A0;

typedef struct Match_823CB4A0 {
    char pad000[0x284];
    Target_823CB4A0 *players[2]; /* 0x284 */
} Match_823CB4A0;

typedef struct Director_823CB4A0 {
    char pad000[0x240];
    Match_823CB4A0 *match; /* 0x240 */
} Director_823CB4A0;

extern Settings_823CB4A0 lbl_831D2D90;

__vector4 *fn_82F512E8(__vector4 *out, void *animation, void *key, int flag);
float fn_82F52348(void *animation, int key);
float fn_82809D40(float y, float x);
double fn_82F65018(double y, double x);

/* Replaces the quaternion in *value by its Euler angles. */
static __forceinline void QuaternionToEuler(__vector4 *value)
{
    float x2 = value->vector4_f32[0] * 2.0f;
    float y2 = value->vector4_f32[1] * 2.0f;
    float z2 = value->vector4_f32[2] * 2.0f;
    float wz = value->vector4_f32[3] * z2;
    float xx = value->vector4_f32[0] * x2;
    float xy = value->vector4_f32[0] * y2;
    float xz = value->vector4_f32[0] * z2;
    float yy = value->vector4_f32[1] * y2;
    float yz = value->vector4_f32[1] * z2;
    float zz = value->vector4_f32[2] * z2;
    float wx = value->vector4_f32[3] * x2;
    float wy = value->vector4_f32[3] * y2;
    float m00 = 1.0f - (yy + zz);
    float m01 = xy + wz;
    float m10 = xy - wz;
    float m11 = 1.0f - (xx + zz);
    float m20 = xz + wy;
    float m21 = yz - wx;
    float m22 = 1.0f - (xx + yy);
    float cosY = (float)sqrt(m22 * m22 + m20 * m20);

    if (cosY > 1.0e-06f) {
        value->vector4_f32[2] = fn_82809D40(m01, m11);
        value->vector4_f32[0] = fn_82809D40(-m21, cosY);
        value->vector4_f32[1] = fn_82809D40(m20, m22);
    } else {
        value->vector4_f32[2] = fn_82809D40(-m10, m00);
        value->vector4_f32[0] = fn_82809D40(-m21, cosY);
        value->vector4_f32[1] = 0.0f;
    }
}

void fn_823CB4A0(Director_823CB4A0 *self, Actor_823CB4A0 *actor, __vector4 *position, __vector4 *offset,
                 Float3_823CB4A0 *angles, float *distance, int close)
{
    CameraSettings_823CB4A0 *settings;
    __vector4 actorPosition;
    __vector4 rotation;
    __vector4 work;
    __vector4 target;
    float pitch;
    float x;
    float y;
    float z;
    float yaw;

    if (close != 0) {
        settings = &lbl_831D2D90.close;
    } else {
        settings = &lbl_831D2D90.wide;
    }
    x = settings->offset.x;
    y = settings->offset.y;
    z = settings->offset.z;
    pitch = settings->pitch;
    actorPosition = actor->position;
    rotation = actor->rotation;
    offset->vector4_f32[0] = x;
    offset->vector4_f32[1] = y;
    offset->vector4_f32[2] = z;
    if (settings->useBone != 0) {
        Model_823CB4A0 *model;
        __vector4 bone;

        *offset = __VMXGetReg(77);
        model = actor->model;
        bone = *fn_82F512E8(&work, model->animation, (void *)6, 0);
        fn_82F52348(model->animation, 6);
        *position = __vaddfp(bone, actor->position);
        work = rotation;
        QuaternionToEuler(&work);
        *distance = settings->boneDistance;
        *angles = *(Float3_823CB4A0 *)&work;
        angles->y = angles->y + 3.1415927f;
    } else {
        Target_823CB4A0 *other;
        Target_823CB4A0 **slot;
        int otherSide;

        *distance = settings->freeDistance;
        *position = actorPosition;
        work = rotation;
        QuaternionToEuler(&work);
        slot = &self->match->players[actor->side == 0];
        *angles = *(Float3_823CB4A0 *)&work;
        other = *slot;
        switch (other->kind) {
        case 0:
            target = other->position;
            break;
        case 1:
            target = other->position;
            break;
        case 2:
            target = other->position;
            break;
        }
        work = __vsubfp(target, *position);
        yaw = (float)fn_82F65018(-work.vector4_f32[0], -work.vector4_f32[2]);
        angles->z = 0.0f;
        angles->x = pitch;
        angles->y = yaw;
    }
}
