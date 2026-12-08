#include "xdk/vectorintrinsics.h"

extern void fn_82CE4040();
extern void fn_82CE4118();
extern void fn_82CE5410();
extern int fn_82CEBF80();
extern float lbl_82006848;
extern unsigned int lbl_821CA820[];
extern unsigned int lbl_8323B1A0[];
extern unsigned int lbl_8323B1D0[];
extern unsigned int lbl_8323B330[];

double fn_82D42E18(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r31 = r3;
    r30 = 0;
    r11 = 1;
    r10 = 0x80000000u;
    *(unsigned short *)(((char *)(r3) + (8))) = (unsigned short)(r30);
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    r26 = r4;
    *(unsigned char *)(((char *)(r3) + (1))) = (unsigned char)(r11);
    r4 = r6;
    *(unsigned short *)(((char *)(r31) + (2))) = (unsigned short)(r30);
    r3 = r3 + (32);
    *(unsigned short *)(((char *)(r31) + (10))) = (unsigned short)(r11);
    r28 = r5;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r30);
    r25 = r6;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r30);
    r29 = r31 + (20);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r10);
    r9 = 48;
    r24 = r31 + (48);
    v0 = *(const __vector4 *)(((const char *)(r25) + (48)));
    *(__vector4 *)(r24) = v0;
    fn_82CE5410();
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (r8 & 0x3FFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r27 + r28;
    if (((int)(r10) >= (int)(r11))) goto L_82D42ECC;
    r10 = (r10 << 1);
    if (((int)(r11) >= (int)(r10))) goto L_82D42EBC;
    r11 = r10;
L_82D42EBC:
    r6 = 4;
    r5 = r11;
    r4 = r29;
L_82D42ECC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (r10 << 2);
    r11 = r10 + r11;
    if (((int)(r28) <= (int)(0))) goto L_82D42EFC;
    ctr = r28;
L_82D42EE8:
    if (((r11) == (0))) goto L_82D42EF4;
    *(unsigned int *)((r11)) = (unsigned int)(r30);
L_82D42EF4:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82D42EE8;
L_82D42EFC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = (r27 << 2);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r11 + r28;
    r30 = r9 + r10;
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    if (((int)(r28) <= (int)(0))) goto L_82D42F54;
    r27 = r26 - r30;
L_82D42F20:
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r30))));
    if (((r29) == (0))) goto L_82D42F34;
    r3 = r29;
    fn_82CE4040(r3);
L_82D42F34:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r3) == (0))) goto L_82D42F44;
    fn_82CE4118(r3);
L_82D42F44:
    *(unsigned int *)((r30)) = (unsigned int)(r29);
    r28 = r28 + (-1);
    r30 = r30 + (4);
    if (((r28) != (0))) goto L_82D42F20;
L_82D42F54:
    r11 = (unsigned int)&lbl_8323B1A0;
    v13 = *(const __vector4 *)(r24);
    r10 = (unsigned int)&lbl_821CA820;
    v12 = __vspltisw(-0x1);
    r9 = (unsigned int)&lbl_8323B1A0;
    r8 = (unsigned int)&lbl_82006848;
    r7 = (unsigned int)&lbl_821CA820;
    r6 = ((unsigned int)stack) + (96);
    r5 = (unsigned int)&lbl_8323B330;
    v0 = *(const __vector4 *)(r9);
    r4 = 224;
    v11 = __vsubfp(v13, v0);
    f1 = (double)(*(const float *)((&lbl_82006848)));
    v0 = *(const __vector4 *)(r7);
    r3 = (unsigned int)&lbl_8323B330;
    *(float *)((stack + (96))) = (float)(f1);
    v10 = *(const __vector4 *)(r6);
    v9 = __vspltw(v10, 0x0);
    v8 = __vand(v11, v0);
    v0 = *(const __vector4 *)(((const char *)(r3) + (224)));
    v7 = __vcmpgefp(v9, v8);
    v6 = __vor(v7, v0);
    v5 = __vcmpequwR(v6, v12, &cr6);
    r11 = (unsigned int)&lbl_8323B1D0;
    r4 = r25;
    r5 = (unsigned int)&lbl_8323B1D0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82CEBF80(r3, r4, f1);
    r10 = r3;
    r9 = 2;
    r8 = (~(r30 | r30));
    r3 = r31;
    r6 = (unsigned int)(*(const unsigned char *)((r10)));
    r5 = r6 + (-1);
    r10 = (r11 & r9);
    r9 = (r10 | r7);
    r8 = r9 | 0x3F000000u;
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r8);
    return f1;
}
