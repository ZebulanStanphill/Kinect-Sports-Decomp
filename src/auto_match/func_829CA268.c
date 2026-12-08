#include "xdk/vectorintrinsics.h"

extern int fn_829CA188();
extern int memcpy();
extern unsigned int lbl_83214FF4[];
extern unsigned int lbl_83215000[];

void fn_829CA268(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[320];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r14, r15, r16, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)&lbl_83215000;
    *(unsigned int *)((stack + (348))) = (unsigned int)(r4);
    r24 = 0;
    r19 = (unsigned int)&lbl_83215000;
    r31 = r3;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r24);
    r23 = r24;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1200))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1204))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1208))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1212))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1192))));
    *(unsigned int *)((stack + (108))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r24);
    if (((r11) == (0))) goto L_829CAD24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1452))));
    if (((r11) != (0))) goto L_829CAD24;
    r3 = r19 + (1348);
    r4 = r19 + (1244);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    r5 = 52;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r9 = 13;
    r10 = r19 + (1396);
    r11 = r19 + (1292);
    ctr = r9;
L_829CA300:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r9);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    if (--ctr != 0) goto L_829CA300;
    r29 = r31;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r31);
    r25 = r19 + (1244);
    r14 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1164))));
    r20 = ((unsigned int)stack) + (132);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1468))));
    r21 = ((unsigned int)stack) + (136);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1160))));
    r8 = r19 + (8832);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1168))));
    r22 = 1;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1172))));
    r10 = 0x000F0000u;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r25);
    r5 = 0x02FA0000u;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r20);
    r3 = 0x04780000u;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r21);
    r31 = 0x00190000u;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r8);
    r30 = r24;
    *(unsigned int *)((stack + (120))) = (unsigned int)(r24);
    r11 = r19 + (1348);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r22);
    r27 = r10 | 0x4240u;
    r26 = r5 | 0xF080u;
    r28 = r3 | 0x68C0u;
    r17 = r31 | 0x6E6Au;
L_829CA37C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r5 = r10 + (-1);
    if (0) goto L_829CA3E8;
    if (((r29) == (0))) goto L_829CA3E8;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r5 = r3 - r5;
    if (((r5) < (r31))) goto L_829CA3E8;
    r10 = r10 + (-1);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r10);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    r10 = r5 + (-1);
    *(unsigned int *)(((char *)(r25) + (36))) = (unsigned int)(r10);
    if (((r10) != (0))) goto L_829CA3E8;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r25) + (32))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r24);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (8))));
    *(unsigned int *)(((char *)(r25) + (40))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r8) + (20))) = (unsigned int)(r24);
    *(unsigned int *)((r8)) = (unsigned int)(r3);
L_829CA3E8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    if (((r10) != (1))) goto L_829CA3FC;
    if (((r15) != (0))) goto L_829CAB20;
L_829CA3FC:
    if (((r9) == (0))) goto L_829CA48C;
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    r7 = 3;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (r10 & 0xFFFFFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r9 = (r10 << 2);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r4);
    r10 = r10 + r9;
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r3);
    r10 = r10 + r6;
    r10 = r10 + r5;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r10);
    if (((r29) == (0))) goto L_829CA454;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (96))));
    goto L_829CA458;
L_829CA454:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
L_829CA458:
    r10 = r10 - r28;
    *(unsigned int *)((r20)) = (unsigned int)(r4);
    r9 = 1;
    *(unsigned int *)((r21)) = (unsigned int)(r24);
    r23 = (r22 | r23);
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r8) + (4))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r8) + (8))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r23);
    *(unsigned int *)(((char *)(r8) + (12))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r8) + (16))) = (unsigned int)(r24);
    goto L_829CAB20;
