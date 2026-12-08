typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

__vector4 __lvlx(const void *base, int offset);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vnmsubfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vmsum3fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vcmpeqfp(__vector4 a, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vcfsx(__vector4 v, int shift);

typedef struct Body_82312BE0 {
    char pad0[0x80];
    __vector4 position;         /* 0x80 */
} Body_82312BE0;

typedef struct Node_82312BE0 {
    char pad0[0x4];
    void *target;               /* 0x04 */
} Node_82312BE0;

typedef struct Skeleton_82312BE0 {
    char pad0[0xb78];
    float reach;                /* 0xb78 */
} Skeleton_82312BE0;

typedef struct Owner_82312BE0 {
    char pad0[0x1c];
    Node_82312BE0 *node;        /* 0x1c */
    char pad20[0xdf0];
    Skeleton_82312BE0 *skeleton; /* 0xe10 */
} Owner_82312BE0;

typedef struct Self_82312BE0 {
    char pad0[0xc];
    Body_82312BE0 *body;        /* 0x0c */
    Owner_82312BE0 *owner;      /* 0x10 */
} Self_82312BE0;

typedef struct Pose_82312BE0 {
    char data[0x70];
} Pose_82312BE0;

typedef struct Joints_82312BE0 {
    char data[0x2b0];
} Joints_82312BE0;

extern const float lbl_82192604;
void fn_824FECB8(Skeleton_82312BE0 *skeleton, Pose_82312BE0 *pose);
void fn_824FEDF8(Pose_82312BE0 *pose, Joints_82312BE0 *joints);
__vector4 fn_823DD220(Body_82312BE0 *body, Joints_82312BE0 *joints, void *target, float reach, float *out);
__vector4 *fn_822FC690(__vector4 *result, Self_82312BE0 *self, __vector4 position, float delay, int mode, int flags);
void fn_822C4F28(Body_82312BE0 *body, __vector4 position);

static __forceinline __vector4 Length3(__vector4 v)
{
    __vector4 d, h, rsq, rt, mask, rcp, zero, result;

    h = __vspltisw(1);
    zero = __vspltisw(0);
    d = __vmsum3fp(v, v);
    h = __vcfsx(h, 1);
    rsq = __vrsqrtefp(d);
    mask = __vcmpeqfp(d, zero);
    rt = __vmulfp(d, h);
    rcp = __vmulfp(rsq, rsq);
    h = __vnmsubfp(rt, rcp, h);
    rsq = __vmaddfp(rsq, h, rsq);
    result = __vmulfp(d, rsq);
    return __vsel(result, d, mask);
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

static __forceinline float Min(float a, float b)
{
    return a < b ? a : b;
}

static __forceinline __vector4 Replicate(const float *f)
{
    return __vspltw(__lvlx(f, 0), 0);
}

void fn_82312BE0(Self_82312BE0 *self)
{
    Pose_82312BE0 pose;
    Joints_82312BE0 joints;
    __vector4 target, dir;
    float distance;

    fn_824FECB8(self->owner->skeleton, &pose);
    fn_824FEDF8(&pose, &joints);
    {
        float scratch;
        target = fn_823DD220(self->body, &joints, self->owner->node->target, -self->owner->skeleton->reach, &scratch);
    }
    dir = Normalize3(__vsubfp(target, self->body->position));
    {
        __vector4 len = Length3(__vsubfp(target, self->body->position));
        float k = lbl_82192604;
        float l = len.vector4_f32[0];
        if (l < k)
            k = l;
        distance = k;
    }
    target = __vmaddfp(dir, Replicate(&distance), self->body->position);
    {
        __vector4 result;
        fn_822C4F28(self->body, *fn_822FC690(&result, self, target, 0.0f, 9, 0));
    }
}
