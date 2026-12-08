#include "xdk/vectorintrinsics.h"

extern int fn_82508C40();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8255FD70();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern float lbl_821916FC;
extern unsigned int lbl_82191EA0[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_82303AC0(unsigned int r3, unsigned int r4, unsigned int r5, double f1, double f2, double f3, double f4)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r8 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-120))) = (double)(f30);
    *(double *)((stack + (-112))) = (double)(f31);
    r31 = r3;
    r3 = 16;
    r21 = r4;
    r30 = r5;
    fn_8265C9E0(r3);
    r25 = 0;
    if (((r3) == (0))) goto L_82303B08;
    r11 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r25);
    goto L_82303B0C;
L_82303B08:
    r11 = r25;
L_82303B0C:
    *(unsigned int *)((r21)) = (unsigned int)(r11);
    r3 = 16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82303B54;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    if (((r11) < (16))) goto L_82303B40;
    r5 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_82303B44;
L_82303B40:
    r5 = r30;
L_82303B44:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r3 = (unsigned int)fn_8255FD70(r3, r4);
    r24 = r3;
    goto L_82303B58;
L_82303B54:
    r24 = r25;
L_82303B58:
    r10 = (unsigned int)&lbl_821CA45C;
    r29 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (unsigned int)&lbl_82191EA0;
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = (unsigned int)&lbl_821CA45C;
    r27 = (unsigned int)&ltcg_pool_0_0f;
    r26 = (unsigned int)&lbl_821916FC;
    r23 = (unsigned int)&lbl_82191EA0;
    f30 = (double)(*(const float *)(((char *)(r10) + (4))));
L_82303B7C:
    if (((r29) == (r20))) goto L_82303C38;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r30 = r11 + (68);
    r28 = r11 + (64);
    if (((r30) == (0))) goto L_82303BA4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r11 + (-1);
    if (((r30) != (0))) goto L_82303BB0;
L_82303BA4:
    f31 = (double)(*(const float *)(((char *)(r23) + (296))));
    r31 = 2;
    goto L_82303BF4;
L_82303BB0:
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r11 = r3;
    goto L_82303BDC;
L_82303BC8:
    if (((r10) == (20))) goto L_82303BE8;
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (12))));
L_82303BDC:
    if (((r10) != (0))) goto L_82303BC8;
    r11 = r25;
L_82303BE8:
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    r31 = 1;
    r3 = (unsigned int)fn_8251FA58(r3);
L_82303BF4:
    r11 = ((unsigned int)stack) + (112);
    r8 = r31;
    r6 = r30;
    r3 = (unsigned int)(*(const unsigned int *)((r21)));
    r5 = r28;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    r4 = r22;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r25);
    f3 = f30;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    f1 = f31;
    f2 = f4;
    r3 = (unsigned int)fn_82508C40(r3, r4, r5);
    r29 = r29 + (4);
    goto L_82303B7C;
L_82303C38:
    r3 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r3) == (0))) goto L_82303C48;
    fn_8265CA20(r3);
L_82303C48:
    *(unsigned int *)((r24)) = (unsigned int)(r25);
    r3 = r24;
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r24) + (8))) = (unsigned int)(r25);
    fn_8265CA20(r3);
    f30 = (double)(*(const double *)((stack + (-120))));
    f31 = (double)(*(const double *)((stack + (-112))));
    return f1;
}
