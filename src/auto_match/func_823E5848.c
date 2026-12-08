#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern unsigned int fn_822ABA88();
extern void fn_822AF138();
extern void fn_8253FDC8();
extern float fn_8255A070(__vector4);
extern float lbl_8218E8E8;

__vector4 fn_823E5848(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v11, v12, v13, v72, v124, v125, v126, v127;

    *(double *)((stack + (-136))) = (double)(f31);
    r12 = ((unsigned int)stack) + (-144);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r21 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((r5)));
    r27 = r3;
    r9 = (r11 << 2);
    r11 = (unsigned int)((int)r11 * (336));
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((r29)));
    r20 = r11 + r6;
    r9 = (r9 << 2);
    r19 = (r8 << 2);
    r11 = (unsigned int)((int)r8 * (336));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r7))));
    r23 = (unsigned int)(*(const unsigned int *)(((const char *)(r19) + (int)(r10))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r17 = r4;
    r30 = r21;
    r18 = r11 + r6;
    if (((r22) == (0))) goto L_823E5AB8;
    r11 = (unsigned int)&lbl_8218E8E8;
    r24 = 16;
    r25 = 64;
    r26 = 1;
    f31 = (double)(*(const float *)((&lbl_8218E8E8)));
L_823E58D0:
    r10 = r30 + (21);
    r11 = (unsigned int)((int)r30 * (48));
    r10 = (r10 << 2);
    r31 = r11 + r20;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    *(unsigned char *)(((char *)(r31) + (36))) = (unsigned char)(r21);
    *(unsigned char *)(((char *)(r31) + (37))) = (unsigned char)(r21);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
    if (((r30) != (0))) goto L_823E5904;
    r4 = 0;
    r8 = 8;
    goto L_823E5A8C;
L_823E5904:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    if (((r30) != (r11))) goto L_823E59C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r4 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r8 = r24;
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r4 = r24;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    fn_822AF138(r3, r4);
    r28 = r27 + (16);
    v13 = *(const __vector4 *)(((const char *)(r27) + (int)(r25)));
    v0 = *(const __vector4 *)(r28);
    v1 = __vsubfp(v13, v0);
    f1 = fn_8255A070(v1);
    v125 = v72;
    *(unsigned char *)(((char *)(r31) + (36))) = (unsigned char)(r26);
    *(unsigned char *)(((char *)(r31) + (37))) = (unsigned char)(r26);
    v0 = *(const __vector4 *)(r28);
    *(__vector4 *)(r31) = v0;
    v0 = __vspltisw(0x1);
    v124 = __vmsum3fp(v125, v125);
    r5 = ((unsigned int)stack) + (92);
    r4 = ((unsigned int)stack) + (88);
    f1 = (double)(float)(f1 * f31);
    v126 = __vcfsx(v0, 0x1);
    v127 = __vrsqrtefp(v124);
    fn_8253FDC8(f1, r3, r4);
    v0 = __vmulfp(v124, v126);
    v11 = v126;
    v13 = __vmulfp(v127, v127);
    v9 = __vspltisw(0x0);
    v12 = v124;
    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((stack + (88))));
    *(float *)((stack + (84))) = (float)(f0);
    v10 = __vcmpeqfp(v124, v9);
    v9 = __vupkd3d(v9, 0x4);
    *(float *)((stack + (80))) = (float)(f0);
    v0 = v11;
    v0 = __vmaddfp(v0, v127, v127);
    v0 = __vmulfp(v125, v0);
    v13 = __vsel(v0, v12, v10);
    v9 = __vrlimi(v9, v13, 0xe, 0);
    goto L_823E5A78;
L_823E59C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (44))));
    r4 = r30;
    if (((r30) != (r11))) goto L_823E5A88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r8 = 13;
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r4 = r8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    fn_822AF138(r3, r4);
    v0 = __vspltisw(0x1);
    *(unsigned char *)(((char *)(r31) + (36))) = (unsigned char)(r26);
    v125 = v72;
    *(unsigned char *)(((char *)(r31) + (37))) = (unsigned char)(r26);
    r5 = ((unsigned int)stack) + (108);
    r4 = ((unsigned int)stack) + (104);
    v126 = __vcfsx(v0, 0x1);
    v124 = __vmsum3fp(v125, v125);
    v0 = *(const __vector4 *)(((const char *)(r27) + (int)(r25)));
    *(__vector4 *)(r31) = v0;
    v127 = __vrsqrtefp(v124);
    f0 = (double)(*(const float *)(((char *)(r27) + (48))));
    f1 = (double)(float)(f0 * f31);
    fn_8253FDC8(f1, r3, r4);
    v13 = __vmulfp(v124, v126);
    v10 = v126;
    v12 = __vmulfp(v127, v127);
    v9 = __vspltisw(0x0);
    v0 = v124;
    r11 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)((stack + (104))));
    *(float *)((stack + (100))) = (float)(f0);
    v11 = __vcmpeqfp(v124, v9);
    v9 = __vupkd3d(v9, 0x4);
    *(float *)((stack + (96))) = (float)(f0);
    v13 = v10;
    v13 = __vmaddfp(v13, v127, v127);
    v13 = __vmulfp(v125, v13);
    v12 = __vsel(v13, v0, v11);
    v9 = __vrlimi(v9, v12, 0xe, 0);
