#include "xdk/vectorintrinsics.h"

struct Vec_8307BB10 {
    __vector4 v;

    __forceinline Vec_8307BB10()
    {
    }
};

struct Nodes_8307BB10 {
    char pad00[0x70a8];
    void *n70a8;
    char pad70ac[0x8];
    void *n70b4;
    void *n70b8;
    char pad70bc[0xc];
    void *n70c8;
    char pad70cc[0x8];
    void *n70d4;
    void *n70d8;
};

struct Obj_8307BB10 {
    char pad00[0xb4];
    Nodes_8307BB10 *nodes;
};

struct Capsule_8307BB10 {
    __vector4 a;
    __vector4 b;
    float r0;
    float r1;
    float r2;
    float pad;
};

struct Sphere_8307BB10 {
    __vector4 center;
    float radius;
    char pad14[0xc];
};

extern "C" {
Vec_8307BB10 fn_83078FA8(void *node);
float fn_8306EEF8(__vector4 a, __vector4 b);
float fn_8306EE38(__vector4 v);
__vector4 fn_830763C8(__vector4 v, float s);
__vector4 fn_830760D0(__vector4 a, __vector4 b);
__vector4 fn_8306EC70(__vector4 a, __vector4 b, float s);
void fn_830790C0(Nodes_8307BB10 *nodes, float *out68, float *out64, float *out60);
unsigned char fn_8307A040(Obj_8307BB10 *o, __vector4 *point, void *arg4, const Capsule_8307BB10 *capsules,
                          int count);
Vec_8307BB10 fn_8307BA78(Obj_8307BB10 *o);
unsigned char fn_83079EE0(Obj_8307BB10 *o, __vector4 anchor, __vector4 up, __vector4 *point,
                          const Sphere_8307BB10 *spheres, int count);
extern float lbl_82196080;
}

static __forceinline __vector4 SplatHalf()
{
    __vector4 v;
    v.vector4_f32[3] = 0.5f;
    v.vector4_f32[2] = 0.5f;
    v.vector4_f32[1] = 0.5f;
    v.vector4_f32[0] = 0.5f;
    return v;
}

extern "C" unsigned char fn_8307BB10(Obj_8307BB10 *o, void *arg4, __vector4 *point, __vector4 anchor)
{
    Vec_8307BB10 sL = fn_83078FA8(o->nodes->n70a8);
    Vec_8307BB10 sR = fn_83078FA8(o->nodes->n70c8);
    __vector4 half1 = SplatHalf();
    __vector4 sRv = sR.v;
    __vector4 sLv = sL.v;
    Vec_8307BB10 hL = fn_83078FA8(o->nodes->n70b4);
    Vec_8307BB10 hR = fn_83078FA8(o->nodes->n70d4);
    __vector4 half2 = SplatHalf();
    __vector4 hipCenter = __vmulfp(__vaddfp(hL.v, hR.v), half2);
    Vec_8307BB10 kL = fn_83078FA8(o->nodes->n70b8);
    Vec_8307BB10 kR = fn_83078FA8(o->nodes->n70d8);
    __vector4 up = __vsubfp(__vmulfp(__vaddfp(sLv, sRv), half1), hipCenter);

    if (fn_8306EEF8(anchor, *point) >= lbl_82196080 && fn_8306EEF8(hL.v, hR.v) >= lbl_82196080 &&
        fn_8306EE38(up) >= lbl_82196080) {
        __vector4 axis = fn_830763C8(__vsubfp(hL.v, hR.v), 0.13f);
        __vector4 base;
        __vector4 top;
        float f68, f64, f60;
        Capsule_8307BB10 capsules[3];
        unsigned char hit1;
        Sphere_8307BB10 sphere;
        unsigned char hit2;

        up = fn_830760D0(axis, up);
        base = __vaddfp(hipCenter, up);
        top = fn_8306EC70(base, hipCenter, 1.5f);

        fn_830790C0(o->nodes, &f68, &f64, &f60);

        capsules[0].a = base;
        capsules[0].b = top;
        capsules[0].r0 = f68 * 0.032f + 0.175f;
        capsules[0].r1 = f68 * 0.097f + 0.095f;
        capsules[0].r2 = f60 * 0.37f + 0.3f;

        capsules[1].a = hL.v;
        capsules[1].b = kL.v;
        capsules[1].r2 = 1.0f;

        capsules[2].a = hR.v;
        capsules[2].b = kR.v;
        capsules[2].r2 = 1.0f;

        {
            float legR = f64 * 0.049f + 0.09f;
            capsules[1].r0 = legR;
            capsules[1].r1 = legR;
            capsules[2].r0 = legR;
            capsules[2].r1 = legR;
        }

        hit1 = fn_8307A040(o, point, arg4, capsules, 3);
        {
            Vec_8307BB10 head = fn_8307BA78(o);
            sphere.center = head.v;
            sphere.radius = 0.2f;
        }
        hit2 = fn_83079EE0(o, anchor, up, point, &sphere, 1);
        return (unsigned char)(hit2 | hit1);
    }
    return 0;
}