L_829CA48C:
    if (((r29) == (0))) goto L_829CAB84;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_829CAB20;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (88))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (92))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (96))));
    r8 = r8 - r5;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r5 = r9 - r3;
    if (((r8) == (0))) goto L_829CAB20;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r18 = 0x000C0000u;
    r9 = r9 - r3;
    r16 = r18 | 0x3500u;
    r18 = (r9 / r8);
    if (((r18) < (r16))) goto L_829CAB20;
    r30 = r18 - r10;
    if (((r18) >= (r10))) goto L_829CA4F0;
    r30 = r10 - r18;
L_829CA4F0:
    r9 = r5 + (1638400);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r30);
    r9 = r9 + (28265);
    r8 = (r9 / r17);
    r9 = (unsigned int)((int)r8 * (int)r17);
    r9 = r10 - r9;
    r16 = r9 + r5;
    r9 = r31 - r16;
    if (((r16) <= (r31))) goto L_829CA528;
    r17 = r16 - r31;
    r9 = r9 + r10;
    goto L_829CA530;
L_829CA528:
    r8 = r10 - r31;
    r17 = r8 + r16;
L_829CA530:
    *(unsigned int *)((stack + (104))) = (unsigned int)(r17);
    if (((r17) < (r9))) goto L_829CA540;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
L_829CA540:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r8 = (r8 << 1);
    if (((r30) <= (r8))) goto L_829CA5D8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r18) <= (r10))) goto L_829CA56C;
    r8 = r30 + r14;
    if (((r9) >= (r8))) goto L_829CA580;
    goto L_829CAA78;
L_829CA56C:
    r8 = r9 + r30;
    if (((r8) > (r7))) goto L_829CAA78;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r24 = 0;
L_829CA580:
    if (((r18) <= (r10))) goto L_829CA590;
    r9 = r9 - r30;
    goto L_829CA594;
L_829CA590:
    r9 = r9 + r30;
L_829CA594:
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    r10 = (r10 << 1);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = 1;
    r10 = r10 + r18;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r5 = (r22 | r23);
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r7);
    r10 = r10 + r9;
    *(unsigned int *)((r21)) = (unsigned int)(r24);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r5);
    r4 = r10 + r6;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r4);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r8);
    *(unsigned int *)((r20)) = (unsigned int)(r8);
    goto L_829CAA78;
L_829CA5D8:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r5 = 0x00190000u;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r3 = r3 - r8;
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r27 = r5 | 0x6E6Au;
    r8 = (r3 / r10);
    r5 = (r30 / r27);
    r8 = (unsigned int)((int)r8 * (int)r10);
    r28 = r3 - r8;
    r8 = (unsigned int)((int)r5 * (int)r27);
    r22 = r8 + r4;
    r8 = r31 - r28;
    r5 = r28 - r31;
    if (((r28) <= (r31))) goto L_829CA624;
    r8 = r8 + r10;
    goto L_829CA628;
L_829CA624:
    r5 = r5 + r10;
L_829CA628:
    r30 = r5;
    if (((r5) < (r8))) goto L_829CA638;
    r30 = r8;
L_829CA638:
    r8 = r28 - r16;
    if (((r16) <= (r28))) goto L_829CA650;
    r5 = r16 - r28;
    r8 = r8 + r10;
    goto L_829CA658;
L_829CA650:
    r5 = r10 - r28;
    r5 = r5 + r16;
L_829CA658:
    if (((r5) >= (r8))) goto L_829CA664;
    r8 = r5;
L_829CA664:
    r5 = (r10 << 2);
    r4 = 10;
    r3 = (r5 / r4);
    if (((r8) <= (r3))) goto L_829CA690;
    if (((r10) != (r27))) goto L_829CA690;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (96))));
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r8);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (96))));
    *(unsigned int *)(((char *)(r25) + (44))) = (unsigned int)(r5);
L_829CA690:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r8 = r18 - r8;
    r8 = r8 + r22;
    r21 = r8 - r10;
    if (((r8) >= (r10))) goto L_829CA6AC;
    r21 = r10 - r8;
