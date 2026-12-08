#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8225C590();
extern int fn_8225DA18();
extern int fn_8225DA70();
extern int fn_82267890();
extern int fn_82268330();
extern int fn_822686B0();
extern int fn_82269440();
extern void fn_82282468();
extern int fn_82284B08();
extern int fn_82286EA8();
extern int fn_82286F08();
extern int fn_82287590();
extern int fn_82287638();
extern int fn_822888F0();
extern void fn_82289408();
extern int fn_8228ABB8();
extern void fn_8228B270();
extern void fn_8228B330();
extern void fn_8228BF40(unsigned int, unsigned int, double, __vector4, unsigned int);
extern int fn_822C5B18();
extern void fn_8234F298();
extern void fn_82359C18();
extern void fn_8265CA20();
extern void fn_8266F628();
extern unsigned int lbl_821A96C8[];
extern unsigned int lbl_832767C8[];

__vector4 fn_82286FF0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[1520];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f30 = 0.0, f31 = 0.0;
    __vector4 v1, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1536))));
    r30 = r3;
    f31 = f1;
    r25 = 0;
    if (((r11) < (1))) goto L_82287338;
    if (((r11) < (4))) goto L_822870A8;
    if (((r11) == (4))) goto L_8228707C;
    if (((r11) < (14))) goto L_822870A8;
    if (((r11) != (14))) goto L_82287438;
    r11 = (unsigned int)&lbl_832767C8;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832767C8)));
    r11 = r11 + (160);
L_82287048:
    r9 = r25 + r10;
    if (0) goto L_82287048;
    r11 = r10;
    if (((r10) != (0))) goto L_82287438;
    r11 = 15;
    *(unsigned int *)(((char *)(r30) + (1540))) = (unsigned int)(r11);
    goto L_82287438;
L_8228707C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1992))));
    if (((r11) != (0))) goto L_82287438;
    r11 = 1;
    r6 = 1;
    *(unsigned int *)(((char *)(r30) + (1992))) = (unsigned int)(r11);
    r5 = 0;
    r4 = 1;
    r3 = r30;
    fn_82289408(r3, r4, r5, r6);
    goto L_82287438;
L_822870A8:
    r11 = r30 + (1704);
    r31 = r25;
    r29 = r11 + (20);
L_822870B4:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (0))) goto L_822870CC;
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82287590(r3, r4);
L_822870CC:
    r31 = r31 + (1);
    r29 = r29 + (64);
    if (((int)(r31) < (int)(4))) goto L_822870B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1548))));
    if (((r11) == (0))) goto L_82287140;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1472))));
    f1 = f31;
    r3 = (unsigned int)fn_82267890(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1548))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1472))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) > (0))) goto L_82287140;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82287128;
L_82287114:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1324))));
    if (((r9) != (8))) goto L_82287140;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82287128:
    if (((r11) != (r10))) goto L_82287114;
    if (((r3) == (0))) goto L_8228713C;
    r3 = (unsigned int)fn_82286EA8(r3, r4, r5);
L_8228713C:
    *(unsigned int *)(((char *)(r30) + (1548))) = (unsigned int)(r25);
L_82287140:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1552))));
    if (((r11) == (0))) goto L_822871A4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1472))));
    f1 = f31;
    r3 = (unsigned int)fn_82267890(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1552))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1472))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) > (0))) goto L_822871A4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_8228718C;
L_82287178:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1324))));
    if (((r9) != (8))) goto L_822871A4;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_8228718C:
    if (((r11) != (r10))) goto L_82287178;
    if (((r3) == (0))) goto L_822871A0;
    r3 = (unsigned int)fn_82286EA8(r3, r4, r5);
L_822871A0:
    *(unsigned int *)(((char *)(r30) + (1552))) = (unsigned int)(r25);
L_822871A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1556))));
    if (((r11) == (0))) goto L_8228729C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1996))));
    if (((r10) != (0))) goto L_82287238;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1772))));
    r9 = 56;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1768))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1584))));
    r10 = r10 - r8;
    r10 = (unsigned int)((int)r10 / (int)r9);
    if (((r10) <= (r11))) goto L_82287238;
    r11 = (unsigned int)&lbl_821A96C8;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r10 = ((unsigned int)stack) + (96);
    f30 = (double)(*(const float *)(((char *)(r30) + (4640))));
    r11 = (unsigned int)&lbl_821A96C8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1660))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r10);
    r10 = 4624;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (128);
    v127 = *(const __vector4 *)(((const char *)(r30) + (4624)));
    r3 = (unsigned int)fn_822C5B18(r3, r4, r5);
    v1 = v127;
    r6 = r3;
    f1 = f30;
    r4 = r31;
    r3 = r31;
    fn_8228BF40(r3, r4, f1, v1, r5);
    r3 = ((unsigned int)stack) + (96);
    fn_82359C18(r3);
    r11 = 1;
    *(unsigned int *)(((char *)(r30) + (1996))) = (unsigned int)(r11);
L_82287238:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1556))));
    f1 = f31;
    r3 = (unsigned int)fn_822686B0(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1556))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1472))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) > (0))) goto L_8228729C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82287278;
