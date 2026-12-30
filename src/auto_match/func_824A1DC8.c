#include "xdk/vectorintrinsics.h"

typedef struct Bone_824A1DC8 {
    __vector4 rot;  /* 0x00 */
    float pos[4];   /* 0x10 */
    float scale[4]; /* 0x20 */
} Bone_824A1DC8;

typedef struct PoseOut_824A1DC8 {
    float pos[3];   /* 0x00 */
    float pad0c;    /* 0x0c */
    float rot[4];   /* 0x10 */
    float scale[3]; /* 0x20 */
    float pad2c;    /* 0x2c */
} PoseOut_824A1DC8;

typedef struct Info_824A1DC8 {
    int pad00[4]; /* 0x00 */
    float scale;  /* 0x10 */
    int pad14[3]; /* 0x14 */
} Info_824A1DC8;

typedef struct Self_824A1DC8 {
    char pad00[0xb8];
    void *source; /* 0xb8 */
    char padbc[0x20];
    float factor; /* 0xdc */
} Self_824A1DC8;

extern unsigned int fn_827F3EB0(Self_824A1DC8 *self);
extern unsigned int fn_827F3A60(Self_824A1DC8 *self);
extern Bone_824A1DC8 *fn_827F3BA8(Self_824A1DC8 *self);
extern void XMemSet(void *dst, int val, unsigned int size);
extern unsigned char fn_82F525F0(void *source);
extern void fn_82F52428(void *source, unsigned short boneId, PoseOut_824A1DC8 *pose, int zero, void *flags);
extern void fn_82F52520(void *source, Info_824A1DC8 *info);
extern void fn_8253FDC8(float angle, float *s, float *c);

extern const __vector4 lbl_82196750;
extern const unsigned short lbl_82190260[71];
extern const float lbl_8218E8E8;

static __forceinline __vector4 LoadFloat4_824A1DC8(const float *p)
{
    __vector4 vx = __lvlx(&p[0], 0);
    __vector4 vy = __lvlx(&p[1], 0);
    __vector4 vz = __lvlx(&p[2], 0);
    __vector4 vw = __lvlx(&p[3], 0);
    vx = __vrlimi(vx, vy, 0x4, 3);
    vz = __vrlimi(vz, vw, 0x4, 3);
    return __vrlimi(vx, vz, 0x3, 2);
}

static __forceinline __vector4 QuatRotAxis_824A1DC8(__vector4 axis, float angle)
{
    __vector4 lenSq = __vmsum3fp(axis, axis);
    __vector4 half = __vcfsx(__vspltisw(1), 1);
    __vector4 rsqrt = __vrsqrtefp(lenSq);
    __vector4 sc;
    __vector4 halfLenSq, rsqrtSq, zero, zeroMask, oneW, corr, norm, q;

    fn_8253FDC8(angle * lbl_8218E8E8, &sc.vector4_f32[2], &sc.vector4_f32[3]);
    halfLenSq = __vmulfp(lenSq, half);
    rsqrtSq = __vmulfp(rsqrt, rsqrt);
    zero = __vspltisw(0);
    sc.vector4_f32[1] = sc.vector4_f32[2];
    sc.vector4_f32[0] = sc.vector4_f32[2];
    zeroMask = __vcmpeqfp(lenSq, zero);
    oneW = __vupkd3d(zero, 1);
    corr = __vnmsubfp(halfLenSq, rsqrtSq, half);
    rsqrt = __vmaddfp(rsqrt, corr, rsqrt);
    norm = __vsel(__vmulfp(axis, rsqrt), lenSq, zeroMask);
    q = __vrlimi(oneW, norm, 0xe, 0);
    return __vmulfp(q, sc);
}

static __forceinline __vector4 QuatMul_824A1DC8(__vector4 q1, __vector4 q2)
{
    __vector4 negMask = __vslw(__vspltisw(-1), __vspltisw(-1));
    __vector4 negQ1 = __vxor(q1, negMask);
    __vector4 c0 = __vrlimi(negQ1, q1, 0xb, 0);
    __vector4 c1 = __vrlimi(negQ1, q1, 0xd, 0);
    __vector4 c3 = __vrlimi(negQ1, q1, 0x1, 0);
    __vector4 c2 = __vrlimi(negQ1, q1, 0x7, 0);
    __vector4 w = __vmsum4fp(c3, q2);
    __vector4 y = __vmsum4fp(c1, __vpermwi(q2, 177));
    __vector4 z = __vmsum4fp(c2, __vpermwi(q2, 78));
    __vector4 x = __vmsum4fp(c0, __vpermwi(q2, 228));
    __vector4 yw = __vmrghw(y, w);
    __vector4 xz = __vmrghw(x, z);
    return __vmrghw(xz, yw);
}

void fn_824A1DC8(Self_824A1DC8 *self)
{
    unsigned int used = fn_827F3EB0(self) * sizeof(Bone_824A1DC8);
    unsigned int rem = fn_827F3A60(self) - used;
    Bone_824A1DC8 *bones;
    Bone_824A1DC8 *end;

    {
        char *p = (char *)fn_827F3BA8(self) + used;
        XMemSet(p, 0, rem);
    }

    bones = fn_827F3BA8(self);
    end = bones + fn_827F3EB0(self);
    for (; bones < end; bones++) {
        bones->rot = lbl_82196750;
        *(__vector4 *)bones->pos = __VMXGetReg(77);
        *(__vector4 *)bones->scale = __VMXGetReg(75);
    }

    if (fn_82F525F0(self->source) != 0) {
        Bone_824A1DC8 *dst = fn_827F3BA8(self);
        int i;
        Info_824A1DC8 info;
        PoseOut_824A1DC8 pose;
        int flag;
        __vector4 q;

        for (i = 0; i < 71; i++) {
            Bone_824A1DC8 *cur = &dst[i];

            fn_82F52428(self->source, lbl_82190260[i], &pose, 0, &flag);
            cur->rot = LoadFloat4_824A1DC8(pose.rot);
            cur->pos[0] = pose.pos[0];
            cur->pos[1] = pose.pos[1];
            cur->pos[2] = pose.pos[2];
            cur->scale[0] = pose.scale[0];
            cur->scale[1] = pose.scale[1];
            cur->scale[2] = pose.scale[2];
            cur->scale[3] = 0.0f;
            cur->pos[3] = 0.0f;
        }

        fn_82F52520(self->source, &info);
        q = QuatRotAxis_824A1DC8(__VMXGetReg(72), self->factor * info.scale);
        dst[0].rot = QuatMul_824A1DC8(dst[0].rot, q);
    }
}
