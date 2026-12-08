#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern void fn_82522D98();
extern int fn_82624D70();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];

void fn_82624F40(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0;

    r11 = (r6 & 0xFFFFu);
    r28 = r3;
    r11 = (unsigned int)((int)r11 * (464));
    r30 = r11 + (1136);
    r27 = r4;
    r3 = r30;
    r26 = r5;
    r24 = r6;
    r25 = r7;
    r29 = r8;
    fn_82522D98(r3);
    r5 = r30;
    r4 = 0;
    r31 = r3;
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_82192730;
    *(unsigned int *)((r31)) = (unsigned int)(r28);
    r9 = (unsigned int)&lbl_821CA45C;
    *(unsigned short *)(((char *)(r31) + (6))) = (unsigned short)(r24);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_82192730;
    r9 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)(short)r24;
    r30 = 0;
    r28 = -1;
    f13 = (double)(*(const float *)(((char *)(r11) + (36))));
    f12 = (double)(*(const float *)(((char *)(r10) + (4))));
    r11 = r8 + (-1);
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    *(unsigned int *)(((char *)(r31) + (432))) = (unsigned int)(r30);
    *(float *)(((char *)(r31) + (12))) = (float)(f13);
    *(unsigned int *)(((char *)(r31) + (568))) = (unsigned int)(r28);
    *(float *)(((char *)(r31) + (20))) = (float)(f12);
    *(float *)(((char *)(r31) + (388))) = (float)(f0);
    *(float *)(((char *)(r31) + (348))) = (float)(f0);
    *(float *)(((char *)(r31) + (356))) = (float)(f0);
    if (((int)(r11) <= (int)(0))) goto L_82625010;
    r11 = r30;
L_82624FE8:
    r10 = (unsigned int)((int)r11 * (464));
    r10 = r10 + r31;
    r11 = r11 + (1);
    r9 = (unsigned int)(short)r11;
    *(unsigned short *)(((char *)(r10) + (834))) = (unsigned short)(r9);
    r11 = r9;
    r10 = (unsigned int)(*(const short *)(((char *)(r31) + (6))));
    r10 = r10 + (-1);
    if (((int)(r9) < (int)(r10))) goto L_82624FE8;
L_82625010:
    r11 = (unsigned int)(*(const short *)(((char *)(r31) + (6))));
    r10 = 48;
    r11 = (unsigned int)((int)r11 * (464));
    v0 = *(const __vector4 *)(r25);
    r11 = r11 + r31;
    r9 = 1;
    r8 = 6;
    r5 = r26;
    r4 = r27;
    *(unsigned short *)(((char *)(r11) + (370))) = (unsigned short)(r28);
    *(__vector4 *)(((const char *)(r31) + (48))) = v0;
    f0 = (double)(*(const float *)((r29)));
    r3 = r31;
    *(float *)(((char *)(r31) + (148))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r29) + (4))));
    *(float *)(((char *)(r31) + (152))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r29) + (8))));
    *(float *)(((char *)(r31) + (156))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (336))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (508))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (596))) = (unsigned int)(r8);
    r3 = (unsigned int)fn_82624D70(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (644))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (652))) = (unsigned int)(r28);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (648))) = (unsigned int)(r30);
    return;
}
