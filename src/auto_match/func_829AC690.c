#include "xdk/vectorintrinsics.h"

extern void fn_829B6DA0();
extern int memcpy();

void fn_829AC690(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[496];
    unsigned int r4, r5, r6, r7, r8, r9, r10, r11, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    if (((r10) != (0))) goto L_829AC6DC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (0))) goto L_829AC6D4;
L_829AC6C8:
    r3 = 0;
    return;
L_829AC6D4:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
L_829AC6DC:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = r10 + (-1);
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_829AC710;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r3 = r30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_829AC6C8;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
L_829AC710:
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    r31 = r11 + (1);
    r28 = r10 + (-1);
    r11 = r9 + r29;
    r26 = r11 + (-2);
    if (((int)(r26) <= (int)(16))) goto L_829AC9F0;
    r21 = 80;
    r22 = 0;
    r23 = 86;
    r19 = 8;
    r20 = 30;
L_829AC740:
    if (((r28) != (0))) goto L_829AC768;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r3 = r30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_829AC6C8;
    r31 = (unsigned int)(*(const unsigned int *)((r24)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
L_829AC768:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = 1;
    r25 = (unsigned int)(*(const unsigned char *)((r31)));
    r3 = r30;
    r28 = r28 + (-1);
    r31 = r31 + (1);
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r21);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r10) + (24))) = (unsigned int)(r25);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
    r27 = r22;
    *(unsigned char *)((stack + (80))) = (unsigned char)(r22);
    r29 = 1;
L_829AC7A8:
    if (((r28) != (0))) goto L_829AC7D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r3 = r30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_829AC6C8;
    r31 = (unsigned int)(*(const unsigned int *)((r24)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
L_829AC7D0:
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned char *)((r31)));
    r28 = r28 + (-1);
    r11 = r29 + r11;
    r29 = r29 + (1);
    r31 = r31 + (1);
    *(unsigned char *)((r11)) = (unsigned char)(r10);
    r11 = (r10 & 0xFFu);
    r27 = r11 + r27;
    if (((int)(r29) <= (int)(16))) goto L_829AC7A8;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = 2;
    r7 = (unsigned int)(*(const unsigned char *)((stack + (81))));
    r3 = r30;
    r5 = (unsigned int)(*(const unsigned char *)((stack + (82))));
    r26 = r26 + (-17);
    r9 = (unsigned int)(*(const unsigned char *)((stack + (83))));
    r6 = (unsigned int)(*(const unsigned char *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (85))));
    r8 = (unsigned int)(*(const unsigned char *)((stack + (86))));
    r18 = (unsigned int)(*(const unsigned char *)((stack + (88))));
    r29 = (unsigned int)(*(const unsigned char *)((stack + (87))));
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r7);
    r7 = r18;
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r18);
    r6 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r6) + (20))) = (unsigned int)(r23);
    r5 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r7 = (unsigned int)(*(const unsigned char *)((stack + (89))));
    r4 = 2;
    r5 = (unsigned int)(*(const unsigned char *)((stack + (90))));
    r3 = r30;
    r9 = (unsigned int)(*(const unsigned char *)((stack + (91))));
    r6 = (unsigned int)(*(const unsigned char *)((stack + (92))));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (93))));
    r8 = (unsigned int)(*(const unsigned char *)((stack + (94))));
    r18 = (unsigned int)(*(const unsigned char *)((stack + (96))));
    r29 = (unsigned int)(*(const unsigned char *)((stack + (95))));
    *(unsigned int *)(((char *)(r11) + (24))) = (unsigned int)(r7);
    r7 = r18;
    *(unsigned int *)(((char *)(r11) + (28))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (36))) = (unsigned int)(r6);
    *(unsigned int *)(((char *)(r11) + (40))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (48))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r18);
    r6 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r6) + (20))) = (unsigned int)(r23);
    r5 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r27) > (int)(256))) goto L_829AC8E0;
    if (((int)(r27) <= (int)(r26))) goto L_829AC8FC;
L_829AC8E0:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r19);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_829AC8FC:
    r29 = r22;
    if (((int)(r27) <= (int)(0))) goto L_829AC950;
L_829AC908:
    if (((r28) != (0))) goto L_829AC930;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r3 = r30;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_829AC6C8;
    r31 = (unsigned int)(*(const unsigned int *)((r24)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
L_829AC930:
    r11 = (unsigned int)(*(const unsigned char *)((r31)));
    r10 = ((unsigned int)stack) + (112);
    r28 = r28 + (-1);
    r31 = r31 + (1);
    *(unsigned char *)(((const char *)(r29) + (int)(r10))) = (unsigned char)(r11);
    r29 = r29 + (1);
    if (((int)(r29) < (int)(r27))) goto L_829AC908;
L_829AC950:
    r11 = ((r25) & 0x00000010u);
    r26 = r26 - r27;
    if (((r11) == (0))) goto L_829AC96C;
    r25 = r25 + (-16);
    r11 = r25 + (50);
    goto L_829AC970;
L_829AC96C:
    r11 = r25 + (46);
L_829AC970:
    r11 = (r11 << 2);
    r29 = r11 + r30;
    if (((int)(r25) < (int)(0))) goto L_829AC988;
    if (((int)(r25) < (int)(4))) goto L_829AC9AC;
L_829AC988:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r30;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r20);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)(((char *)(r10) + (24))) = (unsigned int)(r25);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
L_829AC9AC:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) != (0))) goto L_829AC9C4;
    r3 = r30;
    fn_829B6DA0(r3);
    *(unsigned int *)((r29)) = (unsigned int)(r3);
L_829AC9C4:
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)(*(const unsigned int *)((r29)));
    r5 = 17;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = ((unsigned int)stack) + (112);
    r3 = r11 + (17);
    r5 = 256;
    r3 = (unsigned int)memcpy(r3, r4, r5);
    if (((int)(r26) > (int)(16))) goto L_829AC740;
L_829AC9F0:
    if (((r26) == (0))) goto L_829ACA18;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r10 = 11;
    r3 = r30;
    *(unsigned int *)(((char *)(r11) + (20))) = (unsigned int)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r30)));
    r8 = (unsigned int)(*(const unsigned int *)((r9)));
    ctr = r8;
    r3 = ((unsigned int (*)())ctr)();
L_829ACA18:
    *(unsigned int *)((r24)) = (unsigned int)(r31);
    r3 = 1;
    *(unsigned int *)(((char *)(r24) + (4))) = (unsigned int)(r28);
    return;
}
