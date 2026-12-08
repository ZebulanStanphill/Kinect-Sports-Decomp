#include "xdk/vectorintrinsics.h"

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82EEFC00();
extern int fn_82EEFD30();
extern int fn_82EF0770();
extern int fn_82EF0858();
extern int fn_82F64CE0();
extern int fn_82F66F30();
extern int fn_82F6ADA8();

void fn_82EF0A88(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;

    r11 = 0;
    r30 = r3;
    *(unsigned int *)((r4)) = (unsigned int)(r11);
    r26 = r4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (428))));
    r31 = 0;
    if (((r11) < (2))) goto L_82EF0C88;
    if (((r11) != (0))) goto L_82EF0AC8;
    r31 = 0x80070000u;
    r31 = r31 | 0x57u;
    goto L_82EF0C88;
L_82EF0AC8:
    r5 = ((unsigned int)stack) + (84);
    r4 = 0;
    r3 = r30 + (72);
    r3 = (unsigned int)fn_82EEFC00(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r7);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (unsigned int)(*(const unsigned short *)((stack + (100))));
    *(unsigned short *)((stack + (84))) = (unsigned short)(r11);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    if (((r3) == (0))) goto L_82EF0B2C;
    r3 = (unsigned int)fn_82F64CE0(r3);
    r11 = r3 + (1);
    r11 = (r11 & 0xFFFFu);
    goto L_82EF0B30;
L_82EF0B2C:
    r11 = 1;
L_82EF0B30:
    r10 = (r11 & 0xFFFFu);
    *(unsigned short *)((stack + (80))) = (unsigned short)(r11);
    r31 = 0;
    if (((r10) == (0))) goto L_82EF0C88;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = (r10 << 1);
    fn_82E50BE8(r3, r4);
    r27 = r3;
    if (((r27) != (0))) goto L_82EF0B6C;
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_82EF0C88;
L_82EF0B6C:
    r8 = ((unsigned int)stack) + (80);
    r7 = r27;
    r6 = ((unsigned int)stack) + (84);
    r5 = ((unsigned int)stack) + (88);
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)fn_82EF0858(r3, r4, r5, r6, r7, r8);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF0C80;
    r11 = (unsigned int)(*(const unsigned short *)((stack + (80))));
    if (((r11) == (0))) goto L_82EF0C80;
    r28 = (unsigned int)(*(const unsigned short *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (620))));
    r4 = r28;
    if (((r28) < (r11))) goto L_82EF0BBC;
    r31 = 0x80070000u;
    r31 = r31 | 0x57u;
    goto L_82EF0C80;
L_82EF0BBC:
    r5 = ((unsigned int)stack) + (88);
    r3 = r30 + (432);
    r3 = (unsigned int)fn_82EEFD30(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r11 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r3) == (0))) goto L_82EF0BE8;
    r3 = (unsigned int)fn_82F64CE0(r3);
    r11 = r3 + (1);
    r11 = (r11 & 0xFFFFu);
L_82EF0BE8:
    r10 = (r11 & 0xFFFFu);
    *(unsigned short *)((stack + (84))) = (unsigned short)(r11);
    r31 = 0;
    if (((r10) == (0))) goto L_82EF0C80;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = (r10 << 1);
    fn_82E50BE8(r3, r4);
    r29 = r3;
    if (((r29) != (0))) goto L_82EF0C24;
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
    goto L_82EF0C80;
L_82EF0C24:
    r6 = ((unsigned int)stack) + (84);
    r5 = r29;
    r4 = r28;
    r3 = r30;
    r3 = (unsigned int)fn_82EF0770(r3, r4, r5, r6);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF0C78;
    r3 = r29;
    r3 = (unsigned int)fn_82F6ADA8(r3, r4);
    if (((r3) != (0))) goto L_82EF0C78;
    r3 = r27;
    r3 = (unsigned int)fn_82F66F30(r3, r4, r5);
    if (((r3) == (0))) goto L_82EF0C78;
    r11 = 1;
    *(unsigned int *)((r26)) = (unsigned int)(r11);
L_82EF0C78:
    r3 = r29;
    fn_82E4FE40(r3);
L_82EF0C80:
    r3 = r27;
    fn_82E4FE40(r3);
L_82EF0C88:
    r3 = r31;
    return;
}
