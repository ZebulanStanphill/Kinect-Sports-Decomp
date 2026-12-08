// Camera update: asks the current shot (shared pointer from fn_8247B210) for eye, target, field
// of view and blend factor; on a mode switch it snaps to the global camera's values, otherwise
// it blends the motion's eye/target/fov towards the shot by the blend factor.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __VMXGetReg(int n);

struct Shot_8247ACC8;
typedef struct ShotVt_8247ACC8 {
    void *slots[9];
    void (*get)(struct Shot_8247ACC8 *self, __vector4 *eye, __vector4 *target, float *fov, float *blend);
} ShotVt_8247ACC8;

typedef struct Shot_8247ACC8 {
    ShotVt_8247ACC8 *vt;
} Shot_8247ACC8;

typedef struct ShotPtr_8247ACC8 {
    Shot_8247ACC8 *p;
    void *rc;
} ShotPtr_8247ACC8;

typedef struct Motion_8247ACC8 {
    __vector4 position;     // 0x00
    __vector4 eye;          // 0x10
    char pad20[0x10];
    __vector4 target;       // 0x30
    char pad40[0x20];
    float fov;              // 0x60
    char pad64[8];
    int mode;               // 0x6c
    char pad70[0x60];
    int dirty;              // 0xd0
} Motion_8247ACC8;

typedef struct Inner_8247ACC8 {
    char pad0[0x358];
    int flag;               // 0x358
} Inner_8247ACC8;

typedef struct Owner_8247ACC8 {
    char pad0[0x844];
    Inner_8247ACC8 *inner;  // 0x844
} Owner_8247ACC8;

typedef struct Self_8247ACC8 {
    char pad0[0x5cc];
    Owner_8247ACC8 *owner;  // 0x5cc
    char pad5d0[0x10];
    Motion_8247ACC8 motion; // 0x5e0
    char pad6c0[0xa0];
    int snap;               // 0x760
    int started;            // 0x764
    char pad768[4];
    int lastFlag;           // 0x76c
    char pad770[0x1918];
    char shots[0x14];       // 0x2088
    unsigned int shot;      // 0x209c
} Self_8247ACC8;

typedef struct GlobalCamera_8247ACC8 {
    char pad0[0x10];
    __vector4 eye;          // 0x10
    char pad20[0x10];
    __vector4 target;       // 0x30
    char pad40[0x20];
    float fov;              // 0x60
} GlobalCamera_8247ACC8;

typedef struct Globals_8247ACC8 {
    char pad0[0x250];
    GlobalCamera_8247ACC8 *camera; // 0x250
} Globals_8247ACC8;

extern Globals_8247ACC8 lbl_83296890;
extern const float lbl_82193CF0[];

ShotPtr_8247ACC8 *fn_8247B210(ShotPtr_8247ACC8 *out, void *shots, unsigned int index);
void fn_822315A0(void *rc);
void fn_825603C8(int a, Motion_8247ACC8 *motion, int b);
void fn_825622A8(Motion_8247ACC8 *motion, const __vector4 *target);

static __forceinline __vector4 GetEye(const GlobalCamera_8247ACC8 *c)
{
    return c ? c->eye : __VMXGetReg(77);
}

static __forceinline __vector4 GetTarget(const GlobalCamera_8247ACC8 *c)
{
    return c ? c->target : __VMXGetReg(77);
}

static __forceinline float GetFov(const GlobalCamera_8247ACC8 *c)
{
    return c ? c->fov : 0.0f;
}

void fn_8247ACC8(Self_8247ACC8 *self)
{
    ShotPtr_8247ACC8 sp;
    Shot_8247ACC8 *shot;
    __vector4 eye, target, blended;
    float fov, blend;
    int flag;
    Motion_8247ACC8 *m;

    fn_8247B210(&sp, self->shots, self->shot);
    shot = sp.p;
    if (shot != 0) {
        if (self->started == 0) {
            self->snap = 1;
            fn_825603C8(0, &self->motion, 1);
            self->started = 1;
            self->motion.mode = 3;
            self->motion.dirty = 1;
        }
        shot->vt->get(shot, &eye, &target, &fov, &blend);
        flag = self->owner->inner->flag != 0;
        if (flag)
            blend = lbl_82193CF0[5];
        if (flag != self->lastFlag) {
            eye = lbl_83296890.camera ? lbl_83296890.camera->eye : __VMXGetReg(77);
            {
                __vector4 t2 = lbl_83296890.camera ? lbl_83296890.camera->target : __VMXGetReg(77);
                target = t2;
            }
            fov = lbl_83296890.camera ? lbl_83296890.camera->fov : 0.0f;
            self->snap = 1;
        }
        self->lastFlag = flag;
        m = &self->motion;
        if (self->snap != 0) {
            self->motion.dirty = 1;
            m->eye = eye;
            fn_825622A8(m, &target);
            self->motion.dirty = 1;
            self->motion.fov = fov;
            self->snap = 0;
        } else {
            __vector4 t;
            t = __vspltw(__lvlx(&blend, 0), 0);
            m->eye = __vmaddfp(t, __vsubfp(eye, self->motion.eye), self->motion.eye);
            self->motion.dirty = 1;
            blended = __vmaddfp(t, __vsubfp(target, self->motion.target), self->motion.target);
            fn_825622A8(m, &blended);
            m->dirty = 1;
            m->fov = (fov - m->fov) * blend + m->fov;
        }
    }
    if (sp.rc != 0)
        fn_822315A0(sp.rc);
}
