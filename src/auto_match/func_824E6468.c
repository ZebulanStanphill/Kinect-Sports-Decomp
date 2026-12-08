#include "xdk/vectorintrinsics.h"

extern int fn_824F1588();
extern int fn_824F1E50();
extern void fn_82522D98();
extern void fn_82576400();
extern void fn_82576478();
extern int fn_82577628();
extern void fn_8265C9E0();
extern int strstr();
extern unsigned int lbl_82191164[];
extern unsigned int lbl_821C1EA8[];
extern unsigned int lbl_821C1EB8[];

void fn_824E6468(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f30 = 0.0, f31 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f30);
    *(double *)((stack + (-112))) = (double)(f31);
    r11 = (unsigned int)&lbl_82191164;
    f31 = f1;
    r21 = 0;
    f30 = f2;
    r31 = (unsigned int)&lbl_82191164;
    r27 = r3;
    r28 = r4;
    r25 = r6;
    r24 = r7;
    r23 = r8;
    r22 = r9;
    r20 = r21;
    r30 = r21;
    r29 = r31;
L_824E64B4:
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = (unsigned int)strstr(r3, r4);
    if (((r3) != (0))) goto L_824E64DC;
    r30 = r30 + (1);
    r29 = r29 + (8);
    if (((r30) < (4))) goto L_824E64B4;
    goto L_824E6540;
L_824E64DC:
    r10 = (r30 << 3);
    r9 = r31 + (4);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r10 = r11;
L_824E64F0:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_824E64F0;
    r10 = r11 - r10;
    r11 = r28;
    r10 = r10 + (-1);
    r10 = (r10 & 0xFFFFFFFFu);
L_824E6510:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_824E6510;
    r11 = r11 - r28;
    r11 = r11 + (-1);
    r11 = (r11 & 0xFFFFFFFFu);
    if (((r10) >= (r11))) goto L_824E6538;
    r20 = r10 + r28;
L_824E6538:
    if (((r26) != (4))) goto L_824E6548;
L_824E6540:
    r3 = 0;
    goto L_824E67CC;
L_824E6548:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (3412))));
    r4 = r22;
    r3 = r25;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    f2 = f30;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (2364))));
    f1 = f31;
    r29 = r11 + (32);
    r3 = (unsigned int)fn_82577628(r3, r4);
    r31 = r3;
    *(unsigned char *)(((char *)(r3) + (420))) = (unsigned char)(r24);
    *(unsigned char *)(((char *)(r3) + (421))) = (unsigned char)(r23);
    *(unsigned char *)(((char *)(r3) + (422))) = (unsigned char)(r21);
    *(unsigned int *)(((char *)(r3) + (436))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r3) + (444))) = (unsigned int)(r30);
    if (((r26) < (1))) goto L_824E675C;
    if (((r26) == (1))) goto L_824E66A8;
    if (((r26) < (3))) goto L_824E6658;
    if (((r26) != (3))) goto L_824E6540;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    if (((r11) != (0))) goto L_824E6600;
    r3 = 16;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824E65F0;
    r11 = (unsigned int)&lbl_821C1EB8;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r11 = (unsigned int)&lbl_821C1EB8;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_824E65E0;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    goto L_824E65E4;
L_824E65E0:
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r21);
L_824E65E4:
    r4 = r3;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r21);
    goto L_824E65F4;
L_824E65F0:
    r4 = r21;
L_824E65F4:
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r4);
    r3 = r30;
    fn_82576478(r3, r4);
L_824E6600:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r8 = r20;
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
L_824E6610:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r7 = 0;
    r5 = r31;
    f1 = f31;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r31) + (464))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (432))) = (unsigned int)(r3);
L_824E6638:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (172))));
    r11 = r30 + (104);
    if (((r11) == (0))) goto L_824E67B8;
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r9) != (0))) goto L_824E67AC;
    *(unsigned int *)((r11)) = (unsigned int)(r31);
    goto L_824E67B4;
L_824E6658:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    if (((r11) != (0))) goto L_824E6694;
    r3 = 28;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824E6684;
    r4 = r30;
    r3 = (unsigned int)fn_824F1588(r3, r4, r5);
    r4 = r3;
    goto L_824E6688;
L_824E6684:
    r4 = r21;
L_824E6688:
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r4);
    r3 = r30;
    fn_82576400(r3, r4);
L_824E6694:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r8 = 0;
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    goto L_824E6610;
L_824E66A8:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (0))) goto L_824E66E4;
    r3 = 124;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824E66D4;
    r4 = r30;
    r3 = (unsigned int)fn_824F1E50(r3, r4, r5);
    r4 = r3;
    goto L_824E66D8;
L_824E66D4:
    r4 = r21;
L_824E66D8:
    *(unsigned int *)((r29)) = (unsigned int)(r4);
    r3 = r30;
    fn_82576400(r3, r4);
L_824E66E4:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = 48;
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r11);
    r28 = (unsigned int)(*(const unsigned int *)((r29)));
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824E6734;
    r11 = (unsigned int)&lbl_821C1EA8;
    *(float *)(((char *)(r3) + (32))) = (float)(f31);
    r10 = 160;
    *(float *)(((char *)(r3) + (8))) = (float)(f31);
    r9 = 16;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    r11 = (unsigned int)&lbl_821C1EA8;
    r29 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(((const char *)(r31) + (160)));
    *(unsigned int *)(((char *)(r3) + (36))) = (unsigned int)(r28);
    *(__vector4 *)(((const char *)(r3) + (16))) = v0;
    goto L_824E6738;
L_824E6734:
    r29 = r21;
L_824E6738:
    r3 = 8;
    fn_82522D98(r3);
    *(unsigned int *)((r3)) = (unsigned int)(r29);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (16))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r28) + (16))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r31) + (464))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r31) + (432))) = (unsigned int)(r29);
    goto L_824E6638;
L_824E675C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (0))) goto L_824E6798;
    r3 = 124;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824E6788;
    r4 = r30;
    r3 = (unsigned int)fn_824F1E50(r3, r4, r5);
    r4 = r3;
    goto L_824E678C;
L_824E6788:
    r4 = r21;
L_824E678C:
    *(unsigned int *)((r29)) = (unsigned int)(r4);
    r3 = r30;
    fn_82576400(r3, r4);
L_824E6798:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r8 = 0;
    *(unsigned int *)(((char *)(r31) + (428))) = (unsigned int)(r11);
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    goto L_824E6610;
L_824E67AC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)(((char *)(r9) + (484))) = (unsigned int)(r31);
L_824E67B4:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r31);
L_824E67B8:
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (172))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r30) + (172))) = (unsigned int)(r11);
L_824E67CC:
    f30 = (double)(*(const double *)((stack + (-120))));
    f31 = (double)(*(const double *)((stack + (-112))));
    return;
}