L_823E5A78:
    v8 = *(const __vector4 *)(r11);
    v0 = __vmulfp(v9, v8);
    *(__vector4 *)(((const char *)(r31) + (int)(r24))) = v0;
    goto L_823E5AAC;
L_823E5A88:
    r8 = 22;
L_823E5A8C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r4 = r8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    fn_822AF138(r3, r4);
L_823E5AAC:
    r30 = r30 + (1);
    if (((r30) < (r22))) goto L_823E58D0;
L_823E5AB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    r31 = r21;
    r10 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r30) == (0))) goto L_823E5BEC;
L_823E5AD8:
    r10 = r31 + (29);
    r11 = (unsigned int)((int)r31 * (48));
    r10 = (r10 << 2);
    r11 = r11 + r18;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r27))));
    *(unsigned char *)(((char *)(r11) + (36))) = (unsigned char)(r21);
    *(unsigned char *)(((char *)(r11) + (37))) = (unsigned char)(r21);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r10);
    if (((r31) != (0))) goto L_823E5B40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r17) + (32))));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r19))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 - r11;
    r10 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (unsigned int)((int)r11 >> 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    if (((r11) == (0))) goto L_823E5B38;
    r8 = 8;
    goto L_823E5BD0;
L_823E5B38:
    r8 = 24;
    goto L_823E5BD0;
L_823E5B40:
    r4 = r21;
    if (((r22) == (0))) goto L_823E5B98;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r11 = r20 + (32);
L_823E5B54:
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) == (r10))) goto L_823E5B74;
    r4 = r4 + (1);
    r11 = r11 + (48);
    if (((r4) < (r22))) goto L_823E5B54;
    goto L_823E5B98;
L_823E5B74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    if (((r11) != (13))) goto L_823E5BA0;
L_823E5B98:
    r8 = 22;
    goto L_823E5BBC;
L_823E5BA0:
    if (((r11) != (16))) goto L_823E5BB0;
    r8 = 21;
    goto L_823E5BBC;
L_823E5BB0:
    if (((r11) == (0))) goto L_823E5B98;
    r8 = 11;
L_823E5BBC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (16))));
    r4 = r31;
    r10 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
L_823E5BD0:
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r4 = r8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (272))));
    fn_822AF138(r3, r4);
    r31 = r31 + (1);
    if (((r31) < (r30))) goto L_823E5AD8;
L_823E5BEC:
    r12 = ((unsigned int)stack) + (-144);
    r3 = (unsigned int)__restvmx_124(r3, r4, r5);
    f31 = (double)(*(const double *)((stack + (-136))));
    return v1;
}
