#include "xdk/vectorintrinsics.h"

extern void fn_82CE4040();
extern void fn_82CE4118();
extern void fn_82CE5410();
extern float lbl_82006848;
extern unsigned int lbl_82132D50[];
extern unsigned int lbl_821CA820[];
extern unsigned int lbl_8323B1A0[];
extern unsigned int lbl_8323B330[];

void fn_82D42C58(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r30 = 0;
    r11 = 1;
    r10 = 48;
    *(unsigned short *)(((char *)(r3) + (8))) = (unsigned short)(r30);
    r9 = 0x80000000u;
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r3) + (1))) = (unsigned char)(r11);
    r31 = r3;
    *(unsigned short *)(((char *)(r3) + (2))) = (unsigned short)(r30);
    r26 = r4;
    *(unsigned short *)(((char *)(r3) + (10))) = (unsigned short)(r11);
    r28 = r5;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r30);
    r25 = r6;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    r29 = r3 + (20);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r9);
    v0 = *(const __vector4 *)(r6);
    *(__vector4 *)(((const char *)(r3) + (48))) = v0;
    fn_82CE5410();
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (r8 & 0x3FFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r11 = r27 + r28;
    if (((int)(r10) >= (int)(r11))) goto L_82D42CFC;
    r10 = (r10 << 1);
    if (((int)(r11) >= (int)(r10))) goto L_82D42CEC;
    r11 = r10;
L_82D42CEC:
    r6 = 4;
    r5 = r11;
    r4 = r29;
L_82D42CFC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (r10 << 2);
    r11 = r10 + r11;
    if (((int)(r28) <= (int)(0))) goto L_82D42D2C;
    ctr = r28;
L_82D42D18:
    if (((r11) == (0))) goto L_82D42D24;
    *(unsigned int *)((r11)) = (unsigned int)(r30);
L_82D42D24:
    r11 = r11 + (4);
    if (--ctr != 0) goto L_82D42D18;
L_82D42D2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = (r27 << 2);
    r10 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = r28 + r11;
    r30 = r9 + r10;
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    if (((int)(r28) <= (int)(0))) goto L_82D42D84;
    r27 = r26 - r30;
L_82D42D50:
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r27) + (int)(r30))));
    if (((r29) == (0))) goto L_82D42D64;
    r3 = r29;
    fn_82CE4040(r3);
L_82D42D64:
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r3) == (0))) goto L_82D42D74;
    fn_82CE4118(r3);
L_82D42D74:
    *(unsigned int *)((r30)) = (unsigned int)(r29);
    r28 = r28 + (-1);
    r30 = r30 + (4);
    if (((r28) != (0))) goto L_82D42D50;
L_82D42D84:
    r11 = (unsigned int)&lbl_82132D50;
    v12 = __vspltisw(-0x1);
    r10 = (unsigned int)&lbl_8323B1A0;
    r9 = (unsigned int)&lbl_82132D50;
    r8 = 32;
    r7 = (unsigned int)&lbl_8323B1A0;
    r6 = (unsigned int)&lbl_821CA820;
    r5 = (unsigned int)&lbl_82006848;
    v0 = *(const __vector4 *)(r9);
    r4 = (unsigned int)&lbl_821CA820;
    *(__vector4 *)(((const char *)(r31) + (32))) = v0;
    r3 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r7);
    r11 = (unsigned int)&lbl_8323B330;
    v11 = *(const __vector4 *)(r25);
    r10 = 224;
    f0 = (double)(*(const float *)((&lbl_82006848)));
    r9 = (unsigned int)&lbl_8323B330;
    v13 = *(const __vector4 *)(r4);
    *(float *)((stack + (80))) = (float)(f0);
    v10 = *(const __vector4 *)(r3);
    v9 = __vspltw(v10, 0x0);
    v8 = __vsubfp(v11, v0);
    v0 = *(const __vector4 *)(((const char *)(r9) + (224)));
    v7 = __vand(v8, v13);
    v6 = __vcmpgefp(v9, v7);
    v5 = __vor(v6, v0);
    v4 = __vcmpequwR(v5, v12, &cr6);
    r7 = 0x3F000000u;
    r6 = (~(r8 | r8));
    r3 = r31;
    r7 = (r7 & 0xFFFFFFFEu) | ((((r6 << 25) | (r6 >> 7))) & 0x00000001u);
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r7);
    return;
}
