#include "xdk/vectorintrinsics.h"

extern void fn_82E4FE40();
extern void fn_82E50BE8();
extern int fn_82E76330();
extern unsigned int fn_82E76450();
extern unsigned int fn_82E76AB0();
extern int fn_82E76C40();
extern int fn_82E76D10();
extern int fn_82E77F20();
extern int fn_82E78690();
extern int fn_82EE5E28();
extern int fn_82EE5F60();
extern int fn_82EEB658();
extern int fn_82EEB7A8();
extern int memset();

void fn_82E790C8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r31 = r3;
    r21 = r4;
    if (((r4) != (0))) goto L_82E790F0;
    r3 = 0x80070000u;
    r3 = r3 | 0x57u;
    goto L_82E7921C;
L_82E790F0:
    r24 = 0;
    *(unsigned int *)((r21)) = (unsigned int)(r24);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (568))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_82E79110;
    r3 = 0xC00D0000u;
    r3 = r3 | 0x3A98u;
    goto L_82E7921C;
L_82E79110:
    *(unsigned int *)((stack + (84))) = (unsigned int)(r24);
    r19 = r31 + (484);
    r4 = ((unsigned int)stack) + (84);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    r3 = r19;
    r3 = (unsigned int)fn_82EEB658(r3, r4);
    r11 = 0x80070000u;
    r20 = r11 | 0xEu;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r30) != (0))) goto L_82E79144;
    r29 = r20;
    goto L_82E79544;
L_82E79144:
    r5 = 328;
    r4 = 0;
    r3 = r30;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (480))));
    if (((r11) == (0))) goto L_82E791CC;
    r5 = ((unsigned int)stack) + (88);
    r4 = r11 + (-1);
    r3 = r31 + (376);
    r3 = (unsigned int)fn_82E78690(r3, r4, r5);
    r11 = (unsigned int)(0 - (int)r3);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r4 = (r11 & r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (23))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (19))));
    r11 = r10 + r11;
    *(unsigned int *)(((char *)(r30) + (19))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (300))));
    if (((r11) == (0))) goto L_82E791E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (312))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (308))));
    if (((r11) >= (r10))) goto L_82E791E0;
    r7 = ((unsigned int)stack) + (80);
    r6 = r21;
    r5 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82E76AB0(r3, r4, r5, r6, r7);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E79544;
    goto L_82E7953C;
L_82E791CC:
    r3 = r31;
    r3 = (unsigned int)fn_82E76C40(r3);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (336))));
    r11 = r3 + r11;
    *(unsigned int *)(((char *)(r30) + (19))) = (unsigned int)(r11);
L_82E791E0:
    r3 = r31;
    r3 = (unsigned int)fn_82E76D10(r3);
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (560))));
    r28 = r3;
    if (((r23) >= (r3))) goto L_82E79224;
L_82E791F8:
    r29 = 0x400D0000u;
    *(unsigned int *)((r21)) = (unsigned int)(r23);
    r29 = r29 | 0x3A98u;
L_82E79204:
    if (((r30) == (0))) goto L_82E79218;
    r4 = r30;
    r3 = r19;
    r3 = (unsigned int)fn_82EEB7A8(r3, r4);
L_82E79218:
    r3 = r29;
L_82E7921C:
    return;
L_82E79224:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    if (((r11) >= (r28))) goto L_82E79278;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    if (((r3) == (0))) goto L_82E79240;
    fn_82E4FE40(r3);
L_82E79240:
    *(unsigned int *)(((char *)(r31) + (572))) = (unsigned int)(r24);
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = r28;
    fn_82E50BE8(r3, r4);
    *(unsigned int *)(((char *)(r31) + (572))) = (unsigned int)(r3);
    if (((r3) != (0))) goto L_82E79274;
L_82E79268:
    r29 = r20;
    *(unsigned int *)(((char *)(r31) + (576))) = (unsigned int)(r24);
    goto L_82E79544;
L_82E79274:
    *(unsigned int *)(((char *)(r31) + (576))) = (unsigned int)(r28);
L_82E79278:
    r22 = r31 + (536);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r5 = r28;
    r3 = r22;
    r3 = (unsigned int)fn_82EE5F60(r3, r4, r5);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E79544;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r6 = ((unsigned int)stack) + (88);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = (r11 >> 7);
    r11 = (r11 & 0x7Fu);
    *(unsigned int *)(((char *)(r30) + (2))) = (unsigned int)(r10);
    *(unsigned short *)((r30)) = (unsigned short)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (1))));
    *(unsigned char *)(((char *)(r30) + (6))) = (unsigned char)(r11);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (346))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (344))));
    r11 = r11 + (2);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r5 = r10 + r11;
    r3 = (unsigned int)fn_82E76450(r3, r4, r5, r6);
    r11 = (r3 & 0xFFu);
    r29 = r11;
    *(unsigned short *)(((char *)(r30) + (31))) = (unsigned short)(r11);
    if (((r11) == (0))) goto L_82E7932C;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r18 = 1;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    r6 = ((unsigned int)stack) + (88);
    r3 = r31;
    *(unsigned int *)(((char *)(r30) + (33))) = (unsigned int)(r11);
    if (((r29) <= (1))) goto L_82E79338;
    *(unsigned int *)(((char *)(r30) + (300))) = (unsigned int)(r24);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (345))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r5 = r11 + (2);
    r3 = (unsigned int)fn_82E76450(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r30) + (7))) = (unsigned int)(r3);
    if (((r29) >= (8))) goto L_82E79354;
