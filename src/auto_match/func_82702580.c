#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern unsigned int fn_8267BF50();
extern void fn_8267C498();
extern void fn_826E7BF8();
extern int fn_826E80A8();
extern void fn_826F7D80();
extern void fn_826FD9D0();
extern void fn_8278E9B0();
extern int fn_8278F338();
extern unsigned int lbl_8200DBF8[];

void fn_82702580(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;

    r10 = r3 + (4);
    r30 = 0;
    r11 = -1;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r22 = 1;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    r25 = r3;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r31 = r4;
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    r11 = r22;
    r26 = (r9 & 0xFFFFFF80u);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r22);
    r24 = r9;
    if (((r26) == (0))) goto L_827025D4;
    r11 = 5;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_827025D4:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r8 = r30;
    r23 = (r24 & 0x00000002u);
    r29 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (1);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r9 = r10 + r11;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (2);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (r9 | r7);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r9 = (r9 & 0xFFFFu);
    *(unsigned int *)(((char *)(r31) + (64))) = (unsigned int)(r9);
    if (((r23) == (0))) goto L_8270264C;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r9 = r10 + r11;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r7 = r7 | 0x2u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r7);
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (2);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (r9 | r7);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r9 = (r9 & 0xFFFFu);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r9);
L_8270264C:
    r9 = (r24 & 0x00000004u);
    if (((r9) == (0))) goto L_82702678;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r4 = r31 + (36);
    r3 = ((unsigned int)stack) + (96);
    r11 = r11 | 0x4u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r11);
    fn_826E7BF8(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_82702678:
    r9 = (r24 & 0x00000008u);
    if (((r9) == (0))) goto L_827026A4;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r4 = r31 + (4);
    r3 = ((unsigned int)stack) + (96);
    r11 = r11 | 0x8u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r11);
    r3 = (unsigned int)fn_826E80A8(r3, r4);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
L_827026A4:
    r9 = (r24 & 0x00000010u);
    if (((r9) == (0))) goto L_82702710;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r9 = r9 | 0x10u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r9);
    if (((r8) == (0))) goto L_827026C8;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_827026C8:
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
L_82702710:
    r9 = (r24 & 0x00000020u);
    if (((r9) == (0))) goto L_82702754;
    if (((r8) == (0))) goto L_82702728;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_82702728:
    r9 = r11 + r25;
    r9 = r9 + (4);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r9);
L_82702734:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r8 = r30;
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    if (((r9) != (0))) goto L_82702734;
    goto L_82702758;
L_82702754:
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r30);
L_82702758:
    r9 = (r24 & 0x00000040u);
    if (((r9) == (0))) goto L_827027A4;
    if (((r8) == (0))) goto L_82702770;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_82702770:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r9 = r10 + r11;
    r7 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (2);
    r8 = r30;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (1))));
    r9 = (r9 | r7);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    *(unsigned short *)(((char *)(r31) + (72))) = (unsigned short)(r9);
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r9 = r9 | 0x40u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r9);
L_827027A4:
    r9 = (r29 & 0x1u);
    r27 = (r29 & 0xFFu);
    if (((r9) == (0))) goto L_827028AC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r5 = 4;
    r4 = ((unsigned int)stack) + (112);
    r11 = r11 | 0x20u;
    r3 = ((unsigned int)stack) + (96);
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r11);
    r3 = (unsigned int)fn_8278F338(r3, r4, r5);
    r29 = r3;
    if (((r29) == (0))) goto L_827028A0;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (0))) goto L_8270287C;
    r3 = r25;
    r3 = (unsigned int)fn_8267BF50(r3);
    r5 = 0;
    r4 = 28;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_82702864;
    r8 = (unsigned int)&lbl_8200DBF8;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r22);
    r10 = 64;
    *(unsigned char *)(((char *)(r3) + (8))) = (unsigned char)(r30);
    r8 = (unsigned int)&lbl_8200DBF8;
    *(unsigned char *)(((char *)(r3) + (9))) = (unsigned char)(r30);
    r7 = 128;
    *(unsigned char *)(((char *)(r3) + (12))) = (unsigned char)(r10);
    *(unsigned char *)(((char *)(r3) + (13))) = (unsigned char)(r10);
    r9 = 16;
    *(unsigned int *)((r3)) = (unsigned int)(r8);
    r11 = 57;
    *(unsigned char *)(((char *)(r3) + (11))) = (unsigned char)(r7);
    r10 = 255;
    r8 = 450;
    *(unsigned char *)(((char *)(r3) + (10))) = (unsigned char)(r9);
    r7 = 80;
    *(unsigned char *)(((char *)(r3) + (14))) = (unsigned char)(r9);
    *(unsigned char *)(((char *)(r3) + (15))) = (unsigned char)(r10);
    r28 = r3;
    *(unsigned short *)(((char *)(r3) + (16))) = (unsigned short)(r8);
    *(unsigned short *)(((char *)(r3) + (18))) = (unsigned short)(r7);
    *(unsigned short *)(((char *)(r3) + (20))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r3) + (22))) = (unsigned short)(r11);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r30);
    goto L_82702868;
