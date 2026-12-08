#include "xdk/vectorintrinsics.h"

extern void fn_82381BC0();
extern unsigned int fn_823AA970();
extern unsigned int fn_8240D928();
extern void fn_8257A9F0();
extern void fn_8265C9E0();
extern int fn_82880C60();
extern void fn_82886518();
extern unsigned int fn_82897BD0();
extern unsigned int fn_8289D8D0();
extern int fn_8289DAD0();
extern int fn_8289F2E0();
extern int fn_8289F350();
extern int fn_8289F3A8();
extern void fn_828A39C0();
extern unsigned int fn_828ACBD0();
extern int fn_828ACC80();
extern int fn_828ACCE8();
extern int fn_828ACD00();
extern void fn_828ACDB8();
extern int fn_828AEBC0();
extern void fn_828AEBC8();
extern void fn_828AEBD8();
extern int fn_828AEC00();
extern void fn_828AEC70();
extern void fn_828AECC0();
extern int fn_828AF090();
extern int fn_828AF610();
extern int fn_828BE158();
extern void fn_828C8058();
extern int fn_828C8300();
extern int fn_828D9D58();
extern unsigned int fn_82A4AAA8();
extern int memmove();

void fn_828D2110(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = r3;
    *(unsigned int *)((stack + (260))) = (unsigned int)(r9);
    r30 = r5;
    r27 = r6;
    r26 = r7;
    r28 = r8;
    r25 = r9;
    r24 = r10;
    r3 = (unsigned int)fn_8289F2E0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r29 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_8289D8D0(r3);
    if (((r30) > (3))) goto L_828D2598;
    ctr = r30;
    if (((r30) == (0))) goto L_828D21E8;
    if (--ctr == 0) goto L_828D217C;
    if (--ctr == 0) goto L_828D23C4;
    goto L_828D2424;
L_828D217C:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    if (((r30) == (r11))) goto L_828D2598;
    r29 = r30 + (4);
L_828D2190:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (r25))) goto L_828D21C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    r4 = r29;
    r3 = r30;
    r10 = r11 - r29;
    r9 = (unsigned int)((int)r10 >> 2);
    r5 = (r9 << 2);
    r3 = (unsigned int)memmove(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    r8 = r11 + (-4);
    *(unsigned int *)(((char *)(r31) + (484))) = (unsigned int)(r8);
    goto L_828D21D0;
L_828D21C8:
    r30 = r30 + (4);
    r29 = r29 + (4);
L_828D21D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    if (((r30) != (r11))) goto L_828D2190;
    r3 = 1;
    return;
L_828D21E8:
    r3 = r31;
    r3 = (unsigned int)fn_828ACD00(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_828D2598;
    r3 = r31;
    r3 = (unsigned int)fn_8289D8D0(r3);
    if (((r3) != (0))) goto L_828D2214;
    return;
L_828D2214:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    r30 = r31 + (480);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    if (((r5) == (r11))) goto L_828D2258;
L_828D2228:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    if (((r11) != (r25))) goto L_828D2248;
    r4 = r30;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_828AF090(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    goto L_828D224C;
L_828D2248:
    r5 = r5 + (4);
L_828D224C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    if (((r5) != (r11))) goto L_828D2228;
L_828D2258:
    r4 = r25;
    r3 = r31;
    r3 = (unsigned int)fn_8289F350(r3, r4, r5);
    if (((r3) != (0))) goto L_828D23A0;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_8289F3A8(r3, r4);
    if (((r3) == (0))) goto L_828D2298;
    r4 = 3;
    r3 = r31;
    fn_828C8058(r3, r4);
    r3 = 1;
    return;
L_828D2298:
    r5 = ((unsigned int)stack) + (260);
    r4 = r31 + (616);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_828C8300(r3, r4);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (100))));
    if (((r10) == (0))) goto L_828D2598;
    r5 = r26;
    r4 = r27;
    r3 = 0;
    r3 = (unsigned int)fn_82880C60(r3, r4, r5);
    r4 = r28;
    r3 = r31;
    fn_828A39C0(r3, r4);
    r3 = 208;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_828D2318;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (284))));
    r7 = 0;
    r9 = r27;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (276))));
    *(unsigned char *)((stack + (95))) = (unsigned char)(r7);
    r8 = r25;
    r7 = r28;
    r6 = r26;
    r5 = r24;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r4 = r31;
    r3 = (unsigned int)fn_828AF610(r3, r4, r5);
    r30 = r3;
    goto L_828D231C;
