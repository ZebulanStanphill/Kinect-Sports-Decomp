#include "xdk/vectorintrinsics.h"

extern int fn_8306D698();
extern int fn_8306D7E0();
extern float fn_8306EEF8(__vector4, __vector4);
extern float lbl_8217EB78;

__vector4 fn_8306D1B8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v1, v2, v63, v127;

    r30 = r3 + (65536);
    r31 = r4;
    r30 = r30 + (-9200);
    r29 = r5;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_8306D7E0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8306D204;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3456))));
L_8306D1F0:
    if (((r11) == (0))) goto L_8306D388;
    goto L_8306D344;
L_8306D204:
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_8306D244;
    r5 = 5;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8306D698(r3, r4);
    r11 = r3;
    r10 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = 7;
    r3 = ((unsigned int)stack) + (112);
    v63 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v63;
    r3 = (unsigned int)fn_8306D698(r3, r4);
    r5 = 11;
    goto L_8306D274;
L_8306D244:
    r5 = 9;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_8306D698(r3, r4);
    r11 = r3;
    r10 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = 11;
    r3 = ((unsigned int)stack) + (112);
    v63 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v63;
    r3 = (unsigned int)fn_8306D698(r3, r4);
    r5 = 7;
L_8306D274:
    r10 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(r3);
    r11 = r3;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = ((unsigned int)stack) + (128);
    *(__vector4 *)(r10) = v127;
    r3 = (unsigned int)fn_8306D698(r3, r4);
    v1 = v127;
    v2 = *(const __vector4 *)(r3);
    f1 = fn_8306EEF8(v1, v2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3456))));
    if (((f1) < (f0))) goto L_8306D1F0;
    f0 = (double)(*(const float *)((stack + (84))));
    f13 = (double)(*(const float *)((stack + (100))));
    f0 = (double)(float)(f13 - f0);
    if (((r11) != (0))) goto L_8306D324;
    if (((f0) <= (f13))) goto L_8306D388;
    r10 = 1;
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (3456))) = (unsigned int)(r10);
    *(float *)(((char *)(r31) + (3460))) = (float)(f13);
    *(float *)(((char *)(r31) + (3464))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (3476))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (3480))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (3468))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (3484))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (3472))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (3492))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (3488))) = (float)(f0);
    *(float *)(((char *)(r31) + (3496))) = (float)(f0);
    goto L_8306D388;
L_8306D324:
    if (((r11) != (1))) goto L_8306D388;
    r11 = (unsigned int)&lbl_8217EB78;
    f13 = (double)(*(const float *)((&lbl_8217EB78)));
    if (((f0) >= (f13))) goto L_8306D388;
L_8306D344:
    *(float *)(((char *)(r31) + (3460))) = (float)(f13);
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (3456))) = (unsigned int)(r11);
    r7 = 1;
    *(float *)(((char *)(r31) + (3464))) = (float)(f0);
    *(float *)(((char *)(r31) + (3496))) = (float)(f0);
    *(float *)(((char *)(r31) + (3488))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (3492))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (3472))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (3484))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (3468))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (3480))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (3476))) = (unsigned int)(r7);
L_8306D388:
    return v1;
}
