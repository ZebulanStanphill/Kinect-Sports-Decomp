#include "xdk/vectorintrinsics.h"

struct __declspec(align(16)) Matrix_82F5AA88 {
    __vector4 r[4];

    Matrix_82F5AA88 &operator=(const Matrix_82F5AA88 &m)
    {
        r[0] = m.r[0];
        r[1] = m.r[1];
        r[2] = m.r[2];
        r[3] = m.r[3];
        return *this;
    }
};

/* For each of the 20 joints, its parent joint (-1: the root). */
extern "C" int lbl_82167C98[20];
extern "C" Matrix_82F5AA88 lbl_832628F0;
extern "C" bool lbl_831BAFD4;
extern "C" Matrix_82F5AA88 fn_82F59768(Matrix_82F5AA88 m);
extern "C" Matrix_82F5AA88 fn_82F59668(Matrix_82F5AA88 m1, Matrix_82F5AA88 m2);

extern "C" void fn_82F5AA88(Matrix_82F5AA88 *world, Matrix_82F5AA88 *local)
{
    for (unsigned int i = 0; i < 20; i++) {
        Matrix_82F5AA88 parent;

        if (lbl_82167C98[i] == -1) {
            parent = lbl_832628F0;
        } else {
            parent = world[lbl_82167C98[i]];
        }
        if (lbl_831BAFD4) {
            local[i] = fn_82F59668(world[i], fn_82F59768(parent));
        } else {
            local[i] = fn_82F59668(fn_82F59768(parent), world[i]);
        }
    }
}
