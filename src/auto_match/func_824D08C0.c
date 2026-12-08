#include "xdk/vectorintrinsics.h"

extern int fn_82809868();
extern unsigned int lbl_82193C20[];
extern unsigned int lbl_82196320[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83297D20[];
extern unsigned int lbl_83297D30[];
extern float ltcg_pool_0_0f;

void fn_824D08C0(unsigned int r3, unsigned int r4, double f1, double f2, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;

    r11 = (unsigned int)((int)r4 * (7184));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (14848))));
    r12 = 240;
    *(__vector4 *)(stack + (240)) = v1;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (620))));
    r31 = r11 + r3;
    r30 = r3;
    r28 = 1;
    r27 = 1;
    r29 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (948))));
    r26 = 1;
    r25 = 1;
    r10 = r11 + (-1);
    r23 = 1;
    r24 = 1;
    r7 = 1;
    r21 = 1;
    if (((r9) == (0))) goto L_824D0950;
    r11 = (r22 & 0xFFu);
    if (((r11) == (0))) goto L_824D0930;
    f0 = (double)(*(const float *)(((char *)(r8) + (616))));
    goto L_824D0934;
L_824D0930:
    f0 = (double)(*(const float *)(((char *)(r8) + (612))));
L_824D0934:
    f13 = (double)(*(const float *)((stack + (240))));
    r11 = 1;
    f13 = (f13 < 0.0 ? -f13 : f13);
    if (((f13) < (f0))) goto L_824D094C;
    r11 = 0;
L_824D094C:
    r28 = (r11 & 0xFFu);
L_824D0950:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (632))));
    if (((r11) == (0))) goto L_824D0974;
    f0 = (double)(*(const float *)(((char *)(r8) + (636))));
    r11 = 1;
    if (((f1) > (f0))) goto L_824D0970;
    r11 = 0;
L_824D0970:
    r27 = (r11 & 0xFFu);
L_824D0974:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (624))));
    if (((r11) == (0))) goto L_824D09F0;
    r10 = (unsigned int)&lbl_83297D30;
    r11 = (unsigned int)&lbl_83297D20;
    r9 = (unsigned int)&lbl_83297D20;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83297D30)));
    r6 = (r11 & 0x1u);
    if (((r6) != (0))) goto L_824D09B4;
    r6 = (unsigned int)&lbl_82196320;
    r11 = r11 | 0x1u;
    r6 = (unsigned int)&lbl_82196320;
    *(unsigned int *)((&lbl_83297D30)) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(r6);
    *(__vector4 *)(r9) = v0;
    goto L_824D09B8;
L_824D09B4:
    v0 = *(const __vector4 *)(r9);
L_824D09B8:
    r11 = 544;
    r10 = (unsigned int)&lbl_82193C20;
    r9 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_82193C20;
    v13 = *(const __vector4 *)(((const char *)(r31) + (544)));
    r11 = 1;
    v0 = __vmsum3fp(v13, v0);
    f0 = (double)(*(const float *)(((char *)(r10) + (160))));
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) < (f0))) goto L_824D09EC;
    r11 = 0;
L_824D09EC:
    r29 = (r11 & 0xFFu);
L_824D09F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (648))));
    if (((r11) == (0))) goto L_824D0A20;
    f13 = (double)(*(const float *)(((char *)(r31) + (836))));
    r11 = 1;
    f0 = (double)(*(const float *)(((char *)(r8) + (608))));
    f0 = (double)(float)(-(f0 * f2 - f13));
    f13 = (double)(*(const float *)(((char *)(r31) + (840))));
    if (((f13) > (f0))) goto L_824D0A1C;
    r11 = 0;
L_824D0A1C:
    r26 = (r11 & 0xFFu);
L_824D0A20:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (14856))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (128))));
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r9) == (0))) goto L_824D0A50;
    f13 = (double)(*(const float *)(((char *)(r30) + (360))));
    r11 = 1;
    if (((f13) == (f0))) goto L_824D0A4C;
    r11 = 0;
L_824D0A4C:
    r25 = (r11 & 0xFFu);
