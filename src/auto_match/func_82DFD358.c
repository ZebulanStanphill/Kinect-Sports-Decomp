#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_82132D00[];

__vector4 fn_82DFD358(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    *(double *)((stack + (-128))) = (double)(f30);
    *(double *)((stack + (-120))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r20 = r3;
    f30 = f1;
    r19 = r6;
    r22 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (156))));
    if (((int)(r10) <= (int)(0))) goto L_82DFD504;
    r11 = (unsigned int)&lbl_8209AB20;
    r10 = (unsigned int)&lbl_82132D00;
    r21 = r6;
    r29 = r5 + (48);
    r28 = 16;
    r23 = 32;
    r24 = 224;
    r25 = 208;
    r27 = (unsigned int)&lbl_8209AB20;
    r26 = (unsigned int)&lbl_82132D00;
L_82DFD3BC:
    r30 = (unsigned int)(*(const unsigned int *)((r21)));
    if (((r30) == (0))) goto L_82DFD4E8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (232))));
    if (((r11) == (5))) goto L_82DFD4E8;
    if (((r22) == (0))) goto L_82DFD3EC;
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (4))));
    if (((r11) == (r10))) goto L_82DFD4E8;
L_82DFD3EC:
    r8 = ((unsigned int)stack) + (80);
    f0 = (double)(float)(f30 * f31);
    *(float *)((stack + (80))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r9 = ((unsigned int)stack) + (96);
    *(float *)((stack + (96))) = (float)(f0);
    r11 = r10 + (80);
    v13 = *(const __vector4 *)(r26);
    r10 = r10 + (32);
    v0 = *(const __vector4 *)(r27);
    v11 = *(const __vector4 *)(r8);
    r7 = ((unsigned int)stack) + (112);
    r6 = (unsigned int)(*(const unsigned int *)((r29)));
    r5 = ((unsigned int)stack) + (128);
    v12 = *(const __vector4 *)(r9);
    v8 = __vspltw(v12, 0x0);
    v9 = *(const __vector4 *)(r10);
    v10 = __vspltw(v11, 0x0);
    v7 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    v11 = __vxor(v8, v0);
    v6 = *(const __vector4 *)(((const char *)(r11) + (int)(r23)));
    v5 = __vmsum3fp(v7, v9);
    v4 = *(const __vector4 *)(r11);
    v3 = __vmsum3fp(v6, v9);
    v2 = __vmsum3fp(v4, v9);
    v12 = __vxor(v10, v0);
    r31 = r30 + (224);
    r3 = ((unsigned int)stack) + (112);
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r10) = v12;
    *(__vector4 *)(r9) = v11;
    v1 = __vmrghw(v5, v13);
    v31 = __vmrghw(v2, v3);
    v0 = __vmrghw(v31, v1);
    *(__vector4 *)(r7) = v0;
    v13 = *(const __vector4 *)(((const char *)(r6) + (int)(r28)));
    *(__vector4 *)(r5) = v13;
    v30 = *(const __vector4 *)(((const char *)(r31) + (int)(r24)));
    v29 = __vsubfp(v0, v30);
    v28 = __vminfp(v29, v10);
    v27 = __vmaxfp(v28, v12);
    v26 = __vaddfp(v30, v27);
    *(__vector4 *)(r3) = v26;
    r3 = r31;
    v25 = *(const __vector4 *)(((const char *)(r31) + (int)(r25)));
    v24 = __vsubfp(v13, v25);
    v23 = __vminfp(v24, v8);
    v22 = __vmaxfp(v23, v11);
    v21 = __vaddfp(v25, v22);
    *(__vector4 *)(r11) = v21;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (68))));
    ctr = r7;
    r3 = ((unsigned int (*)())ctr)();
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (224))));
    r4 = ((unsigned int)stack) + (128);
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (64))));
    ctr = r5;
    r3 = ((unsigned int (*)())ctr)();
L_82DFD4E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (28))));
    r22 = r22 + (1);
    r29 = r29 + (96);
    r21 = r21 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (156))));
    if (((int)(r22) < (int)(r10))) goto L_82DFD3BC;
L_82DFD504:
    f30 = (double)(*(const double *)((stack + (-128))));
    f31 = (double)(*(const double *)((stack + (-120))));
    return v1;
}
