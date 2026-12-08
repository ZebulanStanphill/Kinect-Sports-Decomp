#include "xdk/vectorintrinsics.h"

extern int fn_822B6908();
extern int fn_822C40E8();
extern int fn_8288B760();

__vector4 fn_823132B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1;

    r29 = r4 + (128);
    r28 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (360))));
    r31 = r4;
    r30 = r5;
    r26 = r6;
    v0 = *(const __vector4 *)(r29);
    r27 = 0;
    *(__vector4 *)(r5) = v0;
    if (((r3) == (0))) goto L_823132FC;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_82313300;
L_823132FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (364))));
L_82313300:
    if (((r11) == (0))) goto L_8231336C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_8231332C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    if (((r10) == (0))) goto L_8231332C;
    r10 = 304;
    v0 = *(const __vector4 *)(((const char *)(r11) + (304)));
    goto L_82313330;
L_8231332C:
    v0 = *(const __vector4 *)(r29);
L_82313330:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (288))));
    *(__vector4 *)(r30) = v0;
    if (((r11) != (0))) goto L_823133B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (3556))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) != (r10))) goto L_823133B8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (3552))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    if (((r11) != (r10))) goto L_823133B8;
    r11 = 3520;
    v0 = *(const __vector4 *)(((const char *)(r28) + (3520)));
    goto L_823133B0;
L_8231336C:
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822B6908(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (288))));
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(r30) = v0;
    if (((r11) == (0))) goto L_823133B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (2464))));
    r11 = r28 + (2464);
    if (((r10) == (0))) goto L_823133B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r10) == (0))) goto L_823133B8;
    r10 = 32;
    v0 = *(const __vector4 *)(((const char *)(r11) + (32)));
L_823133B0:
    *(__vector4 *)(r30) = v0;
L_823133B4:
    r27 = 1;
L_823133B8:
    r6 = 0;
    v1 = *(const __vector4 *)(r30);
    r5 = r28;
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822C40E8(r3, r4, r5);
    r11 = r3;
    r3 = r27;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r26) = v0;
    return v1;
}
