#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8223AAC0();
extern int fn_82297E28();
extern void fn_82298138();
extern int fn_825603C8();
extern void fn_825604A0();
extern void fn_8257C8F0();
extern void fn_8257CB40();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern int fn_82F4EBC0();
extern void fn_82F4EF10(__vector4, unsigned int);
extern int fn_82F4EF20();
extern int fn_82F4EFF0();
extern int fn_82F4F008();

void fn_82463098(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (736))));
    r31 = r3;
    r23 = r4;
    if (((r11) == (r4))) goto L_82463320;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    r22 = r3 + (40);
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r24 = 0;
L_824630C8:
    if (((r28) == (r25))) goto L_82463144;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r27 = r24;
    r26 = (unsigned int)(*(const unsigned int *)((r28)));
    r29 = r24;
    if (((r30) == (0))) goto L_82463100;
    r3 = r30;
    r3 = (unsigned int)fn_8223AAC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82463100;
    r29 = r30;
    r27 = r26;
L_82463100:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_82463134;
    if (((r29) == (0))) goto L_8246312C;
    r3 = r29;
    fn_822315A0(r3);
L_8246312C:
    r28 = r28 + (8);
    goto L_824630C8;
L_82463134:
    if (((r29) == (0))) goto L_82463320;
    r3 = r29;
    fn_822315A0(r3);
    goto L_82463320;
L_82463144:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    if (((r11) != (6))) goto L_82463154;
    *(unsigned char *)(((char *)(r31) + (580))) = (unsigned char)(r24);
L_82463154:
    if (((r23) == (4))) goto L_824632E8;
    if (((r23) == (7))) goto L_824632DC;
    if (((r23) == (8))) goto L_824632A8;
    if (((r23) == (9))) goto L_82463284;
    if (((r23) == (10))) goto L_824631EC;
    if (((r23) == (11))) goto L_824631C8;
    if (((r23) != (12))) goto L_824632F0;
    r11 = 114;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = 8;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    fn_8257C8F0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = 1;
    r4 = ((unsigned int)stack) + (80);
    r3 = r11 + (120);
    fn_8257CB40(r3, r4, r5);
    r3 = r31 + (64);
    fn_825604A0(r3);
    goto L_824632F0;
L_824631C8:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (584))));
    if (((r30) == (0))) goto L_824632F0;
    r3 = r30;
    fn_82298138(r3);
    r3 = r30;
    fn_8265CA20(r3);
    *(unsigned int *)(((char *)(r31) + (584))) = (unsigned int)(r24);
    goto L_824632F0;
L_824631EC:
    r3 = 0;
    r3 = (unsigned int)fn_82F4EBC0(r3, r4, r5);
    r30 = r3;
    r3 = (unsigned int)fn_82F4EFF0(r3);
    *(unsigned char *)(((char *)(r31) + (640))) = (unsigned char)(r3);
    r4 = r30;
    r3 = ((unsigned int)stack) + (112);
    fn_82F4EF10(v1, r3);
    r11 = 656;
    v0 = *(const __vector4 *)(r3);
    r4 = r30;
    r6 = 0;
    r5 = 0;
    r3 = ((unsigned int)stack) + (128);
    *(__vector4 *)(((const char *)(r31) + (656))) = v0;
    r3 = (unsigned int)fn_82F4EF20(r3, r4, r5);
    r11 = r3;
    r10 = 672;
    r3 = r30;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (672))) = v0;
    r3 = (unsigned int)fn_82F4F008(r3);
    *(unsigned char *)(((char *)(r31) + (642))) = (unsigned char)(r3);
    r5 = 1;
    r4 = r31 + (64);
    r3 = 0;
    r3 = (unsigned int)fn_825603C8(r3, r4, r5);
    r3 = 136;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82463278;
    r5 = 0;
    r4 = r31 + (740);
    r3 = (unsigned int)fn_82297E28(r3, r4, r5);
    goto L_8246327C;
L_82463278:
    r3 = r24;
L_8246327C:
    *(unsigned int *)(((char *)(r31) + (584))) = (unsigned int)(r3);
    goto L_824632F0;
L_82463284:
    r11 = 113;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = 8;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    fn_8257C8F0(r3, r4);
    r4 = ((unsigned int)stack) + (88);
    goto L_824632C8;
L_824632A8:
    r11 = 113;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = 8;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    fn_8257C8F0(r3, r4);
    r4 = ((unsigned int)stack) + (96);
L_824632C8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = 1;
    r3 = r11 + (120);
    fn_8257CB40(r3, r4, r5);
    goto L_824632F0;
L_824632DC:
    f0 = (double)(*(const float *)(((char *)(r31) + (572))));
    *(float *)(((char *)(r31) + (568))) = (float)(f0);
    goto L_824632F0;
L_824632E8:
    f0 = (double)(*(const float *)(((char *)(r31) + (564))));
    *(float *)(((char *)(r31) + (560))) = (float)(f0);
L_824632F0:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned int *)(((char *)(r31) + (736))) = (unsigned int)(r23);
    r31 = r11;
    if (((r11) == (r30))) goto L_82463320;
L_82463308:
    r4 = r23;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r31 = r31 + (8);
    if (((r31) != (r30))) goto L_82463308;
L_82463320:
    return;
}
