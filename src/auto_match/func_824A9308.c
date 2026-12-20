#include "xdk/vectorintrinsics.h"

typedef struct AngleCheck_824A9308 {
    char pad[0x44];
    int enabled;
    float toleranceDegrees;
} AngleCheck_824A9308;

typedef struct Pose_824A9308 {
    char pad[0x40];
    const __vector4 *positions;
} Pose_824A9308;

extern float fn_8255A070(__vector4 delta);
extern float lbl_831E4E38;

int fn_824A9308(AngleCheck_824A9308 *self, const Pose_824A9308 *pose)
{
    if (!self->enabled)
        return 1;
    {
        const __vector4 *p = pose->positions;
        __vector4 a = p[8];
        __vector4 b = p[16];
        __vector4 c = p[48];
        __vector4 d = p[64];
        __vector4 e = p[32];
        float first = fn_8255A070(__vsubfp(a, b));
        float second = fn_8255A070(__vsubfp(e, a));
        float third = fn_8255A070(__vsubfp(d, c));
        float sum = (third * 2.0f + second) + first;
        float delta = -(sum * 0.25f + lbl_831E4E38);
        float limit = self->toleranceDegrees * 0.017453292f;
        return delta >= -limit && delta <= limit;
    }
}
