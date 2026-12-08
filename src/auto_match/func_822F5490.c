#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern void fn_822315A0();
extern int fn_8223AAC0();
extern int fn_822F4CC8();
extern float fn_822F4E20();
extern int fn_822F5830();
extern int fn_822F58E0();
extern int fn_822F5C40();
extern int fn_822F9B78();
extern float fn_824D77E8();
extern int fn_82520780();
extern void fn_8265C9E0();
extern unsigned int lbl_821AE598[];
extern unsigned int lbl_821C0DB8[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831CCDA8;
extern unsigned int lbl_83265A28[];

__vector4 fn_822F5490(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v13, v73, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-56);
    r26 = 1;
    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r26);
    r27 = r4;
    r3 = (unsigned int)fn_822F58E0();
    r29 = r3;
    if (((r29) != (0))) goto L_822F5550;
    r3 = 16;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822F54FC;
    r11 = (unsigned int)&lbl_821C0DB8;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r26);
    r10 = 0;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r26);
    r11 = (unsigned int)&lbl_821C0DB8;
    r30 = r3;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r10);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    goto L_822F5500;
L_822F54FC:
    r30 = 0;
L_822F5500:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r29 = 0;
    if (((r30) == (0))) goto L_822F5524;
    r3 = r30;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822F5524;
    r29 = r30;
L_822F5524:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (696))));
    r11 = 0;
    *(unsigned int *)(((char *)(r31) + (696))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (692))) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_822F5540;
    fn_822315A0(r3);
L_822F5540:
    if (((r30) == (0))) goto L_822F5818;
    r3 = r30;
    goto L_822F5814;
L_822F5550:
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_822F5830(r3, r4);
    r11 = (unsigned int)&lbl_83265A28;
    r30 = (unsigned int)&lbl_83265A28;
    r3 = r30;
    r3 = (unsigned int)fn_82520780(r3, f1);
    r11 = (unsigned int)&lbl_831CCDA8;
    *(unsigned int *)(((char *)(r31) + (196))) = (unsigned int)(r3);
    r28 = (unsigned int)&lbl_831CCDA8;
    if (((r3) == (0))) goto L_822F55E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 128;
    r9 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r29);
    r8 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(((const char *)(r11) + (128)));
    *(__vector4 *)(r9) = v13;
    *(__vector4 *)(r8) = v0;
    f0 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(*(const float *)((stack + (112))));
    f0 = (double)(*(const float *)(((char *)(r28) + (16))));
    if (((f13) > (f0))) goto L_822F55B8;
    f0 = (-f0);
L_822F55B8:
    r11 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f0);
    r10 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (112);
    v13 = __lvlx((const void *)(r11), (int)(0));
    v13 = __vspltw(v13, 0x0);
    v13 = __vmulfp(v73, v13);
    v0 = __vaddfp(v0, v13);
    *(__vector4 *)(r10) = v0;
    goto L_822F55F0;
L_822F55E0:
    r4 = r31;
    v1 = *(const __vector4 *)(r29);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822F5C40(r3, r4);
L_822F55F0:
    r10 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r9 = 0x00190000u;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)(((char *)(r28) + (64))));
    r7 = 0x3C6E0000u;
    f12 = (double)(*(const float *)(((char *)(r29) + (16))));
    r9 = r9 | 0x660Du;
    v127 = *(const __vector4 *)(r3);
    f11 = (double)(*(const float *)((r8)));
    r11 = (unsigned int)((int)r11 * (int)r9);
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    f11 = (double)(float)(f0 - f11);
    r10 = r7 | 0xF35Fu;
    r11 = r11 + r10;
    f13 = (double)(float)(f11 * f13);
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r8 = (r11 & 0x7FFFFFu);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r8 = r8 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    f11 = (double)(*(const float *)((stack + (80))));
    f11 = (double)(float)(f11 - f0);
    f10 = (-f13);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (36))));
    f13 = (double)(float)(f13 - f10);
    f13 = (double)(float)(f13 * f11 + f10);
    f28 = (double)(float)(f13 + f12);
    if (((r8) != (0))) goto L_822F56B4;
    r8 = r10;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (2116))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (2108))));
    r11 = r11 + r8;
    r10 = r10 + (95);
    r8 = (r11 & 0x7FFFFFu);
    r10 = (r10 << 2);
    r8 = r8 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    f12 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f12 - f0);
    f13 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r30 = r26;
    if (((f0) < (f13))) goto L_822F56B8;
L_822F56B4:
    r30 = 0;
L_822F56B8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r3) == (0))) goto L_822F56D8;
    r4 = 1;
    f1 = fn_824D77E8(r3, r4);
    f29 = f1;
    goto L_822F570C;
L_822F56D8:
    r3 = ((unsigned int)stack) + (88);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = (unsigned int)fn_822F9B78(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    f29 = f1;
    if (((r3) == (0))) goto L_822F570C;
    fn_822315A0(r3);
L_822F570C:
    r5 = r27;
    r4 = 1;
    r3 = r31;
    f1 = fn_822F4E20(r3, r4, r5);
    r4 = 1;
    r3 = r31;
    f31 = f1;
    r3 = (unsigned int)fn_822F4CC8(r3, r4, r5);
    r3 = 80;
    f30 = f1;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822F5784;
    r10 = (unsigned int)&lbl_821AE598;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r26);
    r11 = r3 + (16);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r26);
    r10 = (unsigned int)&lbl_821AE598;
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    if (((r11) == (0))) goto L_822F577C;
    r10 = 16;
    *(float *)(((char *)(r11) + (32))) = (float)(f28);
    *(float *)(((char *)(r11) + (36))) = (float)(f30);
    *(unsigned int *)((r11)) = (unsigned int)(r27);
    *(float *)(((char *)(r11) + (40))) = (float)(f31);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r30);
    *(float *)(((char *)(r11) + (44))) = (float)(f29);
    *(__vector4 *)(((const char *)(r11) + (16))) = v127;
L_822F577C:
    r26 = r3;
    goto L_822F5788;
L_822F5784:
    r26 = 0;
L_822F5788:
    r29 = r26 + (16);
    r27 = 0;
    r30 = 0;
    if (((r26) == (0))) goto L_822F57B4;
    r3 = r26;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822F57B4;
    r30 = r26;
    r27 = r29;
L_822F57B4:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r29 = 0;
    r31 = 0;
    if (((r30) == (0))) goto L_822F57E0;
    r3 = r30;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822F57E0;
    r31 = r30;
    r29 = r27;
L_822F57E0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (696))));
    *(unsigned int *)(((char *)(r28) + (696))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r28) + (692))) = (unsigned int)(r29);
    if (((r3) == (0))) goto L_822F57F8;
    fn_822315A0(r3);
L_822F57F8:
    if (((r30) == (0))) goto L_822F5808;
    r3 = r30;
    fn_822315A0(r3);
L_822F5808:
    if (((r26) == (0))) goto L_822F5818;
    r3 = r26;
L_822F5814:
    fn_822315A0(r3);
L_822F5818:
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return v1;
}
