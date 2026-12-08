#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern void fn_82CE5410();
extern int fn_82DBBD28();
extern int fn_82DBBF60();
extern unsigned int lbl_8323B4A0[];

void fn_82DBB0C8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r28 = r4;
    r30 = r5;
    r27 = r6;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    if (((r3) == (0))) goto L_82DBB290;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r26 = (unsigned int)&lbl_8323B4A0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r9))) goto L_82DBB148;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82DBB148:
    r4 = 24;
    r3 = r29;
    r3 = (unsigned int)fn_82DBBD28(r3, r4);
    if (((r3) != (0))) goto L_82DBB210;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 64;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82DBB198;
    r11 = 24;
    r10 = 64;
    *(unsigned short *)((r3)) = (unsigned short)(r11);
    r31 = r3;
    *(unsigned short *)(((char *)(r3) + (16))) = (unsigned short)(r10);
    goto L_82DBB19C;
L_82DBB198:
    r31 = 0;
L_82DBB19C:
    r5 = r31;
    r4 = r30;
    r3 = r29;
    r3 = (unsigned int)fn_82DBBF60(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    if (((r28) != (r11))) goto L_82DBB1E4;
    r10 = 32;
    v0 = *(const __vector4 *)(r27);
    r11 = r31 + (48);
    *(__vector4 *)(((const char *)(r31) + (32))) = v0;
    *(float *)(((char *)(r31) + (48))) = (float)(f0);
    v13 = *(const __vector4 *)(r11);
    v12 = __vspltw(v13, 0x0);
    *(__vector4 *)(r11) = v12;
    goto L_82DBB25C;
L_82DBB1E4:
    r11 = r31 + (32);
    r9 = 48;
    *(float *)(((char *)(r31) + (32))) = (float)(f0);
    v0 = *(const __vector4 *)(r11);
    v13 = __vspltw(v0, 0x0);
    *(__vector4 *)(r11) = v13;
    v12 = *(const __vector4 *)(r27);
    *(__vector4 *)(((const char *)(r31) + (48))) = v12;
    goto L_82DBB25C;
L_82DBB210:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    v0 = *(const __vector4 *)(r27);
    r11 = 32;
    if (((r28) == (r11))) goto L_82DBB228;
    r11 = 48;
L_82DBB228:
    *(__vector4 *)(((const char *)(r3) + (int)(r11))) = v0;
    f13 = (double)(*(const float *)(((char *)(r3) + (44))));
    if (((f13) != (f0))) goto L_82DBB25C;
    f13 = (double)(*(const float *)(((char *)(r3) + (60))));
    if (((f13) != (f0))) goto L_82DBB25C;
    *(float *)(((char *)(r3) + (44))) = (float)(f0);
    *(float *)(((char *)(r3) + (60))) = (float)(f0);
L_82DBB25C:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82DBB290;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82DBB290:
    return;
}
