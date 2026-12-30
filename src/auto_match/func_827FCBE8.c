#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

typedef struct Transform_827FCBE8 {
    __vector4 rotation;
    __vector4 translation;
    __vector4 scale;
} Transform_827FCBE8;

typedef struct Bone_827FCBE8 {
    char pad0[0x28];
    unsigned short parent;
    char pad2A[0xa];
} Bone_827FCBE8;

typedef struct Pose_827FCBE8 {
    char pad0[0x8];
    Bone_827FCBE8 *bones;
} Pose_827FCBE8;

extern unsigned int fn_827F7210(Pose_827FCBE8 *pose);
extern void fn_827F6960(Pose_827FCBE8 *pose, void **out);
extern void fn_827F6950(Pose_827FCBE8 *pose, Transform_827FCBE8 **out);
extern void fn_82A1D9A8(void *dst, int val, unsigned int size);
extern int fn_828116B8(void *mask, unsigned int index);

static __forceinline __vector4 QuatNlerp_827FCBE8(__vector4 rotA, __vector4 rotB, __vector4 w)
{
    __vector4 signMask = __vspltisw(-1);
    __vector4 zero = __vspltisw(0);
    __vector4 negW = __vxor(w, __vslw(signMask, signMask));
    __vector4 dot = __vmsum4fp(rotA, rotB);
    __vector4 baseRot = __vmaddfp(negW, rotA, rotA);
    __vector4 selW = __vsel(w, negW, __vcmpgefp(zero, dot));
    __vector4 outRot = __vmaddfp(selW, rotB, baseRot);
    return __vmulfp(outRot, __vrsqrtefp(__vmsum4fp(outRot, outRot)));
}

void fn_827FCBE8(Pose_827FCBE8 *a, Pose_827FCBE8 *b, Pose_827FCBE8 *out, float weight, Bone_827FCBE8 *bones)
{
    Transform_827FCBE8 *po;
    Transform_827FCBE8 *pb;
    Transform_827FCBE8 *pa;
    void *maskObj;
    __vector4 wTmp;
    __vector4 w;
    unsigned int rawCount;
    unsigned int count;
    unsigned int aligned;
    unsigned int rem;
    unsigned int bytes;
    unsigned int i;

    if (bones == 0) {
        bones = a->bones;
    }
    rawCount = fn_827F7210(a);
    fn_827F6960(b, &maskObj);
    fn_827F6950(a, &pa);
    fn_827F6950(b, &pb);
    fn_827F6950(out, &po);

    __dcbt(0, pa);
    __dcbt(0, pb);
    __dcbt(0, bones);
    __dcbt(0x80, pa);
    __dcbt(0x80, pb);
    __dcbt(0x80, bones);

    wTmp.w = weight;
    count = (unsigned short)rawCount;
    w = __vspltw(wTmp, 3);

    aligned = ((unsigned int)po + 0x7f) & ~0x7fu;
    rem = (unsigned int)po + count * sizeof(Transform_827FCBE8) - aligned;
    if (rem >= 0x80 && po != pa && po != pb) {
        fn_82A1D9A8((void *)aligned, 0, rem & ~0x7fu);
    }

    bytes = 0x80;
    i = 0;
    while (i < count) {
        __vector4 rotA;
        __vector4 transA;
        __vector4 scaleA;
        int masked;

        if (bytes >= 0x80) {
            bytes -= 0x80;
            __dcbt(0x100, pa);
            __dcbt(0x100, pb);
            __dcbt(0x100, &bones[i]);
        }

        rotA = pa->rotation;
        transA = pa->translation;
        scaleA = pa->scale;
        masked = fn_828116B8(maskObj, i);

        if (masked != 0) {
            unsigned int j = i + 1;
            __vector4 outRot;
            __vector4 outTrans;
            __vector4 outScale;
            bytes += sizeof(Transform_827FCBE8);

            outRot = QuatNlerp_827FCBE8(rotA, pb->rotation, w);
            outTrans = __vmaddfp(w, __vsubfp(pb->translation, transA), transA);
            outScale = __vmaddfp(w, __vsubfp(pb->scale, scaleA), scaleA);
            po->rotation = outRot;
            po->translation = outTrans;
            po->scale = outScale;
            po++;
            pa++;
            pb++;

            while (j < count && bones[j].parent >= i) {
                __vector4 rA;
                __vector4 tA;
                __vector4 sA;
                if (bytes >= 0x80) {
                    bytes -= 0x80;
                    __dcbt(0x100, pa);
                    __dcbt(0x100, pb);
                    __dcbt(0x100, &bones[j]);
                }
                rA = pa->rotation;
                tA = pa->translation;
                sA = pa->scale;
                outRot = QuatNlerp_827FCBE8(rA, pb->rotation, w);
                outTrans = __vmaddfp(w, __vsubfp(pb->translation, tA), tA);
                outScale = __vmaddfp(w, __vsubfp(pb->scale, sA), sA);
                po->rotation = outRot;
                po->translation = outTrans;
                po->scale = outScale;
                bytes += sizeof(Transform_827FCBE8);
                po++;
                pa++;
                pb++;
                j++;
            }
            i = j;
        } else {
            bytes += sizeof(Transform_827FCBE8);
            po->rotation = rotA;
            po->translation = transA;
            po->scale = scaleA;
            pa++;
            po++;
            pb++;
            i++;
        }
    }
}
