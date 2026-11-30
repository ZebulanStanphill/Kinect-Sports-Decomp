#include "xdk/vectorintrinsics.h"

typedef struct Angles_83079670 {
    Angles_83079670();

    float x;
    float y;
    float z;
} Angles_83079670;

extern "C" const float lbl_8207F51C;
extern "C" float fn_8306E890(float factor, float delta);
extern "C" float fn_8306E818(float current, float target, float fraction);
extern "C" __vector4 fn_8306ECE8(void);
extern "C" __vector4 fn_830763C8(__vector4 axis, float turn);
extern "C" __vector4 fn_83076AD0(Angles_83079670 angles);
extern "C" __vector4 fn_83076028(__vector4 lhs, __vector4 rhs);
extern "C" Angles_83079670 fn_8307DA38(Angles_83079670 angles, float fraction);
extern "C" Angles_83079670 fn_8307DA68(Angles_83079670 lhs, Angles_83079670 rhs);
extern "C" Angles_83079670 fn_8307DAF8(Angles_83079670 lhs, Angles_83079670 rhs);

extern "C" __vector4 fn_83079670(Angles_83079670 *current, const Angles_83079670 *target, float delta,
                                 unsigned char reset, float turn)
{
    float blend = fn_8306E890(lbl_8207F51C, delta);
    const Angles_83079670 &goal = reset ? static_cast<const Angles_83079670 &>(Angles_83079670()) : *target;
    __vector4 rotation;

    *current = fn_8307DA68(*current, fn_8307DA38(fn_8307DAF8(goal, *current), blend));
    current->x = fn_8306E818(current->x, target->x, fn_8306E890(0.06f, delta));
    rotation = fn_830763C8(fn_8306ECE8(), turn);
    return fn_83076028(rotation, fn_83076AD0(*current));
}
