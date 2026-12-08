#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_823CBE48(unsigned int, __vector4);
extern int fn_824FE498();
extern void fn_824FE578(unsigned int, __vector4);
extern int fn_82522588();
extern int fn_8256F918();
extern unsigned int lbl_82193C20[];
extern unsigned int lbl_821CA45C[];

__vector4 fn_8236CE28(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v12, v13, v77, v125, v126, v127;
    unsigned int cr6 = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (844))));
    r31 = r3;
    f31 = f1;
    if (((r11) == (0))) goto L_8236D0AC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3600))));
    r11 = 80;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (840))));
    r27 = 0;
    v125 = *(const __vector4 *)(((const char *)(r3) + (80)));
    if (((r10) == (0))) goto L_8236CE8C;
    v1 = v125;
    r3 = (unsigned int)fn_824FE498(r3);
    *(unsigned int *)(((char *)(r31) + (840))) = (unsigned int)(r27);
L_8236CE8C:
    r11 = (unsigned int)&lbl_82193C20;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r8 = 3008;
    r26 = 3024;
    r7 = ((unsigned int)stack) + (96);
    r28 = (unsigned int)&lbl_82193C20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (844))));
    r10 = 1;
    v0 = *(const __vector4 *)(((const char *)(r9) + (3008)));
    v13 = *(const __vector4 *)(((const char *)(r9) + (3024)));
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3410))));
    *(__vector4 *)(r7) = v0;
    f0 = (double)(*(const float *)(((char *)(r28) + (-3248))));
    f13 = (double)(*(const float *)((stack + (104))));
    if (((f13) >= (f0))) goto L_8236CF20;
    if (((r9) == (0))) goto L_8236CEE4;
    r9 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    goto L_8236CEE8;
L_8236CEE4:
    f0 = (double)(*(const float *)(((char *)(r28) + (-5356))));
L_8236CEE8:
    *(unsigned int *)(((char *)(r11) + (152))) = (unsigned int)(r27);
    r9 = 784;
    r8 = 2;
    *(float *)(((char *)(r11) + (8))) = (float)(f0);
    *(unsigned int *)(((char *)(r11) + (144))) = (unsigned int)(r10);
    r7 = 112;
    *(unsigned int *)(((char *)(r11) + (148))) = (unsigned int)(r8);
    r8 = 752;
    r6 = 128;
    v12 = *(const __vector4 *)(((const char *)(r31) + (784)));
    *(__vector4 *)(((const char *)(r11) + (112))) = v12;
    v12 = *(const __vector4 *)(((const char *)(r31) + (752)));
    *(__vector4 *)(((const char *)(r11) + (128))) = v12;
    goto L_8236CF74;
L_8236CF20:
    if (((r9) == (0))) goto L_8236CF34;
    r9 = (unsigned int)&lbl_821CA45C;
    r9 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    goto L_8236CF38;
L_8236CF34:
    f0 = (double)(*(const float *)(((char *)(r28) + (-5356))));
L_8236CF38:
    r7 = 4;
    *(float *)(((char *)(r11) + (8))) = (float)(f0);
    r9 = 3;
    *(unsigned int *)(((char *)(r11) + (144))) = (unsigned int)(r7);
    r8 = 5;
    *(unsigned int *)(((char *)(r11) + (152))) = (unsigned int)(r9);
    r9 = 800;
    *(unsigned int *)(((char *)(r11) + (148))) = (unsigned int)(r8);
    r8 = 112;
    r6 = 768;
    r7 = 128;
    v12 = *(const __vector4 *)(((const char *)(r31) + (800)));
    *(__vector4 *)(((const char *)(r11) + (112))) = v12;
    v12 = *(const __vector4 *)(((const char *)(r31) + (768)));
    *(__vector4 *)(((const char *)(r11) + (128))) = v12;
L_8236CF74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1068))));
    if (((r11) != (0))) goto L_8236CF8C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (3409))));
    if (((r11) == (0))) goto L_8236CF90;
L_8236CF8C:
    r10 = r27;
L_8236CF90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r8 = 48;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (844))));
    r30 = 64;
    r11 = r11 + (-20);
    f1 = f31;
    r29 = 16;
    r7 = r11 + (-1);
    *(unsigned char *)(((char *)(r9) + (80))) = (unsigned char)(r10);
    *(__vector4 *)(((const char *)(r9) + (64))) = v13;
    *(__vector4 *)(((const char *)(r9) + (48))) = v0;
    *(unsigned char *)(((char *)(r9) + (81))) = (unsigned char)(r11);
    *(__vector4 *)(((const char *)(r9) + (16))) = v125;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (844))));
    r3 = (unsigned int)fn_8256F918(r3);
    f0 = (double)(*(const float *)(((char *)(r28) + (160))));
    if (((f31) < (f0))) goto L_8236D0AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (844))));
    r10 = -20496;
    v126 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v0 = __vsubfp(v125, v126);
    v13 = __lvlx((const void *)(r28), (int)(-20496));
    v127 = *(const __vector4 *)(((const char *)(r11) + (int)(r30)));
    v13 = __vspltw(v13, 0x0);
    v0 = __vrlimi(v0, v13, 0x1, 0);
    v0 = __vcmpbfpR(v0, v13, &cr6);
    if ((cr6 & 0x20)) goto L_8236D0AC;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    goto L_8236D038;
L_8236D00C:
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82522588(r3, r4);
    v1 = v125;
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    fn_823CBE48(r3, v1);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_8236D034;
    fn_822315A0(r3);
L_8236D034:
    r30 = r30 + (8);
L_8236D038:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r30) != (r11))) goto L_8236D00C;
    v1 = v126;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    fn_824FE578(r3, v1);
    v8 = __vmsum3fp(v127, v127);
    v0 = __vspltisw(0x1);
    r11 = ((unsigned int)stack) + (96);
    v12 = __vspltisw(0x0);
    v10 = __vcfsx(v0, 0x1);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v12);
    v13 = __vmulfp(v8, v10);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v8, v9);
    *(__vector4 *)(r11) = v13;
    f13 = (double)(*(const float *)((stack + (96))));
    if (((f13) >= (f0))) goto L_8236D0AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r10 = 3120;
    *(__vector4 *)(((const char *)(r11) + (int)(r26))) = v127;
    *(__vector4 *)(((const char *)(r11) + (3120))) = v77;
L_8236D0AC:
    f31 = (double)(*(const double *)((stack + (-64))));
    return v1;
}
