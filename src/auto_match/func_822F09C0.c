#include "xdk/vectorintrinsics.h"

extern int __restfpr_27();
extern void fn_822315A0();
extern int fn_82250A18();
extern unsigned int fn_822ABA88();
extern int fn_822EFBF0();
extern int fn_82365BD8();
extern void fn_823A7198();
extern int fn_823B0CE8();
extern int fn_8288B760();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

void fn_822F09C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1, double f2, double f3)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f4 = 0.0, f5 = 0.0, f6 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    r12 = ((unsigned int)stack) + (-64);
    r28 = r4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    r31 = r3;
    f29 = f1;
    f28 = f2;
    r27 = r8;
    f27 = f3;
    if (((r4) != (0))) goto L_822F0A00;
    r3 = 0;
    goto L_822F0BEC;
L_822F0A00:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r7 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r9);
    r25 = 0;
    r8 = (unsigned int)&lbl_821CA45C;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r27);
    r29 = 1;
    f3 = f27;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (508))));
    r5 = r28;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r3 = ((unsigned int)stack) + (160);
    r10 = r9 - r10;
    f30 = (double)(*(const float *)(((char *)(r8) + (4))));
    f5 = f31;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r25);
    f2 = f28;
    f1 = f29;
    r30 = r11 + (544);
    f6 = f30;
    f4 = f31;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r7);
    r3 = (unsigned int)fn_823B0CE8(r3, r4, r5);
    v0 = *(const __vector4 *)(r3);
    r26 = 16;
    *(__vector4 *)(((const char *)(r30) + (16))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    *(unsigned int *)(((char *)(r11) + (336))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (168))));
    if (((r11) == (0))) goto L_822F0AB8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (464))));
    if (((r10) == (0))) goto L_822F0AB8;
    r10 = (r10 & 0xFFFFFFFFu);
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r10);
L_822F0AB8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r11) == (0))) goto L_822F0B00;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = 128;
    r10 = 592;
    v0 = *(const __vector4 *)(((const char *)(r3) + (128)));
    *(__vector4 *)(((const char *)(r3) + (592))) = v0;
L_822F0B00:
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_822F0B14;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_822F0B14:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_822F0BE8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (132))));
    if (((r30) == (0))) goto L_822F0BE8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    if (((r3) == (0))) goto L_822F0B4C;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822F0B50;
L_822F0B4C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_822F0B50:
    if (((r11) == (0))) goto L_822F0BE8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = ((unsigned int)stack) + (192);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r3 = ((unsigned int)stack) + (244);
    r4 = r11 + (692);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (40))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r26)));
    *(unsigned int *)((stack + (180))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r10);
    *(__vector4 *)(r9) = v0;
    *(float *)((stack + (212))) = (float)(f29);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r29);
    *(float *)((stack + (216))) = (float)(f28);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r28);
    *(float *)((stack + (220))) = (float)(f27);
    *(unsigned int *)((stack + (236))) = (unsigned int)(r25);
    *(float *)((stack + (224))) = (float)(f31);
    *(unsigned int *)((stack + (240))) = (unsigned int)(r27);
    *(float *)((stack + (228))) = (float)(f31);
    *(float *)((stack + (232))) = (float)(f30);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r30;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_822EFBF0(r3, r4);
    r4 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    fn_823A7198(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r3) == (0))) goto L_822F0BD8;
    fn_822315A0(r3);
L_822F0BD8:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (248))));
    if (((r3) == (0))) goto L_822F0BE8;
    fn_822315A0(r3);
L_822F0BE8:
    r3 = 1;
L_822F0BEC:
    r12 = ((unsigned int)stack) + (-64);
    r3 = (unsigned int)__restfpr_27(r3, r4, r5);
    return;
}
