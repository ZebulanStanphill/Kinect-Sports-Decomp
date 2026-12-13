#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern void fn_82D1E718();
extern void fn_82D1EE70();
extern int fn_82D1F1E8();
extern int fn_82D21590();
extern int fn_82D28488();
extern void fn_82D34CA8();
extern int fn_82D36E38();
extern int fn_82D38888();
extern void fn_8307EBA0(__vector4, unsigned int, unsigned int);

void fn_82D28700(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[976];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-168))) = (double)(f30);
    *(double *)((stack + (-160))) = (double)(f31);
    r31 = r3;
    f31 = f1;
    r19 = r5;
    r3 = (unsigned int)fn_82D28488();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    r22 = 0;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r22);
    r18 = r3;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r22);
    fn_82D1EE70(r3);
    r3 = r18;
    r3 = (unsigned int)fn_82D1F1E8(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    if (((r11) == (0))) goto L_82D28778;
L_82D28768:
    *(float *)(((char *)(r11) + (48))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D28768;
L_82D28778:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    if (((r11) == (0))) goto L_82D287A0;
    f0 = (double)(float)(f31 * f30);
L_82D28790:
    *(float *)(((char *)(r11) + (52))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D28790;
L_82D287A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    if (((r11) == (0))) goto L_82D287BC;
L_82D287AC:
    *(float *)(((char *)(r11) + (56))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D287AC;
L_82D287BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    if (((r11) == (0))) goto L_82D287E0;
L_82D287D0:
    *(float *)(((char *)(r11) + (60))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D287D0;
L_82D287E0:
    r3 = ((unsigned int)stack) + (416);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r20 = 48;
    r23 = 32;
    if (((r11) == (0))) goto L_82D28B4C;
    r21 = 0x80000000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r21);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (44))));
    if (((r31) == (0))) goto L_82D28A68;
    r30 = 16;
    r10 = 0x3F000000u;
    r9 = 0x3F000000u;
    r8 = 0x3F000000u;
    r7 = 0x3F000000u;
    r6 = 0x3F000000u;
    r11 = r30;
    r24 = 0x3F000000u;
    r25 = r10 | 0x1u;
    r26 = r9 | 0x2u;
    r27 = r8 | 0x3u;
    r28 = r7 | 0x4u;
    r29 = r6 | 0x5u;
L_82D28858:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r9 = ((unsigned int)stack) + (192);
    r8 = ((unsigned int)stack) + (192);
    *(unsigned __int64 *)((stack + (160))) = (unsigned __int64)(r19);
    r4 = ((unsigned int)stack) + (352);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r4);
    r7 = ((unsigned int)stack) + (288);
    *(unsigned __int64 *)((stack + (168))) = (unsigned __int64)(r24);
    r19 = ((unsigned int)stack) + (368);
    *(unsigned __int64 *)((stack + (184))) = (unsigned __int64)(r22);
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r11)));
    r11 = ((unsigned int)stack) + (304);
    *(__vector4 *)(r9) = v0;
    *(unsigned int *)((stack + (204))) = (unsigned int)(r24);
    r10 = ((unsigned int)stack) + (320);
    v13 = *(const __vector4 *)(r8);
    r9 = ((unsigned int)stack) + (336);
    *(__vector4 *)(r7) = v13;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r6 = ((unsigned int)stack) + (272);
    r17 = ((unsigned int)stack) + (272);
    *(unsigned __int64 *)((stack + (176))) = (unsigned __int64)(r21);
    r16 = ((unsigned int)stack) + (240);
    r15 = ((unsigned int)stack) + (240);
    r5 = ((unsigned int)stack) + (256);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r5);
    v11 = *(const __vector4 *)(((const char *)(r8) + (int)(r20)));
    r14 = ((unsigned int)stack) + (256);
    v0 = __vspltw(v11, 0x2);
    v12 = *(const __vector4 *)(((const char *)(r8) + (int)(r30)));
    v13 = *(const __vector4 *)(((const char *)(r8) + (int)(r23)));
    r3 = ((unsigned int)stack) + (208);
    r24 = ((unsigned int)stack) + (208);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    *(unsigned int *)((stack + (124))) = (unsigned int)(r3);
    r22 = ((unsigned int)stack) + (224);
    v0 = __vmaddfp(v13, v0, v12);
    r21 = ((unsigned int)stack) + (224);
    r5 = ((unsigned int)stack) + (384);
    r4 = 6;
    r3 = ((unsigned int)stack) + (288);
    *(__vector4 *)(r6) = v0;
    *(unsigned int *)((stack + (284))) = (unsigned int)(r25);
    v10 = *(const __vector4 *)(r17);
    *(__vector4 *)(r11) = v10;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    v9 = *(const __vector4 *)(((const char *)(r7) + (int)(r30)));
    *(__vector4 *)(r16) = v9;
    *(unsigned int *)((stack + (252))) = (unsigned int)(r26);
    v8 = *(const __vector4 *)(r15);
    *(__vector4 *)(r10) = v8;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    v7 = *(const __vector4 *)(((const char *)(r6) + (int)(r20)));
    v0 = __vspltw(v7, 0x2);
    v12 = *(const __vector4 *)(((const char *)(r6) + (int)(r30)));
    v13 = *(const __vector4 *)(((const char *)(r6) + (int)(r23)));
    v0 = __vmaddfp(v13, v0, v12);
    *(__vector4 *)(r14) = v0;
    *(unsigned int *)((stack + (268))) = (unsigned int)(r27);
    v6 = *(const __vector4 *)(r11);
    *(__vector4 *)(r9) = v6;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v5 = *(const __vector4 *)(((const char *)(r10) + (int)(r30)));
    *(__vector4 *)(r9) = v5;
    *(unsigned int *)((stack + (220))) = (unsigned int)(r28);
    v4 = *(const __vector4 *)(r24);
    *(__vector4 *)(r8) = v4;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    v3 = *(const __vector4 *)(((const char *)(r7) + (int)(r20)));
    v0 = __vspltw(v3, 0x2);
    v12 = *(const __vector4 *)(((const char *)(r7) + (int)(r30)));
    v13 = *(const __vector4 *)(((const char *)(r7) + (int)(r23)));
    v0 = __vmaddfp(v13, v0, v12);
    *(__vector4 *)(r22) = v0;
    *(unsigned int *)((stack + (236))) = (unsigned int)(r29);
    v2 = *(const __vector4 *)(r21);
    *(__vector4 *)(r19) = v2;
    fn_8307EBA0(v1, r3, r4);
    fn_82CE5410();
    r6 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = (r6 & 0x3FFFFFFFu);
    r24 = (unsigned int)(*(const unsigned __int64 *)((stack + (168))));
    r22 = (unsigned int)(*(const unsigned __int64 *)((stack + (184))));
    r21 = (unsigned int)(*(const unsigned __int64 *)((stack + (176))));
    r19 = (unsigned int)(*(const unsigned __int64 *)((stack + (160))));
    if (((r5) != (r4))) goto L_82D289D0;
    r5 = 32;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (80);
