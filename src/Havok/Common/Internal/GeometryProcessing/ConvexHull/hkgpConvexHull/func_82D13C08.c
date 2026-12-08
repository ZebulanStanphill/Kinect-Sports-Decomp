#include "xdk/vectorintrinsics.h"

extern void fn_82CE5410();
extern int fn_82D1D478();
extern int fn_82D1D8F0();
extern unsigned int lbl_8209AB20[];

double fn_82D13C08(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)&lbl_8209AB20;
    v13 = *(const __vector4 *)(r4);
    r10 = ((unsigned int)stack) + (128);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    r8 = (unsigned int)&lbl_8209AB20;
    r31 = r3;
    r25 = r4;
    r23 = r5;
    r24 = r6;
    v0 = *(const __vector4 *)(r8);
    r28 = 0;
    v12 = __vxor(v13, v0);
    r26 = 0x80000000u;
    *(__vector4 *)(r10) = v12;
    if (((r9) != (0))) goto L_82D13D38;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = r30 + r10;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (r9 & 0x3FFFFFFFu);
    r29 = r10;
    if (((int)(r9) >= (int)(r11))) goto L_82D13CAC;
    r10 = (r9 << 1);
    if (((int)(r11) >= (int)(r10))) goto L_82D13C98;
    r11 = r10;
L_82D13C98:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
L_82D13CAC:
    r10 = r30 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r8 = (r29 << 4);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r10 = r8 + r9;
    if (((r11) == (0))) goto L_82D13CEC;
    r9 = 16;
L_82D13CD0:
    r8 = r10;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    r10 = r10 + (16);
    *(__vector4 *)(r8) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D13CD0;
L_82D13CEC:
    r4 = r31 + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82D1D8F0(r3, r4, r5);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r28);
    if (((r10) != (0))) goto L_82D13D30;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D13D30:
    *(unsigned int *)((stack + (88))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
L_82D13D38:
    r27 = r31 + (96);
    r5 = ((unsigned int)stack) + (144);
    r4 = r25;
    r3 = r27;
    r3 = (unsigned int)fn_82D1D478(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    if (((r11) != (0))) goto L_82D13E3C;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    fn_82CE5410();
    r10 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = r10 + r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r9 = (r9 & 0x3FFFFFFFu);
    r29 = r10;
    if (((int)(r9) >= (int)(r11))) goto L_82D13DB0;
    r10 = (r9 << 1);
    if (((int)(r11) >= (int)(r10))) goto L_82D13D9C;
    r11 = r10;
L_82D13D9C:
    r6 = 16;
    r5 = r11;
    r4 = ((unsigned int)stack) + (104);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_82D13DB0:
    r10 = r10 + r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r8 = (r29 << 4);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r10);
    r10 = r8 + r9;
    if (((r11) == (0))) goto L_82D13DF0;
    r9 = 16;
L_82D13DD4:
    r8 = r10;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    r10 = r10 + (16);
    *(__vector4 *)(r8) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82D13DD4;
L_82D13DF0:
    r4 = r27;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82D1D8F0(r3, r4, r5);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r28);
    if (((r10) != (0))) goto L_82D13E34;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 16;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82D13E34:
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
L_82D13E3C:
    r5 = ((unsigned int)stack) + (160);
    r4 = ((unsigned int)stack) + (128);
    r3 = r27;
    r3 = (unsigned int)fn_82D1D478(r3, r4, r5);
    r11 = ((unsigned int)stack) + (144);
    v0 = *(const __vector4 *)(r25);
    r10 = ((unsigned int)stack) + (80);
    r9 = ((unsigned int)stack) + (160);
    r8 = ((unsigned int)stack) + (80);
    v13 = *(const __vector4 *)(r11);
    v12 = __vmsum3fp(v0, v13);
    __stvewx(v12, (void *)(r10), (int)(0));
    v11 = *(const __vector4 *)(r9);
    f0 = (double)(*(const float *)((stack + (80))));
    *(float *)((r24)) = (float)(f0);
    v10 = *(const __vector4 *)(r25);
    v9 = __vmsum3fp(v10, v11);
    __stvewx(v9, (void *)(r8), (int)(0));
    f0 = (double)(*(const float *)((stack + (80))));
    *(float *)((r23)) = (float)(f0);
    f13 = (double)(*(const float *)((r24)));
    f1 = (double)(float)(f13 - f0);
    return f1;
}
