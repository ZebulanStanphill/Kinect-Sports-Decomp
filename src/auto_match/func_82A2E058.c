#include "xdk/vectorintrinsics.h"

extern int fn_82A2BAF0();
extern void fn_82A2D260();
extern int fn_82A2D960();
extern int fn_82A2DC18();
extern int memcpy();

void fn_82A2E058(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[160];
    unsigned int r6, r7, r8, r9, r10, r11, r28, r29, r30, r31;

    r28 = r5;
    r6 = r5;
    r7 = ((unsigned int)stack) + (80);
    r5 = 0;
    r31 = r3;
    r30 = r4;
    r29 = 0;
    r3 = (unsigned int)fn_82A2BAF0(r3, r4, r5, r6, r7);
    if (((r3) != (0))) goto L_82A2E14C;
    r6 = ((unsigned int)stack) + (80);
    r5 = 0;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82A2DC18(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_82A2E150;
    r11 = 170;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = ((unsigned int)stack) + (96);
    r11 = (r30 / r11);
    r5 = 24;
    r11 = (unsigned int)((int)r11 * (170));
    r11 = r30 - r11;
    r11 = (unsigned int)((int)r11 * (24));
    r4 = r11 + r29;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r29 - r11;
    r11 = (unsigned int)((int)r11 >> 12);
    r11 = r11;
    r11 = (r11 << 3);
    r11 = r11 + r10;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    r10 = r9 + (255);
    *(unsigned char *)(((char *)(r11) + (4))) = (unsigned char)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r10 = (r9 >> 30);
    if (((r10) == (2))) goto L_82A2E12C;
    if (((r10) == (3))) goto L_82A2E12C;
    r4 = 0xC0000000u;
    r3 = r31;
    r4 = r4 | 0x32u;
    fn_82A2D260(r3, r4);
    r3 = 0xC0000000u;
    r3 = r3 | 0x32u;
    goto L_82A2E150;
L_82A2E12C:
    r8 = ((unsigned int)stack) + (80);
    r7 = r28;
    r6 = ((unsigned int)stack) + (96);
    r5 = 0;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82A2D960(r3, r4, r5);
    r29 = r3;
L_82A2E14C:
    r3 = r29;
L_82A2E150:
    return;
}
