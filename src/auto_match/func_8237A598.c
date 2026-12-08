#include "xdk/vectorintrinsics.h"

extern int fn_822AA770();
extern float fn_822CF9D8();
extern int fn_82379818();
extern float fn_82379A60();
extern int fn_8237A9E0();
extern int fn_8237ABA8();
extern int fn_8237AD98();
extern int fn_8237AEA0();
extern void fn_82383F20();
extern void fn_823845A0();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA1A0[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

double fn_8237A598(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f5 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v77, v127;

    *(double *)((stack + (-88))) = (double)(f29);
    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)&lbl_82192730;
    r8 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)&lbl_821CA45C;
    v127 = v1;
    r11 = (unsigned int)&lbl_82192730;
    r31 = r3;
    r26 = r4;
    r9 = 32;
    r7 = ((unsigned int)stack) + (272);
    f5 = (double)(*(const float *)(((char *)(r11) + (4))));
    r6 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)(((char *)(r31) + (292))) = (unsigned int)(r8);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r3 = (unsigned int)&ltcg_pool_0_0f;
    v0 = *(const __vector4 *)(((const char *)(r31) + (32)));
    *(__vector4 *)(r7) = v127;
    r29 = r5;
    *(__vector4 *)(r6) = v77;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f29 = (double)(*(const float *)(((char *)(r11) + (4))));
    *(__vector4 *)(r4) = v0;
    if (((r10) == (0))) goto L_8237A638;
    r5 = ((unsigned int)stack) + (96);
    f1 = (double)(*(const float *)(((char *)(r26) + (8))));
    r3 = r31;
    r3 = (unsigned int)fn_8237A9E0(r3, r4, r5);
    f5 = f1;
    if (((f1) > (f30))) goto L_8237A748;
L_8237A638:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (16))));
    if (((r11) == (0))) goto L_8237A660;
    v1 = v127;
    r6 = ((unsigned int)stack) + (96);
    r3 = r31;
    f2 = (double)(*(const float *)(((char *)(r26) + (24))));
    f1 = (double)(*(const float *)(((char *)(r26) + (20))));
    r3 = (unsigned int)fn_8237ABA8(r3, r4, r5);
    f5 = f1;
L_8237A660:
    if (((f5) > (f30))) goto L_8237A748;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r11 = (unsigned int)&lbl_821954B0;
    r30 = (unsigned int)&lbl_821954B0;
    if (((r10) == (0))) goto L_8237A6E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8420))));
    f31 = f29;
    if (((r11) == (0))) goto L_8237A6C8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r3 = (unsigned int)fn_822AA770(r3, r4, r5);
    if (((r3) == (0))) goto L_8237A6C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8400))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8032))));
    if (((r11) == (11))) goto L_8237A6B4;
    if (((r11) != (10))) goto L_8237A6C8;
L_8237A6B4:
    r4 = 3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8416))));
    f1 = fn_822CF9D8(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r30) + (1516))));
    f31 = (double)(float)(f1 * f0 + f29);
L_8237A6C8:
    v1 = v127;
    f0 = (double)(*(const float *)(((char *)(r26) + (32))));
    r5 = ((unsigned int)stack) + (96);
    f1 = (double)(float)(f0 * f31);
    r3 = r31;
    r3 = (unsigned int)fn_8237AD98(r3, r4, r5);
    f5 = f1;
L_8237A6E4:
    if (((f5) > (f30))) goto L_8237A748;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (36))));
    if (((r11) == (0))) goto L_8237A730;
    f13 = (double)(*(const float *)((stack + (116))));
    r11 = r30 + (40);
    f0 = (double)(*(const float *)(((char *)(r26) + (40))));
    f0 = (double)(float)(f0 + f13);
    f13 = (double)(*(const float *)(((char *)(r26) + (44))));
    f12 = (double)(float)(f0 - f13);
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r9 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f1 = (f12 >= 0.0) ? f0 : f13;
    goto L_8237A734;
L_8237A730:
    f1 = (double)(*(const float *)(((char *)(r26) + (48))));
L_8237A734:
    v1 = v127;
    r5 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_8237AEA0(r3, r4, r5);
    f5 = f1;
L_8237A748:
    r11 = ((unsigned int)stack) + (96);
    r25 = r31 + (48);
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    v0 = *(const __vector4 *)(r11);
    r3 = r31;
    *(__vector4 *)(r25) = v0;
    r3 = (unsigned int)fn_82379818(r3, r4, r5);
    *(float *)(((char *)(r31) + (196))) = (float)(f1);
    if (((f1) <= (f30))) goto L_8237A8C4;
    if (((r29) != (0))) goto L_8237A8C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r29 = 1;
    r30 = 0;
    if (((r11) == (0))) goto L_8237A7A0;
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r29);
    goto L_8237A8D0;