L_82D289D0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 5);
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_82D28A08;
    r10 = ((unsigned int)stack) + (384);
    r9 = (unsigned int)(*(const unsigned __int64 *)((r10)));
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r9);
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (8))));
    *(unsigned __int64 *)(((char *)(r11) + (8))) = (unsigned __int64)(r8);
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (16))));
    *(unsigned __int64 *)(((char *)(r11) + (16))) = (unsigned __int64)(r7);
    r6 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (24))));
    *(unsigned __int64 *)(((char *)(r11) + (24))) = (unsigned __int64)(r6);
L_82D28A08:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = r11 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    fn_82CE5410();
    r9 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = (r9 & 0x3FFFFFFFu);
    if (((r8) != (r7))) goto L_82D28A3C;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = ((unsigned int)stack) + (96);
L_82D28A3C:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (r9 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r10))) = (unsigned int)(r31);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r7 = r8 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r7);
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r31) != (0))) goto L_82D28858;
L_82D28A68:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r22);
    r7 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r22);
    r3 = ((unsigned int)stack) + (416);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r21);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = (unsigned int)fn_82D36E38(r3, r4, r5);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r22);
    if (((r10) != (0))) goto L_82D28AC4;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D28AC4:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r21);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r22);
    if (((r10) != (0))) goto L_82D28B04;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D28B04:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r21);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r22);
    if (((r10) != (0))) goto L_82D28B44;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 32;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D28B44:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
