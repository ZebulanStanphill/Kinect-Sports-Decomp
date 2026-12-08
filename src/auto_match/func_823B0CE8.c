#include "xdk/vectorintrinsics.h"

extern int __restfpr_26();
extern void fn_822315A0();
extern int fn_823B0278();
extern int fn_823B08C0();
extern int fn_823B1198();
extern int fn_823B2E60();
extern int fn_823B30D0();
extern float fn_82539560();
extern float lbl_8218E8E8;
extern double lbl_821954B0;
extern unsigned int lbl_821CA1A0[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831C9CE0;
extern float ltcg_pool_0_0f;

void fn_823B0CE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, double f4, double f5, double f6)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-96);
    r11 = (unsigned int)&lbl_831C9CE0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (192))));
    r21 = r3;
    f30 = f2;
    r25 = (unsigned int)&lbl_831C9CE0;
    f28 = f3;
    r31 = r4;
    f27 = f4;
    r23 = r5;
    f29 = f5;
    r22 = r10;
    f26 = f6;
    r8 = r25 + (1108);
    if (((r9) != (0))) goto L_823B0D3C;
    r8 = r25 + (1080);
L_823B0D3C:
    r10 = 16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (364))));
    r7 = (unsigned int)&ltcg_pool_0_0f;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (388))));
    r6 = 656;
    f0 = (double)(*(const float *)(((char *)(r31) + (332))));
    r26 = 0;
    *(float *)(((char *)(r31) + (620))) = (float)(f1);
    r11 = r11 + (1);
    *(float *)(((char *)(r31) + (624))) = (float)(f28);
    v0 = *(const __vector4 *)(((const char *)(r31) + (16)));
    *(unsigned int *)(((char *)(r31) + (404))) = (unsigned int)(r26);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)(((char *)(r31) + (364))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (320))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (280))) = (unsigned int)(r26);
    *(float *)(((char *)(r31) + (612))) = (float)(f0);
    *(__vector4 *)(((const char *)(r31) + (656))) = v0;
    *(unsigned int *)(((char *)(r31) + (288))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (296))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (420))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (676))) = (unsigned int)(r26);
    if (((r24) == (0))) goto L_823B0DA0;
    *(unsigned int *)(((char *)(r31) + (408))) = (unsigned int)(r26);
L_823B0DA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (388))));
    f13 = (double)(*(const float *)(((char *)(r25) + (944))));
    f0 = (double)(*(const float *)(((char *)(r25) + (940))));
    if (((r11) == (0))) goto L_823B0DDC;
    if (((f1) <= (f0))) goto L_823B0DDC;
    f12 = (double)(*(const float *)(((char *)(r31) + (84))));
    r10 = ((unsigned int)stack) + (96);
    f12 = (double)(float)(f12 + f13);
    r27 = 1;
    *(__vector4 *)(r10) = v0;
    f11 = (double)(*(const float *)((stack + (100))));
    if (((f11) > (f12))) goto L_823B0DE0;
L_823B0DDC:
    r27 = r26;
L_823B0DE0:
    if (((r11) == (0))) goto L_823B0E10;
    if (((f1) <= (f0))) goto L_823B0E10;
    r11 = ((unsigned int)stack) + (96);
    f0 = (double)(*(const float *)(((char *)(r31) + (84))));
    f0 = (double)(float)(f0 + f13);
    r10 = 1;
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (100))));
    if (((f13) > (f0))) goto L_823B0E14;
L_823B0E10:
    r10 = r26;
L_823B0E14:
    f0 = (double)(*(const float *)(((char *)(r25) + (932))));
    r11 = 1;
    if (((f29) > (f0))) goto L_823B0E28;
    r11 = r26;
L_823B0E28:
    if (((r10) != (0))) goto L_823B0E3C;
    r30 = 1;
    if (((r11) != (0))) goto L_823B0E40;
L_823B0E3C:
    r30 = r26;
L_823B0E40:
    if (((r9) == (0))) goto L_823B0E60;
    r27 = r26;
    f29 = f31;
    r30 = r26;
    r11 = r26;
    r29 = r26;
    goto L_823B0E68;
L_823B0E60:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (412))));
L_823B0E68:
    r10 = r29 + (-1);
    r28 = (r10 & r11);
    if (((r30) != (0))) goto L_823B0E84;
    if (((r27) == (0))) goto L_823B0EB0;
L_823B0E84:
    r11 = r30 + (-1);
    f30 = f31;
    r29 = r26;
    r28 = (r11 & r28);
    if (((r27) == (0))) goto L_823B0EB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (368))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r11);
    goto L_823B0EC8;
L_823B0EB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (392))));
    if (((r11) == (0))) goto L_823B0EC4;
    if (((r30) != (0))) goto L_823B0EC8;
L_823B0EC4:
    *(unsigned int *)(((char *)(r31) + (368))) = (unsigned int)(r26);
L_823B0EC8:
    if (((r24) == (0))) goto L_823B0ED8;
    *(float *)(((char *)(r31) + (376))) = (float)(f1);
    goto L_823B0FD4;
L_823B0ED8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (380))));
    if (((r11) == (0))) goto L_823B0EF4;
    f0 = (double)(*(const float *)(((char *)(r8) + (16))));
    f13 = (double)(*(const float *)(((char *)(r31) + (376))));
    f0 = (double)(float)(f0 * f13);
    *(float *)(((char *)(r31) + (376))) = (float)(f0);
