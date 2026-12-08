#include "xdk/vectorintrinsics.h"

extern void fn_82381BC0();
extern unsigned int fn_823AA970();
extern void fn_8265C9E0();
extern void fn_8265CA20();
extern void fn_82886518();
extern void fn_8288CBD8();
extern unsigned int fn_82897BD0();
extern void fn_828AECC0();
extern void fn_828B0488();
extern void fn_828B04D0();
extern int fn_828B0528();
extern int fn_828B0ED0();
extern void fn_828B1468();
extern void fn_828B1538();
extern int fn_828BE158();
extern int fn_828C8008();
extern unsigned int fn_82A4AAA8();

void fn_828D97D8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r29 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r31 = r4;
    r3 = (unsigned int)fn_828B0528(r3);
    r11 = (r3 & 0xFFu);
    r3 = r29;
    if (((r11) == (0))) goto L_828D9A34;
    fn_828B0488(r3);
    if (((r3) == (0))) goto L_828D9A30;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (38))));
    if (((r11) == (0))) goto L_828D99EC;
    r24 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r24);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (564))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (560))));
    r11 = (unsigned int)(*(const unsigned int *)((r9)));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    if (((r11) == (r9))) goto L_828D98A8;
L_828D9854:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    if (((r11) == (0))) goto L_828D9880;
    r5 = 0;
    r4 = 0;
    r3 = r11 + (56);
    r3 = (unsigned int)fn_828B0ED0(r3, r4, r5);
    if (((r3) == (6))) goto L_828D988C;
L_828D9880:
    r4 = ((unsigned int)stack) + (80);
    r3 = ((unsigned int)stack) + (96);
    fn_8288CBD8(r3, r4);
L_828D988C:
    r3 = ((unsigned int)stack) + (84);
    fn_82381BC0(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (560))));
    if (((r11) != (r9))) goto L_828D9854;
L_828D98A8:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = r24;
    r26 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = r26 - r25;
    r9 = (r10 & 0xFFFFFFFCu);
    if (((r9) == (0))) goto L_828D99A4;
    if (((int)(r9) < (int)(0))) goto L_828D99A8;
    r27 = r25;
    if (((r25) == (r26))) goto L_828D99A4;
L_828D98D8:
    r28 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = r28;
    r3 = (unsigned int)fn_82A4AAA8(r3);
    if (((r3) == (2))) goto L_828D9998;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (560))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    if (((r11) == (r10))) goto L_828D998C;
L_828D9904:
    r3 = 144;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r3) == (0))) goto L_828D9940;
    r3 = r28;
    r3 = (unsigned int)fn_823AA970(r3);
    r5 = r3;
    r4 = 3;
    r3 = r31;
    r6 = 16;
    r3 = (unsigned int)fn_828C8008(r3, r4, r5, r6);
    r31 = r3;
    goto L_828D9944;
L_828D9940:
    r31 = r24;
L_828D9944:
    r5 = -1;
    r4 = -1;
    r3 = r31;
    fn_82886518(r3, r4, r5);
    r3 = r30;
    r3 = (unsigned int)fn_82897BD0(r3);
    r5 = r3;
    r4 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r6 = 0;
    r3 = (unsigned int)fn_828BE158(r3, r4, r5);
    r3 = ((unsigned int)stack) + (84);
    fn_82381BC0(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (560))));
    if (((r11) != (r9))) goto L_828D9904;
L_828D998C:
    r4 = 2;
    r3 = r28;
    fn_828AECC0(r3, r4);
L_828D9998:
    r27 = r27 + (4);
    if (((r27) != (r26))) goto L_828D98D8;
L_828D99A4:
    r11 = 1;
L_828D99A8:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_828D99D4;
    r3 = r29;
    fn_828B1538(r3);
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    fn_828B04D0(r3);
    r4 = 0;
    r3 = r29;
    fn_828B1468(r3, r4);
L_828D99D4:
    if (((r25) == (0))) goto L_828D9A3C;
    r3 = r25;
    fn_8265CA20(r3);
    return;
L_828D99EC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r5 = 0;
    r4 = 0;
    r3 = r11 + (56);
    r3 = (unsigned int)fn_828B0ED0(r3, r4, r5);
    if (((r3) != (0))) goto L_828D9A28;
    r4 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    fn_828B04D0(r3);
    r4 = 0;
    r3 = r29;
    fn_828B1468(r3, r4);
    return;
L_828D9A28:
    if (((int)(r3) <= (int)(0))) goto L_828D9A3C;
L_828D9A30:
    r3 = r29;
L_828D9A34:
    r4 = 7;
    fn_828B1468(r3, r4);
L_828D9A3C:
    return;
}
