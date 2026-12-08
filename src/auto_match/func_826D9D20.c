#include "xdk/vectorintrinsics.h"

extern int RtlEnterCriticalSection();
extern int RtlLeaveCriticalSection();
extern void fn_8267BE38();
extern void fn_82686EE8();
extern void fn_82687EE0();
extern int fn_826A8E58();
extern int fn_826D7C00();
extern void fn_826D8750();
extern void fn_826D9448();
extern void fn_8273CF58();
extern void fn_827A58A8();
extern void fn_827A5B10();

void fn_826D9D20(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[224];
    unsigned int r6, r7, r9, r10, r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = r5 & 0x803Fu;
    r26 = r3;
    r22 = r4;
    r21 = r5;
    r31 = 0;
    if (((r11) == (0))) goto L_826D9FA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r30 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (116))));
    if (((int)(r10) >= (int)(2))) goto L_826D9D70;
    r3 = r11 + (172);
    r30 = r11;
    r3 = (unsigned int)RtlEnterCriticalSection(r3);
L_826D9D70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r3 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r4 = r11 + (200);
    fn_82686EE8(r3, r4);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (104);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r3 = ((unsigned int)stack) + (112);
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_826A8E58(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826D9F94;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r31);
L_826D9DB4:
    r23 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r24 = (r11 << 4);
    r4 = r10 + (24);
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r11 = r24 + r11;
    r11 = r11 + (12);
    r3 = r11 + (4);
    r3 = (unsigned int)fn_826D7C00(r3, r4);
    r25 = r3;
    r29 = r31;
    if (((r25) == (0))) goto L_826D9E84;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r28 = (r3 & 0xFFu);
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = ((r3 >> 8) & 0x000000FFu);
    if (((r11) == (1))) goto L_826D9E60;
    if (((r11) == (2))) goto L_826D9E58;
    if (((r11) == (4))) goto L_826D9E50;
    if (((r11) == (131))) goto L_826D9E48;
    if (((r11) != (132))) goto L_826D9E84;
    r11 = ((r21) & 0x00000020u);
    goto L_826D9E7C;
L_826D9E48:
    r11 = ((r21) & 0x00000008u);
    goto L_826D9E7C;
L_826D9E50:
    r11 = ((r21) & 0x00000010u);
    goto L_826D9E7C;
L_826D9E58:
    r11 = (r21 & 0x1u);
    goto L_826D9E7C;
L_826D9E60:
    if (((r28) != (1))) goto L_826D9E70;
    r11 = ((r21) & 0x00000002u);
    goto L_826D9E7C;
L_826D9E70:
    if (((r28) != (2))) goto L_826D9E84;
    r11 = ((r21) & 0x00000004u);
L_826D9E7C:
    if (((r11) == (0))) goto L_826D9E84;
    r29 = 1;
L_826D9E84:
    r11 = (r29 & 0xFFu);
    if (((r11) == (0))) goto L_826D9F78;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r3 = ((unsigned int)stack) + (96);
    r27 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r4 = r11 + (204);
    fn_827A5B10(r3, r4);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_826A8E58(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_826D9F44;
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r29 = r24 + r11;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
L_826D9ED0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)((int)r11 * (20));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) != (r28))) goto L_826D9F04;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r10 = 1;
    if (((r10) == (r9))) goto L_826D9F08;
L_826D9F04:
    r10 = r31;
L_826D9F08:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_826D9F38;
    r3 = ((unsigned int)stack) + (96);
    fn_827A58A8(r3);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_826A8E58(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826D9ED0;
    goto L_826D9F44;
L_826D9F38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (r11 & 0xFFFFFFFCu);
    r27 = r11 + (8);
L_826D9F44:
    r11 = (unsigned int)(*(const unsigned int *)((r23)));
    r7 = r27;
    r10 = (unsigned int)(*(const unsigned int *)((r22)));
    r6 = ((unsigned int)stack) + (80);
    r11 = r24 + r11;
    r5 = r25;
    r4 = r26;
    r3 = r22;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r3 = ((unsigned int (*)())ctr)();
L_826D9F78:
    r3 = ((unsigned int)stack) + (112);
    fn_8273CF58(r3);
    r4 = ((unsigned int)stack) + (104);
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_826A8E58(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826D9DB4;
L_826D9F94:
    if (((r30) == (0))) goto L_826D9FA4;
    r3 = r30 + (172);
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
L_826D9FA4:
    r11 = ((r21) & 0x00008000u);
    if (((r11) == (0))) goto L_826DA094;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r28 = r31;
    r29 = r31;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r31);
    r27 = r11 + (84);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r31);
    r3 = r27;
    r3 = (unsigned int)RtlEnterCriticalSection(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    if (((r5) == (0))) goto L_826D9FF4;
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (112);
    fn_826D8750(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_826D9FF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    if (((r10) <= (0))) goto L_826DA038;
    r30 = r31;
L_826DA008:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r3 = ((unsigned int)stack) + (112);
    r4 = r11 + r30;
    fn_826D9448(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (28))));
    r31 = r31 + (1);
    r30 = r30 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    if (((r31) < (r10))) goto L_826DA008;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_826DA038:
    r3 = r27;
    r3 = (unsigned int)RtlLeaveCriticalSection(r3, r4, r5);
    if (((r29) == (0))) goto L_826DA080;
    r31 = r28;
    r30 = r29;
L_826DA050:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_826DA074;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = r21;
    r4 = r22;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826DA074:
    r30 = r30 + (-1);
    r31 = r31 + (4);
    if (((r30) != (0))) goto L_826DA050;
L_826DA080:
    r4 = r29;
    r3 = r28;
    fn_82687EE0(r3, r4);
    r3 = r28;
    fn_8267BE38(r3);
L_826DA094:
    return;
}
