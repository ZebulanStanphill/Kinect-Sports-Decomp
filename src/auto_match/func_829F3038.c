#include "xdk/vectorintrinsics.h"

extern int fn_829F2AA0();
extern int fn_829F2E18();

void fn_829F3038(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[288];
    unsigned int r8, r9, r10, r11, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r18 = 1;
    r22 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (92))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (88))));
    r30 = 5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (96))));
    r31 = 6;
    *(unsigned int *)(((char *)(r7) + (260))) = (unsigned int)(r18);
    r20 = r22 + (1);
    r8 = r7;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r30);
    r25 = r7;
    *(unsigned int *)((stack + (140))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r21);
    r23 = r5 + (324);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r20);
    r24 = r3;
    r5 = (unsigned int)(*(const unsigned short *)(((char *)(r5) + (324))));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (136))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (128))));
    *(unsigned int *)((stack + (316))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_829F2AA0(r5);
    r19 = r21 + (1);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r22);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r19);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r30);
    r5 = (unsigned int)(*(const unsigned short *)((r23)));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (136))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (128))));
    r3 = (unsigned int)fn_829F2AA0(r3, r5);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r19);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r20);
    r5 = (unsigned int)(*(const unsigned short *)((r23)));
    r6 = (unsigned int)(*(const unsigned __int64 *)((stack + (136))));
    r7 = (unsigned int)(*(const unsigned __int64 *)((stack + (128))));
    r3 = (unsigned int)fn_829F2AA0(r3, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (576))));
    r31 = r18;
    if (((int)(r11) <= (int)(1))) goto L_829F341C;
    r17 = 0;
    r16 = -1;
    r15 = 58;
L_829F30FC:
    r11 = (unsigned int)(-(int)r31);
    r10 = r31 + (1);
    r30 = r11 + (5);
    r26 = (r10 << 1);
    r28 = r11 + r21;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    r7 = r11 + r22;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r9 = r26;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
    r8 = r30;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    r10 = r28;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r7);
    if (((r31) != (5))) goto L_829F3154;
    r8 = r8 + (1);
    r10 = r10 + (1);
    r9 = r9 + (-2);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
L_829F3154:
    *(unsigned int *)((stack + (136))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r18);
    if (((int)(r10) >= (int)(1))) goto L_829F318C;
    r8 = r8 - r10;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r18);
    r11 = r10 + r9;
    r8 = r8 + (1);
    r9 = r11 + (-1);
    r10 = r18;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r9);
L_829F318C:
    r11 = r10 + r9;
    if (((int)(r11) <= (int)(78))) goto L_829F31A0;
    r11 = (unsigned int)(78 - (int)r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
L_829F31A0:
    if (((int)(r7) <= (int)(0))) goto L_829F31D0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r10 = ((unsigned int)stack) + (96);
    r9 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (136);
    r7 = ((unsigned int)stack) + (104);
    r6 = ((unsigned int)stack) + (112);
    r5 = r23;
    r4 = ((unsigned int)stack) + (316);
    r3 = r24;
    r3 = (unsigned int)fn_829F2E18(r3, r4, r5);
L_829F31D0:
    r27 = r20 + r31;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r29 = r31 + (6);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
    r10 = r26;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    r9 = r30;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    r11 = r28;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    r8 = r27;
    if (((r31) != (5))) goto L_829F321C;
    r9 = r9 + (1);
    r11 = r11 + (1);
    r10 = r10 + (-2);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
L_829F321C:
    *(unsigned int *)((stack + (136))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r16);
    if (((int)(r11) >= (int)(1))) goto L_829F3254;
    r9 = r9 - r11;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r18);
    r11 = r11 + r10;
    r9 = r9 + (1);
    r10 = r11 + (-1);
    r11 = r18;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
L_829F3254:
    r10 = r11 + r10;
    if (((int)(r10) <= (int)(78))) goto L_829F3268;
    r11 = (unsigned int)(78 - (int)r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
L_829F3268:
    if (((int)(r8) >= (int)(60))) goto L_829F3298;
    r10 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r9 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (136);
    r7 = ((unsigned int)stack) + (104);
    r6 = ((unsigned int)stack) + (112);
    r5 = r23;
    r4 = ((unsigned int)stack) + (316);
    r3 = r24;
    r3 = (unsigned int)fn_829F2E18(r3, r4, r5);
L_829F3298:
    r10 = r26;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r30);
    r9 = r29;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r11 = r27;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    if (((r31) != (5))) goto L_829F32D8;
    r9 = r9 + (-1);
    r11 = r11 + (-1);
    r10 = r10 + (-2);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
L_829F32D8:
    r8 = r11 - r10;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r16);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r18);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r17);
    if (((int)(r8) >= (int)(1))) goto L_829F32FC;
    r10 = r11 + (-1);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
L_829F32FC:
    if (((int)(r11) <= (int)(58))) goto L_829F3320;
    r9 = r9 - r11;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r15);
    r11 = r10 - r11;
    r10 = r9 + (58);
    r11 = r11 + (58);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
L_829F3320:
    if (((int)(r28) <= (int)(0))) goto L_829F3350;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r10 = ((unsigned int)stack) + (96);
    r9 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (136);
    r7 = ((unsigned int)stack) + (104);
    r6 = ((unsigned int)stack) + (112);
    r5 = r23;
    r4 = ((unsigned int)stack) + (316);
    r3 = r24;
    r3 = (unsigned int)fn_829F2E18(r3, r4, r5);
L_829F3350:
    r8 = r19 + r31;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    r10 = r26;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r26);
    r9 = r29;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    r11 = r27;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r27);
    if (((r31) != (5))) goto L_829F3394;
    r9 = r9 + (-1);
    r11 = r11 + (-1);
    r10 = r10 + (-2);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
L_829F3394:
    r7 = r11 - r10;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r17);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r16);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r16);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r17);
    if (((int)(r7) >= (int)(1))) goto L_829F33B8;
    r10 = r11 + (-1);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
L_829F33B8:
    if (((int)(r11) <= (int)(58))) goto L_829F33DC;
    r9 = r9 - r11;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r15);
    r11 = r10 - r11;
    r10 = r9 + (58);
    r11 = r11 + (58);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
L_829F33DC:
    if (((int)(r8) >= (int)(80))) goto L_829F340C;
    r10 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r9 = ((unsigned int)stack) + (128);
    r8 = ((unsigned int)stack) + (136);
    r7 = ((unsigned int)stack) + (104);
    r6 = ((unsigned int)stack) + (112);
    r5 = r23;
    r4 = ((unsigned int)stack) + (316);
    r3 = r24;
    r3 = (unsigned int)fn_829F2E18(r3, r4, r5);
L_829F340C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (576))));
    r31 = r31 + (1);
    if (((int)(r31) < (int)(r11))) goto L_829F30FC;
L_829F341C:
    return;
}
