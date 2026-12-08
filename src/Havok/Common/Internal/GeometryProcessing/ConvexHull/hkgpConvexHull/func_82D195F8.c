#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82D06A28();
extern void fn_82D0AFD8(__vector4, double, unsigned int);
extern void fn_82D10BD0();
extern int fn_82D11370();
extern int fn_82D127A0();
extern int fn_82D14790();
extern int fn_82D18590();
extern unsigned int lbl_8209AB20[];
extern unsigned int lbl_8323B1A0[];
extern unsigned int lbl_8323B530[];

void fn_82D195F8(unsigned int r3, unsigned int r4, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v8, v9, v10, v11, v12, v13, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-104))) = (double)(f30);
    *(double *)((stack + (-96))) = (double)(f31);
    r9 = (unsigned int)&lbl_8323B530;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r11 = 8;
    r23 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (437))));
    r9 = (unsigned int)&lbl_8323B530;
    r22 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (436))));
    r8 = ((unsigned int)stack) + (128);
    r26 = r10 + (64);
    r10 = r9 + (-8);
    r30 = r3;
    ctr = r11;
    r25 = r4;
    r9 = r8 + (-8);
L_82D19648:
    if (--ctr != 0) goto L_82D19648;
    r24 = 0;
    r27 = r24;
    r31 = r24;
    if (((int)(r26) <= (int)(0))) goto L_82D19758;
    r11 = (unsigned int)&lbl_8209AB20;
    r10 = (unsigned int)&lbl_8323B1A0;
    r29 = (unsigned int)&lbl_8209AB20;
    r28 = (unsigned int)&lbl_8323B1A0;
L_82D19680:
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (128);
    r4 = r25;
    r3 = r30;
    r3 = (unsigned int)fn_82D11370(r3, r4, r5);
    f31 = f1;
    if (((f1) <= (f30))) goto L_82D19758;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r29);
    r10 = ((unsigned int)stack) + (192);
    r9 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (192);
    v127 = *(const __vector4 *)(r11);
    r4 = ((unsigned int)stack) + (128);
    v13 = __vxor(v127, v0);
    r3 = r30;
    v0 = *(const __vector4 *)(r28);
    *(__vector4 *)(r9) = v0;
    *(__vector4 *)(r10) = v13;
    fn_82D10BD0(r3, r4, r5, r6);
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (92);
    r11 = 8;
    r10 = ((unsigned int)stack) + (208);
    r9 = ((unsigned int)stack) + (128);
    v12 = *(const __vector4 *)(r7);
    r8 = r10 + (-8);
    v11 = __vmsum3fp(v127, v12);
    r10 = r9 + (-8);
    ctr = r11;
    __stvewx(v11, (void *)(r6), (int)(0));
    f0 = (double)(*(const float *)((stack + (108))));
    f13 = (double)(*(const float *)((stack + (92))));
    f12 = (double)(float)(f0 + f13);
    f0 = (-f12);
L_82D19714:
    if (--ctr != 0) goto L_82D19714;
    f13 = (-f13);
    *(float *)((stack + (108))) = (float)(f13);
    f12 = (double)(float)(f0 + f31);
    r5 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (96);
    f1 = (double)(float)(f12 / f0);
    fn_82D0AFD8(v1, f1, r3);
    r4 = ((unsigned int)stack) + (208);
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82D06A28(r3, r4, r5);
    r27 = r27 + (1);
    r31 = 1;
    if (((int)(r27) < (int)(r26))) goto L_82D19680;
L_82D19758:
    r11 = (r31 & 0xFFu);
    if (((r11) == (0))) goto L_82D198E4;
    r11 = 0x80000000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = r10 + r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (r9 & 0x3FFFFFFFu);
    r29 = r10;
    if (((int)(r9) >= (int)(r11))) goto L_82D197C0;
    r10 = (r9 << 1);
    if (((int)(r11) >= (int)(r10))) goto L_82D197AC;
    r11 = r10;
L_82D197AC:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82D197C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r5 = r10 + r31;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (r29 << 4);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r5);
    r10 = r9 + r4;
    if (((r11) == (0))) goto L_82D19808;
    r9 = 16;
L_82D197E4:
    r8 = r10;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    r10 = r10 + (16);
    *(__vector4 *)(r8) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D197E4;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82D19808:
    r10 = r24;
    if (((int)(r5) <= (int)(0))) goto L_82D19874;
    r11 = r24;
L_82D19818:
    r9 = ((unsigned int)stack) + (128);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r4)));
    v11 = __vspltw(v0, 0x0);
    r8 = ((unsigned int)stack) + (144);
    v12 = __vspltw(v0, 0x1);
    r7 = ((unsigned int)stack) + (160);
    v13 = __vspltw(v0, 0x2);
    r6 = ((unsigned int)stack) + (176);
    r10 = r10 + (1);
    v10 = *(const __vector4 *)(r9);
    v11 = __vmulfp(v11, v10);
    v10 = *(const __vector4 *)(r8);
    v0 = *(const __vector4 *)(r7);
    v9 = *(const __vector4 *)(r6);
    v12 = __vmaddfp(v12, v10, v11);
    v0 = __vmaddfp(v13, v0, v12);
    v8 = __vaddfp(v0, v9);
    *(__vector4 *)(((const char *)(r11) + (int)(r4))) = v8;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r11 + (16);
    if (((int)(r10) < (int)(r5))) goto L_82D19818;
L_82D19874:
    r7 = 0;
    r6 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82D18590(r3, r4, r5);
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_82D19898;
    r3 = r30;
    r3 = (unsigned int)fn_82D14790(r3, r4, r5);
L_82D19898:
    r11 = (r22 & 0xFFu);
    if (((r11) == (0))) goto L_82D198AC;
    r3 = r30;
    r3 = (unsigned int)fn_82D127A0(r3, r4, r5);
L_82D198AC:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    if (((r10) != (0))) goto L_82D198E4;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D198E4:
    f30 = (double)(*(const double *)((stack + (-104))));
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
