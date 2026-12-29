#include "xdk/vectorintrinsics.h"
extern __vector4 *fn_83075D30(__vector4 *, void *, int);
extern void fn_83075D80(void *, int, __vector4);
extern __vector4 fn_830760D0(__vector4, __vector4);
extern __vector4 fn_830761B8(__vector4);
extern __vector4 fn_8306ED30(__vector4, __vector4);
extern __vector4 fn_8306ED78(__vector4, __vector4);
extern __vector4 fn_8306EDB0(__vector4);
extern __vector4 fn_8306ECC8(void);
extern float fn_8306ED98(__vector4, __vector4);
extern float fn_8306EE38(__vector4);
extern float fn_8306EA28(float, float);
extern float fn_8306E948(float);
extern float lbl_82196080, lbl_831BCC88;

void fn_8306FEC0(void *self, void *source, int first, int middle, int last, __vector4 rotation)
{
    __vector4 a, b, c, ra, rb, rc, ab, ac;
    fn_83075D30(&a, source, first);
    fn_83075D30(&b, source, middle);
    fn_83075D30(&c, source, last);
    ra = fn_830760D0(rotation, a);
    rb = fn_830760D0(rotation, b);
    rc = fn_830760D0(rotation, c);
    ab = fn_8306ED30(rb, ra);
    ac = fn_8306ED30(rc, ra);
    if (fn_8306EE38(ab) > lbl_82196080 && fn_8306EE38(ac) > lbl_82196080) {
        float angle = fn_8306EA28(ab.z, -ab.y);
        float endAngle = fn_8306EA28(ac.z, -ac.y);
        if (lbl_831BCC88 + endAngle > angle) {
            __vector4 delta = fn_8306ED30(b, a);
            __vector4 axis = fn_8306EDB0(fn_8306ED30(c, a));
            float length = fn_8306ED98(delta, axis);
            __vector4 scale;
            __vector4 up, normal, scale2;
            float offset;
            scale.x = scale.y = scale.z = scale.w = length;
            b = __vmaddfp(axis, scale, a);
            up = fn_8306ECC8();
            normal = fn_8306EDB0(fn_8306ED78(axis, fn_830760D0(fn_830761B8(rotation), up)));
            offset = fn_8306E948(lbl_831BCC88) * length;
            scale2.x = scale2.y = scale2.z = scale2.w = offset;
            b = __vaddfp(b, __vmulfp(normal, scale2));
            fn_83075D80(source, middle, b);
        }
    }
}
