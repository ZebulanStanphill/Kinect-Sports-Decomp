#include "xdk/vectorintrinsics.h"

extern int KeSetEvent();
extern int KfAcquireSpinLock();
extern int KfReleaseSpinLock();
extern int XamXStudioRequest();
extern int fn_829C9C30();
extern int fn_829CCD78();
extern unsigned int lbl_83215000[];

void fn_829CD0A8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r11 = (unsigned int)&lbl_83215000;
    r27 = 0;
    r31 = (unsigned int)&lbl_83215000;
    r29 = r3;
    r22 = r4;
    r28 = r5;
    r24 = r27;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8944))));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8944))) = (unsigned int)(r11);
    r3 = r31 + (108);
    r25 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)KfAcquireSpinLock(r3);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (16))));
    r23 = r3;
    *(unsigned int *)((r30)) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r22);
    if (((int)(r22) < (int)(0))) goto L_829CD140;
    r11 = 0x00090000u;
    r10 = r11 | 0x6000u;
    if (((r28) == (r10))) goto L_829CD140;
    r11 = 0x00060000u;
    r10 = r11 | 0x7200u;
    if (((r28) != (r10))) goto L_829CD134;
    r11 = 128;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    goto L_829CD140;
L_829CD134:
    r11 = 0xC0000000u;
    r10 = r11 | 0x206u;
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r10);
L_829CD140:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (72))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    *(unsigned int *)(((char *)(r30) + (92))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r30) + (96))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r30) + (88))) = (unsigned int)(r11);
    if (((int)(r10) < (int)(0))) goto L_829CD260;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r4 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r3 = 4100;
    r3 = (unsigned int)XamXStudioRequest(r3, r4);
    r10 = (r3 >> 31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = r10 + (-1);
    r9 = (r8 & r9);
    if (((r11) == (0))) goto L_829CD1CC;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r8 = (r10 & 0xFFFFFFFBu);
    *(unsigned int *)((r11)) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (124))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r7 = (r10 & 0x00000020u);
    if (((r7) != (32))) goto L_829CD1B0;
    r27 = 1;
L_829CD1B0:
    r10 = (r10 & 0x00000002u);
    if (((r10) != (0))) goto L_829CD1C0;
    r24 = r11;
L_829CD1C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8940))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8940))) = (unsigned int)(r11);
L_829CD1CC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = (r9 & 0x00000004u);
    r11 = r11 | 0x4u;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    if (((r10) != (4))) goto L_829CD1EC;
    r11 = r11 | 0x20u;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
L_829CD1EC:
    if (((r27) == (0))) goto L_829CD200;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r11 | 0x20u;
    *(unsigned int *)((r30)) = (unsigned int)(r10);
L_829CD200:
    r11 = (r9 & 0x3u);
    if (((r11) == (0))) goto L_829CD218;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = r11 | 0x40u;
    *(unsigned int *)((r30)) = (unsigned int)(r10);
L_829CD218:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8956))));
    *(unsigned int *)(((char *)(r31) + (124))) = (unsigned int)(r30);
    if (((r10) == (-1))) goto L_829CD240;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (72))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8952))));
    r10 = r9 - r10;
    r11 = r10 + r11;
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (8952))) = (unsigned int)(r11);
L_829CD240:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (72))));
    *(unsigned int *)(((char *)(r31) + (8956))) = (unsigned int)(r11);
    r5 = 0;
    r4 = 1;
    r3 = r31 + (36);
    r3 = (unsigned int)KeSetEvent(r3, r4, r5);
    goto L_829CD280;
L_829CD260:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8948))));
    r3 = 0;
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (8948))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_829CCD78(r3, r4, r5);
    if (((r3) == (0))) goto L_829CD280;
    r24 = r30;
L_829CD280:
    r4 = r23;
    r3 = r31 + (108);
    r3 = (unsigned int)KfReleaseSpinLock(r3, r4, r5);
    if (((r24) == (0))) goto L_829CD29C;
    r3 = r24;
    r3 = (unsigned int)fn_829C9C30(r3);
L_829CD29C:
    r9 = r31 + (112);
L_829CD2A0:
    r11 = r11 + (-1);
    if (0) goto L_829CD2A0;
    if (((r11) != (0))) goto L_829CD2D8;
    r5 = 0;
    r4 = 1;
    r3 = r31 + (1560);
    r3 = (unsigned int)KeSetEvent(r3, r4, r5);
L_829CD2D8:
    return;
}
