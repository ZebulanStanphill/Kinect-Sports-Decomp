#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

typedef struct Bone_82808F38 {
    __vector4 rot;
    __vector4 pos;
    __vector4 scale;
} Bone_82808F38;

typedef struct Anim_82808F38 {
    unsigned char *keyData;
    unsigned int frameStride;
    unsigned char *remap;
    char pad0c[0x2c];
    unsigned int outSize;
} Anim_82808F38;

typedef struct Player_82808F38 {
    char pad00[0x40];
    float t;
    char pad44[4];
    unsigned short boneCount;
    char pad4a[6];
    unsigned char *mask;
    Bone_82808F38 *defaultBone;
    char pad58[0xc];
    Anim_82808F38 *anim;
} Player_82808F38;

typedef struct FrameIdx_82808F38 {
    unsigned int f0;
    unsigned int f1;
    unsigned int f2;
    unsigned int f3;
} FrameIdx_82808F38;

extern void *XMemSet(void *, int, unsigned int);
extern void *fn_82A1DDC0(void *, const void *, unsigned int);
extern __vector4 fn_828042C0(__vector4, __vector4, __vector4);
extern __vector4 fn_82803780(__vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4,
                             __vector4);
extern const __vector4 lbl_8201DF00;

void fn_82808F38(Player_82808F38 *player, FrameIdx_82808F38 *frames, Bone_82808F38 *out)
{
    Anim_82808F38 *anim = player->anim;
    unsigned char *base = anim->keyData;
    __vector4 zero, signMask, one, c, negC, vt, t2, t3, tVec;
    __vector4 r0, r1, r2, r3, w0, w1, w2, w3;
    unsigned int stride;
    unsigned char *p0, *p1, *p2, *p3;
    int prefetch;
    unsigned int i, off;
    __vector4 tmpT;

    XMemSet(out, 0, anim->outSize);

    zero = __vspltisw(0);
    signMask = __vspltisw(-1);
    signMask = __vslw(signMask, signMask);
    one = __vspltw(__vupkd3d(zero, 1), 3);

    tmpT.x = player->t;
    c = lbl_8201DF00;
    negC = __vxor(c, signMask);

    r3 = zero;
    r3 = __vrlimi(r3, c, 4, 2);
    r3 = __vrlimi(r3, negC, 8, 3);

    r1 = __vpermwi(c, 0x40);
    r1 = __vrlimi(r1, zero, 2, 0);
    r1 = __vrlimi(r1, one, 1, 0);

    r0 = __vspltw(c, 3);
    r0 = __vsldoi(r0, zero, 4);
    r0 = __vrlimi(r0, one, 4, 0);

    r2 = __vsldoi(negC, zero, 4);

    vt = __vspltw(tmpT, 0);
    t2 = __vmulfp(vt, vt);
    t3 = __vmulfp(vt, t2);
    tVec = vt;
    tVec = __vrlimi(tVec, one, 1, 0);
    tVec = __vrlimi(tVec, t2, 4, 0);
    tVec = __vrlimi(tVec, t3, 8, 0);

    w0 = __vmsum4fp(tVec, r0);
    w1 = __vmsum4fp(tVec, r1);
    w2 = __vmsum4fp(tVec, r2);
    w3 = __vmsum4fp(tVec, r3);

    stride = anim->frameStride;
    p0 = base + anim->remap[frames->f0] * stride;
    p1 = base + anim->remap[frames->f1] * stride;
    p2 = base + anim->remap[frames->f2] * stride;
    p3 = base + anim->remap[frames->f3] * stride;

    off = 0;
    prefetch = 128;
    for (i = 0; i < player->boneCount; i++) {
        if (prefetch >= 128) {
            prefetch -= 128;
            __dcbt(off + 256, p0);
            __dcbt(off + 256, p1);
            __dcbt(off + 256, p2);
            __dcbt(off + 256, p3);
        }
        if (player->mask != 0 && player->mask[i] == 0) {
            fn_82A1DDC0(out, player->defaultBone, 48);
        } else {
            __vector4 rot = fn_828042C0(*(const __vector4 *)(p1 + off), *(const __vector4 *)(p2 + off), vt);
            __vector4 pos = fn_82803780(
                *(const __vector4 *)(p0 + off + 16), *(const __vector4 *)(p1 + off + 16),
                *(const __vector4 *)(p2 + off + 16), *(const __vector4 *)(p3 + off + 16), w0, w1, w2, w3);
            __vector4 dot = __vmsum4fp(rot, rot);
            __vector4 half = __vcfsx(__vspltisw(1), 1);
            __vector4 rsq = __vrsqrtefp(dot);
            __vector4 scale = fn_82803780(
                *(const __vector4 *)(p0 + off + 32), *(const __vector4 *)(p1 + off + 32),
                *(const __vector4 *)(p2 + off + 32), *(const __vector4 *)(p3 + off + 32), w0, w1, w2, w3);
            __vector4 halfDot = __vmulfp(dot, half);
            __vector4 rsq2 = __vmulfp(rsq, rsq);
            __vector4 isZero = __vcmpeqfp(dot, zero);
            __vector4 err, invLen, norm;
            *(__vector4 *)((unsigned char *)out + off + 16) = pos;
            *(__vector4 *)((unsigned char *)out + off + 32) = scale;
            err = __vnmsubfp(halfDot, rsq2, half);
            invLen = __vmaddfp(rsq, err, rsq);
            norm = __vmulfp(rot, invLen);
            *(__vector4 *)((unsigned char *)out + off) = __vsel(norm, dot, isZero);
        }
        off += 48;
        prefetch += 48;
    }
}