L_828D2318:
    r30 = 0;
L_828D231C:
    r3 = r31;
    r3 = (unsigned int)fn_8289D8D0(r3);
    r3 = (unsigned int)fn_823AA970(r3);
    r29 = r3;
    r3 = r30;
    r3 = (unsigned int)fn_823AA970(r3);
    if (((int)(r3) >= (int)(r29))) goto L_828D2598;
    r3 = 152;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_828D235C;
    r4 = 0;
    r3 = (unsigned int)fn_828D9D58(r3, r4, r5);
    r29 = r3;
    goto L_828D2360;
L_828D235C:
    r29 = 0;
L_828D2360:
    r5 = -1;
    r4 = -1;
    r3 = r29;
    fn_82886518(r3, r4, r5);
    r3 = r30;
    r3 = (unsigned int)fn_82897BD0(r3);
    r5 = r3;
    r4 = r29;
    r3 = r31;
    r6 = 0;
    r3 = (unsigned int)fn_828BE158(r3, r4, r5);
    r3 = r30;
    fn_828AEC70(r3);
    r3 = 1;
    return;
L_828D23A0:
    r3 = (unsigned int)fn_8240D928(r3);
    if (((r3) == (r28))) goto L_828D2598;
    r4 = 4;
    r3 = r31;
    fn_828C8058(r3, r4);
    r3 = 1;
    return;
L_828D23C4:
    r3 = r31;
    r3 = (unsigned int)fn_8289D8D0(r3);
    if (((r3) == (0))) goto L_828D2598;
    r3 = r31;
    r3 = (unsigned int)fn_8289D8D0(r3);
    r3 = (unsigned int)fn_8289DAD0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_828D2598;
    r3 = r29;
    r3 = (unsigned int)fn_82A4AAA8(r3);
    if (((r3) != (0))) goto L_828D2598;
    r3 = r29;
    r3 = (unsigned int)fn_828AEBC0(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_828D2598;
    r3 = r29;
    fn_828AEBC8(r3);
    r3 = 1;
    return;
L_828D2424:
    r4 = r25;
    r3 = r31;
    r3 = (unsigned int)fn_8289F350(r3, r4, r5);
    r30 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_8289D8D0(r3);
    if (((r3) == (0))) goto L_828D24F0;
    r3 = r31;
    r3 = (unsigned int)fn_8289D8D0(r3);
    if (((r30) != (r3))) goto L_828D24F0;
    r3 = r31;
    r3 = (unsigned int)fn_828ACBD0(r3);
    if (((r3) != (3))) goto L_828D2598;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r4 = 4;
    r3 = r31;
    fn_828ACDB8(r3, r4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (560))));
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    if (((r11) == (r9))) goto L_828D2598;
L_828D2498:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r3 = r30;
    r3 = (unsigned int)fn_828AEC00(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_828D24CC;
    r3 = r30;
    r3 = (unsigned int)fn_82A4AAA8(r3);
    if (((r3) != (0))) goto L_828D24CC;
    r4 = 1;
    r3 = r30;
    fn_828AECC0(r3, r4);
L_828D24CC:
    r3 = ((unsigned int)stack) + (96);
    fn_82381BC0(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (560))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) != (r10))) goto L_828D2498;
    r3 = 1;
    return;
L_828D24F0:
    if (((r30) != (0))) goto L_828D2510;
    r4 = ((unsigned int)stack) + (260);
    r3 = r31 + (600);
    fn_8257A9F0(r3, r4);
    r3 = 1;
    return;
L_828D2510:
    r3 = r31;
    r3 = (unsigned int)fn_828ACCE8(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_828D255C;
    r3 = r31;
    r3 = (unsigned int)fn_828ACC80(r3);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_828D255C;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    fn_828AEBD8(r3);
    r3 = 1;
    return;
L_828D255C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)fn_82A4AAA8(r3);
    if (((r3) != (0))) goto L_828D2598;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r4 = 1;
    fn_828AECC0(r3, r4);
L_828D2598:
    r3 = 1;
    return;
}
