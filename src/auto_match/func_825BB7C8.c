#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_8255CB48();
extern unsigned int fn_82586B60();

void fn_825BB7C8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v13, v67, v77, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-56);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r30 = r4;
    if (((r11) != (0))) goto L_825BB8A4;
    r3 = r3 + (68);
    r3 = (unsigned int)fn_82586B60(r3);
    r11 = r31 + (20);
    r8 = 12;
    r29 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (138))));
    r28 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (137))));
    r27 = r3;
    r26 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (136))));
    r4 = 1;
    r3 = r30 + (1908);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (135))));
    v0 = __lvlx((const void *)(r11), (int)(0));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (134))));
    v13 = __lvrx((const void *)(r8), (int)(r11));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (133))));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (6))));
    f31 = (double)(*(const float *)(((char *)(r31) + (36))));
    v13 = __vsldoi(v13, v13, 4);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (132))));
    f30 = (double)(*(const float *)(((char *)(r31) + (64))));
    f29 = (double)(*(const float *)(((char *)(r31) + (60))));
    v125 = v67;
    f28 = (double)(*(const float *)(((char *)(r31) + (56))));
    v126 = v77;
    v127 = __vor(v0, v13);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    *(unsigned char *)((stack + (87))) = (unsigned char)(r26);
    r3 = (unsigned int)fn_8255CB48(r3, r4, r5);
    v0 = v125;
    r11 = 32;
    *(float *)(((char *)(r3) + (48))) = (float)(f28);
    *(float *)(((char *)(r3) + (52))) = (float)(f29);
    *(float *)(((char *)(r3) + (56))) = (float)(f30);
    *(float *)(((char *)(r3) + (60))) = (float)(f31);
    *(__vector4 *)(((const char *)(r3) + (32))) = v0;
L_825BB8A4:
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
}