L_824D0A50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (140))));
    if (((r11) == (0))) goto L_824D0A74;
    f13 = (double)(*(const float *)(((char *)(r31) + (928))));
    r11 = 1;
    if (((f13) == (f0))) goto L_824D0A70;
    r11 = 0;
L_824D0A70:
    r23 = (r11 & 0xFFu);
L_824D0A74:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (532))));
    if (((r11) == (0))) goto L_824D0B08;
    r11 = 512;
    r9 = 464;
    r6 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r31) + (512)));
    v13 = *(const __vector4 *)(((const char *)(r31) + (464)));
    v8 = __vsubfp(v13, v0);
    v13 = __vmsum3fp(v8, v8);
    *(__vector4 *)(r6) = v13;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) <= (f0))) goto L_824D0B08;
    v12 = __vspltisw(0x1);
    v0 = __vrsqrtefp(v13);
    v11 = __vspltisw(0x0);
    r11 = 640;
    r9 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)(((char *)(r8) + (536))));
    v10 = __vcfsx(v12, 0x1);
    v9 = __vcmpeqfp(v13, v11);
    v7 = *(const __vector4 *)(((const char *)(r31) + (640)));
    r11 = 1;
    v11 = __vmulfp(v0, v0);
    v12 = __vmulfp(v13, v10);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v13, v9);
    v0 = __vmsum3fp(v7, v12);
    *(__vector4 *)(r9) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) > (f0))) goto L_824D0B04;
    r11 = 0;
L_824D0B04:
    r24 = (r11 & 0xFFu);
L_824D0B08:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (184))));
    if (((r11) == (0))) goto L_824D0BB0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (652))));
    if (((r11) == (0))) goto L_824D0B30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (936))));
    goto L_824D0B78;
L_824D0B30:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (584))));
    if (((r11) == (0))) goto L_824D0B78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (936))));
    if (((r11) == (0))) goto L_824D0B78;
    f1 = (double)(*(const float *)(((char *)(r8) + (588))));
    r3 = (unsigned int)fn_82809868();
    r11 = (unsigned int)&lbl_821CA45C;
    f13 = (double)(*(const float *)(((char *)(r31) + (840))));
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    r11 = 1;
    f0 = (double)(float)(f0 - f1);
    if (((f13) > (f0))) goto L_824D0B74;
    r11 = 0;
L_824D0B74:
    r7 = (r11 & 0xFFu);
L_824D0B78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (14848))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (508))));
    if (((r10) == (0))) goto L_824D0BB0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (936))));
    if (((r10) == (0))) goto L_824D0BB0;
    f13 = (double)(*(const float *)(((char *)(r11) + (512))));
    r11 = 1;
    f0 = (double)(*(const float *)(((char *)(r31) + (552))));
    if (((f0) > (f13))) goto L_824D0BAC;
    r11 = 0;
L_824D0BAC:
    r21 = (r11 & 0xFFu);
L_824D0BB0:
    r11 = (r22 & 0xFFu);
    if (((r11) == (0))) goto L_824D0BC8;
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_824D0C14;
    r11 = (r26 & 0xFFu);
    goto L_824D0C04;
L_824D0BC8:
    r11 = (r28 & 0xFFu);
    if (((r11) == (0))) goto L_824D0C14;
    r11 = (r27 & 0xFFu);
    if (((r11) == (0))) goto L_824D0C14;
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_824D0C14;
    r11 = (r26 & 0xFFu);
    if (((r11) == (0))) goto L_824D0C14;
    r11 = (r25 & 0xFFu);
    if (((r11) == (0))) goto L_824D0C14;
    r11 = (r23 & 0xFFu);
    if (((r11) == (0))) goto L_824D0C14;
    r11 = (r24 & 0xFFu);
    if (((r11) == (0))) goto L_824D0C14;
    r11 = (r7 & 0xFFu);
L_824D0C04:
    if (((r11) == (0))) goto L_824D0C14;
    r11 = (r21 & 0xFFu);
    r11 = 1;
    if (((r11) != (0))) goto L_824D0C18;
L_824D0C14:
    r11 = 0;
L_824D0C18:
    r3 = (r11 & 0xFFu);
    return;
}
