#include "xdk/vectorintrinsics.h"

extern __vector4 fn_8306EDB0(__vector4 v);
extern __vector4 fn_8306ECC8(void);
extern __vector4 fn_8306ECF8(void);
extern __vector4 fn_8306ECD8(void);
extern __vector4 fn_8306EC70(__vector4 a, __vector4 b, float t);
extern float fn_8306EE38(__vector4 v);
extern float fn_8306ED98(__vector4 a, __vector4 b);
extern float fn_8306E888(float x);
extern float fn_8306E890(float x, float t);
extern float fn_8306E920(float x);
extern __vector4 fn_830763C8(__vector4 axis, float angle);
extern __vector4 fn_830760D0(__vector4 q, __vector4 v);
extern float fn_82539560(float x, float inMin, float inMax, float outMin, float outMax);
extern const float lbl_82057B54;
extern const float lbl_820288E4;
extern const float lbl_82186E78;

unsigned char fn_8307A2B0(void *context, unsigned char alternate, __vector4 *position, __vector4 aim,
                          __vector4 origin, float time)
{
    __vector4 direction = fn_8306EDB0(__vsubfp(aim, origin));
    __vector4 delta = __vsubfp(*position, origin);
    float distance = fn_8306EE38(delta);
    float alignment = fn_8306ED98(direction, fn_8306EDB0(delta));
    float half = 0.5f;
    float angle = lbl_82057B54;
    float upper = fn_8306E920(half);
    float lower = fn_8306E920(angle);
    float step = fn_82539560(alignment, lower, upper, 0.0f, lbl_820288E4);

    if (step > 0.0f) {
        float weight = fn_82539560(fn_8306E888(direction.vector4_f32[0]), half, angle, 0.0f, 1.0f);
        __vector4 axis;
        __vector4 up;
        __vector4 turn, rotated, scale;
        float blend;
        if (alternate)
            axis = fn_8306ECC8();
        else
            axis = fn_8306ECF8();
        up = fn_8306ECD8();
        turn = fn_8306EC70(axis, up, weight);
        turn = fn_830763C8(turn, alternate ? angle : lbl_82186E78);
        rotated = fn_830760D0(turn, direction);

        scale.vector4_f32[3] = distance;
        scale.vector4_f32[2] = distance;
        scale.vector4_f32[1] = distance;
        scale.vector4_f32[0] = distance;
        blend = fn_8306E890(step, time);
        *position = fn_8306EC70(*position, __vmaddfp(scale, rotated, origin), blend);
        return 1;
    }
    return 0;
}
