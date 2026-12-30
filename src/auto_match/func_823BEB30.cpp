#include "xdk/vectorintrinsics.h"
extern "C" {
extern double __fctid(double);
extern double __fcfid(double);

typedef struct Frame_823BEB30 {
    char pad[16];
    __vector4 first, second;
    __vector4 points[20];
    unsigned char active;
    __vector4 position;
    float angle;
    int state;
} Frame_823BEB30;

static __forceinline float wrap(float angle)
{
    double turns = angle * 0.15915494f;
    return (float)((turns - (float)__fcfid(__fctid(turns))) * 6.2831854820251465);
}

void fn_823BEB30(Frame_823BEB30 *from, Frame_823BEB30 *out, Frame_823BEB30 *to, float t)
{
    __vector4 scale = __vspltw(__lvlx(&t, 0), 0);
    double turns;
    out->first = from->first;
    out->second = from->second;
#define BLEND(field) out->field = __vmaddfp(scale, __vsubfp(to->field, from->field), from->field)
    BLEND(points[0]);
    BLEND(points[1]);
    BLEND(points[2]);
    BLEND(points[3]);
    BLEND(points[4]);
    BLEND(points[5]);
    BLEND(points[6]);
    BLEND(points[7]);
    BLEND(points[8]);
    BLEND(points[9]);
    BLEND(points[10]);
    BLEND(points[11]);
    BLEND(points[12]);
    BLEND(points[13]);
    BLEND(points[14]);
    BLEND(points[15]);
    BLEND(points[16]);
    BLEND(points[17]);
    BLEND(points[18]);
    BLEND(points[19]);
    out->active = t > 0.5f ? to->active : from->active;
    BLEND(position);
#undef BLEND
    turns = (wrap(to->angle - from->angle) * t + from->angle) * 0.15915494f;
    out->angle = wrap((float)((turns - (float)__fcfid(__fctid(turns - 0.49999999))) * 6.2831854820251465));
    out->state = *(t > 0.5f ? &to->state : &from->state);
}
}
