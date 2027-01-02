#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

typedef struct Transform_827FD200 {
    __vector4 rotation;
    __vector4 translation;
    __vector4 scale;
} Transform_827FD200;

typedef struct Pose_827FD200 Pose_827FD200;

extern unsigned short fn_827F7210(Pose_827FD200 *pose);
extern void fn_827F6960(Pose_827FD200 *pose, void **out);
extern void fn_827F6950(Pose_827FD200 *pose, Transform_827FD200 **out);
extern int fn_828116B8(void *mask, unsigned int index);

static __forceinline __vector4 BlendRot(__vector4 qa, __vector4 qb, __vector4 vw)
{
    __vector4 negOne = __vspltisw(-1);
    __vector4 zero = __vspltisw(0);
    __vector4 sign = __vslw(negOne, negOne);
    __vector4 dot = __vmsum4fp(qa, qb);
    __vector4 negW = __vxor(vw, sign);
    __vector4 qaScaled = __vmaddfp(negW, qa, qa);
    __vector4 mask = __vcmpgefp(zero, dot);
    __vector4 wb = __vsel(vw, negW, mask);
    __vector4 q = __vmaddfp(wb, qb, qaScaled);
    __vector4 rsq = __vrsqrtefp(__vmsum4fp(q, q));
    return __vmulfp(q, rsq);
}

void fn_827FD200(Pose_827FD200 *a, Pose_827FD200 *b, Pose_827FD200 *c, float w)
{
    Transform_827FD200 *pc;
    Transform_827FD200 *pb;
    Transform_827FD200 *pa;
    void *mask;
    __vector4 tmp;
    __vector4 vw;
    unsigned short count;
    unsigned int bytes;
    unsigned short i;

    count = fn_827F7210(a);
    fn_827F6960(b, &mask);
    fn_827F6950(a, &pa);
    fn_827F6950(b, &pb);
    fn_827F6950(c, &pc);

    __dcbt(0, pa);
    __dcbt(0, pb);
    __dcbt(0x80, pa);
    __dcbt(0x80, pb);

    tmp.vector4_f32[3] = w;
    vw = __vspltw(tmp, 3);
    bytes = 0x80;

    if (pa == pc) {
        for (i = 0; i < count; i++) {
            if (bytes >= 0x80) {
                bytes -= 0x80;
                __dcbt(0x100, pa);
                __dcbt(0x100, pb);
            }
            if (fn_828116B8(mask, i)) {
                __vector4 ra = pa->rotation;
                __vector4 rb = pb->rotation;
                __vector4 sa = pa->scale;
                __vector4 sb = pb->scale;
                __vector4 ta = pa->translation;
                __vector4 tb = pb->translation;
                __vector4 q = BlendRot(ra, rb, vw);
                __vector4 t = __vmaddfp(vw, __vsubfp(tb, ta), ta);
                __vector4 s = __vmaddfp(vw, __vsubfp(sb, sa), sa);
                pc->rotation = q;
                pc->translation = t;
                pc->scale = s;
            }
            pc++;
            pa++;
            pb++;
            bytes += sizeof(Transform_827FD200);
        }
    } else {
        for (i = 0; i < count; i++) {
            __vector4 rot, trans, scale;
            if (bytes >= 0x80) {
                bytes -= 0x80;
                __dcbt(0x100, pa);
                __dcbt(0x100, pb);
            }
            rot = pa->rotation;
            trans = pa->translation;
            scale = pa->scale;
            if (fn_828116B8(mask, i)) {
                __vector4 rb = pb->rotation;
                __vector4 tb = pb->translation;
                __vector4 sb = pb->scale;
                __vector4 q = BlendRot(rot, rb, vw);
                __vector4 t = __vmaddfp(vw, __vsubfp(tb, trans), trans);
                __vector4 s = __vmaddfp(vw, __vsubfp(sb, scale), scale);
                bytes += sizeof(Transform_827FD200);
                pc->rotation = q;
                pc->translation = t;
                pc->scale = s;
            } else {
                bytes += sizeof(Transform_827FD200);
                pc->rotation = rot;
                pc->translation = trans;
                pc->scale = scale;
            }
            pc++;
            pb++;
            pa++;
        }
    }
}
