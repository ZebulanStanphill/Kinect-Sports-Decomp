#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern void fn_82536690();
extern int fn_8255BFC0();
extern int fn_8255C068();
extern int fn_8255C1D0();
extern int fn_8255CB48();
extern void fn_8265C9E0();

void fn_822B37C8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v13, v67, v77, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-72);
    r29 = r3;
    r30 = 0;
    r3 = 96;
    r26 = r4;
    r24 = r5;
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r30);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822B39B8;
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r3);
    r25 = 1;
    *(unsigned int *)((r3)) = (unsigned int)(r3);
    r3 = r26;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r27 = r29 + (16);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned char *)(((char *)(r11) + (80))) = (unsigned char)(r25);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned char *)(((char *)(r11) + (81))) = (unsigned char)(r25);
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r29) + (24))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r29) + (32))) = (unsigned int)(r24);
    r3 = (unsigned int)fn_8255C068(r3);
    goto L_822B3980;
L_822B3864:
    r4 = r28;
    r3 = r26;
    r3 = (unsigned int)fn_8255BFC0(r3, r4);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r11 = r3 + (20);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r30);
    r7 = 12;
    *(unsigned char *)((stack + (87))) = (unsigned char)(r30);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (6))));
    r10 = 0;
    r9 = 0;
    v125 = v67;
    r5 = r3;
    v13 = __lvlx((const void *)(r11), (int)(0));
    v0 = __lvrx((const void *)(r7), (int)(r11));
    r7 = r3;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r8 = 0;
    v0 = __vsldoi(v0, v0, 4);
    r4 = 1;
    r6 = (r25 << (r6 & 31));
    f31 = (double)(*(const float *)(((char *)(r31) + (36))));
    r3 = r24;
    f30 = (double)(*(const float *)(((char *)(r31) + (60))));
    f29 = (double)(*(const float *)(((char *)(r31) + (56))));
    v126 = v77;
    f28 = (double)(*(const float *)(((char *)(r31) + (52))));
    v127 = __vor(v13, v0);
    r3 = (unsigned int)fn_8255CB48(r3, r4, r5);
    v0 = v125;
    r11 = r3;
    r10 = 32;
    r3 = 40;
    *(float *)(((char *)(r11) + (48))) = (float)(f28);
    *(float *)(((char *)(r11) + (52))) = (float)(f29);
    *(float *)(((char *)(r11) + (56))) = (float)(f30);
    *(float *)(((char *)(r11) + (60))) = (float)(f31);
    *(__vector4 *)(((const char *)(r11) + (32))) = v0;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822B3964;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (6))));
    r10 = r31 - r3;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r9 = r3 + (32);
    r11 = r3;
    r10 = r10 + (68);
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r7);
L_822B3934:
    if (((r11) >= (r9))) goto L_822B3954;
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (((r8) != (0))) goto L_822B3934;
L_822B3954:
    if (((r11) != (r9))) goto L_822B395C;
    *(unsigned char *)(((char *)(r11) + (-1))) = (unsigned char)(r30);
L_822B395C:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r3);
    goto L_822B3968;
L_822B3964:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
L_822B3968:
    r4 = ((unsigned int)stack) + (112);
    r3 = r27;
    fn_82536690(r3, r4);
    r4 = r28;
    r3 = r26;
    r3 = (unsigned int)fn_8255C1D0(r3, r4, r5);
L_822B3980:
    r28 = r3;
    r11 = (r3 & 0xFFFFu);
    if (((r11) != (0))) goto L_822B3864;
    r3 = r29;
    r12 = ((unsigned int)stack) + (-72);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
L_822B39B8:
    *(unsigned int *)((stack + (124))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (120);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
}
