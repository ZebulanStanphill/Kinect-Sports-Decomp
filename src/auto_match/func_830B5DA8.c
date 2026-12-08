#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern unsigned int lbl_831BD4A0[];
extern unsigned int lbl_8323B330[];

__vector4 fn_830B5DA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v126, v127;
    unsigned int cr6 = 0;

    *(double *)((stack + (-152))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    r17 = r4;
    r26 = r5;
    r25 = r6;
    r29 = r7;
    r30 = r8;
    r27 = r9;
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r22 = r10;
    r31 = r3;
    fn_82CE5410();
    r11 = (r30 << 2);
    r18 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = ((unsigned int)stack) + (144);
    r16 = (unsigned int)(*(const unsigned int *)((stack + (452))));
    r9 = r11 + (127);
    r21 = 0;
    r11 = (r9 & 0xFFFFFF80u);
    r8 = r11 + r18;
    r11 = (unsigned int)&lbl_8323B330;
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    r8 = 0x7FFF0000u;
    r6 = (unsigned int)(*(const unsigned __int64 *)((r29)));
    r23 = r18;
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (8))));
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (16))));
    r15 = r8 | 0xFFFFu;
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r29) + (24))));
    r20 = (unsigned int)&lbl_8323B330;
    *(unsigned __int64 *)(((char *)(r10) + (24))) = (unsigned __int64)(r7);
    *(unsigned __int64 *)(((char *)(r10) + (16))) = (unsigned __int64)(r4);
    *(unsigned __int64 *)(((char *)(r10) + (8))) = (unsigned __int64)(r5);
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r6);
    r10 = (unsigned int)&lbl_831BD4A0;
    r19 = (unsigned int)&lbl_831BD4A0;
L_830B5E5C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (r11 & 0x80000000u);
    if (((r10) == (0))) goto L_830B5F04;
L_830B5E6C:
    r6 = (unsigned int)(*(const unsigned short *)((stack + (92))));
    r11 = ((r11 << 2) & 0x0000000Cu);
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r8 = ((unsigned int)stack) + (160);
    r10 = (r9 & 0x7FFFFFFCu);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r6);
    f13 = (double)(*(const double *)((stack + (96))));
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r26))));
    f11 = ((double)(float)(f12));
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r25))));
    r10 = r10 + r31;
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    r31 = r10 + (8);
    f9 = (double)(float)(f11 * f31);
    f8 = (double)(float)(f9 * f0 + f13);
    if (((f10) < (f8))) goto L_830B5EE8;
    r6 = (unsigned int)(*(const unsigned short *)((stack + (94))));
    r8 = ((unsigned int)stack) + (144);
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r6);
    f11 = (double)(*(const double *)((stack + (104))));
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    f9 = ((double)(float)(f10));
    f8 = (double)(float)(f9 * f31);
    f7 = (double)(float)(f8 * f0 + f13);
    if (((f12) > (f7))) goto L_830B5EEC;
    *(unsigned int *)((r23)) = (unsigned int)(r31);
    r23 = r23 + (4);
L_830B5EE8:
    r31 = r10;
L_830B5EEC:
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = (r11 & 0x80000000u);
    if (((r10) != (0))) goto L_830B5E6C;
L_830B5F04:
    r10 = (r11 ^ r15);
    if (((r10) == (0))) goto L_830B6058;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r28 = 0;
    if (((int)(r24) <= (int)(0))) goto L_830B6058;
    r11 = (r11 << 4);
    v126 = __vspltisw(-0x1);
    r30 = r29 + (16);
    r11 = r11 + r17;
    r31 = r11 + (14);
L_830B5F34:
    r11 = r31 + (-14);
    v0 = __vxor(v127, v127);
    r10 = ((unsigned int)stack) + (128);
    v12 = *(const __vector4 *)(r19);
    r9 = ((unsigned int)stack) + (128);
    v13 = *(const __vector4 *)(r26);
    r8 = ((unsigned int)stack) + (112);
    v13 = __vmulfp(v12, v13);
    v12 = *(const __vector4 *)(r25);
    r7 = 224;
    r6 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    v10 = *(const __vector4 *)(r30);
    r5 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r11) + (8))));
    v9 = *(const __vector4 *)(r29);
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (-8))));
    *(__vector4 *)(r8) = v0;
    r3 = (unsigned int)(*(const unsigned short *)((r31)));
    v8 = *(const __vector4 *)(((const char *)(r20) + (224)));
    *(unsigned __int64 *)((r10)) = (unsigned __int64)(r6);
    *(unsigned __int64 *)(((char *)(r10) + (8))) = (unsigned __int64)(r5);
    v11 = *(const __vector4 *)(r9);
    v7 = __vmrghh(v0, v11);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r4);
    v6 = __vmrglh(v0, v11);
    v11 = __vcfux(v7, 0x0);
    *(unsigned short *)((stack + (82))) = (unsigned short)(r3);
    v0 = __vcfux(v6, 0x0);
    v11 = __vmaddfp(v13, v11, v12);
    v0 = __vmaddfp(v13, v0, v12);
    v5 = __vcmpgefp(v10, v11);
    v4 = __vcmpgefp(v0, v9);
    v3 = __vand(v4, v5);
    v2 = __vor(v3, v8);
    v1 = __vcmpequwR(v2, v126, &cr6);
    if (!(cr6 & 0x20)) goto L_830B6040;
    if (((r27) == (0))) goto L_830B6014;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_830B5FF0;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r4 = r27;
L_830B5FF0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r8 = r11 + (1);
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r8);
    goto L_830B6040;
L_830B6014:
    if (((r22) == (0))) goto L_830B6040;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r21 = r21 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r9 = r11 + (4);
    *(unsigned int *)((r22)) = (unsigned int)(r9);
    if (((int)(r21) >= (int)(r16))) goto L_830B6070;
L_830B6040:
    r11 = ((unsigned int)stack) + (112);
    r28 = r28 + (1);
    r31 = r31 + (16);
    v127 = *(const __vector4 *)(r11);
    if (((int)(r28) < (int)(r24))) goto L_830B5F34;
L_830B6058:
    if (((r23) == (r18))) goto L_830B6070;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (-4))));
    r23 = (unsigned int)(((char *)(r23) + (-4)));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r31)));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r11);
    goto L_830B5E5C;
L_830B6070:
    fn_82CE5410();
    r11 = r3;
    r3 = r21;
    *(unsigned int *)((r11)) = (unsigned int)(r18);
    f31 = (double)(*(const double *)((stack + (-152))));
    return v1;
}
