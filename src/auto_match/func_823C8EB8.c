/* Camera follow update: without a target, switches to state 13 (flagging the change from states 5
   and 17); with one, places the camera point behind the target on the horizontal line from the
   camera at the tuned distance and height, and aims at it (angles from fn_82559EF0, yaw + pi). */
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rotate);
__vector4 __vspltisw(int value);
__vector4 __vcfsx(__vector4 v, int shift);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);

typedef struct Tuning_823C8EB8 {
    char pad0[0x8];
    float fov;              /* 0x008 */
    char padc[0x224];
    float distance;         /* 0x230 */
    float height;           /* 0x234 */
} Tuning_823C8EB8;

typedef struct Angles_823C8EB8 {
    float x, y, z;
} Angles_823C8EB8;

typedef struct Target_823C8EB8 {
    char pad0[0x80];
    __vector4 position;     /* 0x80 */
} Target_823C8EB8;

typedef struct Camera_823C8EB8 {
    char pad0[0x50];
    __vector4 position;     /* 0x50 */
} Camera_823C8EB8;

typedef struct World_823C8EB8 {
    char pad0[0xe10];
    Camera_823C8EB8 *camera;    /* 0xe10 */
} World_823C8EB8;

typedef struct Self_823C8EB8 {
    char pad0[0x1a0];
    __vector4 eye;              /* 0x1a0 */
    char pad1b0[0x64];
    Angles_823C8EB8 angles;     /* 0x214 */
    char pad220[0x8];
    float fov;                  /* 0x228 */
    char pad22c[0x14];
    World_823C8EB8 *world;      /* 0x240 */
    char pad244[0x20];
    float blend;                /* 0x264 */
    char pad268[0x28];
    int state;                  /* 0x290 */
    char pad294[0x8];
    float time;                 /* 0x29c */
    char pad2a0[0xc4];
    int counter;                /* 0x364 */
    int changed;                /* 0x368 */
} Self_823C8EB8;

extern Tuning_823C8EB8 lbl_831D2D90;

Target_823C8EB8 *fn_8236AC70(World_823C8EB8 *world);
void fn_82559EF0(__vector4 dir, float *pitch, float *yaw);

static __forceinline __vector4 VectorSet(float x, float y, float z, float w)
{
    __vector4 vx = __lvlx(&x, 0);
    __vector4 vy = __lvlx(&y, 0);
    __vector4 vz = __lvlx(&z, 0);
    __vector4 vw = __lvlx(&w, 0);
    vx = __vrlimi(vx, vy, 4, 3);
    vz = __vrlimi(vz, vw, 4, 3);
    return __vrlimi(vx, vz, 3, 2);
}

static __forceinline __vector4 Normalize3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    d = __vmsum3fp(v, v);
    h = __vspltisw(1);
    zero = __vspltisw(0);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    rt = __vmulfp(d, h);
    mask = __vcmpeqfp(d, zero);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(v, rsq);
    return __vsel(result, d, mask);
}

static __forceinline __vector4 Replicate(const float *p)
{
    return __vspltw(__lvlx(p, 0), 0);
}

static __forceinline __vector4 FlatDelta(__vector4 a, __vector4 b)
{
    return VectorSet(a.vector4_f32[0] - b.vector4_f32[0], 0.0f, a.vector4_f32[2] - b.vector4_f32[2], 0.0f);
}

static __forceinline __vector4 FlatDelta2(const __vector4 *a, const __vector4 *b)
{
    return VectorSet(a->vector4_f32[0] - b->vector4_f32[0], 0.0f, a->vector4_f32[2] - b->vector4_f32[2], 0.0f);
}

void fn_823C8EB8(Self_823C8EB8 *self)
{
    Target_823C8EB8 *target = fn_8236AC70(self->world);

    if (target == 0) {
        if (self->state != 13) {
            if (self->state == 5 || self->state == 17)
                self->changed = 1;
            self->state = 13;
            self->counter = 0;
            self->blend = 0.0f;
            self->time = 0.0f;
        }
    } else {
        __vector4 position = target->position;
        __vector4 camera = self->world->camera->position;
        __vector4 flat = FlatDelta2(&position, &camera);
        __vector4 dir = Normalize3(flat);
        __vector4 eye = __vmaddfp(dir, Replicate(&lbl_831D2D90.distance), position);
        __vector4 look;
        float pitch, yaw;
        Angles_823C8EB8 angles;

        eye.vector4_f32[1] = lbl_831D2D90.height;
        look = Normalize3(__vsubfp(camera, eye));
        fn_82559EF0(look, &pitch, &yaw);
        angles.z = 0.0f;
        angles.x = -pitch;
        angles.y = yaw + 3.14159274f;
        self->fov = lbl_831D2D90.fov;
        self->eye = eye;
        self->angles = angles;
    }
}
