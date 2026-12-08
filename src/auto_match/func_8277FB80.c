#include "xdk/vectorintrinsics.h"

extern int fn_8277BB80();
extern int fn_8277F4F0();
extern int fn_8277F5D8();
extern void fn_8277F650();
extern int memcpy();
extern unsigned int fn_8277BA88[];

void fn_8277FB80(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[224];
    unsigned int r7, r8, r9, r10, r11, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (24))));
    r30 = r3;
    r31 = r4;
    r29 = r5;
    r21 = r6;
    if (((r11) != (-1))) goto L_8277FBB0;
    r20 = r4;
    goto L_8277FBBC;
L_8277FBB0:
    r10 = (unsigned int)((int)r11 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (296))));
    r20 = r10 + r11;
L_8277FBBC:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r11 = r30 + (296);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (296))));
    r7 = 1;
    r10 = (unsigned int)((int)r8 * (12));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r4);
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    *(unsigned int *)((stack + (92))) = (unsigned int)(r5);
    r10 = r10 + r9;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    r4 = 0;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r24);
    r3 = r30;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r31);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    *(unsigned char *)((stack + (112))) = (unsigned char)(r7);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r26);
    r3 = (unsigned int)fn_8277F5D8(r3, r4);
    r5 = 24;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r25 = r3;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = -1;
    r22 = 0;
    *(unsigned int *)((r10)) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r22);
    goto L_8277FC68;
L_8277FC58:
    r24 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r31 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_8277FC68:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    if (((r11) == (0))) goto L_8277FCE4;
    if (((r28) == (r26))) goto L_8277FD18;
    r5 = r23;
    r4 = r31;
    r3 = r30;
    fn_8277F650(r3, r4, r5);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r21) == (-1))) goto L_8277FCB8;
    r5 = r21 | 0x40000000u;
    r4 = r27;
    r3 = r30;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
    r5 = ((r21) & 0xBFFFFFFFu);
    r4 = r27;
    r3 = r30;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FCB8:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r28) == (-1))) goto L_8277FCD4;
    r5 = r28 | 0x40000000u;
    r4 = r27;
    r3 = r30;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FCD4:
    if (((r26) == (-1))) goto L_8277FD18;
    r4 = r27;
    goto L_8277FD0C;
L_8277FCE4:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r25);
    if (((r28) == (-1))) goto L_8277FD00;
    r5 = r28 | 0x40000000u;
    r4 = r25;
    r3 = r30;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FD00:
    if (((r26) == (-1))) goto L_8277FD18;
    r4 = r25;
L_8277FD0C:
    r5 = ((r26) & 0xBFFFFFFFu);
    r3 = r30;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FD18:
    if (((r24) != (r23))) goto L_8277FD2C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) != (0))) goto L_8277FD9C;
L_8277FD2C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r24))));
    if (((r11) != (0))) goto L_8277FD44;
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r22);
    goto L_8277FD9C;
L_8277FD44:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    if (((r11) == (0))) goto L_8277FD58;
    r31 = r20;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r20);
L_8277FD58:
    r5 = r24;
    r4 = r31;
    r3 = r30;
    fn_8277F650(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r28) == (-1))) goto L_8277FD84;
    r5 = r28 | 0x40000000u;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FD84:
    if (((r26) == (-1))) goto L_8277FD9C;
    r5 = ((r26) & 0xBFFFFFFFu);
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277FD9C:
    r11 = (unsigned int)&fn_8277BA88;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)&fn_8277BA88;
    r3 = (unsigned int)fn_8277BB80(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_8277FC58;
    *(unsigned int *)(((char *)(r29) + (20))) = (unsigned int)(r22);
    return;
}
