#include "xdk/vectorintrinsics.h"

typedef struct Matrix_824A1158 {
    __vector4 r[4];
} Matrix_824A1158;

typedef struct Pose_824A1158 {
    __vector4 translation; /* 0x00 */
    __vector4 rotation;    /* 0x10 */
    __vector4 scale;       /* 0x20 */
} Pose_824A1158;

typedef struct BoneRecord_824A1158 {
    char pad00[0x30];
    Pose_824A1158 pose; /* 0x30 */
} BoneRecord_824A1158;

typedef struct SkelData_824A1158 {
    int pad00;
    BoneRecord_824A1158 *bones; /* 0x04 */
} SkelData_824A1158;

typedef struct Obj_824A1158 {
    char pad00[0x2e];
    unsigned short boneIndex; /* 0x2e */
} Obj_824A1158;

extern void fn_82F52428(void *skel, unsigned short bone, Pose_824A1158 *out, int a, int b);
extern SkelData_824A1158 *fn_82F51D60(void *skel);
extern const unsigned short lbl_82190260[];

static __forceinline void MatrixScalingFromVector(Matrix_824A1158 *m, __vector4 scale)
{
    __vector4 zero = __vspltisw(0);
    __vector4 id = __vupkd3d(zero, 1);

    m->r[0] = __vrlimi(zero, scale, 0x8, 0);
    m->r[1] = __vrlimi(zero, scale, 0x4, 0);
    m->r[2] = __vrlimi(zero, scale, 0x2, 0);
    m->r[3] = __vpermwi(id, 171);
}

static __forceinline void MatrixRotationQuaternion(Matrix_824A1158 *m, __vector4 q)
{
    __vector4 q0, q1, zero, c, c1110, v0, v1, v2, r0, r1, r2;

    zero = __vspltisw(0);
    q0 = __vaddfp(q, q);
    q1 = __vmulfp(q, q0);
    c = __vupkd3d(zero, 1);
    c1110 = __vpermwi(c, 254);
    v0 = __vpermwi(q1, 64);
    v1 = __vpermwi(q1, 164);
    r0 = __vsubfp(c1110, v0);
    r0 = __vsubfp(r0, v1);
    r0 = __vrlimi(r0, c, 1, 3);
    v0 = __vpermwi(q, 7);
    v1 = __vpermwi(q0, 155);
    v0 = __vmulfp(v0, v1);
    v1 = __vspltw(q, 3);
    v2 = __vpermwi(q0, 99);
    v1 = __vmulfp(v1, v2);
    r1 = __vaddfp(v0, v1);
    r2 = __vsubfp(v0, v1);
    v0 = __vpermwi(r1, 66);
    v0 = __vrlimi(v0, r2, 6, 3);
    v1 = __vsldoi(r2, r1, 8);
    v1 = __vpermwi(v1, 136);
    v2 = __vpermwi(r0, 7);
    m->r[0] = r0;
    m->r[0] = __vrlimi(m->r[0], v0, 6, 3);
    m->r[3] = __vpermwi(c, 171);
    m->r[2] = __vrlimi(v1, r0, 3, 0);
    m->r[1] = __vmrglw(v0, v2);
}

static __forceinline void MatrixMultiply(Matrix_824A1158 *out, const Matrix_824A1158 *m1,
                                         const Matrix_824A1158 *m2)
{
    __vector4 x, y, z, w, r;
    __vector4 r0, r1, r2, r3;

    x = __vspltw(m1->r[0], 0);
    y = __vspltw(m1->r[0], 1);
    z = __vspltw(m1->r[0], 2);
    w = __vspltw(m1->r[0], 3);
    r = __vmulfp(x, m2->r[0]);
    r = __vmaddfp(y, m2->r[1], r);
    r = __vmaddfp(z, m2->r[2], r);
    r0 = __vmaddfp(w, m2->r[3], r);

    x = __vspltw(m1->r[1], 0);
    y = __vspltw(m1->r[1], 1);
    z = __vspltw(m1->r[1], 2);
    w = __vspltw(m1->r[1], 3);
    r = __vmulfp(x, m2->r[0]);
    r = __vmaddfp(y, m2->r[1], r);
    r = __vmaddfp(z, m2->r[2], r);
    r1 = __vmaddfp(w, m2->r[3], r);

    x = __vspltw(m1->r[2], 0);
    y = __vspltw(m1->r[2], 1);
    z = __vspltw(m1->r[2], 2);
    w = __vspltw(m1->r[2], 3);
    r = __vmulfp(x, m2->r[0]);
    r = __vmaddfp(y, m2->r[1], r);
    r = __vmaddfp(z, m2->r[2], r);
    r2 = __vmaddfp(w, m2->r[3], r);

    x = __vspltw(m1->r[3], 0);
    y = __vspltw(m1->r[3], 1);
    z = __vspltw(m1->r[3], 2);
    w = __vspltw(m1->r[3], 3);
    r = __vmulfp(x, m2->r[0]);
    r = __vmaddfp(y, m2->r[1], r);
    r = __vmaddfp(z, m2->r[2], r);
    r3 = __vmaddfp(w, m2->r[3], r);

    out->r[0] = r0;
    out->r[1] = r1;
    out->r[2] = r2;
    out->r[3] = r3;
}

static __forceinline void PoseToMatrix(Matrix_824A1158 *out, const Pose_824A1158 *pose)
{
    Matrix_824A1158 s, r;

    MatrixScalingFromVector(&s, pose->scale);
    MatrixRotationQuaternion(&r, pose->rotation);
    MatrixMultiply(out, &s, &r);
    out->r[3] = pose->translation;
}

void fn_824A1158(void *a0, const Obj_824A1158 *obj, void *a2, void *skel, const Matrix_824A1158 *worldMat,
                 void *a5, Matrix_824A1158 *outMat)
{
    Pose_824A1158 pose;
    unsigned short bone = lbl_82190260[obj->boneIndex];
    SkelData_824A1158 *data;
    Matrix_824A1158 boneMat;
    Matrix_824A1158 poseMat;
    Matrix_824A1158 combined;

    (void)a0;
    (void)a2;
    (void)a5;
    fn_82F52428(skel, bone, &pose, 0, 0);
    data = fn_82F51D60(skel);
    PoseToMatrix(&boneMat, &data->bones[bone].pose);
    PoseToMatrix(&poseMat, &pose);
    MatrixMultiply(&combined, &poseMat, &boneMat);
    MatrixMultiply(outMat, &combined, worldMat);
}
