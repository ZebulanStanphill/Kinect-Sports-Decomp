typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

typedef struct Vec_823CA870 {
    __vector4 v;
} Vec_823CA870;

typedef struct Vec3_823CA870 {
    float x;
    float y;
    float z;
} Vec3_823CA870;

typedef struct Tuning_823CA870 {
    char pad0[0x8];
    float fov;           /* 0x008 */
    char padc[0xe0 - 0xc];
    float targetX;       /* 0x0e0 */
    float upX;           /* 0x0e4 */
    float upY;           /* 0x0e8 */
    float upZ;           /* 0x0ec */
    float targetY;       /* 0x0f0 */
    float time;          /* 0x0f4 */
    int fixedTarget;     /* 0x0f8 */
} Tuning_823CA870;

typedef struct Self_823CA870 {
    char pad0[0x1f0];
    Vec3_823CA870 target; /* 0x1f0 */
    char pad1fc[0x240 - 0x1fc];
    void *world;          /* 0x240 */
} Self_823CA870;

extern Tuning_823CA870 lbl_831D2D90;
extern Vec_823CA870 fn_82368E38(void *world, float time);

void fn_823CA870(Self_823CA870 *self, __vector4 *position, Vec3_823CA870 *up, Vec3_823CA870 *target,
                 float *fov)
{
    Vec_823CA870 eye = fn_82368E38(self->world, lbl_831D2D90.time);

    up->x = lbl_831D2D90.upX;
    up->y = lbl_831D2D90.upY;
    up->z = lbl_831D2D90.upZ;
    *position = eye.v;
    position->vector4_f32[1] = 1.0f - position->vector4_f32[1] >= 0.0f ? position->vector4_f32[1] : 1.0f;
    if (lbl_831D2D90.fixedTarget != 0) {
        Vec3_823CA870 fixed;

        fixed.x = lbl_831D2D90.targetX;
        fixed.y = lbl_831D2D90.targetY;
        fixed.z = 0.0f;
        *target = fixed;
    } else {
        Vec3_823CA870 current = self->target;

        *target = current;
    }
    *fov = lbl_831D2D90.fov;
}
