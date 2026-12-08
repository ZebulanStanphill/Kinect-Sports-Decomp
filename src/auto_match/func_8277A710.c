#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern void fn_826EBD10();
extern void fn_82779FD8();
extern int fn_8277A170();
extern float lbl_82015464;
extern float lbl_8201546C;

void fn_8277A710(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-32);
    f0 = (double)(*(const float *)((r6)));
    f12 = f1;
    f5 = (double)(*(const float *)((r5)));
    f9 = (double)(*(const float *)(((char *)(r6) + (4))));
    f8 = (double)(float)(f0 - f5);
    f13 = (double)(*(const float *)(((char *)(r7) + (4))));
    f10 = (double)(float)(f1 + f2);
    f3 = (double)(float)(f13 - f9);
    f13 = (double)(*(const float *)((r7)));
    f7 = (double)(*(const float *)(((char *)(r5) + (4))));
    f4 = (double)(float)(f5 - f0);
    f9 = (double)(float)(f9 - f7);
    f30 = (double)(float)(f11 / f2);
    r11 = (unsigned int)&lbl_82015464;
    f1 = (double)(float)(f0 - f13);
    f29 = (double)(*(const float *)(((char *)(r3) + (4))));
    f28 = (double)(float)(f13 - f0);
    f31 = (double)(float)(f11 / f12);
    r30 = r4;
    r31 = r6;
    f11 = (double)(*(const float *)((&lbl_82015464)));
    f6 = (double)(float)(f10 * f11);
    f8 = (double)(float)(f8 * f3);
    f3 = (double)(float)(f30 * f3);
    f10 = (double)(float)(f4 * f31);
    f4 = (double)(float)(f1 * f30);
    f11 = (double)(float)(f31 * f29);
    f8 = (double)(float)(f28 * f9 - f8);
    f30 = (double)(float)(f3 * f29);
    f10 = (double)(float)(f10 * f29);
    f31 = (double)(float)(f4 * f29);
    f1 = (double)(float)(f11 * f9);
    if (((f8) <= (f7))) goto L_8277A7F4;
    if (((f12) < (f2))) goto L_8277A7C8;
    f12 = f2;
L_8277A7C8:
    r11 = 1;
    f0 = (double)(*(const float *)(((char *)(r3) + (4))));
    r6 = r31;
    f5 = (double)(float)(f12 / f0);
    r4 = r30;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    f4 = f31;
    f3 = f30;
    f2 = f10;
    r3 = (unsigned int)fn_8277A170(r4);
    goto L_8277A9D0;
L_8277A7F4:
    f11 = (double)(float)(f30 + f1);
    f9 = (double)(float)(f31 + f10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    f11 = (double)(float)(f11 * f12);
    f12 = (double)(float)(f9 * f12);
    f11 = (double)(float)(f11 * f11);
    f12 = (double)(float)(f12 * f12 + f11);
    if (((r11) == (3))) goto L_8277A82C;
    if (((r11) != (4))) goto L_8277A914;
L_8277A82C:
    r10 = (unsigned int)&lbl_8201546C;
    f12 = (double)(*(const float *)(((char *)(r3) + (4))));
    f9 = (double)(float)(f12 - f7);
    f11 = (double)(*(const float *)((r30)));
    f12 = (double)(*(const float *)((&lbl_8201546C)));
    f12 = (double)(float)(f11 * f12);
    if (((f9) >= (f12))) goto L_8277A914;
    f9 = (double)(float)(f13 + f30);
    f11 = (double)(*(const float *)(((char *)(r31) + (4))));
    f13 = (double)(*(const float *)(((char *)(r5) + (4))));
    f12 = (double)(float)(f0 + f30);
    f8 = (double)(float)(f11 + f10);
    f7 = (double)(*(const float *)(((char *)(r7) + (4))));
    f13 = (double)(float)(f10 + f13);
    f30 = (double)(float)(f0 + f1);
    f0 = (double)(float)(f5 + f1);
    f7 = (double)(float)(f7 + f31);
    f11 = (double)(float)(f11 + f31);
    f5 = (double)(float)(f9 - f12);
    f4 = (double)(float)(f8 - f13);
    f2 = (double)(float)(f30 - f0);
    f3 = (double)(float)(f7 - f11);
    f1 = (double)(float)(f5 * f4);
    f1 = (double)(float)(f3 * f2 - f1);
    f31 = (f1 < 0.0 ? -f1 : f1);
    if (((f31) >= (f6))) goto L_8277A8CC;
    f6 = (double)(float)(f0 + f30);
    f13 = (double)(float)(f13 + f8);
    r11 = 0;
    f12 = (double)(float)(f6 + f12);
    f13 = (double)(float)(f13 + f11);
    f12 = (double)(float)(f12 + f9);
    f13 = (double)(float)(f13 + f7);
    f12 = (double)(float)(f12 * f0);
    f0 = (double)(float)(f13 * f0);
    goto L_8277A8EC;
L_8277A8CC:
    f12 = (double)(float)(f0 - f12);
    r11 = 1;
    f11 = (double)(float)(f13 - f11);
    f12 = (double)(float)(f12 * f3);
    f12 = (double)(float)(f11 * f5 - f12);
    f11 = (double)(float)(f12 / f1);
    f12 = (double)(float)(f2 * f11 + f0);
    f0 = (double)(float)(f4 * f11 + f13);
L_8277A8EC:
    r11 = (r11 & 0xFFu);
    r4 = ((unsigned int)stack) + (128);
    r3 = r30 + (8);
    if (((r11) == (0))) goto L_8277A904;
    *(float *)((stack + (128))) = (float)(f12);
    goto L_8277A970;
L_8277A904:
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    *(float *)((stack + (128))) = (float)(f30);
    f0 = (double)(float)(f0 + f10);
    goto L_8277A970;
L_8277A914:
    if (((r11) < (3))) goto L_8277A9B0;
    if (((r11) == (3))) goto L_8277A98C;
    f13 = (double)(*(const float *)(((char *)(r31) + (4))));
    f0 = (double)(float)(f0 + f1);
    f13 = (double)(float)(f13 + f10);
    *(float *)((stack + (128))) = (float)(f0);
    *(float *)((stack + (132))) = (float)(f13);
    r29 = r30 + (8);
    r4 = ((unsigned int)stack) + (128);
    r3 = r29;
    fn_826EBD10(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r4 = ((unsigned int)stack) + (128);
    r3 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r31) + (4))));
    f13 = (double)(*(const float *)((r31)));
    f13 = (double)(float)(f13 + f30);
    *(float *)((stack + (128))) = (float)(f13);
    f0 = (double)(float)(f0 + f31);
L_8277A970:
    *(float *)((stack + (132))) = (float)(f0);
    fn_826EBD10(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    goto L_8277A9D0;
L_8277A98C:
    r4 = r30;
    f3 = f1;
    f2 = (double)(*(const float *)(((char *)(r31) + (4))));
    f6 = f31;
    f5 = f30;
    f4 = f10;
    f1 = f0;
    fn_82779FD8(r3, r4, f1, f2, f3, f4, f5, f6);
    goto L_8277A9D0;
L_8277A9B0:
    r6 = r31;
    f5 = (double)(*(const float *)(((char *)(r3) + (20))));
    r4 = r30;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    f4 = f31;
    f3 = f30;
    f2 = f10;
    r3 = (unsigned int)fn_8277A170(r3, r4);
L_8277A9D0:
    r12 = ((unsigned int)stack) + (-32);
    r3 = (unsigned int)__restfpr_28(r3, r4);
    return;
}
