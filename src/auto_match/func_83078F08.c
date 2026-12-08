#include "xdk/vectorintrinsics.h"

extern void fn_83078738();

void fn_83078F08(unsigned int r3, double f1)
{
    *(float *)(((char *)(r3) + (48))) = (float)(f1);
    fn_83078738(r3);
    return;
}
