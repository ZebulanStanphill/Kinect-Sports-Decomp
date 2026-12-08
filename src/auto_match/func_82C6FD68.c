#include "xdk/vectorintrinsics.h"

extern int memcpy();

void fn_82C6FD68(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack[224];
    unsigned int r11, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r24 = r3;
    r23 = r4;
    r18 = r5;
    r17 = r6;
    r21 = r7;
    r16 = r8;
    r15 = r9;
    r27 = r10;
    if (((r4) == (0))) goto L_82C701AC;
    if (((r5) == (0))) goto L_82C701AC;
    if (((r6) == (0))) goto L_82C701AC;
    if (((r7) == (0))) goto L_82C701AC;
    if (((r8) == (0))) goto L_82C701AC;
    if (((r9) == (0))) goto L_82C701AC;
    if (((r10) == (0))) goto L_82C701AC;
    r19 = (unsigned int)(*(const unsigned int *)((stack + (308))));
    if (((r19) == (0))) goto L_82C701AC;
    r20 = (unsigned int)(*(const unsigned int *)((stack + (316))));
    if (((r20) == (0))) goto L_82C701AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r31 = 0;
    r22 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82C6FF54;
    r26 = 0;
L_82C6FDFC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r10))));
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r9))));
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r8))));
    r25 = (unsigned int)(*(const unsigned int *)(((const char *)(r26) + (int)(r7))));
    if (((int)(r30) >= (int)(r11))) goto L_82C6FE2C;
    r11 = r30;
L_82C6FE2C:
    if (((int)(r11) <= (int)(0))) goto L_82C6FE44;
    r5 = r11;
    r4 = r31 + r23;
    r3 = r31 + r27;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C6FE44:
    r11 = (unsigned int)(0 - (int)r28);
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (r28 >> 31);
    r8 = r9;
    r11 = (r8 & r28);
    r7 = r10 - r11;
    r5 = r7 + (-1);
    if (((int)(r5) <= (int)(0))) goto L_82C6FE7C;
    r11 = r11 + r31;
    r10 = r11 + r23;
    r11 = r11 + r27;
    r4 = r10 + (1);
    r3 = r11 + (1);
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C6FE7C:
    r10 = r29 + (1);
    if (((int)(r29) > (int)(-1))) goto L_82C6FE8C;
    r10 = 0;
L_82C6FE8C:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((int)(r25) >= (int)(r11))) goto L_82C6FE9C;
    r11 = r25;
L_82C6FE9C:
    r5 = r11 - r10;
    if (((int)(r5) <= (int)(0))) goto L_82C6FEB4;
    r11 = r10 + r31;
    r4 = r11 + r23;
    r3 = r11 + r27;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C6FEB4:
    r10 = (unsigned int)(0 - (int)r30);
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r9 = (r30 >> 31);
    r8 = r9;
    r10 = (r8 & r30);
    if (((int)(r29) >= (int)(r11))) goto L_82C6FED8;
    r11 = r29;
    goto L_82C6FEDC;
L_82C6FED8:
    r11 = r11 + (-1);
L_82C6FEDC:
    r11 = r11 - r10;
    r5 = r11 + (1);
    if (((int)(r5) <= (int)(0))) goto L_82C6FEF8;
    r11 = r10 + r31;
    r4 = r11 + r21;
    r3 = r11 + r27;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C6FEF8:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = r28;
    if (((int)(r28) < (int)(r11))) goto L_82C6FF0C;
    r10 = r11 + (-1);
L_82C6FF0C:
    r11 = (unsigned int)(0 - (int)r25);
    r9 = (r25 >> 31);
    r8 = r9;
    r11 = (r8 & r25);
    r7 = r10 - r11;
    r5 = r7 + (1);
    if (((int)(r5) <= (int)(0))) goto L_82C6FF38;
    r11 = r11 + r31;
    r4 = r11 + r21;
    r3 = r11 + r27;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C6FF38:
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    r22 = r22 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r26 = r26 + (4);
    r31 = r10 + r31;
    if (((int)(r22) < (int)(r11))) goto L_82C6FDFC;
L_82C6FF54:
    r29 = 0;
    r22 = 0;
    if (((int)(r11) <= (int)(0))) goto L_82C701A0;
    r23 = 0;
L_82C6FF68:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (24))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (28))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (32))));
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r23) + (int)(r10))));
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r23) + (int)(r9))));
    r26 = (unsigned int)(*(const unsigned int *)(((const char *)(r23) + (int)(r8))));
    r25 = (unsigned int)(*(const unsigned int *)(((const char *)(r23) + (int)(r7))));
    if (((int)(r28) >= (int)(r11))) goto L_82C6FF98;
    r11 = r28;
