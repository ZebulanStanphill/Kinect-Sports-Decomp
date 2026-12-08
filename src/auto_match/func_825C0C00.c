#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern int fn_82522DF8();
extern int fn_82534820();
extern void fn_82535F50();
extern float fn_82539560();
extern int fn_82552720();
extern void fn_82552AD8();
extern void fn_82552B50();
extern double lbl_821954B0;
extern unsigned int lbl_831D4558[];
extern float ltcg_pool_0_0f;

double fn_825C0C00(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-88))) = (double)(f29);
    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r30 = r3;
    r12 = 240;
    *(__vector4 *)(stack + (240)) = v1;
    r28 = r6;
    r25 = r7;
    if (((r31) == (0))) goto L_825C0C50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_825C0C50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((r11) == (0))) goto L_825C0F04;
L_825C0C50:
    r11 = (unsigned int)&lbl_831D4558;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r9 = ((unsigned int)stack) + (80);
    r29 = (unsigned int)&lbl_831D4558;
    r26 = 0;
    r27 = 1;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = r26;
    r10 = r26;
    *(__vector4 *)(r9) = v2;
    f2 = (double)(*(const float *)(((char *)(r29) + (180))));
    f30 = f31;
    if (((r8) != (0))) goto L_825C0D24;
    goto L_825C0C9C;
L_825C0C8C:
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = (r11 & 0x00000004u);
    if (((r11) != (0))) goto L_825C0CA8;
    r4 = r4 + (12);
L_825C0C9C:
    if (((r4) < (r5))) goto L_825C0C8C;
    goto L_825C0CAC;
L_825C0CA8:
    r10 = r27;
L_825C0CAC:
    f0 = (double)(*(const float *)((stack + (84))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)((stack + (80))));
    f0 = (f0 < 0.0 ? -f0 : f0);
    f13 = (f13 < 0.0 ? -f13 : f13);
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(*(const float *)((stack + (88))));
    r9 = r11 + (40);
    f12 = (f12 < 0.0 ? -f12 : f12);
    r11 = r11 + (40);
    f11 = (double)(float)(f13 - f0);
    r6 = (((r7 << 27) | (r7 >> 5)) & 0x00000004u);
    r7 = (((r7 << 30) | (r7 >> 2)) & 0x00000004u);
    r7 = (r6 | r7);
    f11 = (double)(*(const float *)(((const char *)(r9) + (int)(r7))));
    f0 = (f11 >= 0.0) ? f13 : f0;
    f13 = (double)(float)(f0 - f12);
    r7 = (((r9 << 27) | (r9 >> 5)) & 0x00000004u);
    r9 = (((r9 << 30) | (r9 >> 2)) & 0x00000004u);
    r9 = (r7 | r9);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    r11 = r27;
    f30 = (f13 >= 0.0) ? f0 : f12;
    if (((f30) > (f2))) goto L_825C0D24;
    r11 = r26;
L_825C0D24:
    if (((r31) == (0))) goto L_825C0DFC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r9) == (0))) goto L_825C0DFC;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((r9) == (0))) goto L_825C0DFC;
    if (((r11) != (0))) goto L_825C0D54;
    f0 = (double)(*(const float *)(((char *)(r29) + (124))));
    goto L_825C0D60;
L_825C0D54:
    if (((r10) == (0))) goto L_825C0D74;
    f0 = (double)(*(const float *)(((char *)(r29) + (128))));
L_825C0D60:
    f13 = (double)(*(const float *)(((char *)(r28) + (2876))));
    f12 = (double)(*(const float *)(((char *)(r31) + (80))));
    f0 = (double)(float)(-(f13 * f0 - f12));
    *(float *)(((char *)(r31) + (80))) = (float)(f0);
    goto L_825C0D90;
L_825C0D74:
    f3 = (double)(*(const float *)(((char *)(r29) + (196))));
    f4 = f31;
    f1 = f30;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (80))) = (float)(f1);
L_825C0D90:
    f1 = (double)(*(const float *)(((char *)(r31) + (80))));
    r3 = r31;
    fn_82552AD8(r3, f1);
    f0 = (double)(*(const float *)(((char *)(r31) + (80))));
    if (((f0) > (f31))) goto L_825C0DEC;
    r4 = 1;
    r3 = r31;
    fn_82552B50(r3, r4);
    r11 = 48;
    r10 = 64;
    v0 = v77;
    r9 = -1;
    *(float *)(((char *)(r31) + (28))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r26);
    *(__vector4 *)(((const char *)(r31) + (48))) = v0;
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r9);
    *(__vector4 *)(((const char *)(r31) + (64))) = v77;
    goto L_825C0F04;
L_825C0DEC:
    r4 = ((unsigned int)stack) + (240);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82535F50(r3, r4);
    goto L_825C0F04;
L_825C0DFC:
    if (((r8) != (0))) goto L_825C0F04;
    if (((r11) == (0))) goto L_825C0F04;
    if (((r10) != (0))) goto L_825C0F04;
    r5 = 12;
    r4 = 0;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = 37;
    r10 = 20;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r3 = r28;
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) == (0))) goto L_825C0F04;
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82534820(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_825C0F04;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    if (((r31) != (0))) goto L_825C0E8C;
    r3 = 96;
    r3 = (unsigned int)fn_82522DF8(r3);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r3);
    r31 = r3;
    if (((r3) == (0))) goto L_825C0F04;
L_825C0E8C:
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r27);
    r9 = 0;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r27);
    r8 = ((unsigned int)stack) + (240);
    r7 = 4;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r6 = 0;
    f29 = (double)(*(const float *)((stack + (96))));
    r4 = r31;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r3 = r25;
    r3 = (unsigned int)fn_82552720(r3, r4, r5, r6, r7, r8, r9);
    f4 = f31;
    f3 = (double)(*(const float *)(((char *)(r29) + (192))));
    f1 = f30;
    f2 = (double)(*(const float *)(((char *)(r29) + (176))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (80))) = (float)(f1);
    r3 = r31;
    fn_82552AD8(r3, f1);
    if (((r30) == (0))) goto L_825C0F04;
    r4 = r30;
    f1 = f29;
    r3 = r31;
    fn_82552AD8(r3, f1);
L_825C0F04:
    f29 = (double)(*(const double *)((stack + (-88))));
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return f1;
}
