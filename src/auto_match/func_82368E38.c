#include "xdk/vectorintrinsics.h"

extern int fn_824FECB8();
extern int fn_824FFFC0();
extern unsigned int lbl_8218E190[];

void fn_82368E38(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f2 = 0.0;
    __vector4 v0;

    r11 = r4;
    r4 = ((unsigned int)stack) + (144);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3600))));
    r3 = (unsigned int)fn_824FECB8(r3, r4);
    r11 = 0;
    r10 = (unsigned int)&lbl_8218E190;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    r8 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)&lbl_8218E190;
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (144);
    f2 = (double)(*(const float *)(((char *)(r11) + (128))));
    r3 = (unsigned int)fn_824FFFC0(r3, r4);
    r11 = ((unsigned int)stack) + (80);
    r3 = r31;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r31) = v0;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
