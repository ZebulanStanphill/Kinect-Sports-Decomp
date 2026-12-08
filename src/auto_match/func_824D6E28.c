#include "xdk/vectorintrinsics.h"

extern int fn_822B6A58();
extern int fn_822CEEC8();
extern int fn_8253A918();
extern float lbl_8218E8E8;
extern unsigned int lbl_831D40A8[];

void fn_824D6E28(unsigned int r3, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;

    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (356))));
    r31 = r3;
    r5 = 4;
    r12 = 192;
    *(__vector4 *)(stack + (192)) = v1;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (356))));
    r3 = (unsigned int)fn_822CEEC8(r3);
    r11 = (unsigned int)&lbl_831D40A8;
    r11 = (unsigned int)&lbl_831D40A8;
    if (((r3) == (0))) goto L_824D6E78;
    f0 = (double)(*(const float *)(((char *)(r11) + (440))));
    f13 = (double)(*(const float *)(((char *)(r11) + (436))));
    goto L_824D6E80;
L_824D6E78:
    f0 = (double)(*(const float *)(((char *)(r11) + (436))));
    f13 = (double)(*(const float *)(((char *)(r11) + (440))));
L_824D6E80:
    r9 = (unsigned int)&lbl_8218E8E8;
    f0 = (-f0);
    *(float *)((stack + (104))) = (float)(f0);
    r8 = ((unsigned int)stack) + (108);
    f12 = (double)(*(const float *)(((char *)(r11) + (432))));
    r10 = 0;
    f11 = (double)(*(const float *)(((char *)(r11) + (428))));
    r11 = ((unsigned int)stack) + (92);
    *(float *)((stack + (88))) = (float)(f13);
    r7 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r9 = ((unsigned int)stack) + (112);
    f13 = (double)(float)(f12 * f0);
    *(float *)((stack + (80))) = (float)(f13);
    f0 = (double)(float)(f11 * f0);
    *(float *)((stack + (84))) = (float)(f0);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r9);
    r6 = ((unsigned int)stack) + (128);
    r9 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (192);
    f13 = (-f13);
    *(float *)((stack + (96))) = (float)(f13);
    f0 = (-f0);
    *(float *)((stack + (100))) = (float)(f0);
    *(unsigned int *)((r8)) = (unsigned int)(r10);
    v13 = *(const __vector4 *)(r11);
    v13 = __vaddfp(v0, v13);
    v12 = *(const __vector4 *)(r7);
    v0 = __vaddfp(v0, v12);
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(r9) = v13;
    r3 = (unsigned int)fn_8253A918(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
