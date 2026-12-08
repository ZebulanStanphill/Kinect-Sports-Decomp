#include "xdk/vectorintrinsics.h"

extern int memcpy();

void fn_82D5BDC0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[352];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r8 = (unsigned int)(*(const unsigned int *)((r4)));
    r31 = r3;
    r11 = r4 + (12304);
    r10 = r3 + (4112);
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    *(float *)(((char *)(r3) + (4144))) = (float)(f0);
    r6 = 16;
    r3 = r11 + (48);
    *(float *)(((char *)(r31) + (4176))) = (float)(f0);
    r9 = r11 + (56);
    *(float *)(((char *)(r31) + (4180))) = (float)(f0);
    r8 = r10 + (56);
    v0 = *(const __vector4 *)(r11);
    r7 = 6;
    *(__vector4 *)(r10) = v0;
    v13 = *(const __vector4 *)(((const char *)(r11) + (16)));
    ctr = r7;
    *(__vector4 *)(((const char *)(r10) + (16))) = v13;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12336))));
    *(unsigned int *)(((char *)(r31) + (4144))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12340))));
    *(unsigned int *)(((char *)(r31) + (4148))) = (unsigned int)(r10);
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (12352))));
    *(unsigned __int64 *)(((char *)(r31) + (4160))) = (unsigned __int64)(r7);
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r4) + (12360))));
    *(unsigned __int64 *)(((char *)(r31) + (4168))) = (unsigned __int64)(r6);
L_82D5BE48:
    if (--ctr != 0) goto L_82D5BE48;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12416))));
    if (((r4) == (0))) goto L_82D5BE6C;
    r5 = 4104;
    r3 = r31 + (4);
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82D5BE6C:
    r3 = r31;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
