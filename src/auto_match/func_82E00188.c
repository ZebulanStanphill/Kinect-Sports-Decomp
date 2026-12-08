#include "xdk/vectorintrinsics.h"

extern void fn_82D40568();

void fn_82E00188(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f31 = 0.0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-144))) = (double)(f31);
    r16 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r29 = 0;
    r19 = r3;
    r27 = r6;
    r31 = r7;
    r28 = r8;
    r25 = r29;
    if (((int)(r16) <= (int)(0))) goto L_82E002E8;
    r21 = r29;
    r30 = r6 + (28);
    r20 = -1;
    r17 = -1;
    r18 = 127;
    r22 = 32;
    r23 = 1;
L_82E001E0:
    r11 = (r21 << 1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (16))));
    r11 = r21 + r11;
    r11 = (r11 << 5);
    r26 = r11 + r10;
    if (((r27) == (0))) goto L_82E0024C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r10 = r26 + (16);
    *(unsigned int *)(((char *)(r30) + (-16))) = (unsigned int)(r29);
    r3 = r30 + (4);
    *(unsigned int *)(((char *)(r30) + (-20))) = (unsigned int)(r10);
    r24 = r30 + (-8);
    *(unsigned int *)(((char *)(r30) + (-24))) = (unsigned int)(r20);
    *(unsigned char *)(((char *)(r30) + (-12))) = (unsigned char)(r29);
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (-8))) = (unsigned int)(r29);
    *(unsigned char *)(((char *)(r30) + (-4))) = (unsigned char)(r29);
    *(unsigned int *)((r30)) = (unsigned int)(r29);
    *(unsigned char *)(((char *)(r30) + (-2))) = (unsigned char)(r17);
    *(unsigned char *)(((char *)(r30) + (-3))) = (unsigned char)(r18);
    fn_82D40568(r3);
    r9 = r27 - r24;
    *(float *)(((char *)(r30) + (48))) = (float)(f31);
    *(unsigned char *)(((char *)(r30) + (-3))) = (unsigned char)(r9);
    *(unsigned char *)(((char *)(r30) + (-11))) = (unsigned char)(r29);
    *(unsigned short *)(((char *)(r30) + (-10))) = (unsigned short)(r29);
L_82E0024C:
    r3 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r5 = (unsigned int)(*(const unsigned int *)((r26)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (212))));
    if (((int)(r6) <= (int)(0))) goto L_82E002D0;
    r11 = r29;
    r9 = r26 + (64);
    r8 = r26 + (80);
    r10 = (r29 << 2);
    r7 = 16;
L_82E00284:
    *(unsigned int *)((r31)) = (unsigned int)(r27);
    r11 = r11 + (1);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (208))));
    r25 = r25 + (1);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    r11 = (unsigned int)(signed char)r11;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r3);
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(((const char *)(r31) + (int)(r7))) = v0;
    r10 = (r11 << 2);
    v13 = *(const __vector4 *)(r8);
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r28);
    *(__vector4 *)(((const char *)(r31) + (int)(r22))) = v13;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r29);
    r31 = r31 + (80);
    r28 = r28 + (48);
    if (((int)(r11) < (int)(r6))) goto L_82E00284;
L_82E002D0:
    r11 = r21 + (1);
    r27 = r27 + (80);
    r21 = (unsigned int)(signed char)r11;
    r30 = r30 + (80);
    if (((int)(r21) < (int)(r16))) goto L_82E001E0;
L_82E002E8:
    r3 = r25;
    f31 = (double)(*(const double *)((stack + (-144))));
    return;
}
