// World matrix of an object: scaling (mode 1: from the object, mode 3: also times its scale factor,
// otherwise unit) times its rotation from three angles, times the translation to its position.
// Mode 2 returns the stored constant matrix.

#include "xdk/vectorintrinsics.h"

struct XMMATRIX {
    __vector4 r[4];

    XMMATRIX()
    {
    }

    XMMATRIX &operator=(const XMMATRIX &m)
    {
        r[0] = m.r[0];
        r[1] = m.r[1];
        r[2] = m.r[2];
        r[3] = m.r[3];
        return *this;
    }
};

struct Object_82F4FF38 {
    __vector4 base;
    char pad10[0xcc0 - 0x10];
    __vector4 position;    /* 0xcc0 */
    __vector4 scaleFactor; /* 0xcd0 */
    float angleX;          /* 0xce0 */
    float angleY;          /* 0xce4 */
    float angleZ;          /* 0xce8 */
};

extern "C" __vector4 *fn_82F4EEC0(__vector4 *out, const __vector4 *in);
extern "C" __vector4 fn_8306ED70(__vector4 a, __vector4 b);
extern "C" XMMATRIX fn_82F595A0(__vector4 v);
extern "C" XMMATRIX fn_82F59850(float a, float b, float c);
extern "C" XMMATRIX fn_82F59668(XMMATRIX m1, XMMATRIX m2);
extern "C" const XMMATRIX lbl_83262400;
extern "C" const __vector4 lbl_821657C0[3];

extern "C" XMMATRIX fn_82F4FF38(const Object_82F4FF38 *obj, int mode)
{
    __vector4 scale;
    __vector4 tmp;

    if (mode == 2) {
        return lbl_83262400;
    }
    if (mode == 1) {
        fn_82F4EEC0(&tmp, &obj->base);
        scale = tmp;
    } else if (mode == 3) {
        fn_82F4EEC0(&tmp, &obj->base);
        scale = fn_8306ED70(tmp, obj->scaleFactor);
    } else {
        scale = lbl_821657C0[0];
    }
    XMMATRIX translation = fn_82F595A0(obj->position);
    XMMATRIX scaling = fn_82F595A0(scale);
    XMMATRIX rotation = fn_82F59850(obj->angleX, obj->angleY, obj->angleZ);
    XMMATRIX m = fn_82F59668(scaling, rotation);
    m = fn_82F59668(m, translation);
    return m;
}
