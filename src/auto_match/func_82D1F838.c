#include "xdk/vectorintrinsics.h"

extern int fn_82D38C90();
extern unsigned int lbl_8323B1A0[];

void fn_82D1F838(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_8323B1A0;
    v0 = *(const __vector4 *)(r4);
    r10 = ((unsigned int)stack) + (112);
    r29 = (unsigned int)&lbl_8323B1A0;
    r7 = ((unsigned int)stack) + (144);
    *(__vector4 *)(r10) = v0;
    r30 = 0;
    *(float *)((stack + (128))) = (float)(f0);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r6);
    v0 = *(const __vector4 *)(r29);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r30);
    *(__vector4 *)(r7) = v0;
    r31 = r5;
    r5 = ((unsigned int)stack) + (96);
    r3 = r3 + (1824);
    r3 = (unsigned int)fn_82D38C90(r3, r5);
    r5 = ((unsigned int)stack) + (144);
    r3 = ((unsigned int)stack) + (160);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (176))));
    r8 = 32;
    v13 = *(const __vector4 *)(r29);
    r10 = r31 + (16);
    f0 = (double)(*(const float *)((stack + (128))));
    r9 = ((unsigned int)stack) + (80);
    *(float *)(((char *)(r31) + (52))) = (float)(f0);
    v0 = *(const __vector4 *)(r5);
    v12 = __vmsum3fp(v0, v0);
    v11 = *(const __vector4 *)(r3);
    *(unsigned char *)(((char *)(r31) + (56))) = (unsigned char)(r30);
    *(__vector4 *)(r31) = v0;
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    *(__vector4 *)(r10) = v13;
    *(__vector4 *)(((const char *)(r31) + (32))) = v11;
    r4 = r31 + (56);
    __stvewx(v12, (void *)(r9), (int)(0));
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) == (f0))) goto L_82D1F91C;
    r7 = ((unsigned int)stack) + (80);
    f11 = (double)(float)(f13 / f12);
    *(float *)((stack + (80))) = (float)(f11);
    v13 = __lvlx((const void *)(r7), (int)(0));
    v12 = __vspltw(v13, 0x0);
    v11 = __vmulfp(v0, v12);
    *(__vector4 *)(r31) = v11;
L_82D1F91C:
    f13 = (double)(*(const float *)((stack + (160))));
    r5 = r30;
    if (((f13) == (f0))) goto L_82D1F930;
    r5 = 1;
L_82D1F930:
    f13 = (double)(*(const float *)((stack + (164))));
    r7 = r30;
    if (((f13) == (f0))) goto L_82D1F944;
    r7 = 2;
L_82D1F944:
    f13 = (double)(*(const float *)((stack + (168))));
    r9 = r30;
    if (((f13) == (f0))) goto L_82D1F958;
    r9 = 4;
L_82D1F958:
    r9 = r9 + r7;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r9 = r9 + r5;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    *(unsigned char *)((r4)) = (unsigned char)(r30);
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    r9 = r9 + (-1);
    *(__vector4 *)(r10) = v0;
    if (((r9) > (5))) goto L_82D1F9FC;
    ctr = r9;
    if (((r9) == (0))) goto L_82D1F9C4;
    if (--ctr == 0) goto L_82D1F9B0;
    if (--ctr == 0) goto L_82D1F9D8;
    if (--ctr == 0) goto L_82D1F9A4;
    if (--ctr == 0) goto L_82D1F9D0;
    goto L_82D1F9BC;
L_82D1F9A4:
    v0 = *(const __vector4 *)(((const char *)(r5) + (int)(r8)));
    *(__vector4 *)(r10) = v0;
    goto L_82D1F9FC;
L_82D1F9B0:
    v0 = *(const __vector4 *)(((const char *)(r6) + (int)(r8)));
    *(__vector4 *)(r10) = v0;
    goto L_82D1F9FC;
L_82D1F9BC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    goto L_82D1F9DC;
L_82D1F9C4:
    v0 = *(const __vector4 *)(((const char *)(r7) + (int)(r8)));
    *(__vector4 *)(r10) = v0;
    goto L_82D1F9FC;
L_82D1F9D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    goto L_82D1F9DC;
L_82D1F9D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
L_82D1F9DC:
    r9 = (r11 & 0xFFFFFFFCu);
    if (((r9) == (0))) goto L_82D1F9FC;
    r11 = (r11 & 0xFFFFFFFCu);
    v0 = *(const __vector4 *)(r10);
    v13 = *(const __vector4 *)(((const char *)(r11) + (int)(r8)));
    v12 = __vaddfp(v0, v13);
    *(__vector4 *)(r10) = v12;
L_82D1F9FC:
    v0 = *(const __vector4 *)(r10);
    r11 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r31);
    v12 = __vmsum3fp(v13, v0);
    __stvewx(v12, (void *)(r11), (int)(0));
    r11 = 1;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) < (f0))) goto L_82D1FA24;
    r11 = r30;
L_82D1FA24:
    *(unsigned char *)((r4)) = (unsigned char)(r11);
    return;
}
