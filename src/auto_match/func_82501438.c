#include "xdk/vectorintrinsics.h"

typedef struct Transform_82501438 {
    __vector4 a;
    __vector4 b;
    __vector4 c;
} Transform_82501438;

typedef struct Matrix_82501438 {
    __vector4 r[4];
} Matrix_82501438;

typedef struct JointMap_82501438 {
    unsigned int pad0;
    unsigned short boneA;
    unsigned short boneB;
    int enabled;
    char pad0c[0x20 - 0x0c];
} JointMap_82501438;

typedef struct BoneTable_82501438 BoneTable_82501438;

typedef struct BoneTableVtbl_82501438 {
    void *s0;
    void *s1;
    void *s2;
    void (*slot3)(BoneTable_82501438 *, int);
    void *s4;
    int (*getBone)(BoneTable_82501438 *, unsigned short);
} BoneTableVtbl_82501438;

struct BoneTable_82501438 {
    const BoneTableVtbl_82501438 *vt;
};

typedef struct Skeleton_82501438 Skeleton_82501438;

typedef struct SkeletonVtbl_82501438 {
    void *slots[23];
    void *(*getRig)(Skeleton_82501438 *);
} SkeletonVtbl_82501438;

struct Skeleton_82501438 {
    const SkeletonVtbl_82501438 *vt;
    char pad04[0x1b4 - 0x04];
    BoneTable_82501438 *boneTable;
};

typedef struct Actor_82501438 {
    char pad00[0x8c0];
    Skeleton_82501438 *skeleton;
} Actor_82501438;

typedef struct Config_82501438 {
    char pad00[0xb60];
    unsigned int playerIdx;
    char padb64[0xb74 - 0xb64];
    unsigned char useAltTable;
    char padb75[0xba4 - 0xb75];
    int flagBA4;
} Config_82501438;

typedef struct Self_82501438 {
    char pad00[0xb4];
    Actor_82501438 *actor;
    Config_82501438 *config;
    Skeleton_82501438 *skeleton;
    Matrix_82501438 *matrices;
} Self_82501438;

extern const __vector4 lbl_82196750;
extern const JointMap_82501438 lbl_831D4A40[18];
extern const JointMap_82501438 lbl_831D4C80[18];

extern void *XMemSet(void *, int, unsigned int);
extern void fn_82837A40(void *, void **);
extern unsigned int fn_827F3EB0(Self_82501438 *);
extern unsigned int fn_827F3A60(Self_82501438 *);
extern Transform_82501438 *fn_827F3BA8(Self_82501438 *);
extern void *fn_82F4EBC0(unsigned char);
extern void fn_82F50108(void *, int, int, void *, int, int, __vector4 *);
extern void fn_82501778(void *, int, Matrix_82501438, Matrix_82501438, Transform_82501438 *, unsigned char);

static __forceinline int FindBone(Actor_82501438 *actor, unsigned short id)
{
    Skeleton_82501438 *skel = actor->skeleton;
    if (skel != 0) {
        BoneTable_82501438 *bt = skel->boneTable;
        if (bt != 0) {
            return bt->vt->getBone(bt, id);
        }
    }
    return -1;
}

static __forceinline void RotationQuaternion(Matrix_82501438 *m, __vector4 q)
{
    __vector4 id = __vupkd3d(__vspltisw(0), 1);
    __vector4 q2 = __vaddfp(q, q);
    __vector4 qw = __vspltw(q, 3);
    __vector4 q_yzx = __vpermwi(q, 7);
    __vector4 r3 = __vpermwi(id, 171);
    __vector4 one = __vpermwi(id, 254);
    __vector4 qq = __vmulfp(q, q2);
    __vector4 q2_zxy = __vpermwi(q2, 155);
    __vector4 q2_yzx = __vpermwi(q2, 99);
    __vector4 t0 = __vmulfp(q_yzx, q2_zxy);
    __vector4 t1 = __vmulfp(qw, q2_yzx);
    __vector4 qq_yxx = __vpermwi(qq, 64);
    __vector4 qq_zzy = __vpermwi(qq, 164);
    __vector4 diag = __vsubfp(__vsubfp(one, qq_yxx), qq_zzy);
    __vector4 add = __vaddfp(t0, t1);
    __vector4 sub = __vsubfp(t0, t1);
    __vector4 p0 = __vpermwi(add, 66);
    __vector4 p1 = __vsldoi(sub, add, 8);
    __vector4 p2;
    p0 = __vrlimi(p0, sub, 6, 3);
    p2 = __vpermwi(p1, 136);
    diag = __vrlimi(diag, id, 1, 3);
    p1 = __vpermwi(diag, 7);
    m->r[3] = r3;
    m->r[2] = __vrlimi(p2, diag, 3, 0);
    m->r[1] = __vmrglw(p0, p1);
    m->r[0] = __vrlimi(diag, p0, 6, 3);
}

void fn_82501438(Self_82501438 *self)
{
    void *rig;
    unsigned int usedBytes;
    unsigned int remainBytes;
    unsigned int i;
    const JointMap_82501438 *map;
    int count;

    fn_82837A40(self->skeleton->vt->getRig(self->skeleton), &rig);
    usedBytes = fn_827F3EB0(self) * sizeof(Transform_82501438);
    remainBytes = fn_827F3A60(self) - usedBytes;
    {
        void *base = (char *)fn_827F3BA8(self) + usedBytes;
        XMemSet(base, 0, remainBytes);
    }

    for (i = 0; i < fn_827F3EB0(self); i++) {
        Transform_82501438 *t = &fn_827F3BA8(self)[i];
        t->a = lbl_82196750;
        t->b = __VMXGetReg(77);
        t->c = __VMXGetReg(75);
    }

    map = self->config->useAltTable != 0 ? lbl_831D4C80 : lbl_831D4A40;
    for (count = 0; count < 18; count++, map++) {
        int boneA;
        int boneB;
        unsigned char flag;
        Matrix_82501438 mat;
        if (map->enabled == 0 && self->config->flagBA4 != 0) {
            continue;
        }
        boneA = FindBone(self->actor, map->boneA);
        if (boneA == -1) {
            continue;
        }
        flag = self->config->flagBA4 != 0;
        self->skeleton->boneTable->vt->slot3(self->skeleton->boneTable, boneA);
        boneB = FindBone(self->actor, map->boneB);
        if (boneB == -1) {
            void *dev = fn_82F4EBC0((unsigned char)self->config->playerIdx);
            if (dev != 0) {
                __vector4 quat;
                unsigned char tmp[16];
                fn_82F50108(dev, 0, 2, tmp, 0, 0, &quat);
                RotationQuaternion(&mat, quat);
            }
        } else {
            {
                const Matrix_82501438 *src = &self->matrices[boneB];
                mat.r[0] = src->r[0];
                mat.r[1] = src->r[1];
                mat.r[2] = src->r[2];
                mat.r[3] = src->r[3];
            }
        }
        {
            Transform_82501438 *dst = &fn_827F3BA8(self)[boneA];
            fn_82501778(rig, boneA, self->matrices[boneA], mat, dst, flag);
        }
    }
}
