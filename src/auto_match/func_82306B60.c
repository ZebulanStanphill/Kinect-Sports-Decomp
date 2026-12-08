#include "xdk/vectorintrinsics.h"

extern int fn_82250A18();
extern int fn_822B6908();
extern int fn_822C40E8();
extern int fn_82306C88();
extern int fn_82306E90();
extern unsigned int lbl_832975B0[];

__vector4 fn_82306B60(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r30 = r3;
    r29 = r4;
    r31 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = r9 - r10;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((r10) == (0))) goto L_82306C6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 - r11;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) == (0))) goto L_82306C6C;
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_82306BC4;
    r3 = (unsigned int)fn_82250A18(r3);
L_82306BC4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    r4 = r29;
    if (((r11) == (0))) goto L_82306C5C;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822B6908(r3);
    r11 = 0;
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(r31) = v0;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (288))));
    if (((r11) == (0))) goto L_82306C2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r11 = r11 + (2464);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82306C2C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r10) == (0))) goto L_82306C2C;
    r10 = 32;
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r11 = 1;
    *(__vector4 *)(r31) = v0;
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
L_82306C2C:
    r6 = 1;
    v1 = *(const __vector4 *)(r31);
    r4 = r29;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_822C40E8(r3, r4, r5);
    r11 = r3;
    r10 = 16;
    r3 = 1;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(((const char *)(r31) + (16))) = v0;
    goto L_82306C7C;
L_82306C5C:
    r5 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82306C88(r3, r4, r5);
    goto L_82306C7C;
L_82306C6C:
    r5 = r31;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82306E90(r3, r4, r5);
L_82306C7C:
    return v1;
}