L_82D28B4C:
    if (((int)(r19) <= (int)(0))) goto L_82D28BF8;
    r31 = r19;
L_82D28B58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    if (((r11) == (0))) goto L_82D28B88;
L_82D28B64:
    f0 = (double)(*(const float *)(((char *)(r11) + (56))));
    f13 = (double)(*(const float *)(((char *)(r11) + (48))));
    f12 = (double)(float)(f0 + f13);
    *(float *)(((char *)(r11) + (60))) = (float)(f31);
    f11 = (double)(float)(f12 * f30);
    *(float *)(((char *)(r11) + (52))) = (float)(f11);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D28B64;
L_82D28B88:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    if (((r11) == (0))) goto L_82D28BA4;
    r5 = ((unsigned int)stack) + (144);
    r4 = ((unsigned int)stack) + (416);
    r3 = ((unsigned int)stack) + (416);
    r3 = (unsigned int)fn_82D38888(r3, r4, r5);
L_82D28BA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    if (((r11) == (0))) goto L_82D28BF0;
L_82D28BB0:
    f0 = (double)(*(const float *)(((char *)(r11) + (60))));
    f13 = (double)(*(const float *)(((char *)(r11) + (52))));
    if (((f0) != (f31))) goto L_82D28BD4;
    f0 = (double)(*(const float *)(((char *)(r11) + (48))));
    f12 = (double)(float)(f13 + f0);
    f11 = (double)(float)(f12 * f30);
    *(float *)(((char *)(r11) + (48))) = (float)(f11);
    goto L_82D28BE4;
L_82D28BD4:
    f0 = (double)(*(const float *)(((char *)(r11) + (56))));
    f12 = (double)(float)(f13 + f0);
    f11 = (double)(float)(f12 * f30);
    *(float *)(((char *)(r11) + (56))) = (float)(f11);
L_82D28BE4:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D28BB0;
L_82D28BF0:
    r31 = r31 + (-1);
    if (((r31) != (0))) goto L_82D28B58;
L_82D28BF8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (20))));
    if (((r11) == (0))) goto L_82D28C44;
    r9 = 52;
L_82D28C08:
    r10 = r11 + (16);
    f0 = (double)(*(const float *)(((char *)(r11) + (60))));
    v12 = *(const __vector4 *)(((const char *)(r11) + (int)(r23)));
    v13 = *(const __vector4 *)(r10);
    if (((f0) != (f31))) goto L_82D28C28;
    v0 = __lvlx((const void *)(r11), (int)(r9));
    goto L_82D28C2C;
L_82D28C28:
    v0 = __lvlx((const void *)(r11), (int)(r20));
L_82D28C2C:
    v0 = __vspltw(v0, 0x0);
    v0 = __vmaddfp(v12, v0, v13);
    *(__vector4 *)(r10) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D28C08;
L_82D28C44:
    r3 = r18;
    fn_82D1EE70(r3);
    r3 = r18;
    r3 = (unsigned int)fn_82D21590(r3);
    r3 = ((unsigned int)stack) + (416);
    *(unsigned int *)((stack + (416))) = (unsigned int)(r10);
    fn_82D34CA8(r3);
    r3 = ((unsigned int)stack) + (444);
    fn_82D1E718(r3);
    r3 = r18;
    f30 = (double)(*(const double *)((stack + (-168))));
    f31 = (double)(*(const double *)((stack + (-160))));
    return;
}
