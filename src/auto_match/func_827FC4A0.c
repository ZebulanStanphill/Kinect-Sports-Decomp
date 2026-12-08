// Blends two poses into a third: per transform, rotation by normalised lerp (shortest arc:
// the weight of b is negated when the quaternions point apart), translation and scale by
// linear interpolation. The output stream is cleared ahead with fn_82A1D9A8 when it is not
// one of the inputs, and the inputs are prefetched 0x100 bytes ahead.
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

typedef struct Transform_827FC4A0 {
    __vector4 rotation;
    __vector4 translation;
    __vector4 scale;
} Transform_827FC4A0;

typedef struct Pose_827FC4A0 Pose_827FC4A0;

extern unsigned short fn_827F7210(const Pose_827FC4A0 *pose);
extern void fn_827F6950(const Pose_827FC4A0 *pose, Transform_827FC4A0 **out);
extern void *fn_82A1D9A8(void *dst, int value, unsigned int size);

void fn_827FC4A0(const Pose_827FC4A0 *a, const Pose_827FC4A0 *b, Pose_827FC4A0 *out, float t)
{
    Transform_827FC4A0 *pa;
    Transform_827FC4A0 *pb;
    Transform_827FC4A0 *po;
    __vector4 tt, weight, sign, negWeight, zero;
    unsigned int count;
    unsigned short i;
    unsigned int bytes;
    int rest;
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
    aligned = (char *)(((unsigned int)po + 0x7f) & ~0x7f);
    rest = count * sizeof(Transform_827FC4A0) - (aligned - (char *)po);
    if (rest >= 0x80 && po != pa && po != pb)
        fn_82A1D9A8(aligned, 0, rest & ~0x7f);
    bytes = 0x80;
    if (count != 0) {
        sign = __vspltisw(-1);
        zero = __vspltisw(0);
        sign = __vslw(sign, sign);
        negWeight = __vxor(weight, sign);
        i = 0;
        do {
            __vector4 q0, q1, d, w, q, tr, sc;

            if (bytes >= 0x80) {
                bytes -= 0x80;
                __dcbt(0x100, pa);
                __dcbt(0x100, pb);
            }
            q0 = pa->rotation;
            q1 = pb->rotation;
            d = __vmsum4fp(q0, q1);
            w = __vsel(weight, negWeight, __vcmpgefp(zero, d));
            q = __vmaddfp(w, q1, __vmaddfp(negWeight, q0, q0));
            tr = __vmaddfp(__vsubfp(pb->translation, pa->translation), weight, pa->translation);
            sc = __vmaddfp(weight, __vsubfp(pb->scale, pa->scale), pa->scale);
            q = __vmulfp(q, __vrsqrtefp(__vmsum4fp(q, q)));
            po->rotation = q;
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
