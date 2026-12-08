#include "xdk/vectorintrinsics.h"

extern int __restfpr_23();
extern int fn_827EB7D0();
extern int fn_827EC910();
extern double fn_828094D0();
extern float fn_828095F8();
extern float fn_82809D40();
extern void fn_82810240();
extern float fn_82810280();
extern void fn_828102A8();
extern void fn_82810360();
extern void fn_82810558();
extern void fn_828105C8();
extern void fn_828106B8();
extern void fn_8281D7D0();
extern int fn_8281D8C0();
extern float lbl_82015468;
extern float lbl_8201F990;
extern float lbl_8201F994;

void fn_82862ED8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f4 = 0.0, f12 = 0.0, f13 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-88);
    r22 = r10;
    f27 = f1;
    f28 = f2;
    f31 = f3;
    r30 = r3;
    r28 = r5;
    r24 = r7;
    r23 = r9;
    *(float *)((stack + (80))) = (float)(f0);
    if (((f2) == (f23))) goto L_82862F3C;
    r11 = (unsigned int)&lbl_82015468;
    f13 = (double)(*(const float *)((&lbl_82015468)));
    r11 = 0;
    if (((f2) < (f13))) goto L_82862F40;
L_82862F3C:
    r11 = 1;
L_82862F40:
    r27 = (unsigned int)(*(const unsigned int *)((stack + (428))));
    r10 = ((unsigned int)stack) + (80);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (436))));
    r9 = ((unsigned int)stack) + (96);
    r7 = ((unsigned int)stack) + (84);
    f2 = f31;
    r5 = r24;
    f1 = f27;
    r3 = r30;
    *(float *)((r27)) = (float)(f0);
    r8 = r29;
    *(float *)((r29)) = (float)(f0);
    r26 = (r11 & 0xFFu);
    r3 = (unsigned int)fn_827EB7D0(r3, f1, r4, f2, r5, r6, r7, r8);
    f0 = (double)(*(const float *)((stack + (80))));
    f13 = (double)(float)(f0 - f31);
    *(float *)((r27)) = (float)(f13);
    r31 = r3;
    if (((r31) == (0))) goto L_82863230;
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (96);
    f1 = (double)(float)(f24 / f0);
    fn_828102A8(r3, r4, f1);
    f0 = (double)(*(const float *)((stack + (80))));
    r25 = 0;
    if (((f0) < (f25))) goto L_82862FCC;
    f13 = (double)(float)(f0 - f31);
    r11 = 0;
    if (((f13) >= (f25))) goto L_82862FD0;
L_82862FCC:
    r11 = 1;
L_82862FD0:
    f13 = (-f31);
    r10 = (r11 & 0xFFu);
    f12 = (double)(float)(f0 - f27);
    if (((f13) >= (f12))) goto L_82862FF4;
    f13 = (double)(float)(f0 + f27);
    r11 = 1;
    if (((f13) < (f31))) goto L_82862FF8;
L_82862FF4:
    r11 = 0;
L_82862FF8:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_8286314C;
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_8286314C;
    if (((r31) != (-1))) goto L_82863018;
    *(float *)((stack + (84))) = (float)(f0);
    *(float *)((r29)) = (float)(f31);
