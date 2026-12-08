#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8325F86C[];

void fn_82F25038(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[912];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r27 = r3 + (2);
    r29 = ((unsigned int)stack) + (112);
    r9 = r27;
    r28 = 14;
L_82F25054:
    r11 = 14;
    ctr = r11;
L_82F2505C:
    r11 = (unsigned int)(*(const unsigned short *)((r9)));
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (30))));
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (34))));
    r10 = (unsigned int)(short)r11;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (32))));
    r4 = (unsigned int)(short)r7;
    r31 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (62))));
    r11 = (unsigned int)(short)r6;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (64))));
    r8 = (unsigned int)(short)r8;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (-2))));
    r30 = (unsigned int)(short)r31;
    r6 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (2))));
    r5 = (unsigned int)(short)r5;
    r26 = (unsigned int)(*(const unsigned short *)(((char *)(r9) + (66))));
    r7 = (unsigned int)(short)r7;
    r6 = (unsigned int)(short)r6;
    r31 = (unsigned int)(short)r26;
    if (((int)(r10) <= (int)(r8))) goto L_82F250B8;
    r10 = (r8 ^ r10);
    r8 = (r8 ^ r10);
    r10 = (r8 ^ r10);
L_82F250B8:
    if (((int)(r8) <= (int)(r4))) goto L_82F250CC;
    r8 = (r4 ^ r8);
    r4 = (r4 ^ r8);
    r8 = (r4 ^ r8);
L_82F250CC:
    if (((int)(r10) <= (int)(r8))) goto L_82F250E0;
    r10 = (r8 ^ r10);
    r8 = (r8 ^ r10);
    r10 = (r8 ^ r10);
L_82F250E0:
    if (((int)(r11) <= (int)(r5))) goto L_82F250F4;
    r11 = (r5 ^ r11);
    r5 = (r5 ^ r11);
    r11 = (r5 ^ r11);
L_82F250F4:
    if (((int)(r5) <= (int)(r7))) goto L_82F25108;
    r5 = (r7 ^ r5);
    r7 = (r7 ^ r5);
    r5 = (r7 ^ r5);
L_82F25108:
    if (((int)(r11) <= (int)(r5))) goto L_82F2511C;
    r11 = (r5 ^ r11);
    r5 = (r5 ^ r11);
    r11 = (r5 ^ r11);
L_82F2511C:
    if (((int)(r10) <= (int)(r11))) goto L_82F25128;
    r11 = r10;
L_82F25128:
    if (((int)(r4) <= (int)(r7))) goto L_82F25134;
    r4 = r7;
L_82F25134:
    if (((int)(r4) <= (int)(r11))) goto L_82F25148;
    r10 = (r11 ^ r4);
    r11 = (r11 ^ r10);
    r4 = (r11 ^ r10);
L_82F25148:
    if (((int)(r6) <= (int)(r30))) goto L_82F2515C;
    r10 = (r30 ^ r6);
    r30 = (r30 ^ r10);
    r6 = (r30 ^ r10);
L_82F2515C:
    if (((int)(r30) <= (int)(r31))) goto L_82F25170;
    r10 = (r31 ^ r30);
    r31 = (r31 ^ r10);
    r30 = (r31 ^ r10);
L_82F25170:
    if (((int)(r6) <= (int)(r30))) goto L_82F25184;
    r10 = (r30 ^ r6);
    r30 = (r30 ^ r10);
    r6 = (r30 ^ r10);
L_82F25184:
    if (((int)(r11) <= (int)(r31))) goto L_82F25190;
    r11 = r31;
L_82F25190:
    if (((int)(r4) <= (int)(r6))) goto L_82F2519C;
    r6 = r4;
L_82F2519C:
    if (((int)(r8) <= (int)(r11))) goto L_82F251B0;
    r10 = (r11 ^ r8);
    r11 = (r11 ^ r10);
    r8 = (r11 ^ r10);
L_82F251B0:
    if (((int)(r11) <= (int)(r5))) goto L_82F251C4;
    r11 = (r5 ^ r11);
    r5 = (r5 ^ r11);
    r11 = (r5 ^ r11);
L_82F251C4:
    if (((int)(r8) <= (int)(r11))) goto L_82F251D8;
    r10 = (r11 ^ r8);
    r11 = (r11 ^ r10);
    r8 = (r11 ^ r10);
