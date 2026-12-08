#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82D0B2B0();
extern void fn_82D0C930();
extern int fn_82D0D770();
extern int fn_82D1A660();
extern unsigned int lbl_8209AB20[];

unsigned int fn_82D0FA60(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f30);
    *(double *)((stack + (-112))) = (double)(f31);
    r25 = r4;
    f30 = f1;
    r20 = r5;
    r24 = r6;
    r3 = (unsigned int)fn_82D0D770();
    r21 = 0;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    r11 = 0x80000000u;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r21);
    r22 = r3;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    if (((r20) == (0))) goto L_82D0FAB0;
    *(unsigned int *)((r20)) = (unsigned int)(r21);
L_82D0FAB0:
    if (((r24) == (0))) goto L_82D0FABC;
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r21);
L_82D0FABC:
    r3 = r25;
    r3 = (unsigned int)fn_82D0B2B0(r3);
    r31 = r3;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = (r11 & 0x3FFFFFFFu);
    if (((int)(r11) >= (int)(r31))) goto L_82D0FB00;
    r11 = (r11 << 1);
    if (((int)(r31) < (int)(r11))) goto L_82D0FAF0;
    r11 = r31;
L_82D0FAF0:
    r6 = 4;
    r5 = r11;
    r4 = ((unsigned int)stack) + (96);
L_82D0FB00:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    r3 = r25;
    r31 = r21;
    r3 = (unsigned int)fn_82D0B2B0(r3);
    if (((int)(r3) <= (int)(0))) goto L_82D0FB34;
    r11 = r21;
    ctr = r3;
L_82D0FB20:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r31);
    r31 = r31 + (1);
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82D0FB20;
L_82D0FB34:
    if (((r22) == (0))) goto L_82D0FDB4;
    r11 = (unsigned int)&lbl_8209AB20;
    r26 = (unsigned int)&lbl_8209AB20;
L_82D0FB44:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((int)(r11) <= (int)(0))) goto L_82D0FDB4;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    v0 = *(const __vector4 *)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (84))));
    r9 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (128);
    r4 = ((unsigned int)stack) + (112);
    r3 = r25;
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r30 = r23 + (84);
    r27 = r21;
    r10 = (r8 << 4);
    r31 = r10 + r11;
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r11)));
    v12 = __vxor(v13, v0);
    *(__vector4 *)(r9) = v12;
    fn_82D0C930(r3, r4, r5);
    r7 = ((unsigned int)stack) + (128);
    v11 = *(const __vector4 *)(r31);
    r6 = ((unsigned int)stack) + (80);
    v9 = __vspltw(v11, 0x3);
    r28 = 1;
    v10 = *(const __vector4 *)(r7);
    v8 = __vmsum3fp(v11, v10);
    v7 = __vaddfp(v8, v9);
    __stvewx(v7, (void *)(r6), (int)(0));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    f31 = (double)(*(const float *)((stack + (80))));
    if (((int)(r10) <= (int)(1))) goto L_82D0FC48;
    r29 = 4;
L_82D0FBC8:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    v0 = *(const __vector4 *)(r26);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = ((unsigned int)stack) + (144);
    r5 = ((unsigned int)stack) + (160);
    r4 = ((unsigned int)stack) + (144);
    r3 = r25;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r10))));
    r10 = (r8 << 4);
    r31 = r10 + r11;
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r11)));
    v12 = __vxor(v13, v0);
    *(__vector4 *)(r9) = v12;
    fn_82D0C930(r3, r4, r5);
    r7 = ((unsigned int)stack) + (160);
    v11 = *(const __vector4 *)(r31);
    r6 = ((unsigned int)stack) + (84);
    v9 = __vspltw(v11, 0x3);
    v10 = *(const __vector4 *)(r7);
    v8 = __vmsum3fp(v11, v10);
    v7 = __vaddfp(v8, v9);
    __stvewx(v7, (void *)(r6), (int)(0));
    f0 = (double)(*(const float *)((stack + (84))));
    if (((f0) <= (f31))) goto L_82D0FC34;
    r27 = r28;
    f31 = f0;
L_82D0FC34:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r28 = r28 + (1);
    r29 = r29 + (4);
    if (((int)(r28) < (int)(r10))) goto L_82D0FBC8;
L_82D0FC48:
    r7 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (r27 << 2);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r10 + (-1);
    r11 = r11 + r7;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    r8 = (r8 << 4);
    r4 = r8 + r9;
    if (((r10) == (r27))) goto L_82D0FC80;
    r10 = (r10 << 2);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82D0FC80:
    r6 = ((unsigned int)stack) + (92);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r5 = ((unsigned int)stack) + (88);
    f1 = f30;
    r3 = (unsigned int)fn_82D1A660(r3, r4, r5);
    if (((r3) == (1))) goto L_82D0FD48;
    if (((r3) != (3))) goto L_82D0FD3C;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r4 = 1;
    r3 = r22;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r22 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r24) == (0))) goto L_82D0FD1C;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r31) == (0))) goto L_82D0FD3C;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D0FCFC;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r24;
L_82D0FCFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = r11 + (1);
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r10);
    goto L_82D0FD3C;
L_82D0FD1C:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r3) == (0))) goto L_82D0FD3C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D0FD3C:
    if (((r22) != (0))) goto L_82D0FB44;
    goto L_82D0FDB4;
L_82D0FD48:
    if (((r24) == (0))) goto L_82D0FD98;
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r9 = (r11 & 0x3FFFFFFFu);
    if (((r10) != (r9))) goto L_82D0FD78;
    r5 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = r24;
L_82D0FD78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r10))) = (unsigned int)(r22);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r10 = r11 + (1);
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r10);
    goto L_82D0FDB0;
L_82D0FD98:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r4 = 1;
    r3 = r22;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D0FDB0:
    r22 = r21;
L_82D0FDB4:
    if (((r20) == (0))) goto L_82D0FDC4;
    *(unsigned int *)((r20)) = (unsigned int)(r22);
    goto L_82D0FDE4;
L_82D0FDC4:
    if (((r22) == (0))) goto L_82D0FDE4;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r4 = 1;
    r3 = r22;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82D0FDE4:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r21);
    if (((r10) != (0))) goto L_82D0FE1C;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D0FE1C:
    f30 = (double)(*(const double *)((stack + (-120))));
    f31 = (double)(*(const double *)((stack + (-112))));
    return r3;
}
