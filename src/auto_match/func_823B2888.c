#include "xdk/vectorintrinsics.h"

typedef struct Context_823B2888 {
    char pad0[0x84c];
    int value;
} Context_823B2888;

typedef struct Vec3_823B2888 {
    float x;
    float y;
    float z;
} Vec3_823B2888;

typedef struct Ball_823B2888 {
    __vector4 prevPos;   /* 0x00 */
    __vector4 pos;       /* 0x10 */
    __vector4 vel;       /* 0x20 */
    __vector4 bouncePos; /* 0x30 */
    char pad40[0x90 - 0x40];
    Vec3_823B2888 spin; /* 0x90 */
    char pad9C[0xa8 - 0x9c];
    void *f0a8; /* 0xa8 */
    char padAC[0xb0 - 0xac];
    float groundY; /* 0xb0 */
    char padB4[0xe8 - 0xb4];
    unsigned int soundId; /* 0xe8 */
    char padEC[0x110 - 0xec];
    Context_823B2888 *ctx; /* 0x110 */
    char pad114[0x124 - 0x114];
    int f124;    /* 0x124 */
    int bounced; /* 0x128 */
    char pad12C[0x138 - 0x12c];
    float radius; /* 0x138 */
    char pad13C[0x154 - 0x13c];
    int soundEnabled; /* 0x154 */
    char pad158[0x164 - 0x158];
    float restitution; /* 0x164 */
    char pad168[0x188 - 0x168];
    int f188; /* 0x188 */
    char pad18C[0x194 - 0x18c];
    int f194; /* 0x194 */
    char pad198[0x1e4 - 0x198];
    int f1e4; /* 0x1e4 */
    char pad1E8[0x2a4 - 0x1e8];
    int f2a4; /* 0x2a4 */
} Ball_823B2888;

extern void fn_823B2C50(Ball_823B2888 *);
extern void fn_823B3FE0(int, int *);
extern unsigned int fn_825354B8(unsigned int *, __vector4 *, int, int, void *, void *);
extern void fn_82536288(unsigned int *);
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];

static __forceinline __vector4 Replicate(float value)
{
    __vector4 v = __lvlx(&value, 0);
    return __vspltw(v, 0);
}

static __forceinline float GetY(__vector4 v)
{
    return v.y;
}

static __forceinline float Clamp01(float x)
{
    x = x >= 0.0f ? x : 0.0f;
    return x - 1.0f >= 0.0f ? 1.0f : x;
}

static __forceinline void Scale1(float *p, float s)
{
    *p = (*p) * s;
}

static __forceinline void ScaleVec3(Vec3_823B2888 *v, float s)
{
    float *f = &v->x;
    Scale1(f, s);
    Scale1(f + 1, s);
    Scale1(f + 2, s);
}

void fn_823B2888(Ball_823B2888 *self, int flag)
{
    int firstBounce = (self->bounced == 0);
    __vector4 *pPos;
    __vector4 pos;
    float radius;

    self->f124 = 1;
    self->bounced = 1;
    self->f2a4 = 1;
    if (self->f188 != 0) {
        self->f194 = 1;
    }

    if (self->soundEnabled != 0 && self->f0a8 != 0 && self->ctx != 0) {
        __vector4 p = self->pos;
        unsigned int h = self->soundId;
        int ctxVal = self->ctx->value;
        h = fn_825354B8(&h, &p, 0, ctxVal, lbl_83296BC0, lbl_83296BD0);
        fn_82536288(&h);
    }

    if (self->f1e4 != 0) {
        int key = 0;
        fn_823B3FE0(self->f1e4, &key);
    }

    pPos = &self->pos;
    radius = self->radius;
    {
        float posY = GetY(*pPos);
        if (flag == 0) {
            float y = posY - self->groundY;
            self->vel.y = -(self->vel.y * self->restitution);
            self->pos.y += radius - y;
            ScaleVec3(&self->spin, self->restitution);
        }
    }

    {
        __vector4 cur = *pPos;
        float prevY = self->prevPos.y;
        float dy = GetY(cur) - prevY;
        if (dy < -1.0e-5f || dy > 1.0e-5f) {
            float targetY = self->groundY + radius;
            __vector4 delta = __vsubfp(cur, self->prevPos);
            float denom = GetY(cur) - prevY;
            float num = targetY - prevY;
            float t = Clamp01(num / denom);
            self->bouncePos = __vmaddfp(delta, Replicate(t), self->prevPos);
        }
    }

    if (firstBounce && flag == 0) {
        fn_823B2C50(self);
    }
}
