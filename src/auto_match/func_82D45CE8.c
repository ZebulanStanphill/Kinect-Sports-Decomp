#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();

void fn_82D45CE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v13, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r26 = 3;
    *(float *)((stack + (252))) = (float)(f1);
    r29 = r3;
    r27 = r5;
    r28 = r6;
    r31 = (unsigned int)((int)r11 / (int)r26);
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r10 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D45D50;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D45D40;
    r11 = r31;
L_82D45D40:
    r6 = 16;
    r5 = r11;
    r4 = r28;
L_82D45D50:
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r31);
    r30 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    if (((int)(r11) <= (int)(0))) goto L_82D45E34;
    r11 = ((unsigned int)stack) + (252);
    r31 = 0;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v127 = __vspltw(v0, 0x0);
    *(float *)((stack + (124))) = (float)(f0);
L_82D45D80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r9 = ((unsigned int)stack) + (112);
    v13 = *(const __vector4 *)(r29);
    r8 = ((unsigned int)stack) + (128);
    r10 = r31 + r11;
    r7 = r31 + r11;
    r5 = ((unsigned int)stack) + (128);
    r6 = (unsigned int)(*(const unsigned short *)(((const char *)(r31) + (int)(r11))));
    r4 = r27;
    r3 = ((unsigned int)stack) + (128);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (2))));
    r10 = r6;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (4))));
    r6 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    r11 = r7;
    f0 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r6);
    f13 = (double)(*(const double *)((stack + (88))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f12 = (double)(*(const double *)((stack + (96))));
    f8 = ((double)(float)(f11));
    *(float *)((stack + (112))) = (float)(f8);
    f7 = ((double)(float)(f10));
    *(float *)((stack + (116))) = (float)(f7);
    f6 = ((double)(float)(f9));
    *(float *)((stack + (120))) = (float)(f6);
    v0 = *(const __vector4 *)(r9);
    v0 = __vmaddfp(v0, v127, v13);
    *(__vector4 *)(r8) = v0;
    r10 = (unsigned int)((int)r30 / (int)r26);
    r9 = ((unsigned int)stack) + (128);
    r7 = (unsigned int)(*(const unsigned int *)((r28)));
    r8 = (r10 << 4);
    r30 = r30 + (3);
    r31 = r31 + (6);
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(((const char *)(r8) + (int)(r7))) = v0;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    if (((int)(r30) < (int)(r6))) goto L_82D45D80;
L_82D45E34:
    return;
}
