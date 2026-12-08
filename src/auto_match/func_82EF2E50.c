#include "xdk/vectorintrinsics.h"

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E57620();
extern void fn_82E576A8();
extern int fn_82E57738();
extern int fn_82E577A0();
extern int fn_82E57820();
extern void fn_82E59EC8();
extern int fn_82EF2C40();
extern int memset();
extern unsigned int lbl_820F8EF8[];

void fn_82EF2E50(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r22 = 0;
    r21 = r3;
    r27 = r4;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r22);
    if (((r11) != (0))) goto L_82EF2E90;
    r31 = 0xC00D0000u;
    r31 = r31 | 0x36B6u;
    goto L_82EF31EC;
L_82EF2E90:
    if (((r27) != (0))) goto L_82EF2EA4;
    r31 = 0x80070000u;
    r31 = r31 | 0x57u;
    goto L_82EF31EC;
L_82EF2EA4:
    *(unsigned int *)((r27)) = (unsigned int)(r22);
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (64))));
    if (((r25) >= (44))) goto L_82EF2EC8;
    r11 = 44;
    r31 = 0xC00D0000u;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r31 = r31 | 0x36B1u;
    goto L_82EF31EC;
L_82EF2EC8:
    r29 = r21 + (40);
    r3 = r21 + (16);
    r4 = r29;
    r3 = (unsigned int)fn_82E57620(r3, r4);
    r4 = r29;
    r3 = r21 + (32);
    fn_82E576A8(r3, r4);
    r30 = r21 + (72);
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82E57620(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF31EC;
    r10 = (unsigned int)&lbl_820F8EF8;
    r11 = r30;
    r10 = (unsigned int)&lbl_820F8EF8;
    r8 = r30 + (16);
L_82EF2F0C:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r7 = (unsigned int)(*(const unsigned char *)((r10)));
    r9 = r9 - r7;
    if (((r9) != (0))) goto L_82EF2F2C;
    r11 = r11 + (1);
    r10 = r10 + (1);
    if (((r11) != (r8))) goto L_82EF2F0C;
L_82EF2F2C:
    if (((r9) == (0))) goto L_82EF2F40;
    r31 = 0xC00D0000u;
    r31 = r31 | 0x3A9Au;
    goto L_82EF31EC;
L_82EF2F40:
    r4 = r29;
    r3 = ((unsigned int)stack) + (80);
    fn_82E59EC8(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF31EC;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r28 = r22;
    if (((r24) == (0))) goto L_82EF3188;
    r11 = 0x7FFF0000u;
    r23 = -1;
    r26 = r11 | 0xFFFFu;
L_82EF2F70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (64))));
    if (((r11) < (2))) goto L_82EF315C;
    r4 = r29;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82E57738(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF3188;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (64))));
    if (((r11) < (2))) goto L_82EF315C;
    r4 = r29;
    r3 = ((unsigned int)stack) + (98);
    r3 = (unsigned int)fn_82E57738(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF3188;
    r10 = (unsigned int)(*(const unsigned short *)((stack + (98))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (64))));
    r30 = r10;
    if (((r31) > (r11))) goto L_82EF3174;
    r11 = r10 + (1);
    r3 = (r11 << 1);
    if (((r11) <= (r26))) goto L_82EF2FDC;
    r3 = r23;
L_82EF2FDC:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    fn_82E50BE8(r3, r4);
    r20 = r3;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r20);
    if (((r20) == (0))) goto L_82EF3180;
    r5 = r31 + (2);
    r4 = 0;
    r3 = r20;
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = r30;
    r4 = r29;
    r3 = r20;
    r3 = (unsigned int)fn_82E577A0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF3188;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (64))));
    if (((r11) < (2))) goto L_82EF315C;
    r4 = r29;
    r3 = ((unsigned int)stack) + (108);
    r3 = (unsigned int)fn_82E57738(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF3188;
    r10 = (unsigned int)(*(const unsigned short *)((stack + (108))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (64))));
    r30 = r10;
    if (((r31) > (r11))) goto L_82EF3174;
    r11 = r10 + (1);
    r3 = (r11 << 1);
    if (((r11) <= (r26))) goto L_82EF3070;
    r3 = r23;
L_82EF3070:
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    fn_82E50BE8(r3, r4);
    r20 = r3;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r20);
    if (((r20) == (0))) goto L_82EF3180;
    r5 = r31 + (2);
    r4 = 0;
    r3 = r20;
    r3 = (unsigned int)memset(r3, r4, r5);
    r5 = r30;
    r4 = r29;
    r3 = r20;
    r3 = (unsigned int)fn_82E577A0(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF3188;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (64))));
    if (((r11) < (2))) goto L_82EF315C;
    r4 = r29;
    r3 = ((unsigned int)stack) + (116);
    r3 = (unsigned int)fn_82E57738(r3, r4);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF3188;
    r31 = (unsigned int)(*(const unsigned short *)((stack + (116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (64))));
    if (((r31) > (r11))) goto L_82EF3174;
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = r31 + (1);
    fn_82E50BE8(r3, r4);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82EF3180;
    r5 = r31;
    r4 = r29;
    r3 = (unsigned int)fn_82E57820(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_82EF3188;
    r7 = 0;
    r4 = (unsigned int)(*(const unsigned __int64 *)((stack + (96))));
    r3 = r21 + (88);
    r5 = (unsigned int)(*(const unsigned __int64 *)((stack + (104))));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    r3 = (unsigned int)fn_82EF2C40(r3, r4, r5);
    if (((r3) == (0))) goto L_82EF3180;
    r28 = r28 + (1);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r22);
    if (((r28) < (r24))) goto L_82EF2F70;
    goto L_82EF3188;
L_82EF315C:
    r11 = r25 - r11;
    r11 = r11 + (2);
L_82EF3164:
    r31 = 0xC00D0000u;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r31 = r31 | 0x36B1u;
    goto L_82EF3188;
L_82EF3174:
    r11 = r31 - r11;
    r11 = r11 + r25;
    goto L_82EF3164;
L_82EF3180:
    r31 = 0x80070000u;
    r31 = r31 | 0xEu;
L_82EF3188:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (64))));
    r3 = r21;
    r11 = r25 - r11;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r28) == (r24))) goto L_82EF31BC;
    r31 = 0xC00D0000u;
    r31 = r31 | 0x3A9Au;
L_82EF31BC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_82EF31CC;
    fn_82E4FE40(r3);
L_82EF31CC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r3) == (0))) goto L_82EF31DC;
    fn_82E4FE40(r3);
L_82EF31DC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r3) == (0))) goto L_82EF31EC;
    fn_82E4FE40(r3);
L_82EF31EC:
    r3 = r31;
    return;
}
