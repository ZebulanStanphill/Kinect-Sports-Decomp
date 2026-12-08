#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern unsigned int lbl_8323B4A0[];

void fn_82D490B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[944];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r26 = (unsigned int)&lbl_8323B4A0;
    f31 = f1;
    r31 = r3;
    r27 = r4;
    r29 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D49110;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D49110:
    r28 = r29 + (16);
    r31 = r31 + (16);
    r3 = r31;
    *(float *)((r29)) = (float)(f0);
    v0 = *(const __vector4 *)(r29);
    v13 = __vspltw(v0, 0x0);
    *(__vector4 *)(r29) = v13;
    *(float *)(((char *)(r29) + (16))) = (float)(f0);
    v12 = *(const __vector4 *)(r28);
    v11 = __vspltw(v12, 0x0);
    *(__vector4 *)(r28) = v11;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((r3) == (-1))) goto L_82D491EC;
L_82D49168:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = ((unsigned int)stack) + (112);
    r4 = r30;
    r3 = r31;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = ((unsigned int)stack) + (80);
    r4 = r27;
    f1 = f31;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    r7 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r29);
    r6 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r28);
    r4 = r30;
    r3 = r31;
    v12 = *(const __vector4 *)(r7);
    v11 = *(const __vector4 *)(r6);
    v10 = __vminfp(v0, v12);
    v9 = __vmaxfp(v13, v11);
    *(__vector4 *)(r29) = v10;
    *(__vector4 *)(r28) = v9;
    r5 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r30 = r3;
    if (((r3) != (-1))) goto L_82D49168;
L_82D491EC:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D49220;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D49220:
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
