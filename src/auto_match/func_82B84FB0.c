#include "xdk/vectorintrinsics.h"

extern void fn_8265C990();
extern int fn_82ABDF50();
extern int fn_82ABE8C8();
extern int fn_82B462A8();
extern int fn_82B46770();
extern int memcpy();
extern int memset();
extern int stricmp();

void fn_82B84FB0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    unsigned int r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;

    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r27 = r4;
    r25 = r3;
    r28 = r29 + (1);
    r26 = r5;
    r4 = (unsigned int)((int)r28 * (40));
    r24 = r6;
    r31 = r3 + (812);
    if (((r4) <= (132))) goto L_82B84FF0;
    r3 = r31;
    r3 = (unsigned int)fn_82ABE8C8(r3, r4);
    goto L_82B85054;
L_82B84FF0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r10 = r10 - r11;
    r10 = r10 + (4096);
    if (((r10) < (r4))) goto L_82B85018;
    r10 = r11 + r4;
    r30 = r11;
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r10);
    goto L_82B85058;
L_82B85018:
    r11 = (r4 >> 2);
    r11 = r11 + (-1);
    r11 = (r11 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r30) == (0))) goto L_82B8504C;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = r4;
    r4 = 0;
    r3 = r30;
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r10);
    r3 = (unsigned int)memset(r3, r4, r5);
    goto L_82B85058;
L_82B8504C:
    r3 = r31;
    r3 = (unsigned int)fn_82ABDF50(r3, r4, r5);
L_82B85054:
    r30 = r3;
L_82B85058:
    r5 = (unsigned int)((int)r29 * (40));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r3 = r30;
    r29 = r5 + r30;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (12))));
    r10 = (unsigned int)((int)r10 * (40));
    if (((r10) <= (132))) goto L_82B850B4;
    r3 = r11 + (-12);
    r4 = 0x618D0000u;
    r11 = (r3 & 0xFFFFFFFEu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFFFFFFFEu);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (r11 & 0xFFFFFFFEu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    fn_8265C990(r3, r4);
    goto L_82B850CC;
L_82B850B4:
    r10 = (r10 >> 2);
    r10 = r10 + (-1);
    r10 = (r10 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r31))));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    *(unsigned int *)(((const char *)(r10) + (int)(r31))) = (unsigned int)(r11);
L_82B850CC:
    r27 = (r27 & 0xFFFE0007u) | ((((r26 << 3) | (r26 >> 29))) & 0x0001FFF8u);
    *(unsigned int *)(((char *)(r25) + (12))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r25) + (20))) = (unsigned int)(r28);
    r4 = (r26 << 3);
    *(unsigned int *)(((char *)(r25) + (16))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r27 = (r27 & 0x0001FFFFu) | ((r11) & 0xFFFE0000u);
    *(unsigned int *)((r29)) = (unsigned int)(r27);
    if (((r4) <= (132))) goto L_82B85100;
    r3 = r31;
    r3 = (unsigned int)fn_82ABE8C8(r3, r4);
    goto L_82B85164;
L_82B85100:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r10 = r10 - r11;
    r10 = r10 + (4096);
    if (((r10) < (r4))) goto L_82B85124;
    r10 = r11 + r4;
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r10);
    goto L_82B85168;
L_82B85124:
    r11 = (r4 >> 2);
    r11 = r11 + (-1);
    r11 = (r11 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r30) == (0))) goto L_82B8515C;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = r4;
    r4 = 0;
    r3 = r30;
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r10);
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = r30;
    goto L_82B85168;
L_82B8515C:
    r3 = r31;
    r3 = (unsigned int)fn_82ABDF50(r3, r4, r5);
L_82B85164:
    r11 = r3;
L_82B85168:
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r11);
    if (((r24) == (0))) goto L_82B8528C;
L_82B85174:
    r30 = 0;
L_82B85178:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (16))));
    r3 = r25;
    if (((r30) >= (r11))) goto L_82B85278;
    r4 = r30;
    r3 = (unsigned int)fn_82B462A8(r3, r4, r5);
    r4 = r24;
    r3 = (unsigned int)stricmp(r3, r4, r5);
    if (((r3) == (0))) goto L_82B851A8;
    r30 = r30 + (1);
    goto L_82B85178;
L_82B851A8:
    r11 = r24;
L_82B851AC:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_82B851AC;
    r11 = r11 - r24;
    r11 = r11 + (-1);
    r11 = (r11 & 0xFFFFFFFFu);
    r4 = r11 + (2);
    if (((r4) <= (132))) goto L_82B851E0;
    r3 = r31;
    r3 = (unsigned int)fn_82ABE8C8(r3, r4);
    goto L_82B85248;
L_82B851E0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r10 = r10 - r11;
    r10 = r10 + (4096);
    if (((r10) < (r4))) goto L_82B85208;
    r10 = r11 + r4;
    r3 = r11;
    *(unsigned int *)(((char *)(r31) + (144))) = (unsigned int)(r10);
    goto L_82B85248;
L_82B85208:
    r11 = (r4 >> 2);
    r11 = r11 + (-1);
    r11 = (r11 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    if (((r30) == (0))) goto L_82B85240;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r5 = r4;
    r4 = 0;
    r3 = r30;
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r10);
    r3 = (unsigned int)memset(r3, r4, r5);
    r3 = r30;
    goto L_82B85248;
L_82B85240:
    r3 = r31;
    r3 = (unsigned int)fn_82ABDF50(r3, r4, r5);
L_82B85248:
    r11 = 36;
    r10 = r3 - r24;
    *(unsigned char *)((r3)) = (unsigned char)(r11);
    r11 = r24;
    r10 = r10 + (1);
L_82B8525C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned char *)(((const char *)(r10) + (int)(r11))) = (unsigned char)(r9);
    r11 = r11 + (1);
    if (((r9) != (0))) goto L_82B8525C;
    r24 = r3;
    goto L_82B85174;
L_82B85278:
    r6 = 0;
    r5 = r24;
    r4 = 1;
    r3 = (unsigned int)fn_82B46770(r3, r4, r5);
    *(unsigned int *)(((char *)(r29) + (12))) = (unsigned int)(r3);
L_82B8528C:
    r3 = r29;
    return;
}