L_829CA6AC:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r8 = (r10 >> 1);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r23 = (r5 << 1);
    r5 = r8 - r23;
    r4 = r23 + r8;
    if (((r3) <= (r5))) goto L_829CA6D8;
    r3 = r8;
    if (((r3) < (r4))) goto L_829CA6DC;
L_829CA6D8:
    r3 = r24;
L_829CA6DC:
    if (((r30) <= (r5))) goto L_829CA6EC;
    if (((r30) < (r4))) goto L_829CA6F0;
L_829CA6EC:
    r8 = r24;
L_829CA6F0:
    r5 = r3 + r31;
    r4 = r8 + r31;
    r3 = (r5 / r10);
    r31 = (r4 / r10);
    r8 = (unsigned int)((int)r3 * (int)r10);
    r8 = r5 - r8;
    r5 = (unsigned int)((int)r31 * (int)r10);
    r27 = r4 - r5;
    r29 = r8 - r16;
    if (((r16) <= (r8))) goto L_829CA730;
    r25 = r16 - r8;
    r24 = r29 + r10;
    goto L_829CA73C;
L_829CA730:
    r5 = r10 - r8;
    r24 = r29;
    r25 = r5 + r16;
L_829CA73C:
    r26 = r25;
    if (((r25) < (r24))) goto L_829CA74C;
    r26 = r24;
L_829CA74C:
    r30 = r28 - r27;
    r31 = r27 - r28;
    if (((r28) <= (r27))) goto L_829CA768;
    r5 = r30;
    r4 = r31 + r10;
    goto L_829CA770;
L_829CA768:
    r5 = r30 + r10;
    r4 = r31;
L_829CA770:
    if (((r5) < (r4))) goto L_829CA77C;
    r5 = r4;
L_829CA77C:
    if (((r16) <= (r8))) goto L_829CA790;
    r3 = r16 - r8;
    r8 = r29 + r10;
    goto L_829CA79C;
L_829CA790:
    r3 = r10 - r8;
    r8 = r29;
    r3 = r3 + r16;
L_829CA79C:
    if (((r3) <= (r8))) goto L_829CA7A8;
    r3 = (unsigned int)(-(int)r8);
L_829CA7A8:
    if (((r28) <= (r27))) goto L_829CA7BC;
    r8 = r30;
    r31 = r31 + r10;
    goto L_829CA7C0;
L_829CA7BC:
    r8 = r30 + r10;
L_829CA7C0:
    r29 = r8;
    if (((r8) <= (r31))) goto L_829CA7D0;
    r29 = (unsigned int)(-(int)r31);
L_829CA7D0:
    r31 = 0x04780000u;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r30 = -1;
    r28 = r31 | 0x68C0u;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (96))));
    r8 = r31 - r20;
    r8 = r30;
    if (((r31) <= (r4))) goto L_829CA898;
    if (((r8) == (0))) goto L_829CA898;
    r30 = 1;
    r28 = 0;
L_829CA810:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r6) != (r31))) goto L_829CA828;
    r8 = 1;
    if (((r8) != (0))) goto L_829CA82C;
L_829CA828:
    r8 = r28;
L_829CA82C:
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r6) == (r22))) goto L_829CA9EC;
    if (((r8) != (0))) goto L_829CA9EC;
    r8 = (r4 & 0x7FFFFFFFu);
    if (((r21) > (r8))) goto L_829CA9EC;
    r10 = (r18 << 1);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r7 = 3;
    r10 = r18 + r10;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = r10 + r9;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (r4 | r8);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r22);
    r8 = r10 + r3;
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r7);
    *(unsigned int *)((r6)) = (unsigned int)(r22);
    *(unsigned int *)((r5)) = (unsigned int)(r28);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r8);
    goto L_829CAA78;
L_829CA898:
    r28 = 0;
    r30 = r28;
    if (((r26) <= (r4))) goto L_829CA8B0;
    if (((r26) < (r23))) goto L_829CA810;
