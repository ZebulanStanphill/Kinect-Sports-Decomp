#include "xdk/vectorintrinsics.h"

extern int fn_8263CD40();

void fn_8263CFF8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f31;

    *(double *)((stack + (-104))) = (double)(f31);
    r22 = r3;
    f31 = f1;
    r3 = r4;
    r28 = r5;
    r29 = r6;
    r21 = r8;
    r23 = r10;
    r11 = ((r10 >> 16) & 0x00000003u);
    r27 = 1;
    if (((r11) != (0))) goto L_8263D038;
    r26 = 1;
    goto L_8263D048;
L_8263D038:
    r26 = 0;
    if (((r11) == (1))) goto L_8263D048;
    r27 = 0;
L_8263D048:
    r11 = 40;
    r10 = 8;
    r11 = (r11 << (r27 & 31));
    r10 = (r10 << (r26 & 31));
    r9 = r11 + r3;
    r8 = r10 + r28;
    r4 = r9 + (-1);
    r30 = r8 + (-1);
    r4 = (unsigned int)((int)r4 / (int)r11);
    r25 = (unsigned int)((int)r29 / (int)r11);
    r5 = r5 + (-1);
    r8 = r8 + (-1);
    r31 = (unsigned int)((int)r4 * (int)r11);
    r6 = r6 + (-1);
    r9 = r9 + (-1);
    r4 = (unsigned int)((int)r30 / (int)r10);
    r30 = (unsigned int)((int)r25 * (int)r11);
    r5 = (r11 & ~r5);
    r8 = (r11 & ~r8);
    r6 = (r10 & ~r6);
    r11 = (unsigned int)((int)r7 / (int)r10);
    r9 = (r10 & ~r9);
    r25 = (unsigned int)((int)r4 * (int)r10);
    r24 = (unsigned int)((int)r11 * (int)r10);
    if (((int)(r31) >= (int)(r30))) goto L_8263D208;
    if (((int)(r25) >= (int)(r24))) goto L_8263D208;
    r11 = ((unsigned int)stack) + (112);
    if (((int)(r31) <= (int)(r3))) goto L_8263D108;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r3);
    r11 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r7);
L_8263D108:
    if (((int)(r30) >= (int)(r29))) goto L_8263D124;
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r7);
    r11 = r11 + (16);
L_8263D124:
    if (((int)(r25) <= (int)(r28))) goto L_8263D140;
    *(unsigned int *)((r11)) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r25);
    r11 = r11 + (16);
L_8263D140:
    if (((int)(r24) >= (int)(r7))) goto L_8263D15C;
    *(unsigned int *)((r11)) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r7);
    r11 = r11 + (16);
L_8263D15C:
    r10 = ((unsigned int)stack) + (112);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    r11 = r11 - r10;
    r4 = (unsigned int)((int)r11 >> 4);
    if (((r4) == (0))) goto L_8263D198;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r9 = r29;
    r8 = r23;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r6 = r21;
    f1 = f31;
    r5 = ((unsigned int)stack) + (112);
    r3 = r22;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8263CD40(r3, r4, r5);
L_8263D198:
    r11 = 1;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (404))));
    r8 = (unsigned int)((int)r31 >> (r27 & 31));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (388))));
    r23 = (r23 & 0xFFFCFFFFu) | ((((r11 << 17) | (r11 >> 15))) & 0x00030000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r11 = (unsigned int)((int)r25 >> (r26 & 31));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r11 = (unsigned int)((int)r30 >> (r27 & 31));
    r9 = (unsigned int)((int)r24 >> (r26 & 31));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r9);
    r11 = (r23 & 0x3FFFu);
    r9 = r29;
    f1 = f31;
    r11 = (r11 >> (r27 & 31));
    r11 = (r11 & 0x00003FFFu) | ((r23) & 0xFFFFC000u);
    r6 = r21;
    r8 = r11;
    r11 = (r11 >> 18);
    r5 = ((unsigned int)stack) + (96);
    r11 = (r11 >> (r27 & 31));
    r8 = (r8 & 0x0003FFFFu) | ((((r11 << 18) | (r11 >> 14))) & 0xFFFC0000u);
    r4 = 1;
    r3 = r22;
    r3 = (unsigned int)fn_8263CD40(r3, r4, r5);
    goto L_8263D244;
L_8263D208:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (396))));
    r8 = r23;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    r6 = r21;
    r5 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (380))));
    r4 = 1;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (372))));
    r3 = r22;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    f1 = f31;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r7);
    r3 = (unsigned int)fn_8263CD40(r3, r4, r5);
L_8263D244:
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
}
