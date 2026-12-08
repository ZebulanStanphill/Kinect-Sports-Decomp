#include "xdk/vectorintrinsics.h"

extern void fn_83078738();

void fn_83078F00(unsigned int r3, __vector4 v1)
{
    *(__vector4 *)(r3) = v1;
    fn_83078738(r3);
    return;
}
