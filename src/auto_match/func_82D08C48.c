#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_82D085B0();
extern int fn_82D08720();
extern int fn_82D08868();
extern int fn_82D089E0();
extern float lbl_82006848;
extern float lbl_82134500;

void fn_82D08C48(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f5 = 0.0, f9 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v57, v58, v59;

    r12 = ((unsigned int)stack) + (-80);
    r11 = (unsigned int)&lbl_82006848;
    r30 = r3;
    r29 = r4;
    r28 = r5;
    r23 = r6;
    f5 = (double)(*(const float *)((&lbl_82006848)));
    r31 = r7;
    r27 = r8;
    r3 = (unsigned int)fn_82D085B0();
    r10 = 16;
    v0 = *(const __vector4 *)(r23);
    *(__vector4 *)(r31) = v0;
    r26 = r31 + (16);
    r9 = 32;
    f31 = f1;
    r25 = r31 + (32);
    r24 = 0;
    v13 = *(const __vector4 *)(((const char *)(r23) + (16)));
    *(__vector4 *)(r26) = v13;
    v12 = *(const __vector4 *)(((const char *)(r23) + (32)));
    *(__vector4 *)(r25) = v12;
    if (((int)(r27) <= (int)(0))) goto L_82D08D68;
    r11 = (unsigned int)&lbl_82134500;
    f28 = (double)(*(const float *)((&lbl_82134500)));
L_82D08CD0:
    r8 = ((unsigned int)stack) + (80);
    v59 = *(const __vector4 *)(r31);
    r6 = r31;
    v58 = *(const __vector4 *)(r26);
    r5 = r28;
    v57 = *(const __vector4 *)(r25);
    r4 = r29;
    f1 = f30;
    r3 = r30;
    r3 = (unsigned int)fn_82D08720(r3, r4, r5);
    r9 = r27;
    r8 = ((unsigned int)stack) + (80);
    f1 = f5;
    r6 = r31;
    r5 = r28;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82D089E0(r3, r4, r5);
    f5 = f1;
    if (((f1) < (f29))) goto L_82D08D68;
    r6 = r31;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_82D08868(r3, r4, r5);
    r5 = r28;
    r4 = r29;
    f9 = f31;
    r3 = r30;
    r3 = (unsigned int)fn_82D085B0(r3, r4, r5);
    f31 = f1;
    if (((f9) < (f1))) goto L_82D08D7C;
    if (((f5) < (f28))) goto L_82D08D68;
    r24 = r24 + (1);
    if (((int)(r24) < (int)(r27))) goto L_82D08CD0;
L_82D08D68:
    f1 = f31;
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
L_82D08D7C:
    *(__vector4 *)(r31) = v59;
    f1 = f9;
    *(__vector4 *)(r26) = v58;
    *(__vector4 *)(r25) = v57;
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return;
}
