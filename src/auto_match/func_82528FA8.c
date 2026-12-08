#include "xdk/vectorintrinsics.h"

extern int fn_82461E68();
extern int fn_8251FA58();
extern int fn_82529A38();
extern unsigned int fn_82587AC0();
extern void fn_8265CAA0();
extern float lbl_821C51B8;
extern float lbl_83297910;
extern unsigned int lbl_83297920[];

void fn_82528FA8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f31 = 0.0;
    __vector4 v0, v12, v13, v77;

    *(double *)((stack + (-64))) = (double)(f31);
    r27 = r3;
    f31 = f1;
    r3 = ((unsigned int)stack) + (80);
    r28 = r4;
    r30 = r5;
    r29 = r6;
    r26 = r8;
    r3 = (unsigned int)fn_82461E68(r3);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r31) != (0))) goto L_82529004;
    r3 = 0;
    fn_8265CAA0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82528FFC;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82528FFC:
    r3 = 0;
    goto L_825290E4;
L_82529004:
    if (((r30) == (0))) goto L_82529014;
    r9 = r30;
    goto L_8252903C;
L_82529014:
    r10 = (unsigned int)&lbl_83297920;
    r11 = (unsigned int)&lbl_83297910;
    r9 = (unsigned int)&lbl_83297910;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83297920)));
    r8 = (r11 & 0x1u);
    if (((r8) != (0))) goto L_8252903C;
    v0 = v77;
    r11 = r11 | 0x1u;
    *(unsigned int *)((&lbl_83297920)) = (unsigned int)(r11);
    *(__vector4 *)(r9) = v0;
L_8252903C:
    v0 = *(const __vector4 *)(r9);
    r11 = r31 + (152);
    r10 = 4;
    v13 = __vspltw(v0, 0x0);
    r9 = 8;
    v12 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    __stvewx(v13, (void *)(r11), (int)(0));
    __stvewx(v12, (void *)(r11), (int)(4));
    __stvewx(v0, (void *)(r11), (int)(8));
    if (((r29) == (0))) goto L_82529074;
    r11 = r29;
    goto L_8252907C;
L_82529074:
    r11 = (unsigned int)&lbl_821C51B8;
    r11 = (unsigned int)&lbl_821C51B8;
L_8252907C:
    f0 = (double)(*(const float *)((r11)));
    r10 = 0;
    *(float *)(((char *)(r31) + (164))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (132))) = (unsigned int)(r27);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    r3 = r31 + (75);
    *(float *)(((char *)(r31) + (168))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)(((char *)(r31) + (172))) = (float)(f0);
    *(float *)(((char *)(r31) + (176))) = (float)(f31);
    *(unsigned int *)(((char *)(r31) + (1264))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (1268))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((r28)));
    *(unsigned int *)(((char *)(r31) + (136))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82587AC0(r3);
    r5 = 0;
    r4 = r31;
    r3 = (unsigned int)fn_82529A38(r3, r4, r5);
    r30 = r3;
    r3 = r31;
    fn_8265CAA0(r3);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_825290E0;
    r3 = (unsigned int)fn_8251FA58(r3);
L_825290E0:
    r3 = r30;
L_825290E4:
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
