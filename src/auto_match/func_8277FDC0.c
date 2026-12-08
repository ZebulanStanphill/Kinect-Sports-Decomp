#include "xdk/vectorintrinsics.h"

extern int fn_8277BB80();
extern int fn_8277F4F0();
extern void fn_8277F650();
extern unsigned int fn_8277BA88[];

void fn_8277FDC0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (24))));
    r31 = r3;
    r27 = r5;
    r21 = r6;
    if (((r11) != (-1))) goto L_8277FDEC;
    r20 = r4;
    goto L_8277FDF8;
L_8277FDEC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    r11 = (unsigned int)((int)r11 * (12));
    r20 = r11 + r10;
L_8277FDF8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
    r11 = r31 + (296);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    r30 = r4;
    r10 = (unsigned int)((int)r8 * (12));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (16))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    r10 = r10 + r9;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r25);
    r9 = 1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    r22 = 0;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r5);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    *(unsigned char *)((stack + (112))) = (unsigned char)(r9);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r26);
    goto L_8277FE6C;
L_8277FE5C:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_8277FE6C:
    r24 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    if (((r24) != (0))) goto L_8277FEBC;
    if (((r28) == (r26))) goto L_8277FEF0;
    r5 = r23;
    r4 = r30;
    r3 = r31;
    fn_8277F650(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r21) == (-1))) goto L_8277FEBC;
    r5 = r21 | 0x40000000u;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
    r5 = (r21 & 0xBFFFFFFFu);
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FEBC:
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r28) == (-1))) goto L_8277FED8;
    r5 = r28 | 0x40000000u;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FED8:
    if (((r26) == (-1))) goto L_8277FEF0;
    r5 = (r26 & 0xBFFFFFFFu);
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FEF0:
    if (((r25) != (r23))) goto L_8277FF04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r11) != (0))) goto L_8277FF70;
L_8277FF04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r25))));
    if (((r11) != (0))) goto L_8277FF1C;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r22);
    goto L_8277FF70;
L_8277FF1C:
    if (((r24) == (0))) goto L_8277FF2C;
    r30 = r20;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r20);
L_8277FF2C:
    r5 = r25;
    r4 = r30;
    r3 = r31;
    fn_8277F650(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r28) == (-1))) goto L_8277FF58;
    r5 = r28 | 0x40000000u;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FF58:
    if (((r26) == (-1))) goto L_8277FF70;
    r5 = (r26 & 0xBFFFFFFFu);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FF70:
    r11 = (unsigned int)&fn_8277BA88;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)&fn_8277BA88;
    r3 = (unsigned int)fn_8277BB80(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_8277FE5C;
    *(unsigned int *)(((char *)(r27) + (20))) = (unsigned int)(r22);
    return;
}
