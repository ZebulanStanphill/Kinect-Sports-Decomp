#include "xdk/vectorintrinsics.h"

extern int fn_82C75948();
extern int fn_830DC190();

void fn_830EDBD0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r8 = r4;
    r28 = r7;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r27 = (unsigned int)(2 - (int)r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (620))));
    r5 = r3 + (168);
    r26 = r11 + (1);
    r7 = (unsigned int)(*(const unsigned int *)((r8)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (4))));
    r10 = 0;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (40))));
    r9 = 0;
    r29 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (20))));
    *(unsigned int *)(((char *)(r6) + (24))) = (unsigned int)(r26);
    if (((r29) < (128))) goto L_830EDC3C;
    r7 = r6;
    r6 = r8;
    r3 = (unsigned int)fn_82C75948(r4, r5);
    r9 = r3;
    goto L_830EDC98;
L_830EDC3C:
    if (((int)(r29) <= (int)(0))) goto L_830EDC94;
    ctr = r29;
L_830EDC48:
    r3 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = r11 + (2);
    r8 = (r3 & 0x3Fu);
    r29 = (r3 >> 8);
    r10 = r8 + r10;
    r8 = (unsigned int)((int)r29 * (int)r7);
    r10 = (r10 & 0x3Fu);
    r8 = r8 + r30;
    r3 = (unsigned int)(-(int)r3);
    r29 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r4))));
    r8 = (r8 ^ r3);
    r10 = r10 + (1);
    r3 = r8 - r3;
    r26 = (unsigned int)(*(const unsigned char *)(((const char *)(r29) + (int)(r5))));
    r9 = (r26 | r9);
    *(unsigned short *)(((const char *)(r29) + (int)(r31))) = (unsigned short)(r3);
    if (--ctr != 0) goto L_830EDC48;
L_830EDC94:
    *(unsigned int *)(((char *)(r6) + (20))) = (unsigned int)(r11);
L_830EDC98:
    r11 = (r27 << 6);
    if (((r9) != (0))) goto L_830EDD04;
    r10 = (unsigned int)(*(const unsigned short *)((r31)));
    r8 = ((unsigned int)stack) + (80);
    r11 = r11 + r28;
    r10 = (unsigned int)(short)r10;
    r6 = 16;
    r7 = r10 + (1);
    r5 = 32;
    r9 = (unsigned int)((int)r7 >> 1);
    r4 = 48;
    r10 = r9 + r10;
    r9 = (unsigned int)((int)r10 >> 4);
    r10 = r9 + r10;
    r3 = r10 + (4);
    r10 = (unsigned int)((int)r3 >> 3);
    r9 = (r10 & 0xFFFFu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    v0 = *(const __vector4 *)(r8);
    v13 = __vsplth(v0, 0x1);
    *(__vector4 *)(r11) = v13;
    *(__vector4 *)(((const char *)(r11) + (16))) = v13;
    *(__vector4 *)(((const char *)(r11) + (32))) = v13;
    *(__vector4 *)(((const char *)(r11) + (48))) = v13;
    return;
L_830EDD04:
    r3 = r31;
    r4 = r11 + r28;
    r3 = (unsigned int)fn_830DC190(r3, r4, r5);
    return;
}
