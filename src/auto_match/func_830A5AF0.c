#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132D10[];

void fn_830A5AF0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r27 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (r3 & 0xFFFFu);
    r5 = 29;
    r9 = (unsigned int)((int)r10 * (68));
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r6 = r9 + (39);
    *(unsigned char *)(((char *)(r11) + (3))) = (unsigned char)(r5);
    *(float *)(((char *)(r11) + (8))) = (float)(f1);
    r9 = r3 + (1);
    r4 = (r6 & 0xFFFFFFF0u);
    *(float *)(((char *)(r11) + (12))) = (float)(f2);
    *(unsigned short *)((r11)) = (unsigned short)(r10);
    r26 = r11 + (4);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r4);
    if (((int)(r9) <= (int)(0))) goto L_830A5B58;
    r10 = ((r10 << 6) & 0x003FFFC0u);
    ctr = r9;
    r10 = r10 - r7;
    r10 = r10 + r11;
    r10 = r10 + (20);
L_830A5B48:
    r9 = (unsigned int)(*(const unsigned int *)((r7)));
    *(unsigned int *)(((const char *)(r10) + (int)(r7))) = (unsigned int)(r9);
    r7 = r7 + (4);
    if (--ctr != 0) goto L_830A5B48;
L_830A5B58:
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r6 = (unsigned int)(*(const unsigned int *)((r27)));
    r4 = 0;
    r9 = r10 + r9;
    r10 = r7 + r11;
    r9 = (r9 << 4);
    f11 = f9;
    f0 = f9;
    r7 = r6 + (16);
    r11 = r9 + r11;
    r10 = r10 + (20);
    r11 = r11 + (16);
    if (((int)(r3) <= (int)(0))) goto L_830A5CAC;
    r6 = r11 + (-4);
    ctr = r3;
    r11 = r7 + (16);
    r9 = r10 + (4);
    r10 = (unsigned int)&lbl_82132D10;
    r30 = r3 + (-1);
    r5 = 48;
    r3 = 16;
    r28 = 32;
    r29 = -16;
    r31 = (unsigned int)&lbl_82132D10;
L_830A5BD4:
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r3)));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    v11 = __vmulfp(v0, v0);
    v10 = *(const __vector4 *)(r11);
    r10 = r10 + r8;
    v12 = __vmulfp(v10, v10);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (-4))));
    v13 = *(const __vector4 *)(r31);
    r25 = ((unsigned int)stack) + (-80);
    f13 = f9;
    r7 = r7 + r8;
    v9 = *(const __vector4 *)(((const char *)(r10) + (int)(r5)));
    v0 = *(const __vector4 *)(((const char *)(r7) + (int)(r5)));
    v8 = __vaddfp(v0, v9);
    v11 = __vmulfp(v11, v9);
    v11 = __vrlimi(v11, v8, 0x1, 0);
    v7 = __vmsum4fp(v11, v13);
    __stvewx(v7, (void *)(r25), (int)(0));
    f10 = (double)(*(const float *)((stack + (-80))));
    f8 = (double)(float)(f10 + f3);
    f10 = (double)(float)(f8 + f12);
    if (((int)(r4) >= (int)(r30))) goto L_830A5C70;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    r7 = ((unsigned int)stack) + (-76);
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r5)));
    v10 = __vmulfp(v12, v0);
    v9 = *(const __vector4 *)(((const char *)(r11) + (int)(r3)));
    v8 = __vmulfp(v9, v11);
    v7 = *(const __vector4 *)(((const char *)(r10) + (int)(r5)));
    v6 = __vspltw(v7, 0x3);
    v5 = __vmulfp(v6, v10);
    v4 = __vmulfp(v8, v7);
    v3 = __vsubfp(v4, v5);
    v2 = __vmsum3fp(v3, v13);
    __stvewx(v2, (void *)(r7), (int)(0));
    f13 = (double)(*(const float *)((stack + (-76))));
L_830A5C70:
    f0 = (double)(float)(-(f0 * f11 - f10));
    *(float *)(((char *)(r6) + (4))) = (float)(f11);
    *(float *)(((char *)(r6) + (8))) = (float)(f0);
    f11 = f13;
    r4 = r4 + (1);
    r9 = r9 + (4);
    r11 = r11 + (48);
    f8 = (double)(float)(f0 - f12);
    f10 = f0;
    f7 = (f8 >= 0.0) ? f0 : f12;
    *(float *)(((char *)(r6) + (8))) = (float)(f7);
    f0 = (double)(float)(f13 / f7);
    *(float *)(((char *)(r6) + (12))) = (float)(f0);
    f6 = f7;
    if (--ctr != 0) goto L_830A5BD4;
L_830A5CAC:
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r10 + r11;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    return;
}
