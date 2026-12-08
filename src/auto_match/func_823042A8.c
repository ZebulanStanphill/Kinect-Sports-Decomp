#include "xdk/vectorintrinsics.h"

extern int fn_82508C40();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8255FD70();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern unsigned int lbl_82191EA0[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_823042A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r24 = r3;
    r3 = 16;
    fn_8265C9E0(r3);
    r28 = 0;
    if (((r3) == (0))) goto L_823042E8;
    r11 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r28);
    goto L_823042EC;
L_823042E8:
    r11 = r28;
L_823042EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (84))));
    r3 = 16;
    *(unsigned int *)(((char *)(r24) + (168))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_82304324;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (92))));
    r3 = (unsigned int)fn_8255FD70(r3, r4);
    r25 = r3;
    goto L_82304328;
L_82304324:
    r25 = r28;
L_82304328:
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r29 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (unsigned int)&lbl_82191EA0;
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (4))));
    r10 = (unsigned int)&lbl_821CA45C;
    r23 = (unsigned int)&lbl_82191EA0;
    r26 = (unsigned int)&lbl_821CA45C;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_82304348:
    if (((r29) == (r21))) goto L_82304404;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r30 = r11 + (68);
    r27 = r11 + (64);
    if (((r30) == (0))) goto L_82304370;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r11 + (-1);
    if (((r30) != (0))) goto L_8230437C;
L_82304370:
    f31 = (double)(*(const float *)(((char *)(r23) + (296))));
    r31 = 2;
    goto L_823043C0;
L_8230437C:
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (12))));
    r11 = r3;
    goto L_823043A8;
L_82304394:
    if (((r10) == (20))) goto L_823043B4;
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (12))));
L_823043A8:
    if (((r10) != (0))) goto L_82304394;
    r11 = r28;
L_823043B4:
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    r31 = r28;
    r3 = (unsigned int)fn_8251FA58(r3);
L_823043C0:
    r11 = ((unsigned int)stack) + (112);
    f5 = (double)(*(const float *)(((char *)(r26) + (4))));
    r8 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (168))));
    r6 = r30;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r28);
    r5 = r27;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    r4 = r22;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    f2 = f30;
    f1 = f31;
    f4 = f5;
    f3 = f5;
    r3 = (unsigned int)fn_82508C40(r3, r4, r5);
    r29 = r29 + (4);
    goto L_82304348;
L_82304404:
    r3 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r3) == (0))) goto L_82304414;
    fn_8265CA20(r3);
L_82304414:
    *(unsigned int *)((r25)) = (unsigned int)(r28);
    r3 = r25;
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r25) + (8))) = (unsigned int)(r28);
    fn_8265CA20(r3);
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return f1;
}