L_8237A7A0:
    r28 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r28) != (0))) goto L_8237A7B8;
    if (((r27) == (0))) goto L_8237A85C;
L_8237A7B8:
    f0 = (double)(*(const float *)(((char *)(r31) + (40))));
    r10 = r29;
    if (((f0) > (f30))) goto L_8237A7CC;
    r10 = r30;
L_8237A7CC:
    f0 = (double)(*(const float *)((stack + (280))));
    r11 = r29;
    if (((f0) > (f30))) goto L_8237A7E0;
    r11 = r30;
L_8237A7E0:
    if (((r10) == (r11))) goto L_8237A85C;
    f1 = (double)(*(const float *)(((char *)(r26) + (8))));
    if (((f1) > (f30))) goto L_8237A800;
    f1 = (double)(*(const float *)(((char *)(r11) + (124))));
L_8237A800:
    v1 = v127;
    r5 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_8237A9E0(r3, r4, r5);
    f5 = f1;
    if (((f1) <= (f30))) goto L_8237A848;
    r11 = ((unsigned int)stack) + (96);
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (84);
    r4 = ((unsigned int)stack) + (88);
    r3 = r31;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r25) = v0;
    r3 = (unsigned int)fn_82379818(r3, r4, r5);
    *(float *)(((char *)(r31) + (196))) = (float)(f1);
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r29);
    goto L_8237A8CC;
L_8237A848:
    *(unsigned int *)(((char *)(r31) + (188))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r30);
    goto L_8237A8D8;
L_8237A85C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) == (0))) goto L_8237A8AC;
    r10 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r9 = r11 | 0x660Du;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r26) + (12))));
    r11 = (r11 & 0x7FFFFFu);
    r11 = r11 | 0x3F800000u;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)((stack + (88))));
    f13 = (double)(float)(f13 - f29);
    r11 = r29;
    if (((f13) < (f0))) goto L_8237A8B0;
L_8237A8AC:
    r11 = r30;
L_8237A8B0:
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (188))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r11);
    goto L_8237A8D8;
L_8237A8C4:
    r30 = 0;
    *(unsigned int *)(((char *)(r31) + (180))) = (unsigned int)(r30);
L_8237A8CC:
    *(unsigned int *)(((char *)(r31) + (176))) = (unsigned int)(r30);
L_8237A8D0:
    *(unsigned int *)(((char *)(r31) + (192))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (188))) = (unsigned int)(r30);
L_8237A8D8:
    r11 = (unsigned int)&lbl_821CA1A0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8360))));
    f0 = (double)(*(const float *)(((char *)(r26) + (52))));
    r10 = 400;
    r8 = (unsigned int)&lbl_821CA1A0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_821CA1A0)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (8))));
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    *(float *)((stack + (96))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (56))));
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r26) + (60))));
    *(float *)(((char *)(r31) + (144))) = (float)(f0);
    *(float *)(((char *)(r31) + (140))) = (float)(f30);
    *(float *)(((char *)(r31) + (280))) = (float)(f5);
    *(float *)(((char *)(r31) + (284))) = (float)(f5);
    *(__vector4 *)(((const char *)(r31) + (400))) = v127;
    if (((r9) != (0))) goto L_8237A97C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8356))));
    if (((r11) != (0))) goto L_8237A97C;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8400))));
    *(unsigned int *)(((char *)(r31) + (8348))) = (unsigned int)(r30);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8096))));
    if (((r3) == (0))) goto L_8237A95C;
    fn_82383F20(r3);
L_8237A95C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8100))));
    if (((r3) == (0))) goto L_8237A96C;
    fn_823845A0(r3);
L_8237A96C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8104))));
    if (((r3) == (0))) goto L_8237A97C;
    fn_823845A0(r3);
L_8237A97C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8352))));
    *(unsigned int *)(((char *)(r31) + (440))) = (unsigned int)(r30);
    if (((r11) == (0))) goto L_8237A99C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8356))));
    if (((r11) != (0))) goto L_8237A99C;
    *(unsigned int *)(((char *)(r31) + (8352))) = (unsigned int)(r30);
L_8237A99C:
    r11 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(r25);
    r3 = r31;
    *(__vector4 *)(r11) = v0;
    f1 = fn_82379A60(r3);
    f0 = (double)(*(const float *)((stack + (116))));
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r30);
    f0 = (-f0);
    f0 = (double)(float)(f0 / f1);
    *(float *)(((char *)(r31) + (288))) = (float)(f0);
    f29 = (double)(*(const double *)((stack + (-88))));
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return f1;
}
