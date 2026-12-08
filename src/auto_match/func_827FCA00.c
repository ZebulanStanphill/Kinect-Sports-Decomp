// Additive pose blend (sibling of func_827FC4A0): per transform, rotation slerps from a towards
// a * b (fn_8250D648, XMQuaternionSlerpV) by the weight, translation adds b * weight, scale
// multiplies by the weighted scale (1 + (b - 1) * weight). The output stream is cleared ahead with
// fn_82A1D9A8 when it is not one of the inputs, and the inputs are prefetched 0x100 bytes ahead.
typedef __declspec(passinreg) __declspec(align(16)) struct __vector4 {
    float vector4_f32[4];
} __vector4;

void __dcbt(int offset, const void *base);
__vector4 __vspltw(__vector4 v, unsigned int i);
__vector4 __vspltisw(int value);
__vector4 __vslw(__vector4 a, __vector4 b);
__vector4 __vxor(__vector4 a, __vector4 b);
__vector4 __vsubfp(__vector4 a, __vector4 b);
__vector4 __vmsum4fp(__vector4 a, __vector4 b);
__vector4 __vrsqrtefp(__vector4 v);
__vector4 __vmulfp(__vector4 a, __vector4 b);
__vector4 __vcmpgefp(__vector4 a, __vector4 b);
__vector4 __vmaddfp(__vector4 a, __vector4 c, __vector4 b);
__vector4 __vsel(__vector4 a, __vector4 b, __vector4 c);
__vector4 __vrlimi(__vector4 a, __vector4 b, int mask, int rot);
__vector4 __vpermwi(__vector4 v, int control);
__vector4 __vmrghw(__vector4 a, __vector4 b);
__vector4 __vupkd3d(__vector4 v, int type);

typedef struct Transform_827FC4A0 {
    __vector4 rotation;
    __vector4 translation;
    __vector4 scale;
} Transform_827FC4A0;

typedef struct Pose_827FC4A0 Pose_827FC4A0;

extern unsigned short fn_827F7210(const Pose_827FC4A0 *pose);
extern void fn_827F6950(const Pose_827FC4A0 *pose, Transform_827FC4A0 **out);
extern void *fn_82A1D9A8(void *dst, int value, unsigned int size);
extern __vector4 fn_8250D648(__vector4 q0, __vector4 q1, __vector4 t);   /* XMQuaternionSlerpV */

static __forceinline __vector4 QuaternionMultiply(__vector4 a, __vector4 b)
{
    __vector4 sign = __vspltisw(-1);
    __vector4 neg, ax, ay, az, aw, rx, ry, rz, rw;
    sign = __vslw(sign, sign);
    neg = __vxor(a, sign);
    ax = neg;
    ay = neg;
    az = neg;
    aw = neg;
    ax = __vrlimi(ax, a, 0xb, 0);
    ay = __vrlimi(ay, a, 0xd, 0);
    aw = __vrlimi(aw, a, 0x1, 0);
    az = __vrlimi(az, a, 0x7, 0);
    rx = __vmsum4fp(ax, __vpermwi(b, 228));
    ry = __vmsum4fp(ay, __vpermwi(b, 177));
    rz = __vmsum4fp(az, __vpermwi(b, 78));
    rw = __vmsum4fp(aw, b);
    return __vmrghw(__vmrghw(rx, rz), __vmrghw(ry, rw));
}

static __forceinline void SetRotation(Transform_827FC4A0 *o, __vector4 q0, __vector4 q1, __vector4 t)
{
    o->rotation = fn_8250D648(q0, q1, t);
}

void fn_827FCA00(const Pose_827FC4A0 *a, const Pose_827FC4A0 *b, Pose_827FC4A0 *out, float t)
{
    Transform_827FC4A0 *pa;
    Transform_827FC4A0 *pb;
    Transform_827FC4A0 *po;
    __vector4 tt, weight, one;
    unsigned int count;
    unsigned short i;
    unsigned int bytes;
    unsigned int rest;
    char *aligned;

    tt.vector4_f32[3] = t;
    weight = __vspltw(tt, 3);
    count = fn_827F7210(a);
    fn_827F6950(a, &pa);
    fn_827F6950(b, &pb);
    fn_827F6950(out, &po);
    __dcbt(0, pa);
    __dcbt(0, pb);
    __dcbt(0x80, pa);
    __dcbt(0x80, pb);
    one = __vspltw(__vupkd3d(__vspltisw(0), 1), 3);
    aligned = (char *)(((unsigned int)po + 0x7f) & ~0x7f);
    rest = count * sizeof(Transform_827FC4A0) - (aligned - (char *)po);
    if (rest >= 0x80 && po != pa && po != pb)
        fn_82A1D9A8(aligned, 0, rest & ~0x7f);
    bytes = 0x80;
    if (count != 0) {
        i = 0;
        do {
            __vector4 q, tr, sc;

            if (bytes >= 0x80) {
                bytes -= 0x80;
                __dcbt(0x100, pa);
                __dcbt(0x100, pb);
            }
            q = QuaternionMultiply(pa->rotation, pb->rotation);
            tr = __vmaddfp(pb->translation, weight, pa->translation);
            sc = __vmulfp(__vmaddfp(__vsubfp(pb->scale, one), weight, one), pa->scale);
            SetRotation(po, pa->rotation, q, weight);
            po->translation = tr;
            po->scale = sc;
            bytes += sizeof(Transform_827FC4A0);
            i++;
            pa++;
            pb++;
            po++;
        } while (i < count);
    }
}
