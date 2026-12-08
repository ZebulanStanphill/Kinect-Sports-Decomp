#include "xdk/vectorintrinsics.h"

extern int fn_822A57B8();
extern void fn_8265C9E0();

__vector4 fn_822A87F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v11, v12, v13, v67, v77, v127;

    *(double *)((stack + (-64))) = (double)(f31);
    r31 = r3;
    r30 = r5;
    r29 = r6;
    r28 = r7;
    r27 = r8;
    r26 = r9;
    if (((int)(r4) < (int)(0))) goto L_822A884C;
    if (((int)(r4) <= (int)(2))) goto L_822A8840;
    if (((int)(r4) <= (int)(4))) goto L_822A884C;
    if (((int)(r4) > (int)(6))) goto L_822A884C;
L_822A8840:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = r11 + (84);
    goto L_822A8854;
L_822A884C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = r11 + (96);
L_822A8854:
    r9 = 12;
    v11 = __lvlx((const void *)(r8), (int)(0));
    v13 = v77;
    r7 = ((unsigned int)stack) + (96);
    v12 = v67;
    r10 = ((unsigned int)stack) + (96);
    r3 = 1504;
    v0 = __lvrx((const void *)(r9), (int)(r8));
    r8 = (r4 << 4);
    v0 = __vsldoi(v0, v0, 4);
    r11 = r8 + r11;
    r8 = ((unsigned int)stack) + (128);
    v0 = __vor(v11, v0);
    f31 = (double)(*(const float *)(((char *)(r11) + (132))));
    v12 = __vsel(v0, v13, v12);
    v0 = v77;
    *(__vector4 *)(r7) = v12;
    v12 = v67;
    v127 = *(const __vector4 *)(r10);
    r10 = r11 + (120);
    r7 = ((unsigned int)stack) + (112);
    v13 = __lvrx((const void *)(r9), (int)(r10));
    v11 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vsldoi(v13, v13, 4);
    *(__vector4 *)(r7) = v127;
    v13 = __vor(v11, v13);
    *(float *)((stack + (144))) = (float)(f31);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r8) = v12;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822A8900;
    v1 = v127;
    r10 = r26;
    r8 = r27;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r7 = r28;
    f1 = f31;
    r6 = r29;
    r5 = r30;
    r3 = (unsigned int)fn_822A57B8(r3, r4, r5);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r3);
    goto L_822A8908;
L_822A8900:
    r11 = 0;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
L_822A8908:
    r4 = ((unsigned int)stack) + (112);
    r3 = r31;
    f31 = (double)(*(const double *)((stack + (-64))));
    return v1;
}
