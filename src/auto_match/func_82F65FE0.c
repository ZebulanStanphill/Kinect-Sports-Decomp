#include "xdk/vectorintrinsics.h"

extern int _errno();
extern int _invalid_parameter_noinfo();

void fn_82F65FE0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[672];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r27 = r5;
    r25 = r6;
    if (((r3) != (0))) goto L_82F6601C;
    if (((r4) == (0))) goto L_82F6601C;
L_82F66004:
    r3 = (unsigned int)_errno();
    r11 = 22;
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r3 = (unsigned int)_invalid_parameter_noinfo(r3);
L_82F66014:
    return;
L_82F6601C:
    if (((r27) == (0))) goto L_82F66004;
    if (((r25) == (0))) goto L_82F66004;
    if (((r4) < (2))) goto L_82F66014;
    r11 = r4 + (-1);
    r10 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)((int)r11 * (int)r27);
    r9 = ((unsigned int)stack) + (208);
    r22 = 0;
    r26 = r3;
    r28 = r11 + r3;
    r23 = r10 + (-4);
    r24 = r9 + (-4);
L_82F66058:
    r11 = r28 - r26;
    r11 = (r11 / r27);
    r11 = r11 + (1);
    if (((r11) > (8))) goto L_82F6610C;
    r30 = r28;
    if (((r28) <= (r26))) goto L_82F660F0;
    r28 = r26 + r27;
L_82F66080:
    r29 = r26;
    r31 = r28;
    if (((r28) > (r30))) goto L_82F660B8;
L_82F66090:
    r4 = r29;
    ctr = r25;
    r3 = r31;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) <= (int)(0))) goto L_82F660AC;
    r29 = r31;
L_82F660AC:
    r31 = r31 + r27;
    if (((r31) <= (r30))) goto L_82F66090;
L_82F660B8:
    r11 = r30;
    if (((r29) == (r30))) goto L_82F660E4;
    r10 = r29 - r30;
    ctr = r27;
L_82F660CC:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r9);
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82F660CC;
L_82F660E4:
    r30 = r30 - r27;
    if (((r30) > (r26))) goto L_82F66080;
L_82F660F0:
    r22 = r22 + (-1);
    r24 = r24 + (-4);
    r23 = r23 + (-4);
    if (((int)(r22) < (int)(0))) goto L_82F66014;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    goto L_82F66058;
L_82F6610C:
    r11 = (r11 >> 1);
    ctr = r25;
    r3 = r26;
    r11 = (unsigned int)((int)r11 * (int)r27);
    r29 = r11 + r26;
    r4 = r29;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) <= (int)(0))) goto L_82F6615C;
    r11 = r29;
    if (((r26) == (r29))) goto L_82F6615C;
    r10 = r26 - r29;
    ctr = r27;
L_82F66144:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r9);
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82F66144;
L_82F6615C:
    r4 = r28;
    ctr = r25;
    r3 = r26;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) <= (int)(0))) goto L_82F661A0;
    r11 = r28;
    if (((r26) == (r28))) goto L_82F661A0;
    r10 = r26 - r28;
    ctr = r27;
L_82F66188:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r9);
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82F66188;
L_82F661A0:
    r4 = r28;
    ctr = r25;
    r3 = r29;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) <= (int)(0))) goto L_82F661E4;
    r11 = r28;
    if (((r29) == (r28))) goto L_82F661E4;
    r10 = r29 - r28;
    ctr = r27;
L_82F661CC:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r9);
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82F661CC;
L_82F661E4:
    r31 = r26;
    r30 = r28;
L_82F661EC:
    if (((r29) <= (r31))) goto L_82F66220;
L_82F661F4:
    r31 = r31 + r27;
    if (((r31) >= (r29))) goto L_82F66220;
    r4 = r29;
    ctr = r25;
    r3 = r31;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) <= (int)(0))) goto L_82F661F4;
    if (((r29) > (r31))) goto L_82F66244;
L_82F66220:
    r31 = r31 + r27;
    if (((r31) > (r28))) goto L_82F66244;
    r4 = r29;
    ctr = r25;
    r3 = r31;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) <= (int)(0))) goto L_82F66220;
L_82F66244:
    r30 = r30 - r27;
    if (((r30) <= (r29))) goto L_82F66268;
    r4 = r29;
    ctr = r25;
    r3 = r30;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) > (int)(0))) goto L_82F66244;
L_82F66268:
    if (((r31) > (r30))) goto L_82F662A8;
    r11 = r30;
    if (((r31) == (r30))) goto L_82F66298;
    r10 = r31 - r30;
    ctr = r27;
L_82F66280:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r9);
    *(unsigned char *)((r11)) = (unsigned char)(r8);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82F66280;
L_82F66298:
    if (((r29) != (r30))) goto L_82F661EC;
    r29 = r31;
    goto L_82F661EC;
L_82F662A8:
    r30 = r30 + r27;
    if (((r29) >= (r30))) goto L_82F662E0;
L_82F662B4:
    r30 = r30 - r27;
    if (((r30) <= (r29))) goto L_82F662E0;
    r4 = r29;
    ctr = r25;
    r3 = r30;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82F662B4;
    if (((r29) < (r30))) goto L_82F66304;
L_82F662E0:
    r30 = r30 - r27;
    if (((r30) <= (r26))) goto L_82F66304;
    r4 = r29;
    ctr = r25;
    r3 = r30;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82F662E0;
L_82F66304:
    r11 = r28 - r31;
    r10 = r30 - r26;
    if (((int)(r10) < (int)(r11))) goto L_82F66340;
    if (((r26) >= (r30))) goto L_82F66330;
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r26);
    r22 = r22 + (1);
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r30);
    r24 = r24 + (4);
    r23 = r23 + (4);
L_82F66330:
    if (((r31) >= (r28))) goto L_82F660F0;
    r26 = r31;
    goto L_82F66058;
L_82F66340:
    if (((r31) >= (r28))) goto L_82F66354;
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r31);
    r24 = (unsigned int)(((char *)(r24) + (4)));
    r22 = r22 + (1);
    *(unsigned int *)(((char *)(r23) + (4))) = (unsigned int)(r28);
    r23 = (unsigned int)(((char *)(r23) + (4)));
L_82F66354:
    if (((r26) >= (r30))) goto L_82F660F0;
    r28 = r30;
    goto L_82F66058;
}
