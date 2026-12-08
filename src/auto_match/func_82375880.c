#include "xdk/vectorintrinsics.h"

extern unsigned int fn_822ABA88();
extern void fn_82F50D88(unsigned int, __vector4);
extern unsigned int lbl_821CA45C[];
extern float lbl_831D1B28;

__vector4 fn_82375880(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v10, v11, v12, v13, v67, v77;
    unsigned int cr6 = 0;

    *(double *)((stack + (-80))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r25 = 0;
    r24 = r3;
    r27 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (r10 & 0xFFFFFFFCu);
    if (((int)(r10) <= (int)(0))) goto L_823759B8;
    r9 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_831D1B28;
    r9 = (unsigned int)&lbl_821CA45C;
    r28 = r25;
    r26 = (unsigned int)&lbl_831D1B28;
    f31 = (double)(*(const float *)(((char *)(r9) + (4))));
L_823758CC:
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = r25;
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r29) == (0))) goto L_82375994;
L_823758F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (r11 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (0))) goto L_82375988;
    r9 = 12;
    v13 = v77;
    r8 = r26 + (108);
    v11 = v67;
    r7 = 108;
    r10 = r11 + (96);
    v0 = __lvrx((const void *)(r9), (int)(r8));
    v10 = __lvlx((const void *)(r26), (int)(108));
    v0 = __vsldoi(v0, v0, 4);
    v12 = *(const __vector4 *)(r10);
    v12 = __vpermwi(v12, 24);
    v0 = __vor(v10, v0);
    v1 = __vsel(v0, v13, v11);
    v0 = __vpermwi(v1, 24);
    v13 = __vcmpeqfpR(v12, v0, &cr6);
    if (!(cr6 & 0x20)) goto L_82375988;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (208))));
    if (((r9) != (0))) goto L_82375988;
    v0 = __vcmpeqfpR(v12, v0, &cr6);
    if (!(cr6 & 0x20)) goto L_82375988;
    *(__vector4 *)(r10) = v1;
    r7 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    f3 = f31;
    f2 = f31;
    f1 = f31;
    fn_82F50D88(r3, v1);
L_82375988:
    r30 = r30 + (1);
    if (((r30) < (r29))) goto L_823758F4;
L_82375994:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r27 = r27 + (1);
    r28 = r28 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 - r9;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((int)(r27) < (int)(r10))) goto L_823758CC;
L_823759B8:
    f31 = (double)(*(const double *)((stack + (-80))));
    return v1;
}
