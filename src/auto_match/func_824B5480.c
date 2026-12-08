typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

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

typedef struct Joints_824B5480 {
    int primary;        /* 0x00 */
    int secondary;      /* 0x04 */
    char pad8[8];
    int root;           /* 0x10 */
} Joints_824B5480;

typedef struct Tracker_824B5480 {
    char pad0[0x3c];
    int usePrimary;     /* 0x3c */
    char pad40[8];
    int mode;           /* 0x48 */
    float distance;     /* 0x4c */
} Tracker_824B5480;

extern Joints_824B5480 lbl_831C4584[3];
extern void fn_824B44C8(__vector4 *out, void *skeleton, int root, int joint);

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

extern const float ltcg_pool_0_0f;

static __forceinline const Joints_824B5480 *GetJoints(int mode)
{
    switch (mode) {
    case 1:
        return &lbl_831C4584[0];
    case 2:
        return &lbl_831C4584[1];
    case 3:
        return &lbl_831C4584[2];
    }
    return 0;
}

float fn_824B5480(Tracker_824B5480 *self, void *skeleton)
{
    float result = ltcg_pool_0_0f;
    const Joints_824B5480 *joints;
    __vector4 a;
    __vector4 b;
    __vector4 length;

    joints = GetJoints(self->mode);
    if (joints != 0) {
        fn_824B44C8(&a, skeleton, joints->root, self->usePrimary != 0 ? joints->primary : joints->secondary);
        fn_824B44C8(&b, skeleton, joints->root, 0);
        length = Length3(__vsubfp(a, b));
        self->distance = length.vector4_f32[0];
    } else {
        self->distance = result;
    }
    return result;
}
