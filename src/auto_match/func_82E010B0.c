#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern void fn_82CE8B30();
extern void fn_83097830();
extern unsigned int lbl_8323B4A0[];

void fn_82E010B0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r14 = (unsigned int)&lbl_8323B4A0;
    r24 = r3;
    r18 = r4;
    r17 = r5;
    r20 = r6;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r16 = r7;
    r15 = r8;
    r28 = r9;
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82E01110;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82E01110:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r24) + (20))));
    r19 = 0;
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (12))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (124))));
    r10 = r11 + r10;
    r9 = r11 + r9;
    r11 = (r10 << 4);
    r10 = (r9 << 5);
    r8 = r11 + (15);
    r7 = r10 + (15);
    r11 = (r8 & 0xFFFFFFF0u);
    r10 = (r7 & 0xFFFFFFF0u);
    r11 = r11 + r28;
    r6 = r23 + (15);
    r26 = r10 + r11;
    r27 = r11;
    r11 = (r6 & 0xFFFFFFF0u);
    r31 = r19;
    r29 = r11 + r26;
    r3 = (unsigned int)KeTlsGetValue(r3);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r5))) goto L_82E01198;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82E01198:
    r30 = r28;
    r25 = r19;
    if (((int)(r23) <= (int)(0))) goto L_82E01220;
    r22 = r19;
L_82E011AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8))));
    r8 = r27;
    r7 = r30;
    r6 = r17;
    r5 = r21;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r22))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (60))));
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (48))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r3) <= (int)(0))) goto L_82E0120C;
    r11 = (r3 << 1);
    *(unsigned char *)(((const char *)(r26) + (int)(r25))) = (unsigned char)(r3);
    r10 = (r3 << 2);
    r9 = r3 + r11;
    r10 = r3 + r10;
    r11 = (r9 << 5);
    r10 = (r10 << 4);
    r31 = r3 + r31;
    r30 = r10 + r30;
    r27 = r11 + r27;
    goto L_82E01210;
L_82E0120C:
    *(unsigned char *)(((const char *)(r26) + (int)(r25))) = (unsigned char)(r19);
L_82E01210:
    r25 = r25 + (1);
    r22 = r22 + (4);
    if (((int)(r25) < (int)(r23))) goto L_82E011AC;
L_82E01220:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82E01254;
    *(unsigned int *)((r11)) = (unsigned int)(r17);
    r8 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r8);
L_82E01254:
    if (((int)(r20) < (int)(r31))) goto L_82E01260;
    r20 = r31;
L_82E01260:
    r9 = (unsigned int)((int)r31 / (int)r20);
    r8 = r10 + (-1);
    r7 = r11 + (-1);
    r6 = (unsigned int)((int)r9 * (int)r20);
    r5 = (r20 & ~r8);
    r4 = (r20 & ~r7);
    r25 = (unsigned int)((int)r31 / (int)r20);
    r27 = r31 - r6;
    r31 = r19;
    if (((int)(r20) <= (int)(0))) goto L_82E0134C;
    r26 = 90;
    r21 = 3;
    r22 = 48;
    r23 = -1;
    r24 = 1;
L_82E012B8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (120))));
    *(unsigned int *)((stack + (100))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r15);
    r3 = ((unsigned int)stack) + (80);
    r8 = (r9 >> 31);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r28);
    *(unsigned char *)((stack + (80))) = (unsigned char)(r19);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r10);
    *(unsigned char *)((stack + (81))) = (unsigned char)(r21);
    r11 = (r7 & 0x1u);
    *(unsigned short *)((stack + (84))) = (unsigned short)(r22);
    *(unsigned short *)((stack + (86))) = (unsigned short)(r23);
    r30 = r11 + r25;
    *(unsigned int *)((stack + (104))) = (unsigned int)(r19);
    *(unsigned char *)((stack + (82))) = (unsigned char)(r24);
    r6 = r30 + (-1);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    r11 = (unsigned int)((int)r6 / (int)r26);
    r5 = r11 + (1);
    *(unsigned int *)((r29)) = (unsigned int)(r5);
    fn_83097830();
    r5 = 1;
    r4 = ((unsigned int)stack) + (80);
    r3 = r16;
    fn_82CE8B30(r3, r4, r5);
    r11 = (r30 << 2);
    r31 = r31 + (1);
    r4 = r30 + r11;
    r29 = r29 + (16);
    r11 = (r4 << 4);
    r28 = r11 + r28;
    if (((int)(r31) < (int)(r20))) goto L_82E012B8;
L_82E0134C:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r10 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r9))) goto L_82E0137C;
    *(unsigned int *)((r11)) = (unsigned int)(r17);
    r7 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r7);
L_82E0137C:
    r3 = r20;
    return;
}
