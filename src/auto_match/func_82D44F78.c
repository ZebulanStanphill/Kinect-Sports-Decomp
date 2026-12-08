#include "xdk/vectorintrinsics.h"

void fn_82D44F78(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = 3;
    *(float *)((stack + (36))) = (float)(f1);
    r7 = 0;
    r8 = 0;
    r9 = 0;
    if (0) goto L_82D44FF0;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    ctr = r11;
L_82D44FA0:
    r11 = (unsigned int)(*(const unsigned short *)((r10)));
    r5 = (r7 & 0xFFFFu);
    r3 = r11;
    if (((r11) <= (r5))) goto L_82D44FB8;
    r7 = r11;
L_82D44FB8:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (2))));
    r5 = (r8 & 0xFFFFu);
    r3 = r11;
    if (((r11) <= (r5))) goto L_82D44FD0;
    r8 = r11;
L_82D44FD0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (4))));
    r5 = (r9 & 0xFFFFu);
    r3 = r11;
    if (((r11) <= (r5))) goto L_82D44FE8;
    r9 = r11;
L_82D44FE8:
    r10 = r10 + (6);
    if (--ctr != 0) goto L_82D44FA0;
L_82D44FF0:
    r11 = (r7 & 0xFFFFu);
    v13 = *(const __vector4 *)(r4);
    r7 = (r8 & 0xFFFFu);
    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r11);
    r8 = r11;
    f0 = (double)(*(const double *)((stack + (-16))));
    r11 = (r9 & 0xFFFFu);
    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r7);
    f13 = (double)(*(const double *)((stack + (-16))));
    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (-16))));
    r3 = ((unsigned int)stack) + (36);
    r9 = ((unsigned int)stack) + (-16);
    v0 = __lvlx((const void *)(r3), (int)(0));
    f6 = ((double)(float)(f9));
    v0 = __vspltw(v0, 0x0);
    *(float *)((stack + (-16))) = (float)(f6);
    r8 = 16;
    *(float *)((stack + (-4))) = (float)(f0);
    f7 = ((double)(float)(f10));
    *(float *)((stack + (-12))) = (float)(f7);
    f8 = ((double)(float)(f11));
    *(float *)((stack + (-8))) = (float)(f8);
    v12 = *(const __vector4 *)(r9);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(((const char *)(r6) + (16))) = v0;
    v13 = *(const __vector4 *)(r4);
    *(__vector4 *)(r6) = v13;
    return;
}
