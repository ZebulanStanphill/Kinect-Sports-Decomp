#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

typedef struct Transform_827FCF18 {
    __vector4 rotation;
    __vector4 translation;
    __vector4 scale;
} Transform_827FCF18;

typedef struct Bone_827FCF18 {
    char pad00[0x28];
    unsigned short parent; /* 0x28 */
    char pad2a[0x0a];
} Bone_827FCF18; /* 0x34 */

typedef struct Pose_827FCF18 {
    char pad00[0x08];
    Bone_827FCF18 *bones; /* 0x08 */
} Pose_827FCF18;

extern unsigned short fn_827F7210(Pose_827FCF18 *pose);
extern void fn_827F6960(Pose_827FCF18 *pose, void **mask);
extern void fn_827F6950(Pose_827FCF18 *pose, Transform_827FCF18 **transforms);
extern void fn_82A1D9A8(void *dst, unsigned char value, unsigned int size);
extern int fn_828116B8(void *mask, unsigned int index);
extern __vector4 fn_8250D648(__vector4 a, __vector4 b, __vector4 t);

void fn_827FCF18(Pose_827FCF18 *poseA, Pose_827FCF18 *poseB, Pose_827FCF18 *poseOut, float weight,
                 Bone_827FCF18 *bones)
{
    void *mask;
    Transform_827FCF18 *srcA;
    Transform_827FCF18 *srcB;
    Transform_827FCF18 *dst;
    unsigned short numBones;
    unsigned int count;
    __vector4 vTmp;
    __vector4 vWeight;
    unsigned int totalBytes;
    unsigned int aligned;
    unsigned int clearBytes;
    unsigned int bytes;
    unsigned int i;

    if (bones == 0) {
        bones = poseA->bones;
    }
    numBones = fn_827F7210(poseA);
    fn_827F6960(poseB, &mask);
    fn_827F6950(poseA, &srcA);
    fn_827F6950(poseB, &srcB);
    fn_827F6950(poseOut, &dst);

    __dcbt(0, srcA);
    __dcbt(0, srcB);
    __dcbt(0, bones);
    __dcbt(0x80, srcA);
    __dcbt(0x80, srcB);
    __dcbt(0x80, bones);

    vTmp.vector4_f32[3] = weight;
    vWeight = __vspltw(vTmp, 3);

    count = numBones;
    totalBytes = count * sizeof(Transform_827FCF18);
    aligned = ((unsigned int)dst + 0x7fu) & ~0x7fu;
    clearBytes = ((unsigned int)dst + totalBytes) - aligned;
    if (clearBytes >= 0x80 && dst != srcA && dst != srcB) {
        fn_82A1D9A8((void *)aligned, 0, clearBytes & ~0x7fu);
    }

    bytes = 0x80;
    i = 0;
    while (i < count) {
        __vector4 rotA;
        __vector4 transA;
        __vector4 scaleA;

        if (bytes >= 0x80) {
            bytes -= 0x80;
            __dcbt(0x100, srcA);
            __dcbt(0x100, srcB);
            __dcbt(0x100, &bones[i]);
        }

        rotA = srcA->rotation;
        transA = srcA->translation;
        scaleA = srcA->scale;

        if (fn_828116B8(mask, i) != 0) {
            __vector4 dTrans = __vsubfp(srcB->translation, transA);
            __vector4 dScale = __vsubfp(srcB->scale, scaleA);
            __vector4 rot = fn_8250D648(rotA, srcB->rotation, vWeight);
            unsigned int j = i + 1;
            Transform_827FCF18 *curDst;

            dst->rotation = rot;
            dst->translation = __vmaddfp(vWeight, dTrans, transA);
            dst->scale = __vmaddfp(vWeight, dScale, scaleA);
            srcA++;
            curDst = ++dst;
            srcB++;
            bytes += sizeof(Transform_827FCF18);

            while (j < count && bones[j].parent >= i) {
                __vector4 cTransA;
                __vector4 cScaleA;
                __vector4 cDTrans;
                __vector4 cDScale;

                if (bytes >= 0x80) {
                    bytes -= 0x80;
                    __dcbt(0x100, srcA);
                    __dcbt(0x100, srcB);
                    __dcbt(0x100, &bones[j]);
                }
                cTransA = srcA->translation;
                cScaleA = srcA->scale;
                cDTrans = __vsubfp(srcB->translation, cTransA);
                cDScale = __vsubfp(srcB->scale, cScaleA);
                curDst->rotation = fn_8250D648(srcA->rotation, srcB->rotation, vWeight);
                dst->translation = __vmaddfp(vWeight, cDTrans, cTransA);
                dst->scale = __vmaddfp(vWeight, cDScale, cScaleA);
                srcB++;
                srcA++;
                curDst = ++dst;
                bytes += sizeof(Transform_827FCF18);
                j++;
            }
            i = j;
        } else {
            dst->rotation = rotA;
            dst->translation = transA;
            dst->scale = scaleA;
            srcA++;
            srcB++;
            dst++;
            bytes += sizeof(Transform_827FCF18);
            i++;
        }
    }
}
