#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern int __u64tod();

void fn_82A96C38(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[704];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v63, v124, v125, v126, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f30);
    *(double *)((stack + (-112))) = (double)(f31);
    r12 = ((unsigned int)stack) + (-128);
    v63 = __vspltisw(0x0);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r26 = r4;
    r25 = r5;
    r24 = r6;
    r23 = r7;
    v127 = v63;
    r22 = r8;
    v126 = v63;
    r21 = r9;
    v124 = v63;
    r20 = r10;
    r27 = 0;
    r29 = 0xFF800000u;
    if (((r11) != (1))) goto L_82A96CCC;
    r11 = ((unsigned int)stack) + (80);
    v63 = __vupkd3d(v63, 0x0);
    r10 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r27);
    v125 = *(const __vector4 *)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r29);
    v127 = *(const __vector4 *)(r10);
    goto L_82A96ED0;
L_82A96CCC:
    r11 = -1;
    r9 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r10 = 4;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r28 = r3 + (28);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r31 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r30 = 1;
    ctr = r10;
    v125 = *(const __vector4 *)(r9);
L_82A96D0C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    r11 = (r11 >> (r10 & 31));
    r10 = (unsigned int)(32 - (int)r11);
    if (((r10) == (0))) goto L_82A96EC0;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r25))));
    if (((r9) != (1))) goto L_82A96D40;
    r11 = r10 + (-1);
    r11 = (r30 << (r11 & 31));
    goto L_82A96D44;
L_82A96D40:
    r11 = r27;
L_82A96D44:
    r8 = ((unsigned int)stack) + (160);
    r7 = ((unsigned int)stack) + (160);
    r6 = ((unsigned int)stack) + (160);
    *(__vector4 *)(r8) = v124;
    *(unsigned int *)(((const char *)(r31) + (int)(r7))) = (unsigned int)(r11);
    v124 = *(const __vector4 *)(r6);
    if (((r26) != (0))) goto L_82A96E48;
    if (((r9) == (0))) goto L_82A96DFC;
    if (((r9) == (3))) goto L_82A96DFC;
    r11 = r10 + (-1);
    r10 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r10) = v126;
    r11 = (r30 << (r11 & 31));
    r9 = r11 + (-1);
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (104))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f13 = (double)(*(const double *)((stack + (96))));
    r11 = ((unsigned int)stack) + (224);
    r10 = ((unsigned int)stack) + (192);
    f0 = ((double)(float)(f0));
    r9 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (192);
    *(__vector4 *)(r11) = v63;
    r8 = ((unsigned int)stack) + (224);
    r7 = ((unsigned int)stack) + (192);
    *(__vector4 *)(r10) = v127;
    r11 = ((unsigned int)stack) + (112);
    r10 = ((unsigned int)stack) + (224);
    *(float *)(((const char *)(r31) + (int)(r7))) = (float)(f30);
    f13 = ((double)(float)(f13));
    v127 = *(const __vector4 *)(r6);
    f0 = (-f0);
    *(float *)(((const char *)(r31) + (int)(r9))) = (float)(f0);
    v126 = *(const __vector4 *)(r11);
    f0 = (double)(float)(f31 / f13);
    *(float *)(((const char *)(r31) + (int)(r8))) = (float)(f0);
    v63 = *(const __vector4 *)(r10);
    goto L_82A96EC0;
L_82A96DFC:
    r10 = ((unsigned int)stack) + (144);
    r3 = r11 + (-1);
    *(__vector4 *)(r10) = v63;
    r3 = (unsigned int)__u64tod(r3);
    f0 = ((double)(float)(f1));
    r10 = ((unsigned int)stack) + (144);
    r7 = ((unsigned int)stack) + (144);
    r11 = ((unsigned int)stack) + (128);
    r9 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (128);
    *(__vector4 *)(r11) = v127;
    *(unsigned int *)(((const char *)(r31) + (int)(r9))) = (unsigned int)(r29);
    f0 = (double)(float)(f31 / f0);
    *(float *)(((const char *)(r31) + (int)(r10))) = (float)(f0);
    v127 = *(const __vector4 *)(r8);
    v63 = *(const __vector4 *)(r7);
    goto L_82A96EC0;
L_82A96E48:
    r11 = ((unsigned int)stack) + (176);
    r8 = ((unsigned int)stack) + (176);
    r7 = ((unsigned int)stack) + (176);
    *(__vector4 *)(r11) = v63;
    *(float *)(((const char *)(r31) + (int)(r7))) = (float)(f31);
    v63 = *(const __vector4 *)(r8);
    if (((r9) == (1))) goto L_82A96E70;
    if (((r9) != (2))) goto L_82A96EA8;
L_82A96E70:
    r11 = r10 + (-1);
    r10 = ((unsigned int)stack) + (208);
    *(__vector4 *)(r10) = v126;
    r11 = (r30 << (r11 & 31));
    r10 = ((unsigned int)stack) + (208);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    r11 = ((unsigned int)stack) + (208);
    f0 = ((double)(float)(f0));
    f0 = (-f0);
    *(float *)(((const char *)(r31) + (int)(r10))) = (float)(f0);
    v126 = *(const __vector4 *)(r11);
L_82A96EA8:
    r11 = ((unsigned int)stack) + (240);
    r9 = ((unsigned int)stack) + (240);
    r10 = ((unsigned int)stack) + (240);
    *(__vector4 *)(r11) = v127;
    *(unsigned int *)(((const char *)(r31) + (int)(r9))) = (unsigned int)(r29);
    v127 = *(const __vector4 *)(r10);
L_82A96EC0:
    r28 = r28 + (4);
    r31 = r31 + (4);
    if (--ctr != 0) goto L_82A96D0C;
    v126 = __vmulfp(v126, v63);
L_82A96ED0:
    *(__vector4 *)(r24) = v125;
    *(__vector4 *)(r23) = v63;
    *(__vector4 *)(r22) = v126;
    *(__vector4 *)(r21) = v127;
    *(__vector4 *)(r20) = v124;
    r12 = ((unsigned int)stack) + (-128);
    r3 = (unsigned int)__restvmx_124(r3);
    f30 = (double)(*(const double *)((stack + (-120))));
    f31 = (double)(*(const double *)((stack + (-112))));
    return;
}
