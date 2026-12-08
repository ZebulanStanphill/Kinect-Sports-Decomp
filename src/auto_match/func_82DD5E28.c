#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern int fn_82DD4DA8();
extern unsigned int lbl_8323B4A0[];

void fn_82DD5E28(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v127;
    unsigned int ctr = 0;

    r30 = (unsigned int)&lbl_8323B4A0;
    r26 = r3;
    r29 = r4;
    r28 = r5;
    r27 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r31 = r7;
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82DD5E88;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82DD5E88:
    r11 = ((unsigned int)stack) + (176);
    v0 = __vxor(v127, v127);
    r7 = ((unsigned int)stack) + (192);
    r6 = ((unsigned int)stack) + (208);
    r9 = 10;
    *(__vector4 *)(r11) = v0;
    r10 = ((unsigned int)stack) + (88);
    r11 = r31 + (-8);
    *(float *)((stack + (176))) = (float)(f0);
    *(__vector4 *)(r7) = v0;
    *(float *)((stack + (196))) = (float)(f0);
    ctr = r9;
    *(__vector4 *)(r6) = v0;
    *(float *)((stack + (216))) = (float)(f0);
L_82DD5EC8:
    if (--ctr != 0) goto L_82DD5EC8;
    r9 = ((unsigned int)stack) + (96);
    r8 = r27;
    r7 = ((unsigned int)stack) + (176);
    r6 = 0;
    r5 = r28;
    r4 = r29;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82DD4DA8(r3, r4, r5);
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82DD5F28;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82DD5F28:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    if (((r11) == (0))) goto L_82DD5FD4;
    f13 = (double)(*(const float *)((stack + (112))));
    if (((f13) == (f0))) goto L_82DD5FD4;
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    *(float *)(((char *)(r31) + (16))) = (float)(f13);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r7 = 1;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    v0 = *(const __vector4 *)(r11);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    *(__vector4 *)(r31) = v0;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r31) + (44))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r25);
    *(unsigned char *)((r26)) = (unsigned char)(r7);
    return;
L_82DD5FD4:
    r11 = 0;
    r3 = r26;
    *(unsigned char *)((r26)) = (unsigned char)(r11);
    return;
}