L_823B0EF4:
    if (((r27) == (0))) goto L_823B0F04;
    f1 = (double)(*(const float *)(((char *)(r8) + (20))));
    goto L_823B0F78;
L_823B0F04:
    if (((r30) == (0))) goto L_823B0F18;
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    f1 = (-f0);
    goto L_823B0F78;
L_823B0F18:
    r11 = (unsigned int)&lbl_8218E8E8;
    f3 = (double)(*(const float *)((&lbl_8218E8E8)));
    if (((f1) <= (f3))) goto L_823B0F44;
    r11 = (unsigned int)&lbl_821CA45C;
    f2 = f3;
    f5 = (double)(*(const float *)((r8)));
    f4 = f31;
    r11 = (unsigned int)&lbl_821CA45C;
    f3 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_823B0F54;
L_823B0F44:
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    f5 = f31;
    f4 = (-f0);
    f2 = f31;
L_823B0F54:
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    if (((f30) <= (f31))) goto L_823B0F68;
    f0 = (double)(*(const float *)(((char *)(r8) + (8))));
    goto L_823B0F74;
L_823B0F68:
    if (((f30) >= (f31))) goto L_823B0F78;
    f0 = (double)(*(const float *)(((char *)(r8) + (12))));
L_823B0F74:
    f1 = (double)(float)(f0 * f30 + f1);
L_823B0F78:
    f0 = (double)(*(const float *)(((char *)(r31) + (376))));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(float)(f0 + f1);
    f13 = (double)(*(const float *)(((char *)(r8) + (24))));
    r11 = (unsigned int)&lbl_821954B0;
    r10 = r11 + (40);
    r11 = r11 + (40);
    r8 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r8 | r9);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r9))));
    f0 = (f12 >= 0.0) ? f0 : f31;
    f12 = (double)(float)(f0 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f12 >= 0.0) ? f13 : f0;
    *(float *)(((char *)(r31) + (376))) = (float)(f0);
L_823B0FD4:
    *(float *)(((char *)(r31) + (332))) = (float)(f30);
    *(unsigned int *)(((char *)(r31) + (380))) = (unsigned int)(r24);
    r8 = r27;
    f1 = (double)(*(const float *)(((char *)(r31) + (376))));
    r7 = r30;
    r6 = r24;
    r4 = r31 + (492);
    r3 = r31;
    r3 = (unsigned int)fn_823B0278(r3, r4);
    r7 = r30;
    r4 = r23;
    f2 = f29;
    r3 = r31;
    f1 = f26;
    r3 = (unsigned int)fn_823B2E60(r3, r4);
    r10 = r29;
    r9 = r28;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    r8 = r24;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r7 = r22;
    f2 = f27;
    r4 = r31;
    f1 = f28;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_823B1198(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r25) + (44))));
    f0 = (double)(float)(f0 * f30);
    f13 = (double)(*(const float *)(((char *)(r25) + (48))));
    if (((f0) < (f31))) goto L_823B1058;
    if (((f0) < (f13))) goto L_823B106C;
L_823B1058:
    if (((f0) > (f31))) goto L_823B1070;
    f13 = (-f13);
    if (((f0) <= (f13))) goto L_823B1070;
L_823B106C:
    f0 = f13;
L_823B1070:
    r11 = (unsigned int)&lbl_821CA1A0;
    f13 = (double)(*(const float *)(((char *)(r31) + (332))));
    r10 = 32;
    f12 = (double)(*(const float *)(((char *)(r31) + (360))));
    r9 = (unsigned int)&lbl_821CA1A0;
    f11 = (double)(*(const float *)(((char *)(r31) + (376))));
    r8 = 640;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_821CA1A0)));
    v0 = *(const __vector4 *)(((const char *)(r31) + (32)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    *(float *)(((char *)(r31) + (616))) = (float)(f13);
    *(float *)(((char *)(r31) + (628))) = (float)(f12);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(float *)((stack + (96))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(float *)(((char *)(r31) + (672))) = (float)(f11);
    *(__vector4 *)(((const char *)(r31) + (640))) = v0;
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r9);
    r3 = (unsigned int)fn_823B08C0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (688))));
    if (((r11) == (0))) goto L_823B1118;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (696))));
    r11 = r31 + (692);
    *(unsigned int *)(((char *)(r31) + (696))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (692))) = (unsigned int)(r26);
    if (((r3) == (0))) goto L_823B10F4;
    fn_822315A0(r3);
L_823B10F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (688))));
    *(float *)(((char *)(r31) + (712))) = (float)(f31);
    *(float *)(((char *)(r31) + (716))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (700))) = (unsigned int)(r26);
    if (((r11) == (0))) goto L_823B1118;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (444))));
    r3 = (unsigned int)fn_823B30D0(r3, r4);
L_823B1118:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (428))));
    *(float *)((stack + (144))) = (float)(f31);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (436))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (680))));
    *(unsigned int *)((stack + (128))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r9);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_823B1140:
    if (((r31) == (r30))) goto L_823B1174;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = ((unsigned int)stack) + (128);
    r10 = r11 + (8);
    r3 = r10 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (r11 & 0xFFFFFFFEu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r31 = r31 + (4);
    goto L_823B1140;
L_823B1174:
    r11 = ((unsigned int)stack) + (112);
    r3 = r21;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r21) = v0;
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restfpr_26(r3, r4);
    return;
}
