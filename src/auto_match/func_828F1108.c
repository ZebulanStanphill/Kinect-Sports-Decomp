#include "xdk/vectorintrinsics.h"

static __forceinline float UnpackHalf(unsigned short bits)
{
    __vector4 control = __lvsl(&bits, 0);
    __vector4 block = *(__vector4 *)(&bits);
    float value;

    control = __vsldoi(control, control, 4);
    block = __vperm(block, block, control);
    block = __vspltw(__vupkd3d(block, 3), 0);
    __stvewx(block, &value, 0);
    return value;
}

void fn_828F1108(float *out, const unsigned short *in, unsigned int count)
{
    while (count != 0) {
        *out++ = UnpackHalf(*in++);
        --count;
    }
}
