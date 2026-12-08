#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern int fn_822C47A8();
extern int fn_823CC7F0(__vector4, __vector4);
extern float lbl_8218E8FC;
extern double lbl_821954B0;
extern unsigned int lbl_8329EA20[];

void fn_82369F08(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[800];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v2, v8, v9, v10, v11, v12, v13, v77, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r23 = 128;
    r30 = r3;
    v125 = v1;
    r24 = r4;
    f30 = (double)(float)(f1 * f1);
    r21 = r6;
    r28 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v126 = *(const __vector4 *)(((const char *)(r3) + (128)));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r27 = 0;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r26) == (0))) goto L_8236A064;
    r10 = (unsigned int)&lbl_8218E8FC;
    r11 = (unsigned int)&lbl_8329EA20;
    r25 = ((unsigned int)stack) + (112);
    r22 = (unsigned int)&lbl_8329EA20;
    f31 = (double)(*(const float *)((&lbl_8218E8FC)));
L_82369F8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = r27;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r29 = r3;
    if (((r3) == (r30))) goto L_8236A058;
    r3 = (unsigned int)fn_822C47A8(r3, r4);
    if (((r3) == (0))) goto L_8236A058;
    v127 = *(const __vector4 *)(((const char *)(r29) + (int)(r23)));
    v13 = v77;
    v0 = __vsubfp(v127, v126);
    v12 = *(const __vector4 *)(r22);
    v11 = __vspltisw(0x1);
    v1 = v125;
    v9 = __vspltisw(0x0);
    v10 = __vcfsx(v11, 0x1);
    v8 = __vsel(v0, v13, v12);
    v11 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v11);
    v13 = v11;
    v12 = __vmulfp(v11, v10);
    v9 = __vcmpeqfp(v11, v9);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v2 = __vsel(v0, v13, v9);
    r3 = (unsigned int)fn_823CC7F0(v1, v2);
    r11 = 1;
    r10 = (r24 & 0xFFu);
    r11 = (r11 << (r3 & 31));
    r11 = (r11 & r10);
    if (((r11) == (0))) goto L_8236A058;
    v0 = __vsubfp(v126, v127);
    r11 = ((unsigned int)stack) + (80);
    v0 = __vmsum3fp(v0, v0);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f31))) goto L_8236A058;
    if (((f0) >= (f30))) goto L_8236A058;
    *(float *)(((char *)(r25) + (16))) = (float)(f0);
    *(unsigned int *)(((char *)(r25) + (-16))) = (unsigned int)(r29);
    *(__vector4 *)(r25) = v127;
    r28 = r28 + (1);
    r25 = r25 + (48);
L_8236A058:
    r27 = r27 + (1);
    if (((r27) < (r26))) goto L_82369F8C;
L_8236A064:
    r11 = (unsigned int)&lbl_821954B0;
    r9 = -1;
    r10 = (unsigned int)&lbl_821954B0;
    r11 = 0;
    f13 = (double)(*(const float *)(((char *)(r10) + (128))));
    if (((r28) == (0))) goto L_8236A0CC;
    r10 = ((unsigned int)stack) + (128);
    ctr = r28;
L_8236A088:
    f0 = (double)(*(const float *)((r10)));
    if (((f0) >= (f13))) goto L_8236A09C;
    f13 = f0;
    r9 = r11;
L_8236A09C:
    r11 = r11 + (1);
    r10 = r10 + (48);
    if (--ctr != 0) goto L_8236A088;
    if (((r9) == (-1))) goto L_8236A0CC;
    r11 = (unsigned int)((int)r9 * (48));
    r10 = ((unsigned int)stack) + (112);
    r9 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r10)));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(__vector4 *)(r21) = v0;
    goto L_8236A0D4;
L_8236A0CC:
    *(__vector4 *)(r21) = v77;
    r3 = 0;
L_8236A0D4:
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
}
