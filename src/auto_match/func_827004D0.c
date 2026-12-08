#include "xdk/vectorintrinsics.h"

extern void fn_82273CD8();
extern int fn_8267B890();
extern int fn_8267BDA8();
extern int fn_82682D30();
extern void fn_82689C60();
extern unsigned int fn_82693A98();
extern void fn_826944C8();
extern int fn_82694700();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696D38();
extern int fn_826972E0();
extern int fn_826B44A0();
extern unsigned int fn_826BD078();
extern double lbl_82005710;
extern unsigned int lbl_831E7E64[];

void fn_827004D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f31;
    unsigned int ctr;

    *(double *)((stack + (-112))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    r25 = r3;
    r29 = r4;
    r31 = r5;
    r27 = r6;
    r23 = r7;
    r30 = r8;
    if (((r11) == (0))) goto L_82700A64;
    r3 = (r11 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (120))));
    r22 = r3;
    r4 = r31;
    r3 = r11 + (596);
    r3 = (unsigned int)fn_82694700(r3, r4);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r10 = r10 + (1);
    r21 = 0;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r10);
    r11 = r3;
    *(unsigned char *)((stack + (112))) = (unsigned char)(r21);
    r9 = 0;
    r8 = 0;
    r7 = 0;
    r6 = 0;
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (88);
    r3 = r22;
    r3 = (unsigned int)fn_826B44A0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82700A40;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    if (((r11) != (6))) goto L_82700A40;
    r4 = r22;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r20 = r3;
    if (((r20) == (0))) goto L_82700A40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (16))));
    r3 = r20 + (16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (7))) goto L_82700A40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2536))));
    r4 = 1;
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r21);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2536))));
    r3 = r11 + (8);
    fn_82689C60(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (56))));
    if (((r29) < (1))) goto L_827009B8;
    if (((r29) == (1))) goto L_8270095C;
    if (((r29) < (3))) goto L_827008FC;
    if (((r29) == (3))) goto L_8270080C;
    if (((r29) < (5))) goto L_82700660;
    if (((r29) != (5))) goto L_82700A14;
    if (((r31) < (r30))) goto L_827005F8;
    r31 = r30;
L_827005F8:
    if (((r31) == (0))) goto L_82700A14;
    r30 = r23;
    r29 = (r27 << 2);
    r28 = r31;
L_8270060C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (52))));
    r4 = 0;
    r3 = r30;
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    fn_82273CD8(r3, r4);
    if (((r31) == (0))) goto L_82700640;
    r6 = r30;
    r5 = r31;
    r4 = r22;
    r3 = r25;
    r3 = (unsigned int)fn_82682D30(r3, r4, r5);
    goto L_8270064C;
L_82700640:
    r4 = 0;
    r3 = r30;
    fn_82273CD8(r3, r4);
L_8270064C:
    r28 = r28 + (-1);
    r29 = r29 + (4);
    r30 = r30 + (16);
    if (((r28) != (0))) goto L_8270060C;
    goto L_82700A14;
L_82700660:
    r26 = r21;
    r24 = r31;
    if (((r31) < (r30))) goto L_82700674;
    r24 = r30;
L_82700674:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2536))));
    r4 = 1;
    if (((r24) < (1))) goto L_82700688;
    r4 = r24;
L_82700688:
    r3 = r11 + (8);
    fn_82689C60(r3, r4);
    if (((r31) == (0))) goto L_82700738;
    r29 = r21;
    r27 = (r27 << 2);
L_827006A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (52))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    if (((r4) == (0))) goto L_82700728;
    r7 = 0;
    r6 = -1;
    r5 = r22;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2536))));
    r28 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r29))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_827006F8;
    fn_826944C8(r3);
L_827006F8:
    *(unsigned int *)(((const char *)(r30) + (int)(r29))) = (unsigned int)(r28);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82693A98(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = r3 + r26;
    r3 = r11;
    r26 = r10 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_82700728;
    fn_826944C8(r3);
L_82700728:
    r31 = r31 + (-1);
    r29 = r29 + (4);
    r27 = r27 + (4);
    if (((r31) != (0))) goto L_827006A0;
L_82700738:
    r11 = (r26 << 1);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2536))));
    r11 = r11 + (4095);
    r31 = (r11 & 0xFFFFF000u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) < (r31))) goto L_82700764;
    if (((r11) <= (r31))) goto L_82700794;
    r11 = r11 - r31;
    if (((r11) <= (4096))) goto L_82700794;
L_82700764:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r31;
    if (((r3) == (0))) goto L_8270077C;
    r3 = (unsigned int)fn_8267BDA8(r3, r4);
    goto L_8270078C;
L_8270077C:
    r11 = (unsigned int)&lbl_831E7E64;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_831E7E64)));
    r3 = (unsigned int)fn_8267B890(r3, r4);
L_8270078C:
    *(unsigned int *)((r30)) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r31);
L_82700794:
    r31 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r24) == (0))) goto L_827007F8;
    r30 = r21;
    r29 = r24;