L_82702864:
    r28 = r30;
L_82702868:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_82702878;
    fn_8267C498(r3);
L_82702878:
    *(unsigned int *)((r31)) = (unsigned int)(r28);
L_8270287C:
    if (((r29) == (0))) goto L_827028A0;
    r28 = ((unsigned int)stack) + (112);
L_82702888:
    r4 = r28;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_8278E9B0(r3, r4);
    r29 = r29 + (-1);
    r28 = r28 + (12);
    if (((r29) != (0))) goto L_82702888;
L_827028A0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
L_827028AC:
    r9 = (r27 & 0x00000002u);
    if (((r9) == (0))) goto L_827028FC;
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (75))));
    r9 = r9 | 0x80u;
    *(unsigned char *)(((char *)(r31) + (75))) = (unsigned char)(r9);
    if (((r8) == (0))) goto L_827028D0;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_827028D0:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r8 = r30;
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (1);
    r9 = r10;
    if (((r10) < (1))) goto L_827028F4;
    if (((r10) <= (14))) goto L_827028F8;
L_827028F4:
    r10 = r22;
L_827028F8:
    *(unsigned char *)(((char *)(r31) + (74))) = (unsigned char)(r10);
L_827028FC:
    r10 = (r27 & 0x00000004u);
    if (((r10) == (0))) goto L_82702918;
    if (((r8) == (0))) goto L_82702910;
    r11 = r11 + (1);
L_82702910:
    r8 = r30;
    r11 = r11 + (1);
L_82702918:
    r29 = r30;
    if (((r26) == (0))) goto L_82702A40;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (5))));
    if (((r29) != (0))) goto L_82702A40;
    if (((r8) == (0))) goto L_8270293C;
    r11 = r11 + (1);
L_8270293C:
    r11 = r11 + (6);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r3 = r25;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8267BF50(r3);
    r5 = 0;
    r4 = 12;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_82702978;
    *(unsigned int *)((r3)) = (unsigned int)(r30);
    r29 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r30);
    goto L_8270297C;
L_82702978:
    r29 = r30;
L_8270297C:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r11) == (0))) goto L_82702994;
    r11 = r11 + (1);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
L_82702994:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = r11 + (4);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r30);
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (2))));
    r8 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (3))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    r9 = (r8 | r7);
    r9 = (r9 << 8);
    r11 = (r9 | r11);
    r11 = (r11 << 8);
    r28 = (r11 | r10);
    if (((r28) == (0))) goto L_82702A3C;
    r3 = r25;
    r3 = (unsigned int)fn_8267BF50(r3);
    r5 = 0;
    r4 = 20;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    if (((r3) == (0))) goto L_82702A18;
    r11 = -1;
    *(unsigned int *)((r3)) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r30);
    *(unsigned short *)(((char *)(r3) + (8))) = (unsigned short)(r30);
    *(unsigned char *)(((char *)(r3) + (10))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r3) + (11))) = (unsigned char)(r11);
    *(unsigned char *)(((char *)(r3) + (12))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r3) + (13))) = (unsigned char)(r30);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r30);
    goto L_82702A1C;
L_82702A18:
    r3 = r30;
L_82702A1C:
    r5 = r28;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r4 = ((unsigned int)stack) + (96);
    fn_826F7D80(r3, r4, r5);
    r4 = ((unsigned int)stack) + (80);
    r3 = r29;
    fn_826FD9D0(r3, r4);
    goto L_8270297C;
L_82702A3C:
    *(unsigned int *)(((char *)(r25) + (5))) = (unsigned int)(r29);
L_82702A40:
    *(unsigned int *)(((char *)(r31) + (76))) = (unsigned int)(r29);
    r10 = (r24 & 0x1u);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r30);
    if (((r3) == (0))) goto L_82702A68;
    r9 = (r10 & 0xFFu);
    if (((r9) == (0))) goto L_82702A68;
    r11 = 2;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r11);
    goto L_82702A7C;
L_82702A68:
    if (((r11) != (0))) goto L_82702A7C;
    r11 = (r10 & 0xFFu);
    if (((r11) == (0))) goto L_82702A7C;
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r22);
L_82702A7C:
    return;
}