L_82863018:
    f1 = (double)(*(const float *)((r29)));
    f2 = (double)(*(const float *)((stack + (84))));
    f1 = fn_82809D40(f1, f2);
    f31 = f1;
    if (((f1) < (f26))) goto L_82863230;
    r11 = (r26 & 0xFFu);
    if (((r11) != (0))) goto L_82863120;
    r4 = ((unsigned int)stack) + (96);
    r3 = r28;
    f1 = fn_82810280(r3, r4);
    f30 = f1;
    f1 = fn_828095F8(f1);
    f13 = f1;
    r8 = ((unsigned int)stack) + (88);
    r7 = ((unsigned int)stack) + (92);
    f2 = (double)(float)(f28 * f29);
    f1 = (double)(float)(f28 * f0);
    f4 = (double)(float)(f13 + f31);
    f3 = (double)(float)(f13 - f31);
    r3 = (unsigned int)fn_827EC910(f1, f2, f3, f4, r3, r4);
    if (((r3) == (0))) goto L_82863230;
    f0 = (double)(*(const float *)((stack + (88))));
    f13 = (double)(*(const float *)((stack + (92))));
    f0 = (double)(float)(f0 - f13);
    *(float *)((r23)) = (float)(f0);
    if (((f0) <= (f23))) goto L_828631B8;
    f0 = (double)(float)(f24 - f30);
    if (((f0) <= (f26))) goto L_828630F0;
    r5 = r22;
    r4 = r28;
    r3 = ((unsigned int)stack) + (96);
    fn_82810240(r3, r4, r5);
    f0 = (double)(*(const float *)((r23)));
    f13 = (double)(*(const float *)((stack + (88))));
    r4 = r22;
    r3 = ((unsigned int)stack) + (128);
    f1 = (double)(float)(-(f0 * f29 - f13));
    r3 = (unsigned int)fn_8281D8C0(r3, r4, r5);
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (128);
    fn_8281D7D0(r3, r4, r5);
    r3 = ((unsigned int)stack) + (112);
    goto L_82863104;
L_828630F0:
    r5 = 0;
    r4 = r22;
    r3 = r28;
    fn_828106B8(r3, r4, r5);
    r3 = r28;
L_82863104:
L_8286310C:
    r4 = r30;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    fn_82810558(r3, r4, f1, r5);
    r3 = 1;
    goto L_82863234;
L_82863120:
    r5 = 0;
    r4 = r22;
    r3 = ((unsigned int)stack) + (96);
    f0 = (double)(float)(f31 * f30);
    *(float *)((r23)) = (float)(f0);
    fn_828106B8(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    f1 = f30;
    goto L_8286310C;
L_8286314C:
    r11 = (r26 & 0xFFu);
    if (((r11) == (0))) goto L_828631B0;
    if (((r11) != (0))) goto L_828631B4;
    r31 = 1;
L_82863160:
    *(float *)((r23)) = (float)(f28);
    r5 = 0;
    r4 = r22;
    r3 = r28;
    fn_828106B8(r3, r4, r5);
    r4 = r30;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    r3 = r28;
    fn_82810558(r3, r4, f1, r5);
    *(float *)((r27)) = (float)(f27);
    f1 = (double)(float)(f28 * f0);
    f1 = fn_828094D0();
    f0 = (double)(float)(f1 * f27);
    *(float *)((r29)) = (float)(f0);
    r3 = r31;
    goto L_82863234;
L_828631B0:
    if (((r11) == (0))) goto L_82863228;
L_828631B4:
    r25 = 1;
L_828631B8:
    r11 = (r25 & 0xFFu);
    if (((r11) == (0))) goto L_82863230;
    r11 = (unsigned int)&lbl_8201F994;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    r10 = (unsigned int)&lbl_8201F990;
    r3 = r24;
    f0 = (double)(*(const float *)((&lbl_8201F994)));
    f13 = (double)(*(const float *)((&lbl_8201F990)));
    *(float *)((r23)) = (float)(f0);
    f0 = (double)(float)(f27 * f13);
    *(float *)((r27)) = (float)(f25);
    *(float *)((r29)) = (float)(f0);
    fn_82810360(r3, r4);
    f0 = (double)(*(const float *)((stack + (80))));
    if (((f0) <= (f25))) goto L_8286320C;
    r5 = 0;
    r4 = r22;
    r3 = ((unsigned int)stack) + (96);
    fn_828106B8(r3, r4, r5);
    goto L_82863220;
L_8286320C:
    r3 = r22;
    f3 = f23;
    f2 = f24;
    f1 = f23;
    fn_828105C8(r3, f1, f2, f3);
L_82863220:
    r3 = -1;
    goto L_82863234;
L_82863228:
    r31 = -1;
    goto L_82863160;
L_82863230:
    r3 = 0;
L_82863234:
    r12 = ((unsigned int)stack) + (-88);
    r3 = (unsigned int)__restfpr_23(r3, r4, r5);
    return;
}