L_82E7932C:
    r29 = 0xC00D0000u;
    r29 = r29 | 0x3A9Au;
    goto L_82E79544;
L_82E79338:
    *(unsigned int *)(((char *)(r30) + (300))) = (unsigned int)(r18);
    *(unsigned char *)(((char *)(r30) + (304))) = (unsigned char)(r24);
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (345))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r5 = r11 + (2);
    r3 = (unsigned int)fn_82E76450(r3, r4, r5, r6);
    *(unsigned int *)(((char *)(r30) + (15))) = (unsigned int)(r3);
L_82E79354:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    r26 = r29 + r28;
    if (((r11) == (0))) goto L_82E7936C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (369))));
    r26 = r11 + r26;
L_82E7936C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (300))));
    r11 = r24;
    if (((r10) == (0))) goto L_82E79380;
    r11 = r18;
L_82E79380:
    r25 = (r11 & 0xFFu);
    r27 = r25 + r26;
    if (((r23) < (r27))) goto L_82E791F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    if (((r11) >= (r27))) goto L_82E793D8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    if (((r3) == (0))) goto L_82E793AC;
    fn_82E4FE40(r3);
L_82E793AC:
    *(unsigned int *)(((char *)(r31) + (572))) = (unsigned int)(r24);
    r7 = 0;
    r6 = 0;
    r5 = 0;
    r4 = 0;
    r3 = r27;
    fn_82E50BE8(r3, r4);
    *(unsigned int *)(((char *)(r31) + (572))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82E79268;
    *(unsigned int *)(((char *)(r31) + (576))) = (unsigned int)(r27);
L_82E793D8:
    r5 = r27;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r3 = r22;
    r3 = (unsigned int)fn_82EE5F60(r3, r4, r5);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E79544;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (300))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    if (((r11) != (0))) goto L_82E79448;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (33))));
    r6 = r11 + r27;
    r4 = ((unsigned int)stack) + (88);
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (31))));
    r11 = r11 + r28;
    r3 = r30 + (37);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82E76330(r3, r4, r5, r6);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E79544;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r11 = r28 + (4);
    *(unsigned int *)(((char *)(r30) + (11))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    *(unsigned int *)(((char *)(r30) + (15))) = (unsigned int)(r11);
    goto L_82E79454;
L_82E79448:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (33))));
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    *(unsigned char *)(((char *)(r30) + (316))) = (unsigned char)(r11);
L_82E79454:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    if (((r11) == (0))) goto L_82E7948C;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r24);
    r6 = ((unsigned int)stack) + (88);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (369))));
    r4 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (368))));
    r11 = r10 - r11;
    r5 = r11 + r26;
    r3 = (unsigned int)fn_82E76450(r3, r4, r5, r6);
    r11 = r3 + r26;
    goto L_82E794B4;
L_82E7948C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (352))));
    if (((r11) != (0))) goto L_82E7949C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
L_82E7949C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (360))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (19))));
    r11 = r11 - r10;
    r11 = r11 - r9;
    r10 = r11 - r25;
    r3 = r10 - r26;
L_82E794B4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (300))));
    if (((r10) != (0))) goto L_82E794C8;
    *(unsigned int *)(((char *)(r30) + (27))) = (unsigned int)(r3);
    goto L_82E794F0;
L_82E794C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (572))));
    r10 = r10 + r27;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (-1))));
    *(unsigned int *)(((char *)(r30) + (308))) = (unsigned int)(r11);
    r11 = r10;
    r10 = r10 + r25;
    *(unsigned int *)(((char *)(r30) + (27))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (11))) = (unsigned int)(r11);
    r11 = r10 + r26;
    *(unsigned int *)(((char *)(r30) + (312))) = (unsigned int)(r11);
L_82E794F0:
    r28 = (r11 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r30) + (23))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r18);
    if (((r28) <= (r23))) goto L_82E79508;
    r28 = r23;
L_82E79508:
    r4 = r28;
    r3 = r22;
    r3 = (unsigned int)fn_82EE5E28(r3, r4, r5);
    r29 = r3;
    if (((int)(r29) < (int)(0))) goto L_82E79544;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (23))));
    if (((r28) >= (r11))) goto L_82E79530;
    r29 = 0x400D0000u;
    r29 = r29 | 0x3A98u;
L_82E79530:
    r11 = (unsigned int)(*(const unsigned int *)((r21)));
    r11 = r11 + r28;
    *(unsigned int *)((r21)) = (unsigned int)(r11);
L_82E7953C:
    if (((int)(r29) >= (int)(0))) goto L_82E79548;
L_82E79544:
    *(unsigned int *)((r21)) = (unsigned int)(r24);
L_82E79548:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r11) == (0))) goto L_82E79204;
    r5 = 0;
    r4 = r30;
    r3 = r31 + (376);
    r3 = (unsigned int)fn_82E77F20(r3, r4, r5);
    if (((r3) != (0))) goto L_82E79218;
    if (((r30) == (0))) goto L_82E7957C;
    r3 = r30;
    fn_82E4FE40(r3);
L_82E7957C:
    r29 = r20;
    goto L_82E79218;
}
