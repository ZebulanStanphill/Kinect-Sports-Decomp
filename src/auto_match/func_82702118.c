#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern unsigned int fn_8267BF50();
extern void fn_826E7BF8();
extern int fn_826E80A8();
extern void fn_826F7D80();
extern void fn_826FD9D0();

void fn_82702118(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;

    r10 = r3 + (4);
    r30 = 0;
    r9 = -1;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r11 = 1;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    r24 = r3;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r31 = r4;
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    r27 = r5;
    r29 = (r9 & 0xFFFFFF80u);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r25 = r9;
    if (((r29) == (0))) goto L_8270216C;
    r11 = 5;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_8270216C:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r9 = r10 + r11;
    r8 = r30;
    r23 = (r25 & 0x00000002u);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (2);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r9 = (r9 | r7);
    r9 = (r9 & 0xFFFFu);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r9);
    if (((r23) == (0))) goto L_827021D4;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r9 = r10 + r11;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r7 = r7 | 0x2u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r7);
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (2);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (r9 | r7);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r9 = (r9 & 0xFFFFu);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r9);
L_827021D4:
    r9 = (r25 & 0x00000004u);
    if (((r9) == (0))) goto L_82702200;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r4 = r31 + (36);
    r3 = ((unsigned int)stack) + (96);
    r11 = r11 | 0x4u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r11);
    fn_826E7BF8(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_82702200:
    r9 = (r25 & 0x00000008u);
    if (((r9) == (0))) goto L_8270222C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r4 = r31 + (4);
    r3 = ((unsigned int)stack) + (96);
    r11 = r11 | 0x8u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r11);
    r3 = (unsigned int)fn_826E80A8(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_8270222C:
    r9 = (r25 & 0x00000010u);
    if (((r9) == (0))) goto L_82702298;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r9 = r9 | 0x10u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r9);
    if (((r8) == (0))) goto L_82702250;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_82702250:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r9 = r10 + r11;
    r6 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (2);
    r8 = r30;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r9 = (r9 | r6);
    r9 = (r9 & 0xFFFFu);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r31) + (60))) = (float)(f0);
L_82702298:
    r9 = (r25 & 0x00000020u);
    if (((r9) == (0))) goto L_827022DC;
    if (((r8) == (0))) goto L_827022B0;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_827022B0:
    r9 = r11 + r24;
    r9 = r9 + (4);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r9);
L_827022BC:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r8 = r30;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    if (((r9) != (0))) goto L_827022BC;
    goto L_827022E0;
L_827022DC:
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r30);
L_827022E0:
    r9 = (r25 & 0x00000040u);
    if (((r9) == (0))) goto L_82702328;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r9 = r9 | 0x40u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r9);
    if (((r8) == (0))) goto L_82702304;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_82702304:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r10 = r10 + r11;
    r8 = r30;
    r11 = r11 + (2);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (1))));
    r10 = (unsigned int)(*(const unsigned char *)((r10)));
    r10 = (r9 | r10);
    *(unsigned short *)(((char *)(r31) + (72))) = (unsigned short)(r10);
L_82702328:
    r28 = r30;
    if (((r29) == (0))) goto L_827024A4;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (5))));
    if (((r28) != (0))) goto L_827024A4;
    if (((r8) == (0))) goto L_8270234C;
    r11 = r11 + (1);
L_8270234C:
    r10 = (r27 & 0xFFu);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r9 = 6;
    r27 = -1;
    r9 = r11 + (2);
    r11 = (r11 & 0xFFu);
    r26 = r11;
    r11 = r9 + (4);
    if (((r11) != (0))) goto L_8270237C;
    r11 = r9 + (2);
L_8270237C:
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r3 = r24;
    r3 = (unsigned int)fn_8267BF50(r3);
    r5 = 0;
    r4 = 12;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_827023B0;
    *(unsigned int *)((r3)) = (unsigned int)(r30);
    r28 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r30);
    goto L_827023B4;
L_827023B0:
    r28 = r30;
L_827023B4:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r11) == (0))) goto L_827023CC;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_827023CC:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    if (((r26) == (0))) goto L_82702414;
    r9 = r11 + (4);
    r11 = r10 + r11;
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    r9 = (r8 | r7);
    r9 = (r9 << 8);
    r10 = (r9 | r10);
    r10 = (r10 << 8);
    r29 = (r10 | r11);
    goto L_82702434;
L_82702414:
    r9 = r11 + (2);
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    r11 = (r10 | r11);
    r29 = (r11 & 0xFFFFu);
L_82702434:
    if (((r29) == (0))) goto L_827024A0;
    r3 = r24;
    r3 = (unsigned int)fn_8267BF50(r3);
    r5 = 0;
    r4 = 20;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_8270247C;
    *(unsigned int *)((r3)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    *(unsigned short *)(((char *)(r3) + (8))) = (unsigned short)(r30);
    *(unsigned char *)(((char *)(r3) + (10))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r3) + (11))) = (unsigned char)(r27);
    *(unsigned char *)(((char *)(r3) + (12))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r3) + (13))) = (unsigned char)(r30);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r30);
    goto L_82702480;
L_8270247C:
    r3 = r30;
L_82702480:
    r5 = r29;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (96);
    fn_826F7D80(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    fn_826FD9D0(r3, r4);
    goto L_827023B4;
L_827024A0:
    *(unsigned int *)(((char *)(r24) + (5))) = (unsigned int)(r28);
L_827024A4:
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r28);
    r10 = (r25 & 0x1u);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_827024C8;
    r9 = (r10 & 0xFFu);
    if (((r9) == (0))) goto L_827024C8;
    r11 = 2;
    goto L_827024DC;
L_827024C8:
    if (((r11) != (0))) goto L_827024E0;
    r11 = (r10 & 0xFFu);
    if (((r11) == (0))) goto L_827024E0;
    r11 = 1;
L_827024DC:
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
L_827024E0:
    return;
}
