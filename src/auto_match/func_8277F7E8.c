#include "xdk/vectorintrinsics.h"

extern int fn_8277D1C8();
extern int fn_8277F4F0();
extern int fn_8277F5D8();
extern unsigned int fn_8277BA68[];

void fn_8277F7E8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r10 = 0;
    r9 = 1;
    r23 = r3 + (324);
    *(unsigned char *)((stack + (128))) = (unsigned char)(r9);
    r26 = ((unsigned int)stack) + (80);
    r31 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r23);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r28 = r4;
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r24 = r5;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (336))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r9 = (((r10 << 30) | (r10 >> 2)) & 0x3FFFFFFCu);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r9 = ((r10 << 3) & 0x00000078u);
    r25 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    goto L_8277F88C;
L_8277F880:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r26 = (unsigned int)(*(const unsigned int *)((stack + (112))));
L_8277F88C:
    if (((r29) == (r25))) goto L_8277F95C;
    r11 = (unsigned int)(*(const unsigned char *)((stack + (128))));
    if (((r11) == (0))) goto L_8277F8D8;
    r5 = r25;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
L_8277F8B4:
    if (((r24) == (-1))) goto L_8277F95C;
    r5 = r24 | 0x40000000u;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
    r5 = (r24 & 0xBFFFFFFFu);
    r4 = r29;
    goto L_8277F954;
L_8277F8D8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    if (((r11) != (r22))) goto L_8277F8F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r11) != (0))) goto L_8277F934;
L_8277F8F0:
    r4 = r22;
    r3 = r31;
    r3 = (unsigned int)fn_8277F5D8(r3, r4);
    r27 = r3;
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r3);
    if (((r29) == (-1))) goto L_8277F91C;
    r4 = r3;
    r5 = r29 | 0x40000000u;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277F91C:
    if (((r25) == (-1))) goto L_8277F934;
    r5 = (r25 & 0xBFFFFFFFu);
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277F934:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r11) == (0))) goto L_8277F948;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    goto L_8277F8B4;
L_8277F948:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r5 = r24 | 0x40000000u;
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r4);
L_8277F954:
    r3 = r31;
    r3 = (unsigned int)fn_8277F4F0(r3, r4, r5);
L_8277F95C:
    r11 = (unsigned int)&fn_8277BA68;
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)&fn_8277BA68;
    r3 = (unsigned int)fn_8277D1C8(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_8277F880;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    r11 = r11 + (-1);
    r9 = (((r11 << 30) | (r11 >> 2)) & 0x3FFFFFFCu);
    r11 = (r11 & 0xFu);
    r11 = (unsigned int)((int)r11 * (28));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r11 = r10 + r11;
    if (((r30) != (r11))) goto L_8277F9C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r23)));
    if (((r11) >= (r10))) goto L_8277F9B0;
    *(unsigned int *)((r23)) = (unsigned int)(r11);
L_8277F9B0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    if (((r11) == (0))) goto L_8277F9C4;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (308))) = (unsigned int)(r11);
L_8277F9C4:
    return;
}
