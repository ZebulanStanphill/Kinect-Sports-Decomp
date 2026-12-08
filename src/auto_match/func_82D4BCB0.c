#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern int fn_82DCC2C0();
extern unsigned int lbl_8323B4A0[];

void fn_82D4BCB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0;

    r26 = (unsigned int)&lbl_8323B4A0;
    r29 = r3;
    r30 = r4;
    r27 = r5;
    r31 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D4BD04;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D4BD04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = ((unsigned int)stack) + (207);
    r9 = 32;
    r8 = r11 + (1);
    r6 = (r10 & 0xFFFFFFF0u);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r8);
    r7 = 16;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r28 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (52))));
    v0 = *(const __vector4 *)(((const char *)(r30) + (32)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    *(unsigned int *)((stack + (144))) = (unsigned int)(r28);
    *(__vector4 *)(((const char *)(r6) + (16))) = v0;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r6) + (36))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r6) + (40))) = (unsigned int)(r5);
    r5 = r11 + (16);
    *(unsigned int *)(((char *)(r6) + (32))) = (unsigned int)(r4);
    if (((r11) != (0))) goto L_82D4BD5C;
    r5 = r28;
L_82D4BD5C:
    r8 = r31;
    r7 = r27;
    r4 = ((unsigned int)stack) + (80);
    r3 = r29;
    r3 = (unsigned int)fn_82DCC2C0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)((r29)));
    if (((r10) == (0))) goto L_82D4BD94;
    r11 = r11 + (8);
    r10 = (r11 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r31))) = (unsigned int)(r28);
L_82D4BD94:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r9))) goto L_82D4BDCC;
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r5 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r5);
L_82D4BDCC:
    r3 = r29;
    return;
}
