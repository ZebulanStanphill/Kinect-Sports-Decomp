#include "xdk/vectorintrinsics.h"

extern void fn_82FF5198();
extern int fn_83010770();
extern int fn_83013400();
extern int fn_83032FE8();
extern int fn_830333C8();
extern unsigned int lbl_83264304[];

void fn_83010FE0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[336];
    unsigned int r6, r7, r10, r11, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r23 = 0;
    r27 = r3;
    r25 = r4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    r22 = r5;
    r28 = r3 + (80);
    r24 = (unsigned int)&lbl_83264304;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    if (((r29) == (0))) goto L_83011120;
L_83011018:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r25) == (0))) goto L_83011044;
    r4 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r3 = r27;
    r3 = (unsigned int)fn_83010770(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8301110C;
L_83011044:
    if (((r22) == (0))) goto L_83011058;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r11) != (r22))) goto L_8301110C;
L_83011058:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r3 = r23;
    r11 = (r11 >> 8);
    if (((r11) == (16401))) goto L_8301108C;
    if (((r11) != (20497))) goto L_83011090;
    r6 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r4 = r25;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_830333C8(r3, r4, r5);
    goto L_83011090;
L_8301108C:
    r3 = 1;
L_83011090:
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8301110C;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r23);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r11 = (r11 >> 8);
    if (((r11) == (16401))) goto L_830110C0;
    if (((r11) != (20497))) goto L_830110D8;
    r3 = (unsigned int)fn_83032FE8(r3);
L_830110C0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_830110D8:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    fn_82FF5198(r3, r4);
    r6 = r28;
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r5 = r31;
    r4 = r27;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_83013400(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_83011118;
L_8301110C:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r29);
    r29 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
L_83011118:
    if (((r29) != (0))) goto L_83011018;
L_83011120:
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (112))));
    r28 = r27 + (112);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    if (((r30) == (0))) goto L_83011234;
    r11 = 0x00500000u;
    r26 = r11 | 0x1100u;
L_83011140:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r25) == (0))) goto L_8301116C;
    r4 = r25;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r3 = r27;
    r3 = (unsigned int)fn_83010770(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_83011220;
L_8301116C:
    if (((r22) == (0))) goto L_83011180;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r11) != (r22))) goto L_83011220;
L_83011180:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r10 = (r11 & 0xFFFFFF00u);
    if (((r10) != (r26))) goto L_83011220;
    r6 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r4 = r25;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_830333C8(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_83011220;
    *(unsigned int *)((stack + (176))) = (unsigned int)(r23);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r11 = (r11 >> 8);
    if (((r11) == (16401))) goto L_830111D4;
    if (((r11) != (20497))) goto L_830111EC;
    r3 = (unsigned int)fn_83032FE8(r3);
L_830111D4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = ((unsigned int)stack) + (176);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_830111EC:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    fn_82FF5198(r3, r4);
    r6 = r28;
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r5 = r31;
    r4 = r27;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_83013400(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r3)));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_8301122C;
L_83011220:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r30 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
L_8301122C:
    if (((r30) != (0))) goto L_83011140;
L_83011234:
    r3 = 1;
    return;
}