L_829CA8B0:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    if (((r26) <= (r10))) goto L_829CA970;
    if (((r15) != (0))) goto L_829CA970;
    if (((r26) < (r5))) goto L_829CAA78;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r25) >= (r24))) goto L_829CA8E8;
    r10 = r6 + r14;
    if (((r9) >= (r10))) goto L_829CA8F4;
    goto L_829CAA78;
L_829CA8E8:
    r10 = r9 + r6;
    if (((r10) > (r7))) goto L_829CAA78;
L_829CA8F4:
    r10 = (r18 << 1);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r5 = 2;
    r10 = r18 + r10;
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r5);
    r10 = r10 + r8;
    r8 = (r6 << 1);
    r10 = r10 + r7;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r10);
    if (((r25) >= (r24))) goto L_829CA938;
    r7 = r9 - r6;
    r6 = r10 - r8;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r6);
    goto L_829CA948;
L_829CA938:
    r9 = r9 + r6;
    r8 = r8 + r10;
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r8);
L_829CA948:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = (r8 | r10);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r5);
    *(unsigned int *)((r7)) = (unsigned int)(r28);
    *(unsigned int *)((r6)) = (unsigned int)(r9);
    goto L_829CAA78;
L_829CA970:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r10) == (r22))) goto L_829CAA78;
    r10 = (r4 & 0x7FFFFFFFu);
    if (((r21) > (r10))) goto L_829CAA78;
    r10 = (r29 ^ r3);
    r9 = (r10 & 0x80000000u);
    if (((r9) == (0))) goto L_829CAA78;
    if (((r15) != (0))) goto L_829CAA78;
    r10 = (r18 << 1);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r7 = 3;
    r10 = r18 + r10;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = r10 + r9;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = (r4 | r8);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r22);
    r8 = r10 + r3;
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r7);
    *(unsigned int *)((r6)) = (unsigned int)(r22);
    *(unsigned int *)((r5)) = (unsigned int)(r28);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r8);
    goto L_829CAA78;
L_829CA9EC:
    if (((r30) != (0))) goto L_829CA9FC;
    r17 = r25;
    r9 = r24;
L_829CA9FC:
    if (((r17) >= (r9))) goto L_829CAA1C;
    r9 = (r17 >> 1);
    r9 = r9 + r14;
    r9 = r10 - r17;
    if (((r6) < (r9))) goto L_829CAA1C;
    r9 = (unsigned int)(-(int)r17);
L_829CAA1C:
    r10 = (unsigned int)((int)r9 >> 1);
    r10 = r10;
    r8 = r10 + r6;
    if (((r8) > (r7))) goto L_829CAA78;
    r10 = (r18 << 2);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r5 = 1;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = r10 + r9;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = 2;
    r10 = r10 + r7;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r5);
    r6 = (r31 | r6);
    r5 = r10 + r7;
    *(unsigned int *)((r4)) = (unsigned int)(r8);
    *(unsigned int *)((r3)) = (unsigned int)(r9);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r5);
L_829CAA78:
    r10 = 0x000F0000u;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r7 = (r18 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = r10 | 0x4240u;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r31 = 0x02FA0000u;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r3 = r10;
    r23 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r6 = (r16 & 0xFFFFFFFFu);
    r22 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r5 = r10;
    r4 = r10;
    r10 = r31 | 0xF080u;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r6 = r3;
    r5 = r9;
    r4 = r8;
    r3 = r7;
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r6);
    r9 = 0x02FA0000u;
    r8 = 0x000F0000u;
    *(unsigned int *)(((char *)(r10) + (8))) = (unsigned int)(r5);
    r7 = 0x04780000u;
    *(unsigned int *)(((char *)(r10) + (12))) = (unsigned int)(r4);
    r6 = 0x00190000u;
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r3);
    r26 = r9 | 0xF080u;
    r27 = r8 | 0x4240u;
    r24 = 0;
    r28 = r7 | 0x68C0u;
    r17 = r6 | 0x6E6Au;
