#include "xdk/vectorintrinsics.h"

extern int fn_82C75948();
extern int fn_830DBED0();

void fn_830EE0C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (24))));
    r28 = r4;
    r31 = r6;
    r5 = r9 + (1);
    r30 = r7;
    r7 = (unsigned int)(*(const unsigned int *)((r4)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (624))));
    r26 = r3;
    r8 = (unsigned int)(*(const unsigned char *)((r9)));
    r27 = r3 + (168);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r10 = 0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r9 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r5);
    if (((r8) < (128))) goto L_830EE130;
    r7 = r31;
    r6 = r28;
    r5 = r27;
    r3 = (unsigned int)fn_82C75948(r4, r5);
    r9 = r3;
    goto L_830EE18C;
L_830EE130:
    if (((int)(r8) <= (int)(0))) goto L_830EE188;
    ctr = r8;
L_830EE13C:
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
    r25 = (unsigned int)(*(const unsigned char *)(((const char *)(r27) + (int)(r3))));
    r9 = (r25 | r9);
    *(unsigned short *)(((const char *)(r3) + (int)(r29))) = (unsigned short)(r5);
    if (--ctr != 0) goto L_830EE13C;
L_830EE188:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
L_830EE18C:
    if (((r9) != (0))) goto L_830EE1F4;
    r11 = (unsigned int)(*(const unsigned short *)((r29)));
    r11 = (unsigned int)(short)r11;
    r10 = (r11 << 4);
    r11 = r10 + r11;
    r10 = r11 + (4);
    r11 = (unsigned int)((int)r10 >> 3);
    r10 = (r11 << 1);
    r11 = r11 + r10;
    r9 = r11 + (16);
    r8 = (unsigned int)((int)r9 >> 5);
    r7 = (r8 & 0xFFFFu);
    r6 = (r7 << 16);
    r5 = (r6 | r7);
    r3 = (r4 | r5);
    *(unsigned __int64 *)(((char *)(r30) + (112))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (96))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (80))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (64))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (48))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (32))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (16))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)((r30)) = (unsigned __int64)(r3);
    goto L_830EE200;
L_830EE1F4:
    r4 = r30;
    r3 = r29;
    r3 = (unsigned int)fn_830DBED0(r3, r4, r5);
L_830EE200:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (624))));
    r9 = 0;
    r5 = r11 + (1);
    r7 = (unsigned int)(*(const unsigned int *)((r28)));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r8 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r5);
    if (((r8) < (128))) goto L_830EE254;
    r7 = r31;
    r6 = r28;
    r5 = r27;
    r3 = r26;
    r3 = (unsigned int)fn_82C75948(r3, r4, r5);
    r9 = r3;
    goto L_830EE2B0;
L_830EE254:
    if (((int)(r8) <= (int)(0))) goto L_830EE2AC;
    ctr = r8;
L_830EE260:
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
    r28 = (unsigned int)(*(const unsigned char *)(((const char *)(r27) + (int)(r3))));
    r9 = (r28 | r9);
    *(unsigned short *)(((const char *)(r3) + (int)(r29))) = (unsigned short)(r5);
    if (--ctr != 0) goto L_830EE260;
L_830EE2AC:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
L_830EE2B0:
    if (((r9) != (0))) goto L_830EE31C;
    r11 = (unsigned int)(*(const unsigned short *)((r29)));
    r11 = (unsigned int)(short)r11;
    r10 = (r11 << 4);
    r11 = r10 + r11;
    r10 = r11 + (4);
    r11 = (unsigned int)((int)r10 >> 3);
    r10 = (r11 << 1);
    r11 = r11 + r10;
    r9 = r11 + (16);
    r8 = (unsigned int)((int)r9 >> 5);
    r7 = (r8 & 0xFFFFu);
    r6 = (r7 << 16);
    r5 = (r6 | r7);
    r3 = (r4 | r5);
    *(unsigned __int64 *)(((char *)(r30) + (120))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (104))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (88))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (72))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (56))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (40))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (24))) = (unsigned __int64)(r3);
    *(unsigned __int64 *)(((char *)(r30) + (8))) = (unsigned __int64)(r3);
    return;
L_830EE31C:
    r4 = r30 + (8);
    r3 = r29;
    r3 = (unsigned int)fn_830DBED0(r3, r4, r5);
    return;
}
