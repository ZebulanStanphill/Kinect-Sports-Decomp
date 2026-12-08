#include "xdk/vectorintrinsics.h"

extern int KeTlsGetValue();
extern void fn_82CE5410();
extern void fn_82D80C18();
extern void fn_82D80C30();
extern void fn_82DB0328();
extern int fn_83081390();
extern unsigned int lbl_8323B4A0[];

double fn_82DB7590(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10, r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f31;
    unsigned int ctr;

    *(double *)((stack + (-104))) = (double)(f31);
    r21 = (unsigned int)&lbl_8323B4A0;
    f31 = f2;
    r31 = r3;
    r22 = r4;
    r27 = r5;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_8323B4A0)));
    r3 = (unsigned int)KeTlsGetValue(r3);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82DB75E8;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82DB75E8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r9 = 0x80000000u;
    r8 = ((unsigned int)stack) + (124);
    f1 = f31;
    r30 = r9 | 0x2u;
    r23 = 0;
    r6 = ((unsigned int)stack) + (112);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (148))));
    r4 = r27;
    r7 = r11 + (1);
    *(unsigned int *)(((char *)(r10) + (148))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r30);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r24 = r27 + (12);
    r10 = ((unsigned int)stack) + (92);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r26 = r24;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r25 = 2;
L_82DB7650:
    r28 = (unsigned int)(*(const unsigned int *)((r26)));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r28) + (42))));
    if (((r11) != (3))) goto L_82DB773C;
    r4 = r28 + (240);
    f1 = (double)(*(const float *)((r27)));
    r3 = (unsigned int)fn_83081390(r3, r4, r5);
    r3 = r28;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (120))));
    fn_82DB0328(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r29 = r11 + (-1);
    if (((int)(r29) < (int)(0))) goto L_82DB7720;
    r30 = (unsigned int)((int)r29 * (112));
L_82DB7688:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = r30 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    if (((r10) == (r28))) goto L_82DB76A8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    if (((r9) != (r28))) goto L_82DB7714;
L_82DB76A8:
    r9 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (232))));
    if (((r9) != (5))) goto L_82DB76B8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
L_82DB76B8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r5 = r11 + (24);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (204))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r11);
    if (((r11) == (r29))) goto L_82DB7714;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r8 = (unsigned int)((int)r11 * (112));
    r9 = 14;
    r11 = r30 + r10;
    r10 = r8 + r10;
    r10 = r10 - r11;
    ctr = r9;
L_82DB7704:
    *(unsigned __int64 *)((r11)) = (unsigned __int64)(r9);
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82DB7704;
L_82DB7714:
    r29 = r29 + (-1);
    r30 = r30 + (-112);
    if (((int)(r29) >= (int)(0))) goto L_82DB7688;
L_82DB7720:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (r10 << 2);
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r28);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r8 = r9 + (1);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
L_82DB773C:
    r25 = r25 + (-1);
    r26 = r26 + (4);
    if (((r25) != (0))) goto L_82DB7650;
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (232))));
    if (((r10) != (5))) goto L_82DB775C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (16))));
L_82DB775C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (20))));
    r5 = r27 + (24);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (204))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r5 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r5) == (0))) goto L_82DB77A4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = r31 + (60);
    r3 = r31;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (120))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
L_82DB77A4:
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r23);
    if (((r10) != (0))) goto L_82DB77DC;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82DB77DC:
    r30 = 0x80000000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    fn_82CE5410();
    r11 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (r11 & 0x80000000u);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r23);
    if (((r10) != (0))) goto L_82DB7820;
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = 4;
    r5 = (r11 & 0x3FFFFFFFu);
    r4 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    ctr = r9;
    r3 = ((unsigned int (*)())ctr)();
L_82DB7820:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)((stack + (112))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (148))));
    r11 = r11 + (-1);
    *(unsigned int *)(((char *)(r31) + (148))) = (unsigned int)(r11);
    if (((r11) != (0))) goto L_82DB787C;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (156))));
    if (((r11) != (0))) goto L_82DB787C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (140))));
    if (((r11) == (0))) goto L_82DB785C;
    r3 = r31;
    fn_82D80C18(r3);
L_82DB785C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    if (((r11) != (1))) goto L_82DB787C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (144))));
    if (((r11) == (0))) goto L_82DB787C;
    r3 = r31;
    fn_82D80C30(r3);
L_82DB787C:
    r3 = (unsigned int)KeTlsGetValue(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    if (((r11) >= (r10))) goto L_82DB78B0;
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r6 = r11 + (12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r6);
L_82DB78B0:
    f31 = (double)(*(const double *)((stack + (-104))));
    return f1;
}
