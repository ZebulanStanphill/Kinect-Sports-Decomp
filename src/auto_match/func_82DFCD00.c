#include "xdk/vectorintrinsics.h"

extern void fn_82DFC318();
extern int fn_82DFC490();
extern float lbl_82132D70;

void fn_82DFCD00(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v10, v11, v12, v13;

    *(double *)((stack + (-136))) = (double)(f30);
    *(double *)((stack + (-128))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r10 = (unsigned int)&lbl_82132D70;
    r20 = r8;
    v11 = __vspltisw(0x0);
    r11 = r11 + (432);
    f30 = f1;
    r8 = (unsigned int)&lbl_82132D70;
    r9 = ((unsigned int)stack) + (80);
    v12 = v11;
    r19 = r7;
    r21 = r6;
    v10 = *(const __vector4 *)(r11);
    r28 = r3;
    v6 = __vmsum3fp(v10, v10);
    v13 = *(const __vector4 *)(r8);
    r24 = r5;
    r23 = r3 + (28);
    r30 = 0;
    v0 = __vrsqrtefp(v6);
    v8 = __vcmpeqfp(v11, v6);
    v10 = __vmulfp(v6, v13);
    v11 = __vmulfp(v0, v0);
    v7 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v7, v0);
    v11 = __vmulfp(v0, v0);
    v13 = __vnmsubfp(v10, v11, v13);
    v0 = __vmaddfp(v0, v13, v0);
    v13 = __vsel(v0, v12, v8);
    v5 = __vmulfp(v6, v13);
    __stvewx(v5, (void *)(r9), (int)(0));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    r6 = (unsigned int)(signed char)r7;
    if (((int)(r6) <= (int)(0))) goto L_82DFCE90;
    f31 = (double)(*(const float *)((stack + (80))));
    r22 = r3 + (72);
    r31 = 0;
    r26 = 0;
    r27 = 0;
    r18 = 416;
L_82DFCDB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    r5 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r3 = r28;
    r9 = r11 + r27;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    f1 = f30;
    r25 = r26 + r11;
    f2 = (double)(*(const float *)(((const char *)(r10) + (int)(r31))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (36))));
    r29 = (unsigned int)(signed char)r8;
    fn_82DFC318(r3, r4, r5, r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    if (((r11) == (0))) goto L_82DFCE3C;
    r10 = (r29 << 2);
    r9 = r10 + r19;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r19))));
    if (((r10) == (0))) goto L_82DFCE38;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r18)));
    r8 = ((unsigned int)stack) + (80);
    v13 = __vspltw(v0, 0x3);
    r7 = ((unsigned int)stack) + (84);
    __stvewx(v13, (void *)(r8), (int)(0));
    v12 = *(const __vector4 *)(((const char *)(r10) + (int)(r18)));
    v11 = __vspltw(v12, 0x3);
    __stvewx(v11, (void *)(r7), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(*(const float *)((stack + (84))));
    if (((f0) >= (f13))) goto L_82DFCE3C;
L_82DFCE38:
    *(unsigned int *)((r9)) = (unsigned int)(r11);
L_82DFCE3C:
    r11 = (r29 << 1);
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (unsigned int)(*(const unsigned int *)((r21)));
    r4 = r30;
    r8 = r29 + r11;
    f3 = f31;
    r3 = r28;
    r11 = (r8 << 5);
    f2 = (double)(*(const float *)(((const char *)(r10) + (int)(r31))));
    r8 = r11 + r20;
    f1 = (double)(*(const float *)(((const char *)(r9) + (int)(r31))));
    r3 = (unsigned int)fn_82DFC490(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r30 = r30 + (1);
    r27 = r27 + (40);
    r26 = r26 + (224);
    r31 = r31 + (4);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    r6 = (unsigned int)(signed char)r7;
    if (((int)(r30) < (int)(r6))) goto L_82DFCDB8;
L_82DFCE90:
    f30 = (double)(*(const double *)((stack + (-136))));
    f31 = (double)(*(const double *)((stack + (-128))));
    return;
}
