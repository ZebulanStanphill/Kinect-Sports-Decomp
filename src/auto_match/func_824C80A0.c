#include "xdk/vectorintrinsics.h"

extern void fn_824C6280();
extern int fn_824C83B8();
extern int fn_824C84E8();
extern unsigned int lbl_8218E190[];

void fn_824C80A0(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    __vector4 v0, v77;

    *(double *)((stack + (-48))) = (double)(f31);
    r31 = r3;
    f31 = f1;
    r3 = (unsigned int)fn_824C83B8();
    r11 = (unsigned int)&lbl_8218E190;
    r28 = (unsigned int)&lbl_8218E190;
    f1 = (double)(*(const float *)(((char *)(r28) + (28))));
    r30 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r30) == (r29))) goto L_824C8118;
    goto L_824C80E0;
L_824C80DC:
    f1 = (double)(*(const float *)(((char *)(r28) + (28))));
L_824C80E0:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r30;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = (unsigned int)fn_824C84E8(r3, r4, r5, r6, f1);
    r5 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    f1 = f31;
    fn_824C6280(r3, f1, r4);
    r30 = r30 + (8);
    if (((r30) != (r29))) goto L_824C80DC;
L_824C8118:
    r11 = r31 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r9 = 48;
    r8 = 0;
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r8);
    v0 = *(const __vector4 *)(r11);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r10);
    *(__vector4 *)(((const char *)(r31) + (48))) = v0;
    *(__vector4 *)(r11) = v77;
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
