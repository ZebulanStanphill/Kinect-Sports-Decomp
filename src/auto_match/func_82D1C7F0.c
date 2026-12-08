#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82D1BF38();
extern float lbl_821347B0;

void fn_82D1C7F0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[768];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v19;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f29);
    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r11 = 0x80000000u;
    r10 = r11 | 0x20u;
    r11 = (unsigned int)&lbl_821347B0;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r10);
    r25 = 0;
    r26 = ((unsigned int)stack) + (124);
    r29 = r4;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r25);
    f29 = (double)(*(const float *)((&lbl_821347B0)));
    r30 = r3;
    r28 = r5;
    r24 = r6;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    r23 = r7;
    r4 = r25;
    r21 = r25;
    r27 = r3 + (4);
    r22 = -1;
    goto L_82D1C86C;
L_82D1C864:
    r4 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_82D1C86C:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r31 = r22;
    f13 = f30;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r22);
    r7 = r25;
    if (((int)(r11) <= (int)(0))) goto L_82D1CAA8;
    r5 = r25;
L_82D1C890:
    r3 = r7 + (1);
    r8 = r3;
    if (((int)(r3) >= (int)(r11))) goto L_82D1C954;
    r6 = r5 + (16);
    r10 = ((unsigned int)stack) + (80);
L_82D1C8A8:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    v0 = *(const __vector4 *)(((const char *)(r6) + (int)(r11)));
    v13 = *(const __vector4 *)(((const char *)(r5) + (int)(r11)));
    v12 = __vmsum3fp(v13, v0);
    __stvewx(v12, (void *)(r10), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f13))) goto L_82D1C93C;
    if (((f0) >= (f31))) goto L_82D1C93C;
    r9 = r25;
    if (((int)(r4) <= (int)(0))) goto L_82D1C928;
    r11 = r26;
L_82D1C8E0:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) != (r7))) goto L_82D1C8FC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = 1;
    if (((r10) == (r8))) goto L_82D1C900;
L_82D1C8FC:
    r10 = r25;
L_82D1C900:
    r10 = (unsigned int)(signed char)r10;
    if (((r10) != (0))) goto L_82D1C920;
    r9 = r9 + (1);
    r11 = r11 + (8);
    if (((int)(r9) < (int)(r4))) goto L_82D1C8E0;
    goto L_82D1C928;
L_82D1C920:
    if (((r9) != (-1))) goto L_82D1C93C;
L_82D1C928:
    *(unsigned int *)((r29)) = (unsigned int)(r7);
    r31 = r7;
    f13 = f0;
    *(unsigned int *)((r28)) = (unsigned int)(r8);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r8);
L_82D1C93C:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r8 = r8 + (1);
    r6 = r6 + (16);
    r10 = ((unsigned int)stack) + (80);
    if (((int)(r8) < (int)(r11))) goto L_82D1C8A8;
L_82D1C954:
    r7 = r3;
    r5 = r5 + (16);
    if (((int)(r3) < (int)(r11))) goto L_82D1C890;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    if (((r31) == (-1))) goto L_82D1CAA8;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D1C998;
    r5 = 8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (112);
L_82D1C998:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r10 = (r10 << 3);
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_82D1C9B4;
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (88))));
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r10);
L_82D1C9B4:
    r5 = (unsigned int)(*(const unsigned int *)((r29)));
    r31 = ((unsigned int)stack) + (96);
    r6 = (unsigned int)(*(const unsigned int *)((r28)));
    r8 = r24;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (r5 << 4);
    r9 = (r6 << 4);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r10 = r10 + r11;
    r11 = r9 + r11;
    r4 = r7 + (1);
    r7 = r23;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r4);
    r4 = r30;
    v0 = *(const __vector4 *)(r10);
    v13 = __vpermwi(v0, 135);
    v12 = *(const __vector4 *)(r11);
    v11 = __vpermwi(v12, 99);
    v10 = __vpermwi(v12, 135);
    v9 = __vmulfp(v13, v11);
    v8 = __vpermwi(v0, 99);
    r3 = ((unsigned int)stack) + (96);
    v7 = __vmulfp(v8, v10);
    v19 = __vsubfp(v7, v9);
    *(__vector4 *)(r31) = v19;
    r3 = (unsigned int)fn_82D1BF38(r3, r4, r5);
    if (((r3) == (1))) goto L_82D1CAA8;
    v0 = *(const __vector4 *)(r24);
    r11 = ((unsigned int)stack) + (84);
    v13 = *(const __vector4 *)(r23);
    v12 = __vsubfp(v13, v0);
    v11 = __vmsum3fp(v19, v12);
    __stvewx(v11, (void *)(r11), (int)(0));
    f0 = (double)(*(const float *)((stack + (84))));
    if (((f0) <= (f29))) goto L_82D1CA4C;
    r21 = 1;
L_82D1CA4C:
    r11 = (r21 & 0xFFu);
    if (((r11) == (0))) goto L_82D1C864;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82D1CA90;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 8;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1CA90:
    r3 = 0;
    f29 = (double)(*(const double *)((stack + (-120))));
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
L_82D1CAA8:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r25);
    if (((r10) != (0))) goto L_82D1CAE0;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 8;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D1CAE0:
    r3 = 1;
    f29 = (double)(*(const double *)((stack + (-120))));
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
}
