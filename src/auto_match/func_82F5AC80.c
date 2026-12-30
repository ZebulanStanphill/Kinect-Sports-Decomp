#include "xdk/vectorintrinsics.h"

typedef struct Plane_82F5AC80 {
    __vector4 normal;
    float d;
    int pad[3];
} Plane_82F5AC80;

typedef __declspec(align(16)) struct Matrix_82F5AC80 {
    __vector4 r[4];
} Matrix_82F5AC80;

typedef struct Rotation_82F5AC80 {
    float axis[3];
} Rotation_82F5AC80;

typedef __declspec(align(16)) struct Solver_82F5AC80 {
    char pad000[0x820];
    Matrix_82F5AC80 mats[20];
    char padD20[0x90];
} Solver_82F5AC80;

typedef struct Skeleton_82F5AC80 {
    __vector4 joints[20];
    char pad140[0x80];
} Skeleton_82F5AC80;

typedef struct Input_82F5AC80 {
    char pad00[0x10];
    __vector4 floorPlane;
    char pad20[0x30];
    Skeleton_82F5AC80 skeletons[1];
} Input_82F5AC80;

extern void fn_824B4298(void *dst, const void *src, unsigned int size);
extern void fn_82BA02A8(Solver_82F5AC80 *solver);
extern __vector4 fn_82F534D8(float x, float y, float z, float w);
extern __vector4 fn_82F53548(__vector4 v);
extern Matrix_82F5AC80 fn_82F59488(Matrix_82F5AC80 m);
extern float fn_82F5A3A0(Matrix_82F5AC80 m, Rotation_82F5AC80 spans, Rotation_82F5AC80 fractions);
extern void fn_82F5AA88(Matrix_82F5AC80 *world, Matrix_82F5AC80 *local);
extern __vector4 fn_82F5E6A8(int index);
extern Plane_82F5AC80 *fn_82F5E778(Plane_82F5AC80 *self, float x, float y, float z, float w);
extern Plane_82F5AC80 *fn_82F5E7C8(Plane_82F5AC80 *self, __vector4 normal, __vector4 point);
extern Solver_82F5AC80 *fn_82F5E8C0(Solver_82F5AC80 *self);
extern unsigned char fn_82F600B0(Solver_82F5AC80 *self, Plane_82F5AC80 plane, const __vector4 *joints);

extern const float lbl_8200DFF4;
extern const __vector4 lbl_82165FC0;
extern unsigned char lbl_832628C3;
extern Rotation_82F5AC80 lbl_83262930[20];
extern Rotation_82F5AC80 lbl_83262A20[20];
extern Matrix_82F5AC80 lbl_83262B10[20];

void fn_82F5AC80(void *self, const Input_82F5AC80 *input, int skeletonIndex, float *out)
{
    int i;
    unsigned int u;
    Matrix_82F5AC80 world[20];
    Matrix_82F5AC80 local[20];
    __vector4 joints[20];
    Plane_82F5AC80 plane;
    Solver_82F5AC80 solver;
    __vector4 floorVec;
    __vector4 floorNorm;

    for (i = 0; i < 20; i++) {
        out[i] = 1.0f;
    }

    if (lbl_832628C3 == 0) {
        __vector4 refJoints[20];
        Plane_82F5AC80 refPlane;
        Solver_82F5AC80 refSolver;
        float minY = lbl_8200DFF4;

        for (i = 0; i < 20; i++) {
            refJoints[i] = fn_82F5E6A8(i);
            if (refJoints[i].y < minY) {
                minY = refJoints[i].y;
            }
        }

        fn_82F5E7C8(&refPlane, lbl_82165FC0, fn_82F534D8(0.0f, minY, 0.0f, 0.0f));
        fn_82F5E8C0(&refSolver);
        fn_82F600B0(&refSolver, refPlane, refJoints);
        for (u = 0; u < 20; u++) {
            Matrix_82F5AC80 m = fn_82F59488(refSolver.mats[u]);
            Matrix_82F5AC80 *dst = &world[u];
            __vector4 r0 = m.r[0];
            __vector4 r1 = m.r[1];
            __vector4 r2 = m.r[2];
            __vector4 r3 = m.r[3];
            dst->r[0] = r0;
            dst->r[1] = r1;
            dst->r[2] = r2;
            dst->r[3] = r3;
        }
        fn_82F5AA88(world, lbl_83262B10);
        lbl_832628C3 = 1;
        fn_82BA02A8(&refSolver);
    }

    floorVec = input->floorPlane;
    floorNorm = floorVec;
    floorNorm.w = 0.0f;
    floorNorm = fn_82F53548(floorNorm);
    fn_82F5E778(&plane, floorNorm.x, floorNorm.y, floorNorm.z, floorVec.w);

    fn_824B4298(joints, input->skeletons[skeletonIndex].joints, sizeof(joints));
    fn_82F5E8C0(&solver);
    fn_82F600B0(&solver, plane, joints);
    for (u = 0; u < 20; u++) {
        Matrix_82F5AC80 m = fn_82F59488(solver.mats[u]);
        Matrix_82F5AC80 *dst = &world[u];
        __vector4 r0 = m.r[0];
        __vector4 r1 = m.r[1];
        __vector4 r2 = m.r[2];
        __vector4 r3 = m.r[3];
        dst->r[0] = r0;
        dst->r[1] = r1;
        dst->r[2] = r2;
        dst->r[3] = r3;
    }
    fn_82F5AA88(world, local);
    for (u = 0; u < 20; u++) {
        out[u] = fn_82F5A3A0(local[u], lbl_83262930[u], lbl_83262A20[u]);
    }
    fn_82BA02A8(&solver);
}
