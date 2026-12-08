#include "xdk/vectorintrinsics.h"

extern int fn_822AA770();
extern int fn_822CEE40();
extern int fn_822CEFA0();
extern float fn_822CF9D8();
extern int fn_82384CA0();
extern int fn_82385168();
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern float ltcg_pool_0_0f;

void fn_8237A2E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r25 = r3;
    f31 = f1;
    r26 = r4;
    r31 = r5;
    r30 = r7;
    r29 = r9;
    r27 = r10;
    if (((r9) == (0))) goto L_8237A328;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (36))));
    r28 = 1;
    if (((r11) != (0))) goto L_8237A32C;
L_8237A328:
    r28 = 0;
L_8237A32C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8400))));
    r10 = r29;
    f1 = f31;
    r8 = ((unsigned int)stack) + (128);
    r6 = r30;
    r4 = r31;
    r3 = (unsigned int)fn_82385168(r3, r4);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f31) <= (f0))) goto L_8237A564;
    if (((r31) == (11))) goto L_8237A378;
    if (((r31) == (10))) goto L_8237A378;
    if (((r31) != (0))) goto L_8237A564;
L_8237A378:
    r11 = (unsigned int)&lbl_821CA45C;
    r5 = 0;
    r11 = (unsigned int)&lbl_821CA45C;
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
    f31 = f30;
    if (((r29) == (0))) goto L_8237A3E0;
    if (((r28) != (0))) goto L_8237A3E0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (676))));
    if (((r10) == (r11))) goto L_8237A3E0;
    r3 = r29;
    r3 = (unsigned int)fn_822CEE40(r3, r4, r5);
    if (((r3) == (0))) goto L_8237A3E0;
    r3 = (unsigned int)fn_822CEFA0(r3);
    if (((r3) == (0))) goto L_8237A3E0;
    if (((r31) == (11))) goto L_8237A3DC;
    if (((r31) != (10))) goto L_8237A3E0;
L_8237A3DC:
    r5 = 1;
L_8237A3E0:
    if (((r31) == (0))) goto L_8237A468;
    if (((r31) == (10))) goto L_8237A428;
    if (((r31) != (11))) goto L_8237A4BC;
    if (((r28) == (0))) goto L_8237A420;
    r4 = 3;
    r3 = r27;
    f1 = fn_822CF9D8(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r8) + (28))));
    f13 = (double)(*(const float *)(((char *)(r8) + (32))));
    goto L_8237A45C;
L_8237A420:
    f31 = (double)(*(const float *)(((char *)(r8) + (8))));
    goto L_8237A4BC;
L_8237A428:
    if (((r28) == (0))) goto L_8237A448;
    r4 = 3;
    r3 = r27;
    f1 = fn_822CF9D8(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r8) + (20))));
    f13 = (double)(*(const float *)(((char *)(r8) + (24))));
    goto L_8237A45C;
L_8237A448:
    r4 = 0;
    r3 = r29;
    f1 = fn_822CF9D8(r3, r4);
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    f13 = (double)(*(const float *)((r8)));
L_8237A45C:
    f13 = (double)(float)(f13 - f0);
    f31 = (double)(float)(f1 * f13 + f0);
    goto L_8237A4BC;
L_8237A468:
    if (((r28) == (0))) goto L_8237A4B8;
    r10 = (unsigned int)&lbl_83265A28;
    f0 = (double)(*(const float *)(((char *)(r8) + (36))));
    r11 = 0x00190000u;
    f13 = (double)(*(const float *)(((char *)(r8) + (40))));
    f13 = (double)(float)(f13 - f0);
    r9 = r11 | 0x660Du;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    r9 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r9 | 0x3F800000u;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (112))));
    f12 = (double)(float)(f12 - f30);
    f31 = (double)(float)(f13 * f12 + f0);
    goto L_8237A4BC;
L_8237A4B8:
    f31 = (double)(*(const float *)(((char *)(r8) + (12))));
L_8237A4BC:
    if (((r5) == (0))) goto L_8237A4CC;
    f0 = (double)(*(const float *)(((char *)(r8) + (16))));
    f31 = (double)(float)(f0 * f31);
L_8237A4CC:
    if (((r29) == (0))) goto L_8237A550;
    if (((r27) == (0))) goto L_8237A550;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (28))));
    r3 = (unsigned int)fn_822AA770(r3, r4, r5);
    if (((r3) != (0))) goto L_8237A550;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (36))));
    if (((r11) != (0))) goto L_8237A550;
    r4 = 2;
    r3 = r27;
    f1 = fn_822CF9D8(r3, r4);
    r11 = (unsigned int)&lbl_8218E8E8;
    r10 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)(((char *)(r10) + (14024))));
    if (((f1) <= (f0))) goto L_8237A520;
    r11 = 0;
    goto L_8237A534;
L_8237A520:
    f0 = (double)(*(const float *)(((char *)(r10) + (21532))));
    r11 = 1;
    if (((f1) > (f0))) goto L_8237A534;
    r11 = 2;
L_8237A534:
    if (((r11) < (1))) goto L_8237A54C;
    if (((r11) != (1))) goto L_8237A550;
    f0 = (double)(*(const float *)((r10)));
    f31 = (double)(float)(f31 * f0);
    goto L_8237A550;
L_8237A54C:
    f31 = f30;
L_8237A550:
    f13 = (double)(*(const float *)((stack + (144))));
    f0 = (double)(*(const float *)((stack + (160))));
    f13 = (double)(float)(f13 - f0);
    f0 = (double)(float)(f13 * f31 + f0);
    *(float *)((stack + (144))) = (float)(f0);
L_8237A564:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8400))));
    r4 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82384CA0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (144);
    r3 = r25;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r25) = v0;
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return;
}
