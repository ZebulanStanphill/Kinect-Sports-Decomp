#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern void fn_82D8BCC0();
extern void fn_82D8BD00();
extern float fn_82D93128();
extern int fn_82DFC180();
extern unsigned int lbl_821CA820[];

__vector4 fn_82DFDC18(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (400))));
    if (((r11) != (0))) goto L_82DFDC68;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r4 = r11 + (8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82DFDC68:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r10 = (unsigned int)&lbl_821CA820;
    r8 = 116;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = (unsigned int)&lbl_821CA820;
    r7 = 48;
    r5 = 120;
    r4 = 64;
    v0 = __lvlx((const void *)(r9), (int)(116));
    r3 = 80;
    v12 = __vspltw(v0, 0x0);
    v0 = *(const __vector4 *)(r6);
    v13 = *(const __vector4 *)(((const char *)(r9) + (48)));
    r10 = 124;
    v9 = __vand(v13, v0);
    v8 = __lvlx((const void *)(r9), (int)(120));
    v7 = *(const __vector4 *)(((const char *)(r9) + (64)));
    v11 = __vspltw(v8, 0x0);
    v13 = __vand(v7, v0);
    v6 = *(const __vector4 *)(((const char *)(r9) + (80)));
    v10 = __vand(v6, v0);
    r3 = r11 + (224);
    v12 = __vmulfp(v9, v12);
    v5 = __lvlx((const void *)(r9), (int)(124));
    v126 = __vspltw(v5, 0x0);
    v0 = __vmaddfp(v13, v11, v12);
    v126 = __vmaddfp(v126, v10, v0);
    f1 = fn_82D93128(r3);
    r9 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f1);
    r8 = ((unsigned int)stack) + (96);
    v4 = __vxor(v127, v127);
    r7 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r6 = ((unsigned int)stack) + (128);
    r5 = ((unsigned int)stack) + (144);
    v3 = __lvlx((const void *)(r9), (int)(0));
    v2 = __vspltw(v3, 0x0);
    v1 = __vmulfp(v126, v2);
    *(__vector4 *)(r7) = v4;
    *(__vector4 *)(r6) = v4;
    r3 = r11 + (224);
    *(__vector4 *)(r5) = v4;
    *(__vector4 *)(r8) = v1;
    f13 = (double)(*(const float *)((stack + (96))));
    f12 = (double)(*(const float *)((stack + (100))));
    f0 = (double)(*(const float *)((stack + (104))));
    *(float *)((stack + (152))) = (float)(f0);
    *(float *)((stack + (132))) = (float)(f12);
    *(float *)((stack + (112))) = (float)(f13);
    f1 = fn_82D93128(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    fn_82D8BCC0(r3);
    r4 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    fn_82D8BD00(r3);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r28 = r31 + (72);
    r3 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (32))));
    r30 = (unsigned int)(signed char)r3;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r30))) goto L_82DFDD90;
    r11 = (r11 << 1);
    if (((int)(r30) < (int)(r11))) goto L_82DFDD80;
    r11 = r30;
L_82DFDD80:
    r6 = 224;
    r5 = r11;
    r4 = r28;
L_82DFDD90:
    r27 = 0;
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r30 = r27;
    if (((int)(r11) <= (int)(0))) goto L_82DFDDCC;
    r29 = r27;
L_82DFDDAC:
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r3 = r29 + r11;
    r3 = (unsigned int)fn_82DFC180(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r30 = r30 + (1);
    r29 = r29 + (224);
    if (((int)(r30) < (int)(r11))) goto L_82DFDDAC;
L_82DFDDCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r30 = r31 + (160);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    r29 = (unsigned int)(signed char)r10;
    fn_82CE5410();
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (168))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r9 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r29))) goto L_82DFDE14;
    r11 = (r11 << 1);
    if (((int)(r29) < (int)(r11))) goto L_82DFDE04;
    r11 = r29;
L_82DFDE04:
    r6 = 1;
    r5 = r11;
    r4 = r30;
L_82DFDE14:
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r29);
    r11 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    if (((int)(r10) <= (int)(0))) goto L_82DFDE40;
L_82DFDE28:
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned char *)(((const char *)(r11) + (int)(r10))) = (unsigned char)(r27);
    r11 = r11 + (1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    if (((int)(r11) < (int)(r9))) goto L_82DFDE28;
L_82DFDE40:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r30 = r31 + (192);
    *(float *)(((char *)(r31) + (172))) = (float)(f31);
    *(float *)(((char *)(r31) + (188))) = (float)(f31);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (32))));
    r29 = (unsigned int)(signed char)r9;
    fn_82CE5410();
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r8 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r29))) goto L_82DFDE98;
    r11 = (r11 << 1);
    if (((int)(r29) < (int)(r11))) goto L_82DFDE88;
    r11 = r29;
L_82DFDE88:
    r6 = 4;
    r5 = r11;
    r4 = r30;
L_82DFDE98:
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r29);
    r11 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    if (((int)(r10) <= (int)(0))) goto L_82DFDECC;
    r10 = r27;
L_82DFDEB0:
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = r11 + (1);
    *(float *)(((const char *)(r10) + (int)(r9))) = (float)(f31);
    r10 = r10 + (4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    if (((int)(r11) < (int)(r8))) goto L_82DFDEB0;
L_82DFDECC:
    *(float *)(((char *)(r31) + (180))) = (float)(f31);
    r4 = r31;
    *(float *)(((char *)(r31) + (184))) = (float)(f31);
    *(unsigned char *)(((char *)(r31) + (204))) = (unsigned char)(r27);
    *(unsigned char *)(((char *)(r31) + (205))) = (unsigned char)(r27);
    *(unsigned char *)(((char *)(r31) + (206))) = (unsigned char)(r27);
    *(float *)(((char *)(r31) + (208))) = (float)(f31);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r9 = 1;
    *(unsigned char *)(((char *)(r8) + (8))) = (unsigned char)(r9);
    f31 = (double)(*(const double *)((stack + (-56))));
    return v1;
}
