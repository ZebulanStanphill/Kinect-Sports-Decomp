#include "xdk/vectorintrinsics.h"

extern void fn_822C4718(unsigned int, unsigned int, unsigned int, double, __vector4, __vector4, unsigned int);
extern void fn_823DF998();
extern int fn_823E11F8();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82560010();
extern unsigned int lbl_8329EA20[];

__vector4 fn_823DF840(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v11, v12, v13, v67, v77;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    *(unsigned int *)((stack + (204))) = (unsigned int)(r4);
    r4 = r5;
    r30 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (280))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r3 = (unsigned int)fn_82560010(r3, r4);
    r11 = r3;
    r4 = 0;
    r3 = r3 + (68);
    r29 = r11 + (64);
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r11 = r3;
    goto L_823DF8A0;
L_823DF88C:
    if (((r10) == (36))) goto L_823DF8AC;
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (12))));
L_823DF8A0:
    if (((r10) != (0))) goto L_823DF88C;
    r11 = 0;
L_823DF8AC:
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)((stack + (132))) = (float)(f0);
    *(float *)((stack + (136))) = (float)(f13);
    r3 = (unsigned int)fn_8251FA58(r3);
    r5 = ((unsigned int)stack) + (140);
    r4 = ((unsigned int)stack) + (128);
    r3 = r29;
    fn_823DF998(r3, r4, r5);
    r11 = r30 + (68);
    r10 = 12;
    v12 = v67;
    v13 = v77;
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r29;
    f1 = (double)(*(const float *)((stack + (132))));
    v11 = __lvlx((const void *)(r11), (int)(0));
    v0 = __lvrx((const void *)(r10), (int)(r11));
    v0 = __vsldoi(v0, v0, 4);
    v0 = __vor(v11, v0);
    v1 = __vsel(v0, v13, v12);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (136))));
    r5 = r11 + (32);
    fn_822C4718(r3, r4, r5, f1, v1, v2, r6);
    if (((r3) == (0))) goto L_823DF990;
    v1 = v77;
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0;
    f1 = (double)(*(const float *)((stack + (136))));
    r4 = r29;
    fn_822C4718(r3, r4, r5, f1, v1, v2, r6);
    r11 = (unsigned int)&lbl_8329EA20;
    r10 = ((unsigned int)stack) + (112);
    v0 = v77;
    r11 = (unsigned int)&lbl_8329EA20;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (204);
    v13 = *(const __vector4 *)(r10);
    v12 = *(const __vector4 *)(r11);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r9) = v12;
    r3 = (unsigned int)fn_823E11F8(r3, r4, r5);
    r11 = 6;
    r10 = ((unsigned int)stack) + (88);
    r9 = r3 + (-8);
    ctr = r11;
L_823DF984:
    if (--ctr != 0) goto L_823DF984;
L_823DF990:
    return v1;
}
