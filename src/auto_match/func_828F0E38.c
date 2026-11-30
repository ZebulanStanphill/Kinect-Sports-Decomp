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

void fn_828F0E38(float *out, unsigned int outStride, const unsigned short *in, unsigned int inStride,
                 unsigned int count)
{
    unsigned int i;

    for (i = 0; i < count; ++i) {
        *out = UnpackHalf(*in);
        in = (const unsigned short *)((const char *)in + inStride);
        out = (float *)((char *)out + outStride);
    }
}
