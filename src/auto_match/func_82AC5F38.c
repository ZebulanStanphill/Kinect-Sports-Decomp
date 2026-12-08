#include "xdk/vectorintrinsics.h"

void fn_82AC5F38(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (68))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (72))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r9 = r9 + r11;
    if (((r10) >= (r9))) goto L_82AC5F74;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r10 = r9 + r10;
    if (((r11) >= (r10))) goto L_82AC5F74;
L_82AC5F68:
    r3 = 0x80000000u;
    r3 = r3 | 0x4005u;
    goto L_82AC61F8;
L_82AC5F74:
    *(unsigned int *)((stack + (-224))) = (unsigned int)(r11);
    r31 = 36;
    *(unsigned int *)((stack + (-236))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (-240))) = (unsigned int)(r3);
    *(unsigned int *)((stack + (-128))) = (unsigned int)(r31);
    r8 = 1;
    r11 = r10 ^ 0x1u;
    r6 = 0;
    r4 = r11 + (1);
    if (((r4) == (0))) goto L_82AC6104;
    r9 = ((unsigned int)stack) + (-128);
    r5 = ((unsigned int)stack) + (-240);
    r10 = ((unsigned int)stack) + (-224);
L_82AC5FB0:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (40))));
    if (((r8) >= (21))) goto L_82AC5F68;
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = r8 + (1);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    r10 = r10 + (4);
    if (((r7) == (0))) goto L_82AC6004;
    r30 = 32;
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r30);
    r9 = r9 + (4);
    if (((r8) >= (21))) goto L_82AC5F68;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r30 = (((r30 << 29) | (r30 >> 3)) & 0x0000007Cu);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r30);
    goto L_82AC609C;
L_82AC6004:
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r31);
    r9 = r9 + (4);
    if (((r8) >= (21))) goto L_82AC5F68;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = r8 + (1);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (24))));
    r29 = (r29 << 2);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r30);
    r10 = r10 + (4);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r29);
    r9 = r9 + (4);
    if (((r8) >= (21))) goto L_82AC5F68;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r8 = r8 + (1);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (28))));
    r29 = (r29 << 2);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r30);
    r10 = r10 + (4);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r29);
    r9 = r9 + (4);
    if (((r8) >= (21))) goto L_82AC5F68;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r8 = r8 + (1);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r29 = (((r29 << 29) | (r29 >> 3)) & 0x0000007Cu);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r30);
    r10 = r10 + (4);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r29);
    r9 = r9 + (4);
    if (((r8) >= (21))) goto L_82AC5F68;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (32))));
    r7 = (r7 << 2);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r7);
L_82AC609C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = r9 + (4);
    r10 = r10 + (4);
    r8 = r8 + (1);
    if (((r7) == (0))) goto L_82AC60D8;
    if (((r8) >= (21))) goto L_82AC5F68;
    r7 = (r7 & 0xFFFFFFFFu);
    r8 = r8 + (1);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    r10 = r10 + (4);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r30);
    r9 = r9 + (4);
L_82AC60D8:
    if (((r8) >= (21))) goto L_82AC5F68;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = r6 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r8 = r8 + (1);
    r5 = r5 + (4);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    *(unsigned int *)(((char *)(r9) + (4))) = (unsigned int)(r11);
    r9 = (unsigned int)(((char *)(r9) + (4)));
    if (((r6) < (r4))) goto L_82AC5FB0;
L_82AC6104:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    if (((r11) == (0))) goto L_82AC6138;
    if (((r8) >= (21))) goto L_82AC5F68;
    r11 = (r11 & 0xFFFFFFFFu);
    r10 = (r8 << 2);
    r9 = ((unsigned int)stack) + (-224);
    r7 = ((unsigned int)stack) + (-128);
    r8 = r8 + (1);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    *(unsigned int *)(((const char *)(r10) + (int)(r9))) = (unsigned int)(r11);
    *(unsigned int *)(((const char *)(r10) + (int)(r7))) = (unsigned int)(r6);
L_82AC6138:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    if (((r11) == (0))) goto L_82AC6178;
    if (((r8) >= (21))) goto L_82AC5F68;
    r10 = (r11 & 0xFFFFFFFFu);
    r9 = (r8 << 2);
    r7 = ((unsigned int)stack) + (-224);
    r6 = ((unsigned int)stack) + (-128);
    r8 = r8 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = r11 + (3);
    *(unsigned int *)(((const char *)(r9) + (int)(r7))) = (unsigned int)(r10);
    r11 = (r11 & 0xFFFFFFFCu);
    r11 = r11 + (8);
    *(unsigned int *)(((const char *)(r9) + (int)(r6))) = (unsigned int)(r11);
L_82AC6178:
    r3 = r8 + (-1);
    r10 = 0;
    if (((r3) == (0))) goto L_82AC61F4;
    r11 = 0;
L_82AC6188:
    r5 = r10 + (1);
    r4 = r5;
    if (((r5) >= (r8))) goto L_82AC61E4;
    r10 = r11 + (4);
L_82AC619C:
    r7 = ((unsigned int)stack) + (-128);
    r9 = ((unsigned int)stack) + (-224);
    r31 = ((unsigned int)stack) + (-224);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r7))));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r9))));
    r7 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    r6 = r6 + r9;
    if (((r7) >= (r6))) goto L_82AC61D4;
    r6 = ((unsigned int)stack) + (-128);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r7 = r6 + r7;
    if (((r9) < (r7))) goto L_82AC5F68;
L_82AC61D4:
    r4 = r4 + (1);
    r10 = r10 + (4);
    if (((r4) < (r8))) goto L_82AC619C;
L_82AC61E4:
    r10 = r5;
    r11 = r11 + (4);
    if (((r5) < (r3))) goto L_82AC6188;
L_82AC61F4:
    r3 = 0;
L_82AC61F8:
    return;
}