L_827007A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2536))));
    r28 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    goto L_827007D0;
L_827007C4:
    *(unsigned short *)((r31)) = (unsigned short)(r3);
    r11 = r3;
    r31 = r31 + (2);
L_827007D0:
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_826BD078(r3);
    if (((r3) != (0))) goto L_827007C4;
    *(unsigned short *)((r31)) = (unsigned short)(r21);
    r29 = r29 + (-1);
    *(unsigned int *)(((const char *)(r30) + (int)(r23))) = (unsigned int)(r28);
    r31 = r31 + (2);
    r30 = r30 + (4);
    if (((r29) != (0))) goto L_827007A8;
L_827007F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2536))));
    r4 = 1;
    r3 = r11 + (8);
    fn_82689C60(r3, r4);
    goto L_82700A14;
L_8270080C:
    if (((r31) < (r30))) goto L_82700818;
    r31 = r30;
L_82700818:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2536))));
    r4 = 1;
    if (((r31) < (1))) goto L_8270082C;
    r4 = r31;
L_8270082C:
    r3 = r11 + (8);
    fn_82689C60(r3, r4);
    if (((r31) == (0))) goto L_82700A14;
    r28 = r23;
    r27 = (r27 << 2);
    r26 = r31;
L_82700848:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (52))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r11))));
    if (((r4) == (0))) goto L_827008E4;
    r7 = 0;
    r6 = -1;
    r5 = r22;
    r3 = ((unsigned int)stack) + (84);
    r3 = (unsigned int)fn_82696D38(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2536))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r9 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r9);
    r30 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (2536))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r29 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (1);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r30))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_827008C0;
    fn_826944C8(r3);
L_827008C0:
    *(unsigned int *)(((const char *)(r31) + (int)(r30))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_827008E8;
    fn_826944C8(r3);
    goto L_827008E8;
L_827008E4:
    *(unsigned int *)((r28)) = (unsigned int)(r21);
L_827008E8:
    r26 = r26 + (-1);
    r27 = r27 + (4);
    r28 = r28 + (4);
    if (((r26) != (0))) goto L_82700848;
    goto L_82700A14;
L_827008FC:
    if (((r31) < (r30))) goto L_82700908;
    r31 = r30;
L_82700908:
    if (((r31) == (0))) goto L_82700A14;
    r30 = r23;
    r29 = (r27 << 2);
L_82700920:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (52))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    if (((r3) == (0))) goto L_82700944;
    r4 = r22;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    f0 = ((double)(float)(f1));
    *(float *)((r30)) = (float)(f0);
    goto L_82700948;
L_82700944:
    *(float *)((r30)) = (float)(f31);
L_82700948:
    r31 = r31 + (-1);
    r29 = r29 + (4);
    r30 = r30 + (4);
    if (((r31) != (0))) goto L_82700920;
    goto L_82700A14;
L_8270095C:
    if (((r31) < (r30))) goto L_82700968;
    r31 = r30;
L_82700968:
    if (((r31) == (0))) goto L_82700A14;
    r11 = (unsigned int)&lbl_82005710;
    r30 = r23;
    r29 = (r27 << 2);
    f31 = (double)(*(const double *)((&lbl_82005710)));
L_82700980:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (52))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    if (((r3) == (0))) goto L_827009A0;
    r4 = r22;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    *(double *)((r30)) = (double)(f1);
    goto L_827009A4;
L_827009A0:
    *(double *)((r30)) = (double)(f31);
L_827009A4:
    r31 = r31 + (-1);
    r29 = r29 + (4);
    r30 = r30 + (8);
    if (((r31) != (0))) goto L_82700980;
    goto L_82700A14;
L_827009B8:
    if (((r31) < (r30))) goto L_827009C4;
    r31 = r30;
L_827009C4:
    if (((r31) == (0))) goto L_82700A14;
    r30 = r23;
    r29 = (r27 << 2);
L_827009D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (52))));
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r11))));
    if (((r3) == (0))) goto L_82700A00;
    r4 = r22;
    r3 = (unsigned int)fn_826972E0(r3, r4, r5);
    f0 = (double)(int)(f1);
    *(double *)((stack + (96))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    goto L_82700A04;
L_82700A00:
    *(unsigned int *)((r30)) = (unsigned int)(r21);
L_82700A04:
    r31 = r31 + (-1);
    r29 = r29 + (4);
    r30 = r30 + (4);
    if (((r31) != (0))) goto L_827009D4;
L_82700A14:
    r3 = ((unsigned int)stack) + (112);
    fn_82696330(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_82700A38;
    fn_826944C8(r3);
L_82700A38:
    r3 = 1;
    goto L_82700A68;
L_82700A40:
    r3 = ((unsigned int)stack) + (112);
    fn_82696330(r3);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_82700A64;
    fn_826944C8(r3);
L_82700A64:
    r3 = 0;
L_82700A68:
    f31 = (double)(*(const double *)((stack + (-112))));
    return;
}
