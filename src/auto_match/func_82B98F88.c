#include "xdk/vectorintrinsics.h"

extern void fn_8265C9E0();
extern void fn_8265CA20();
extern int fn_82924628();
extern int fn_82B8FDD0();
extern int memset();

void fn_82B98F88(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r7, r8, r9, r10, r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (248))));
    r23 = r6;
    r25 = r11 + r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    r30 = -1;
    r27 = r4 + r11;
    if (((r10) != (0))) goto L_82B99008;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (228))));
    r10 = 0x1FFF0000u;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (224))));
    r10 = r10 | 0xFFFFu;
    r11 = (unsigned int)((int)r9 * (int)r11);
    r3 = (r11 << 3);
    if (((r11) <= (r10))) goto L_82B98FE0;
    r3 = r30;
L_82B98FE0:
    fn_8265C9E0(r3);
    *(unsigned int *)(((char *)(r31) + (248))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82B9953C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r4 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    r11 = (unsigned int)((int)r11 * (int)r10);
    r5 = (r11 << 3);
    r3 = (unsigned int)memset(r3, r4, r5);
L_82B99008:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (212))));
    r21 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r11 = r25 - r11;
    r8 = r27 - r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (248))));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r9 = (r8 >> 2);
    r11 = r11 + r9;
    r11 = (r11 << 3);
    r26 = r11 + r10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r11) != (0))) goto L_82B99084;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (220))));
    r10 = 0x0FFF0000u;
    r11 = (r11 << 4);
    r10 = r10 | 0xFFFFu;
    r3 = (r11 << 4);
    if (((r11) <= (r10))) goto L_82B99064;
    r3 = r30;
L_82B99064:
    fn_8265C9E0(r3);
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82B9953C;
    *(unsigned int *)((r26)) = (unsigned int)(r21);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (244))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (244))) = (unsigned int)(r11);
L_82B99084:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r22 = 1;
    if (((r11) != (0))) goto L_82B99244;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r24 = (r27 & 0xFFFFFFFCu);
    r10 = r24 + (4);
    if (((r24) >= (r11))) goto L_82B990B4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    if (((r11) > (r9))) goto L_82B990CC;
L_82B990B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r10) <= (r11))) goto L_82B99148;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    if (((r11) >= (r10))) goto L_82B99148;
L_82B990CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r10 = (r27 >> 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r7 = (r11 >> 2);
    r10 = (unsigned int)((int)r10 * (int)r9);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r8 = (unsigned int)((int)r7 * (int)r8);
    r10 = r10 + r8;
    r8 = (unsigned int)((int)r6 * (int)r25);
    r10 = r10 + r8;
    r30 = r11;
    r28 = r10 + r9;
    if (((r11) >= (r5))) goto L_82B99204;
L_82B99114:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r4 = r28;
    r3 = r29;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r30 = r30 + (4);
    r29 = r29 + (256);
    r28 = r11 + r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    if (((r30) < (r11))) goto L_82B99114;
    goto L_82B99204;
L_82B99148:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((r11) >= (r10))) goto L_82B991A4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (148))));
    if (((r10) <= (r9))) goto L_82B991A4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r11 = (r11 >> 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r8 = (r27 >> 2);
    r11 = (unsigned int)((int)r11 * (int)r10);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    ctr = r6;
    r9 = (unsigned int)((int)r8 * (int)r9);
    r11 = r11 + r9;
    r9 = (unsigned int)((int)r7 * (int)r25);
    r11 = r11 + r9;
    r4 = r11 + r10;
    r3 = ((unsigned int (*)())ctr)();
L_82B991A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (68))));
    if (((r11) <= (r10))) goto L_82B99204;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    if (((r10) >= (r9))) goto L_82B99204;
    r11 = r11 + (-4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r9 = (r27 >> 2);
    r11 = (r11 >> 2);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r9 = (unsigned int)((int)r9 * (int)r10);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    ctr = r6;
    r11 = (unsigned int)((int)r11 * (int)r8);
    r11 = r11 + r9;
    r9 = (unsigned int)((int)r7 * (int)r25);
    r11 = r11 + r9;
    r4 = r11 + r10;
    r3 = ((unsigned int (*)())ctr)();
L_82B99204:
    r10 = 4;
    r11 = r21;
    ctr = r10;
L_82B99210:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = r11 + r24;
    if (((r10) < (r9))) goto L_82B9922C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (72))));
    if (((r10) < (r9))) goto L_82B9923C;
L_82B9922C:
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r9 = (r22 << (r11 & 31));
    r10 = (r9 | r10);
    *(unsigned int *)((r26)) = (unsigned int)(r10);
L_82B9923C:
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82B99210;
L_82B99244:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    if (((r11) == (0))) goto L_82B99260;
    r4 = r23;
    r3 = r31;
    r3 = (unsigned int)fn_82924628(r3, r4, r5);
    r23 = r3;
L_82B99260:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) == (0))) goto L_82B9927C;
    r4 = r23;
    r3 = r31;
    r3 = (unsigned int)fn_82B8FDD0(r3, r4, r5);
    r23 = r3;
L_82B9927C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (200))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    r11 = r11 - r9;
    r9 = r27 - r8;
    r10 = r10 + r11;
    r7 = (r9 & 0x3u);
    if (((r11) >= (r10))) goto L_82B992F4;
    r10 = r10 - r11;
