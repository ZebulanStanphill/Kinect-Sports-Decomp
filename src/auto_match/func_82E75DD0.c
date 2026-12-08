#include "xdk/vectorintrinsics.h"

extern void fn_82E50BE8();
extern int fn_82E5EE48();
extern int fn_82E74420();
extern int fn_82E74E58();
extern int fn_82E74F58();
extern unsigned int fn_82E75338();
extern int fn_82E75BB8();

void fn_82E75DD0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r31 = r3;
    r27 = r4;
    r30 = r5;
    r22 = r6;
    r25 = r7;
    if (((r6) == (0))) goto L_82E76154;
    if (((r7) == (0))) goto L_82E76154;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    if (((r11) != (0))) goto L_82E75E14;
    r3 = (unsigned int)fn_82E75BB8();
    goto L_82E7615C;
L_82E75E14:
    r26 = 0;
    r4 = ((unsigned int)stack) + (100);
    *(unsigned int *)((r22)) = (unsigned int)(r26);
    r3 = r27;
    *(unsigned int *)((r25)) = (unsigned int)(r26);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r26);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (180))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    if (((int)(r11) < (int)(0))) goto L_82E760FC;
    r6 = ((unsigned int)stack) + (104);
    r5 = r30;
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82E74F58(r3, r4, r5, r6);
    r11 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    if (((int)(r11) < (int)(0))) goto L_82E760FC;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    r11 = (unsigned int)((int)r11 * (10000));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r23 = r11 + r10;
    r3 = (unsigned int)fn_82E5EE48(r3);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) != (0))) goto L_82E75EC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (12))));
    if (((r11) == (0))) goto L_82E75EC8;
    r9 = (r10 / r11);
    r11 = (unsigned int)((int)r9 * (int)r11);
    r11 = r10 - r11;
    if (((r11) == (0))) goto L_82E75EC8;
    r11 = 0x80070000u;
    r11 = r11 | 0x57u;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    goto L_82E760FC;
L_82E75EC8:
    r28 = r26;
    if (((r10) == (0))) goto L_82E760F0;
    r24 = 10000;
L_82E75ED8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r4 = r27;
    if (((r3) != (0))) goto L_82E7601C;
    r3 = r31;
    r3 = (unsigned int)fn_82E75338(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r29 = r3;
    if (((r11) == (0))) goto L_82E75F34;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r27;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    goto L_82E75F4C;
L_82E75F34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (112))));
    r10 = (unsigned int)((int)r28 * (1000));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (r10 / r11);
L_82E75F4C:
    r30 = r11 + r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r6 = ((unsigned int)stack) + (104);
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r26);
    r4 = (unsigned int)((int)r30 * (10000));
    r3 = r31;
    r3 = (unsigned int)fn_82E74E58(r3, r4, r5, r6);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r27;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned __int64 *)(((char *)(r31) + (64))) = (unsigned __int64)(r3);
    if (((int)(r11) < (int)(0))) goto L_82E760FC;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = 304;
    fn_82E50BE8(r3, r4);
    if (((r3) == (0))) goto L_82E75FE4;
    r11 = ((unsigned int)stack) + (96);
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (20))));
    r10 = (r29 & 0xFFu);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r7 = r30;
    r8 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    r5 = r28;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r4 = r27;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r3 = (unsigned int)fn_82E74420(r3, r4, r5, r6, r7, r8, r9, r10, r11, r12);
    goto L_82E75FE8;
L_82E75FE4:
    r3 = r26;
L_82E75FE8:
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82E760E0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((int)(r11) < (int)(0))) goto L_82E760FC;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r8 = r10 - r28;
    if (((r8) > (r9))) goto L_82E7604C;
    r28 = r10;
    goto L_82E76050;
L_82E7601C:
    *(unsigned int *)((stack + (104))) = (unsigned int)(r26);
    r6 = ((unsigned int)stack) + (104);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    if (((int)(r11) < (int)(0))) goto L_82E760FC;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
L_82E7604C:
    r28 = r9 + r28;
L_82E76050:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (108))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (44))));
    if (((r7) < (r8))) goto L_82E760D4;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = (r11 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r22))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r11 = r11 + (1);
    *(unsigned int *)((r25)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (72))));
    if (((r7) != (r8))) goto L_82E760A4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (120))));
    r9 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (8))));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r10) + (16))));
    r10 = r10 - r9;
    *(unsigned __int64 *)(((char *)(r31) + (48))) = (unsigned __int64)(r10);
L_82E760A4:
    r11 = r11 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (80))));
    *(unsigned __int64 *)(((char *)(r31) + (72))) = (unsigned __int64)(r11);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r11 = r10 + r8;
    *(unsigned __int64 *)(((char *)(r31) + (80))) = (unsigned __int64)(r11);
    if (((r10) <= (r7))) goto L_82E760CC;
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r10);
L_82E760CC:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r26);
L_82E760D4:
    if (((r28) < (r10))) goto L_82E75ED8;
    goto L_82E760F4;
L_82E760E0:
    r11 = 0x80070000u;
    r11 = r11 | 0xEu;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    goto L_82E760F4;
L_82E760F0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_82E760F4:
    if (((int)(r11) >= (int)(0))) goto L_82E7614C;
L_82E760FC:
    r10 = (unsigned int)(*(const unsigned int *)((r25)));
    r30 = r26;
    if (((r10) <= (0))) goto L_82E76148;
    r31 = r22 + (-4);
L_82E76110:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r3) == (0))) goto L_82E76130;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82E76130:
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r26);
    r31 = (unsigned int)(((char *)(r31) + (4)));
    r30 = r30 + (1);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    if (((r30) < (r11))) goto L_82E76110;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_82E76148:
    *(unsigned int *)((r25)) = (unsigned int)(r26);
L_82E7614C:
    r3 = r11;
    goto L_82E7615C;
L_82E76154:
    r3 = 0x80000000u;
    r3 = r3 | 0x4003u;
L_82E7615C:
    return;
}