L_82F251D8:
    if (((int)(r8) <= (int)(r6))) goto L_82F251E4;
    r6 = r8;
L_82F251E4:
    if (((int)(r6) <= (int)(r5))) goto L_82F251F0;
    r6 = r5;
L_82F251F0:
    if (((int)(r11) <= (int)(r6))) goto L_82F25204;
    r11 = (r6 ^ r11);
    r6 = (r6 ^ r11);
    r11 = (r6 ^ r11);
L_82F25204:
    if (((int)(r6) <= (int)(r30))) goto L_82F25210;
    r6 = r30;
L_82F25210:
    if (((int)(r11) <= (int)(r6))) goto L_82F2521C;
    r6 = r11;
L_82F2521C:
    r9 = r9 + (2);
    *(unsigned short *)(((char *)(r29) + (2))) = (unsigned short)(r6);
    r29 = (unsigned int)(((char *)(r29) + (2)));
    if (--ctr != 0) goto L_82F2505C;
    r28 = r28 + (-1);
    r9 = r9 + (4);
    r29 = r29 + (4);
    if (((r28) != (0))) goto L_82F25054;
    r11 = ((unsigned int)stack) + (112);
    r10 = r3;
    r30 = r3 + (30);
    r5 = 2;
L_82F25248:
    r9 = 7;
    r6 = r11 + (-32);
    r7 = r10 + (64);
    ctr = r9;
L_82F25258:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (-32))));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (-64))));
    r4 = (unsigned int)(*(const unsigned short *)((r7)));
    r10 = (unsigned int)(short)r11;
    r8 = (unsigned int)(short)r9;
    r9 = (unsigned int)(short)r4;
    r11 = r10;
    if (((int)(r8) <= (int)(r10))) goto L_82F25288;
    r8 = (r8 ^ r10);
    r11 = (r8 ^ r11);
    r8 = (r8 ^ r11);
L_82F25288:
    if (((int)(r11) <= (int)(r9))) goto L_82F25294;
    r11 = r9;
L_82F25294:
    if (((int)(r8) <= (int)(r11))) goto L_82F252A0;
    r11 = r8;
L_82F252A0:
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r7) + (32))));
    r4 = r11;
    r11 = r9;
    *(unsigned short *)(((char *)(r6) + (32))) = (unsigned short)(r4);
    r8 = (unsigned int)(short)r8;
    if (((int)(r10) <= (int)(r9))) goto L_82F252C8;
    r10 = (r10 ^ r9);
    r11 = (r10 ^ r11);
    r10 = (r10 ^ r11);
L_82F252C8:
    if (((int)(r11) <= (int)(r8))) goto L_82F252D4;
    r11 = r8;
L_82F252D4:
    if (((int)(r10) <= (int)(r11))) goto L_82F252E0;
    r11 = r10;
L_82F252E0:
    r7 = r7 + (64);
    *(unsigned short *)(((char *)(r6) + (64))) = (unsigned short)(r11);
    r6 = (unsigned int)(((char *)(r6) + (64)));
    if (--ctr != 0) goto L_82F25258;
    r5 = r5 + (-1);
    r11 = ((unsigned int)stack) + (142);
    r10 = r30;
    if (((r5) != (0))) goto L_82F25248;
    r11 = ((unsigned int)stack) + (82);
    r10 = r27;
    r31 = r3 + (482);
    r4 = 2;
L_82F2530C:
    r9 = 7;
    r8 = r11 - r10;
    r5 = r11 + (-2);
    r10 = r10 + (2);
    r6 = r8 + (-2);
    ctr = r9;
L_82F25324:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (-2))));
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (-4))));
    r7 = (unsigned int)(*(const unsigned short *)((r10)));
    r9 = (unsigned int)(short)r11;
    r11 = (unsigned int)(short)r8;
    r8 = (unsigned int)(short)r7;
    r7 = r9;
    if (((int)(r9) <= (int)(r11))) goto L_82F25354;
    r7 = (r7 ^ r11);
    r11 = (r7 ^ r11);
    r7 = (r7 ^ r11);
L_82F25354:
    if (((int)(r11) <= (int)(r8))) goto L_82F25360;
    r11 = r8;
L_82F25360:
    if (((int)(r7) <= (int)(r11))) goto L_82F2536C;
    r11 = r7;
