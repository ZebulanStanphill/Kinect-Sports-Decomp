#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern unsigned int lbl_8323B4A0[];

void fn_82D4A0E8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v10, v11, v12, v13;
    unsigned int ctr = 0;

    r27 = (unsigned int)&lbl_8323B4A0;
    r28 = r3;
    r29 = r4;
    r30 = r5;
    r31 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82D4A13C;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82D4A13C:
    r9 = 6;
    r10 = ((unsigned int)stack) + (72);
    r11 = r30 + (-8);
    ctr = r9;
L_82D4A14C:
    if (--ctr != 0) goto L_82D4A14C;
    r10 = 32;
    v0 = *(const __vector4 *)(r30);
    r9 = 16;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (96);
    r5 = r11 + (1);
    v13 = *(const __vector4 *)(((const char *)(r29) + (32)));
    r6 = r31;
    v12 = *(const __vector4 *)(((const char *)(r30) + (16)));
    v11 = __vsubfp(v0, v13);
    v10 = __vsubfp(v12, v13);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (24))));
    r5 = ((unsigned int)stack) + (80);
    r3 = r28;
    *(__vector4 *)(r8) = v11;
    *(__vector4 *)(r7) = v10;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned char *)((r28)));
    if (((r9) == (0))) goto L_82D4A1D8;
    r11 = r11 + (8);
    r10 = 0;
    r9 = (r11 << 2);
    *(unsigned int *)(((const char *)(r9) + (int)(r31))) = (unsigned int)(r10);
L_82D4A1D8:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r9))) goto L_82D4A210;
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r5 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r5);
L_82D4A210:
    r3 = r28;
    return;
}