L_82287264:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1324))));
    if (((r9) != (8))) goto L_8228729C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82287278:
    if (((r11) != (r10))) goto L_82287264;
    if (((r31) == (0))) goto L_82287298;
    r3 = r31;
    r3 = (unsigned int)fn_82268330(r3, r4, r5);
    r3 = r31;
    fn_8265CA20(r3);
L_82287298:
    *(unsigned int *)(((char *)(r30) + (1556))) = (unsigned int)(r25);
L_8228729C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1560))));
    if (((r31) == (0))) goto L_82287438;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (692))));
    if (((r11) != (0))) goto L_822872C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (696))));
    if (((r11) == (0))) goto L_822872C8;
L_822872C0:
    r3 = r31;
    r3 = (unsigned int)fn_82269440(r3, r4, r5);
L_822872C8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (896))));
    if (((r3) == (0))) goto L_822872DC;
    f1 = f31;
    r3 = (unsigned int)fn_82284B08(r3, r4, r5);
L_822872DC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    f1 = f31;
    r3 = (unsigned int)fn_82267890(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1560))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (716))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) > (0))) goto L_82287438;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_8228731C;
L_82287308:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1324))));
    if (((r9) != (8))) goto L_82287438;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_8228731C:
    if (((r11) != (r10))) goto L_82287308;
    if (((r3) == (0))) goto L_82287330;
    r3 = (unsigned int)fn_82286F08(r3);
L_82287330:
    *(unsigned int *)(((char *)(r30) + (1560))) = (unsigned int)(r25);
    goto L_82287438;
L_82287338:
    r3 = (unsigned int)fn_8225C590(r3, r4, r5);
    r26 = 1;
    r27 = r3;
    r31 = r30 + (1704);
    r28 = r26;
    r29 = r25;
L_82287350:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r4) == (-1))) goto L_822873F8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (1))) goto L_82287370;
    if (((r11) != (0))) goto L_822873F8;
L_82287370:
    r3 = r27;
    r3 = (unsigned int)fn_8225DA18(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = r3;
    if (((r11) == (0))) goto L_822873F8;
    r6 = 0;
    r4 = ((unsigned int)stack) + (160);
    r3 = r27;
    r3 = (unsigned int)fn_8225DA70(r3, r4, r5, r6);
    if (((r3) == (0))) goto L_822873F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4592))));
    r4 = r29;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (6328))));
    if (((r10) != (1))) goto L_822873C4;
    r10 = 2;
    r9 = -1;
L_822873C4:
    r6 = ((unsigned int)stack) + (88);
    r5 = ((unsigned int)stack) + (80);
    r3 = r11 + (564);
    fn_8234F298(r3, r4, r5, r6);
    r7 = ((unsigned int)stack) + (88);
    r6 = ((unsigned int)stack) + (80);
    r5 = ((unsigned int)stack) + (160);
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_8228ABB8(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r25);
L_822873F4:
    r28 = r25;
L_822873F8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_8228741C;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82287590(r3, r4);
    r11 = (unsigned int)(0 - (int)r3);
    r28 = (r11 & r28);
L_8228741C:
    r29 = r29 + (1);
    r31 = r31 + (64);
    if (((int)(r29) < (int)(4))) goto L_82287350;
    if (((r28) == (0))) goto L_82287438;
    *(unsigned int *)(((char *)(r30) + (1540))) = (unsigned int)(r26);
L_82287438:
    r3 = r30;
    r3 = (unsigned int)fn_82287638(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4596))));
    if (((r3) == (0))) goto L_82287454;
    f1 = f31;
    r3 = (unsigned int)fn_82284B08(r3, r4, r5);
L_82287454:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1660))));
    if (((r11) == (0))) goto L_8228746C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (128))));
    f1 = f31;
    r3 = (unsigned int)fn_82267890(r3, r4, r5);
L_8228746C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1536))));
    if (((r11) == (1))) goto L_822874E0;
    if (((r11) == (10))) goto L_822874E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1692))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    if (((r10) == (0))) goto L_822874E0;
    if (((r10) == (2))) goto L_822874E0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (140))));
    if (((r10) != (0))) goto L_822874E0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (108))));
    if (((r11) != (0))) goto L_822874E0;
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822888F0(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_822874D0;
    r4 = 1;
    fn_8266F628(r3, r4);
L_822874D0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_822874E0;
    fn_822315A0(r3);
L_822874E0:
    r28 = r25;
    r31 = r30 + (1580);
L_822874E8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_82287568;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-12))));
    if (((r11) != (0))) goto L_8228750C;
    r4 = r28;
    r3 = r30;
    fn_8228B270(r3, r4);
L_8228750C:
    r4 = r28;
    r5 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r30;
    fn_8228B330(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (180))));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82287554;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    fn_82282468(r3, r4);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r25);
    goto L_82287568;
L_82287554:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r3 = r29;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82287568:
    r28 = r28 + (1);
    r31 = r31 + (24);
    if (((int)(r28) < (int)(4))) goto L_822874E8;
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return v1;
}
