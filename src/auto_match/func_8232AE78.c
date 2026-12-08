#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_8265C9E0();
extern int memcpy();
extern unsigned int lbl_821B0600[];
extern float ltcg_pool_0_0f;

void fn_8232AE78(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v77;
    unsigned int ctr = 0;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    r30 = r3;
    r31 = 0;
    r27 = 1;
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    r24 = r5;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r3 = r3 + (12);
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r27);
    r5 = 260;
    r3 = (unsigned int)memcpy(r3, r5);
    *(unsigned int *)(((char *)(r30) + (272))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (276))) = (unsigned int)(r31);
    r3 = 16;
    r29 = r30 + (272);
    fn_8265C9E0(r3);
    r11 = (unsigned int)&lbl_821B0600;
    r25 = (unsigned int)&lbl_821B0600;
    if (((r3) == (0))) goto L_8232AEF0;
    *(unsigned int *)((r3)) = (unsigned int)(r25);
    r26 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r31);
    goto L_8232AEF4;
L_8232AEF0:
    r26 = r31;
L_8232AEF4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    if (((r3) == (0))) goto L_8232AF04;
    fn_822315A0(r3);
L_8232AF04:
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r26);
    r3 = 16;
    *(unsigned int *)((r29)) = (unsigned int)(r31);
    r28 = r30 + (280);
    *(unsigned int *)(((char *)(r30) + (280))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (284))) = (unsigned int)(r31);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_8232AF40;
    *(unsigned int *)((r3)) = (unsigned int)(r25);
    r29 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r31);
    goto L_8232AF44;
L_8232AF40:
    r29 = r31;
L_8232AF44:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r3) == (0))) goto L_8232AF54;
    fn_822315A0(r3);
L_8232AF54:
    r11 = 304;
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r29);
    *(unsigned int *)((r28)) = (unsigned int)(r31);
    r29 = r30 + (328);
    *(unsigned int *)(((char *)(r30) + (288))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (320))) = (unsigned int)(r31);
    *(__vector4 *)(((const char *)(r30) + (304))) = v77;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    if (((r11) != (0))) goto L_8232AF84;
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r31);
    goto L_8232AFAC;
L_8232AF84:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r4 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    if (((r11) == (r24))) goto L_8232AFA4;
    r4 = 0;
L_8232AFA4:
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r29) + (16))) = (unsigned int)(r3);
L_8232AFAC:
    r3 = r30;
    *(unsigned int *)(((char *)(r30) + (352))) = (unsigned int)(r31);
    return;
}