L_82C6FF98:
    r11 = r11 + (1);
    r31 = (unsigned int)((int)r11 >> 1);
    if (((int)(r31) <= (int)(0))) goto L_82C6FFC4;
    r5 = r31;
    r4 = r29 + r18;
    r3 = r29 + r19;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r31;
    r4 = r29 + r17;
    r3 = r29 + r20;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C6FFC4:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82C6FFDC;
    r11 = r11 + (-1);
    goto L_82C6FFE0;
L_82C6FFDC:
    r11 = r11 + (-2);
L_82C6FFE0:
    r10 = (unsigned int)(0 - (int)r26);
    r9 = (r26 >> 31);
    r8 = r9;
    r7 = (r8 & r26);
    r10 = r11 - r7;
    r6 = r10 + (1);
    r30 = (unsigned int)((int)r6 >> 1);
    if (((int)(r30) <= (int)(0))) goto L_82C70030;
    r11 = (unsigned int)((int)r11 >> 1);
    r5 = r30;
    r11 = r11 - r30;
    r11 = r11 + (1);
    r31 = r11 + r29;
    r4 = r31 + r18;
    r3 = r31 + r19;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r30;
    r4 = r31 + r17;
    r3 = r31 + r20;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C70030:
    r11 = r27 + (1);
    if (((int)(r27) > (int)(-1))) goto L_82C70040;
    r11 = 0;
L_82C70040:
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82C70050;
    r11 = r11 + (1);
L_82C70050:
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((int)(r25) >= (int)(r10))) goto L_82C70060;
    r10 = r25;
L_82C70060:
    r10 = r10 - r11;
    r10 = r10 + (1);
    r30 = (unsigned int)((int)r10 >> 1);
    if (((int)(r30) <= (int)(0))) goto L_82C70098;
    r11 = (unsigned int)((int)r11 >> 1);
    r5 = r30;
    r31 = r11 + r29;
    r4 = r31 + r18;
    r3 = r31 + r19;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r30;
    r4 = r31 + r17;
    r3 = r31 + r20;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C70098:
    r11 = (unsigned int)(0 - (int)r28);
    r10 = (r28 >> 31);
    r9 = r10;
    r11 = (r9 & r28);
    r8 = (r11 & 0x1u);
    if (((r8) == (0))) goto L_82C700B8;
    r11 = r11 + (1);
L_82C700B8:
    r10 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((int)(r27) >= (int)(r10))) goto L_82C700CC;
    r10 = r27;
    goto L_82C700D0;
L_82C700CC:
    r10 = r10 + (-1);
L_82C700D0:
    r10 = r10 - r11;
    r10 = r10 + (2);
    r30 = (unsigned int)((int)r10 >> 1);
    if (((int)(r30) <= (int)(0))) goto L_82C70108;
    r11 = (unsigned int)((int)r11 >> 1);
    r5 = r30;
    r31 = r11 + r29;
    r4 = r31 + r16;
    r3 = r31 + r19;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r30;
    r4 = r31 + r15;
    r3 = r31 + r20;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C70108:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((int)(r26) >= (int)(r11))) goto L_82C7011C;
    r11 = r26;
    goto L_82C70120;
L_82C7011C:
    r11 = r11 + (-1);
L_82C70120:
    r10 = (r11 & 0x1u);
    if (((r10) == (0))) goto L_82C70130;
    r11 = r11 + (-1);
L_82C70130:
    r10 = (unsigned int)(0 - (int)r25);
    r9 = (r25 >> 31);
    r8 = r9;
    r7 = (r8 & r25);
    r10 = r11 - r7;
    r6 = r10 + (2);
    r30 = (unsigned int)((int)r6 >> 1);
    if (((int)(r30) <= (int)(0))) goto L_82C70180;
    r11 = (unsigned int)((int)r11 >> 1);
    r5 = r30;
    r11 = r11 - r30;
    r11 = r11 + (1);
    r31 = r11 + r29;
    r4 = r31 + r16;
    r3 = r31 + r19;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r5 = r30;
    r4 = r31 + r15;
    r3 = r31 + r20;
    r3 = (unsigned int)memcpy(r3, r4, r5);
L_82C70180:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r22 = r22 + (2);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r23 = r23 + (8);
    r11 = (unsigned int)((int)r11 >> 1);
    r29 = r11 + r29;
    if (((int)(r22) < (int)(r10))) goto L_82C6FF68;
L_82C701A0:
    r3 = 0;
    return;
L_82C701AC:
    r3 = -3;
    return;
}