L_82F2536C:
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r10) + (2))));
    r29 = r11;
    r11 = r9;
    *(unsigned short *)(((const char *)(r6) + (int)(r10))) = (unsigned short)(r29);
    r7 = (unsigned int)(short)r7;
    if (((int)(r8) <= (int)(r9))) goto L_82F25394;
    r9 = (r8 ^ r9);
    r11 = (r9 ^ r11);
    r8 = (r9 ^ r11);
L_82F25394:
    if (((int)(r11) <= (int)(r7))) goto L_82F253A0;
    r11 = r7;
L_82F253A0:
    if (((int)(r8) <= (int)(r11))) goto L_82F253AC;
    r11 = r8;
L_82F253AC:
    r10 = r10 + (4);
    *(unsigned short *)(((char *)(r5) + (4))) = (unsigned short)(r11);
    r5 = (unsigned int)(((char *)(r5) + (4)));
    if (--ctr != 0) goto L_82F25324;
    r4 = r4 + (-1);
    r11 = ((unsigned int)stack) + (562);
    r10 = r31;
    if (((r4) != (0))) goto L_82F2530C;
    r11 = (unsigned int)(*(const unsigned short *)((r27)));
    r10 = (unsigned int)(*(const unsigned short *)((r3)));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (32))));
    r11 = (unsigned int)(short)r11;
    r10 = (unsigned int)(short)r10;
    r9 = (unsigned int)(short)r9;
    if (((int)(r10) <= (int)(r11))) goto L_82F253F4;
    r10 = (r10 ^ r11);
    r11 = (r10 ^ r11);
    r10 = (r10 ^ r11);
L_82F253F4:
    if (((int)(r11) <= (int)(r9))) goto L_82F25400;
    r11 = r9;
L_82F25400:
    if (((int)(r10) <= (int)(r11))) goto L_82F2540C;
    r11 = r10;
L_82F2540C:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (28))));
    r9 = r11;
    r8 = (unsigned int)(*(const unsigned short *)((r30)));
    r11 = (unsigned int)(short)r10;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (62))));
    r10 = (unsigned int)(short)r8;
    *(unsigned short *)((stack + (80))) = (unsigned short)(r9);
    r9 = (unsigned int)(short)r7;
    if (((int)(r10) <= (int)(r11))) goto L_82F25440;
    r10 = (r10 ^ r11);
    r11 = (r10 ^ r11);
    r10 = (r10 ^ r11);
L_82F25440:
    if (((int)(r11) <= (int)(r9))) goto L_82F2544C;
    r11 = r9;
L_82F2544C:
    if (((int)(r10) <= (int)(r11))) goto L_82F25458;
    r11 = r10;
L_82F25458:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (448))));
    r9 = r11;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (480))));
    r11 = (unsigned int)(short)r10;
    r7 = (unsigned int)(*(const unsigned short *)((r31)));
    r10 = (unsigned int)(short)r8;
    *(unsigned short *)((stack + (110))) = (unsigned short)(r9);
    r9 = (unsigned int)(short)r7;
    if (((int)(r10) <= (int)(r11))) goto L_82F2548C;
    r10 = (r10 ^ r11);
    r11 = (r10 ^ r11);
    r10 = (r10 ^ r11);
L_82F2548C:
    if (((int)(r11) <= (int)(r9))) goto L_82F25498;
    r11 = r9;
L_82F25498:
    if (((int)(r10) <= (int)(r11))) goto L_82F254A4;
    r11 = r10;
L_82F254A4:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (508))));
    r9 = r11;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (510))));
    r11 = (unsigned int)(short)r10;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (478))));
    r10 = (unsigned int)(short)r8;
    *(unsigned short *)((stack + (560))) = (unsigned short)(r9);
    r9 = (unsigned int)(short)r7;
    if (((int)(r10) <= (int)(r11))) goto L_82F254D8;
    r10 = (r10 ^ r11);
    r11 = (r10 ^ r11);
    r10 = (r10 ^ r11);
L_82F254D8:
    if (((int)(r11) <= (int)(r9))) goto L_82F254E4;
    r11 = r9;
L_82F254E4:
    if (((int)(r10) <= (int)(r11))) goto L_82F254F0;
    r11 = r10;
L_82F254F0:
    *(unsigned short *)((stack + (590))) = (unsigned short)(r11);
    r10 = (unsigned int)&lbl_8325F86C;
    r4 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)(*(const unsigned int *)((&lbl_8325F86C)));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    return;
}