L_829CAB20:
    if (((r29) == (0))) goto L_829CAB84;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (88))));
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (88))));
    *(unsigned int *)(((char *)(r25) + (16))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (92))));
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (92))));
    *(unsigned int *)(((char *)(r25) + (20))) = (unsigned int)(r7);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (96))));
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r6);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (96))));
    *(unsigned int *)(((char *)(r25) + (24))) = (unsigned int)(r5);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (96))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r10 = r4 - r3;
    if (((r10) < (r28))) goto L_829CAB84;
    r10 = (r4 & 0xFFFFFFFFu);
    r9 = r10 - r28;
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r9);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (96))));
    r7 = r8 - r28;
    *(unsigned int *)(((char *)(r25) + (44))) = (unsigned int)(r7);
L_829CAB84:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (348))));
    r30 = r30 + (1);
    r25 = r19 + (1296);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1472))));
    r20 = ((unsigned int)stack) + (140);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1180))));
    r21 = ((unsigned int)stack) + (144);
    r14 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1184))));
    r8 = r19 + (8856);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1188))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1192))));
    *(unsigned int *)((stack + (120))) = (unsigned int)(r30);
    r11 = r19 + (1400);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r20);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r21);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r22);
    if (((r30) < (2))) goto L_829CA37C;
    if (((r23) == (0))) goto L_829CAD24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (92))));
    if (((r11) == (0))) goto L_829CAD24;
    r28 = (r23 & 0x1u);
    r30 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r10 = (r11 & 0xFFFFFFFFu);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    if (((r28) == (0))) goto L_829CAC24;
    if (((r5) != (0))) goto L_829CAC18;
    *(unsigned int *)(((char *)(r19) + (1356))) = (unsigned int)(r30);
L_829CAC18:
    r11 = 2;
    *(unsigned int *)(((char *)(r19) + (1376))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r19) + (1384))) = (unsigned int)(r11);
L_829CAC24:
    r29 = ((r23) & 0x00000002u);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r29) == (0))) goto L_829CAC50;
    if (((r9) != (0))) goto L_829CAC44;
    *(unsigned int *)(((char *)(r19) + (1408))) = (unsigned int)(r31);
L_829CAC44:
    r11 = 2;
    *(unsigned int *)(((char *)(r19) + (1428))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r19) + (1436))) = (unsigned int)(r11);
L_829CAC50:
    r11 = (unsigned int)&lbl_83214FF4;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83214FF4)));
    if (((r11) != (0))) goto L_829CAC88;
    r11 = r23 + (65536);
    r8 = r19 + (1160);
    r11 = r11 + (-1);
    r7 = (r9 & 0xFFFFu);
    r6 = r31;
    r5 = (r5 & 0xFFFFu);
    r4 = r30;
    r3 = (r11 & 0xFFFFu);
    r3 = (unsigned int)fn_829CA188(r3, r4, r5);
    goto L_829CAC90;
L_829CAC88:
    r3 = 0xC0000000u;
    r3 = r3 | 0x22u;
L_829CAC90:
    if (((int)(r3) < (int)(0))) goto L_829CACF4;
    r10 = r30;
    if (((r28) != (0))) goto L_829CACAC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1252))));
L_829CACAC:
    r11 = r31;
    if (((r29) != (0))) goto L_829CACBC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1304))));
L_829CACBC:
    r10 = (r10 & 0xFFFFFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1388))));
    r7 = (r11 & 0xFFFFFFFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1440))));
    *(unsigned int *)(((char *)(r19) + (8852))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r19) + (8876))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r19) + (8832))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r19) + (8856))) = (unsigned int)(r3);
    return;
L_829CACF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1252))));
    r9 = r24;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (1304))));
    *(unsigned int *)(((char *)(r19) + (8852))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r19) + (8876))) = (unsigned int)(r24);
    *(unsigned int *)(((char *)(r19) + (8832))) = (unsigned int)(r8);
    r11 = r24;
    *(unsigned int *)(((char *)(r19) + (8856))) = (unsigned int)(r6);
L_829CAD24:
    return;
}