L_82B992A8:
    r9 = (r11 & 0xFFFFFFFCu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r6 = r11;
    r5 = (unsigned int)(*(const unsigned int *)((r23)));
    r9 = (r9 | r7);
    r10 = r10 + (-1);
    r6 = (r6 & 0x00000003u) | ((((r9 << 2) | (r9 >> 30))) & 0xFFFFFFFCu);
    r11 = r11 + (1);
    r9 = (r6 << 4);
    r6 = r9 + r8;
    *(unsigned int *)(((const char *)(r9) + (int)(r8))) = (unsigned int)(r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    *(unsigned int *)(((char *)(r6) + (4))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (8))));
    *(unsigned int *)(((char *)(r6) + (8))) = (unsigned int)(r9);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (12))));
    r23 = r23 + (16);
    *(unsigned int *)(((char *)(r6) + (12))) = (unsigned int)(r9);
    if (((r10) != (0))) goto L_82B992A8;
L_82B992F4:
    r11 = (r27 & 0x3u);
    r10 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (r22 << (r11 & 31));
    r11 = (r11 | r10);
    *(unsigned int *)((r26)) = (unsigned int)(r11);
    if (((r11) != (15))) goto L_82B9953C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (196))));
    r10 = (r27 >> 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (96))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r7 = (r11 >> 2);
    r10 = (unsigned int)((int)r10 * (int)r9);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    r8 = (unsigned int)((int)r7 * (int)r8);
    r10 = r10 + r8;
    r8 = (unsigned int)((int)r6 * (int)r25);
    r10 = r10 + r8;
    r29 = r11;
    r28 = r10 + r9;
    if (((r11) >= (r5))) goto L_82B994D8;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r21);
    r27 = (r27 & 0xFFFFFFFCu);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r22);
L_82B9936C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (160))));
    r7 = r11 - r29;
    r3 = r10 - r27;
    if (((r7) >= (4))) goto L_82B99408;
    r4 = r21;
    if (((r3) == (0))) goto L_82B99408;
L_82B99390:
    if (((r4) >= (4))) goto L_82B99408;
    r9 = ((unsigned int)stack) + (80);
    r11 = (r7 << 2);
    r10 = r7;
    r11 = r11 + r9;
    r8 = (r4 << 2);
    r9 = r11 + (-4);
    r11 = (unsigned int)(4 - (int)r7);
L_82B993B4:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (unsigned int)(((char *)(r9) + (4)));
    r5 = (r8 | r10);
    r11 = r11 + (-1);
    r6 = (r8 | r6);
    r5 = (r5 << 4);
    r6 = (r6 << 4);
    r25 = r5 + r30;
    r24 = r6 + r30;
    r10 = r10 + (1);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r30))));
    *(unsigned int *)(((const char *)(r5) + (int)(r30))) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    *(unsigned int *)(((char *)(r25) + (8))) = (unsigned int)(r6);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    *(unsigned int *)(((char *)(r25) + (12))) = (unsigned int)(r6);
    if (((r11) != (0))) goto L_82B993B4;
    r4 = r4 + (1);
    if (((r4) < (r3))) goto L_82B99390;
L_82B99408:
    if (((r3) >= (4))) goto L_82B99488;
    r11 = (r3 << 2);
    r10 = ((unsigned int)stack) + (80);
    r5 = r3;
    r4 = r11 + r10;
L_82B99420:
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r11 = r21;
    r9 = (r5 << 2);
    r8 = (r10 << 2);
    r10 = 4;
L_82B99434:
    r7 = (r11 | r8);
    r3 = (r9 | r11);
    r6 = (r7 << 4);
    r7 = (r3 << 4);
    r3 = r6 + r30;
    r25 = r7 + r30;
    r10 = r10 + (-1);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r30))));
    r11 = r11 + (1);
    *(unsigned int *)(((const char *)(r7) + (int)(r30))) = (unsigned int)(r6);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r25) + (4))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    *(unsigned int *)(((char *)(r25) + (8))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    *(unsigned int *)(((char *)(r25) + (12))) = (unsigned int)(r7);
    if (((r10) != (0))) goto L_82B99434;
    r5 = r5 + (1);
    r4 = r4 + (4);
    if (((r5) < (4))) goto L_82B99420;
L_82B99488:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (252))));
    if (((r11) != (0))) goto L_82B994A4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    r5 = r21;
    if (((r11) == (0))) goto L_82B994A8;
L_82B994A4:
    r5 = r22;
L_82B994A8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    r4 = r30;
    r3 = r28;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (136))));
    r29 = r29 + (4);
    r30 = r30 + (256);
    r28 = r11 + r28;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (204))));
    if (((r29) < (r11))) goto L_82B9936C;
L_82B994D8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    r11 = r26 + (8);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (224))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (248))));
    r10 = (unsigned int)((int)r10 * (int)r8);
    r10 = (r10 << 3);
    r10 = r10 + r9;
    if (((r11) >= (r10))) goto L_82B99524;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r11) != (0))) goto L_82B99524;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    if (((r11) != (0))) goto L_82B99524;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r21);
    *(unsigned int *)(((char *)(r26) + (12))) = (unsigned int)(r11);
    goto L_82B99538;
L_82B99524:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    fn_8265CA20(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (244))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (244))) = (unsigned int)(r11);
L_82B99538:
    *(unsigned int *)(((char *)(r26) + (4))) = (unsigned int)(r21);
L_82B9953C:
    return;
}
