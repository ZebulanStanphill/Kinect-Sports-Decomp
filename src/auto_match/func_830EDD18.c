#include "xdk/vectorintrinsics.h"

extern int fn_82C75948();
extern int fn_830DC190();

void fn_830EDD18(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r29 = r4;
    r31 = r6;
    r5 = r9 + (1);
    r26 = r7;
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (620))));
    r27 = r3;
    r8 = (unsigned int)(*(const unsigned char *)((r9)));
    r28 = r3 + (168);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = 0;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r9 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r5);
    if (((r8) < (128))) goto L_830EDD88;
    r7 = r31;
    r6 = r29;
    r5 = r28;
    r3 = (unsigned int)fn_82C75948(r4, r5);
    r9 = r3;
    goto L_830EDDE4;
L_830EDD88:
    if (((int)(r8) <= (int)(0))) goto L_830EDDE0;
    ctr = r8;
L_830EDD94:
    r5 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = r11 + (2);
    r8 = (r5 & 0x3Fu);
    r3 = (r5 >> 8);
    r10 = r8 + r10;
    r8 = (unsigned int)((int)r3 * (int)r7);
    r10 = (r10 & 0x3Fu);
    r8 = r8 + r6;
    r5 = (unsigned int)(-(int)r5);
    r3 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r4))));
    r8 = (r8 ^ r5);
    r10 = r10 + (1);
    r5 = r8 - r5;
    r25 = (unsigned int)(*(const unsigned char *)(((const char *)(r28) + (int)(r3))));
    r9 = (r25 | r9);
    *(unsigned short *)(((const char *)(r3) + (int)(r30))) = (unsigned short)(r5);
    if (--ctr != 0) goto L_830EDD94;
L_830EDDE0:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
L_830EDDE4:
    r23 = 16;
    r24 = 32;
    r25 = 48;
    if (((r9) != (0))) goto L_830EDE44;
    r11 = (unsigned int)(*(const unsigned short *)((r30)));
    r9 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(short)r11;
    r8 = r11 + (1);
    r10 = (unsigned int)((int)r8 >> 1);
    r11 = r10 + r11;
    r10 = (unsigned int)((int)r11 >> 4);
    r11 = r10 + r11;
    r7 = r11 + (4);
    r6 = (unsigned int)((int)r7 >> 3);
    r5 = (r6 & 0xFFFFu);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r5);
    v0 = *(const __vector4 *)(r9);
    v13 = __vsplth(v0, 0x1);
    *(__vector4 *)(r26) = v13;
    *(__vector4 *)(((const char *)(r26) + (16))) = v13;
    *(__vector4 *)(((const char *)(r26) + (32))) = v13;
    *(__vector4 *)(((const char *)(r26) + (48))) = v13;
    goto L_830EDE50;
L_830EDE44:
    r4 = r26;
    r3 = r30;
    r3 = (unsigned int)fn_830DC190(r3, r4, r5);
L_830EDE50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (620))));
    r9 = 0;
    r5 = r11 + (1);
    r7 = (unsigned int)(*(const unsigned int *)((r29)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r5);
    if (((r8) < (128))) goto L_830EDEA4;
    r7 = r31;
    r6 = r29;
    r5 = r28;
    r3 = r27;
    r3 = (unsigned int)fn_82C75948(r3, r4, r5);
    r9 = r3;
    goto L_830EDF00;
L_830EDEA4:
    if (((int)(r8) <= (int)(0))) goto L_830EDEFC;
    ctr = r8;
L_830EDEB0:
    r5 = (unsigned int)(*(const unsigned short *)((r11)));
    r11 = r11 + (2);
    r8 = (r5 & 0x3Fu);
    r3 = (r5 >> 8);
    r10 = r8 + r10;
    r8 = (unsigned int)((int)r3 * (int)r7);
    r10 = (r10 & 0x3Fu);
    r8 = r8 + r6;
    r5 = (unsigned int)(-(int)r5);
    r3 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r4))));
    r8 = (r8 ^ r5);
    r10 = r10 + (1);
    r5 = r8 - r5;
    r29 = (unsigned int)(*(const unsigned char *)(((const char *)(r28) + (int)(r3))));
    r9 = (r29 | r9);
    *(unsigned short *)(((const char *)(r3) + (int)(r30))) = (unsigned short)(r5);
    if (--ctr != 0) goto L_830EDEB0;
L_830EDEFC:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
L_830EDF00:
    if (((r9) != (0))) goto L_830EDF5C;
    r10 = (unsigned int)(*(const unsigned short *)((r30)));
    r8 = ((unsigned int)stack) + (96);
    r11 = r26 + (64);
    r10 = (unsigned int)(short)r10;
    r7 = r10 + (1);
    r9 = (unsigned int)((int)r7 >> 1);
    r10 = r9 + r10;
    r9 = (unsigned int)((int)r10 >> 4);
    r10 = r9 + r10;
    r6 = r10 + (4);
    r5 = (unsigned int)((int)r6 >> 3);
    r4 = (r5 & 0xFFFFu);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r4);
    v0 = *(const __vector4 *)(r8);
    v13 = __vsplth(v0, 0x1);
    *(__vector4 *)(r11) = v13;
    *(__vector4 *)(((const char *)(r11) + (int)(r23))) = v13;
    *(__vector4 *)(((const char *)(r11) + (int)(r24))) = v13;
    *(__vector4 *)(((const char *)(r11) + (int)(r25))) = v13;
    return;
L_830EDF5C:
    r4 = r26 + (64);
    r3 = r30;
    r3 = (unsigned int)fn_830DC190(r3, r4, r5);
    return;
}
