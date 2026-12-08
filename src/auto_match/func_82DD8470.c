#include "xdk/vectorintrinsics.h"

void fn_82DD8470(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[64];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r29, r30, r31;
    __vector4 v0;
    unsigned int ctr;

    r11 = ((unsigned int)stack) + (-112);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2))));
    r10 = ((unsigned int)stack) + (-112);
    v0 = *(const __vector4 *)(r11);
    v0 = __vxor(v0, v0);
    *(__vector4 *)(r10) = v0;
    if (((r7) == (0))) goto L_82DD850C;
    r10 = (r7 & 0xFFu);
    r11 = r3 + (8);
    ctr = r10;
    r10 = 1;
L_82DD84A8:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r6 = ((unsigned int)stack) + (-112);
    r29 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r4 = ((unsigned int)stack) + (-112);
    r30 = (r9 >> 4);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (-3))));
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (-4))));
    r5 = (r29 >> 4);
    r9 = r8 + r31;
    *(unsigned char *)(((const char *)(r30) + (int)(r6))) = (unsigned char)(r10);
    *(unsigned char *)(((const char *)(r5) + (int)(r4))) = (unsigned char)(r10);
    if (((int)(r9) < (int)(3))) goto L_82DD84EC;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r6 = ((unsigned int)stack) + (-112);
    r5 = (r8 >> 4);
    *(unsigned char *)(((const char *)(r5) + (int)(r6))) = (unsigned char)(r10);
L_82DD84EC:
    if (((r9) != (4))) goto L_82DD8504;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r8 = ((unsigned int)stack) + (-112);
    r6 = (r9 >> 4);
    *(unsigned char *)(((const char *)(r6) + (int)(r8))) = (unsigned char)(r10);
L_82DD8504:
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82DD84A8;
L_82DD850C:
    r11 = (r7 << 3);
    r9 = (unsigned int)(*(const unsigned char *)((r3)));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r7 = 0;
    r11 = r11 + r3;
    r5 = 0;
    r10 = r11 + (4);
    r11 = r8 + r9;
    r6 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82DD8578;
    ctr = r11;
    r8 = r10 + (-2);
    r11 = ((unsigned int)stack) + (-96);
    r9 = ((unsigned int)stack) + (-112);
L_82DD8544:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r9))));
    *(unsigned int *)((r11)) = (unsigned int)(r6);
    if (((r9) == (0))) goto L_82DD8564;
    r9 = (unsigned int)(*(const unsigned short *)((r10)));
    r5 = r5 + (1);
    r6 = r6 + (16);
    *(unsigned short *)(((char *)(r8) + (2))) = (unsigned short)(r9);
    r8 = (unsigned int)(((char *)(r8) + (2)));
L_82DD8564:
    r7 = r7 + (1);
    r11 = r11 + (4);
    r10 = r10 + (2);
    r9 = ((unsigned int)stack) + (-112);
    if (--ctr != 0) goto L_82DD8544;
L_82DD8578:
    r11 = (unsigned int)(*(const unsigned char *)((r3)));
    r9 = ((unsigned int)stack) + (-96);
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2))));
    r10 = 0;
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r9))));
    r4 = ((r6 >> 4) & 0x000000FFu);
    r11 = r5 - r4;
    *(unsigned char *)((r3)) = (unsigned char)(r4);
    *(unsigned char *)(((char *)(r3) + (1))) = (unsigned char)(r11);
    if (((r8) == (0))) goto L_82DD8610;
    r11 = r3 + (3);
    r9 = ((unsigned int)stack) + (-96);
L_82DD85B0:
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (5))));
    r7 = ((unsigned int)stack) + (-96);
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (6))));
    r5 = ((unsigned int)stack) + (-96);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (7))));
    r8 = ((((r8 << 30) | (r8 >> 2))) & 0x3FFFFFFCu);
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (8))));
    r6 = ((((r6 << 30) | (r6 >> 2))) & 0x3FFFFFFCu);
    r4 = ((((r4 << 30) | (r4 >> 2))) & 0x3FFFFFFCu);
    r31 = ((((r31 << 30) | (r31 >> 2))) & 0x3FFFFFFCu);
    r30 = ((unsigned int)stack) + (-96);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r9))));
    r10 = r10 + (1);
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r7))));
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r4) + (int)(r5))));
    r5 = r8;
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r30))));
    *(unsigned char *)(((char *)(r11) + (5))) = (unsigned char)(r5);
    *(unsigned char *)(((char *)(r11) + (6))) = (unsigned char)(r7);
    *(unsigned char *)(((char *)(r11) + (7))) = (unsigned char)(r6);
    *(unsigned char *)(((char *)(r11) + (8))) = (unsigned char)(r8);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    r5 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2))));
    if (((r10) < (r5))) goto L_82DD85B0;
L_82DD8610:
    return;
}
