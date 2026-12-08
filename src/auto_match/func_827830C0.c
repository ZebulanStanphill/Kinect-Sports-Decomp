#include "xdk/vectorintrinsics.h"

extern int fn_826EC108();
extern void fn_8277B4A0();

void fn_827830C0(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f31);
    r29 = r3;
    f31 = f1;
    r3 = r4;
    r26 = r4;
    r23 = r5;
    r4 = (unsigned int)(*(const unsigned int *)((r29)));
    fn_8277B4A0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (128))));
    r22 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82783108;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (132))));
    goto L_8278310C;
L_82783108:
    r25 = 0;
L_8278310C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r27 = 0;
    if (((r11) <= (0))) goto L_82783350;
    r24 = -1;
L_82783120:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (12))));
    r11 = (((r27 << 26) | (r27 >> 6)) & 0x03FFFFFCu);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (12))));
    r10 = (r27 & 0xFFu);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r7 = 0;
    r10 = (unsigned int)((int)r10 * (12));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r6))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)((int)r9 * (int)r27);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f1 = (double)(float)(f31 * f0);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (4))));
    ctr = r6;
    r28 = r11 + r10;
    r30 = r9 + r8;
    r3 = r31;
    r4 = r30;
    f0 = (double)(*(const float *)(((char *)(r28) + (4))));
    f2 = (double)(float)(f0 * f31);
    r3 = ((unsigned int (*)())ctr)();
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (8))));
    r10 = (r25 >> 31);
    r11 = (r9 & 0xFFFFFFu);
    r8 = (unsigned int)((int)r11 >> 31);
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_827831B4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (128))));
    r7 = (unsigned int)((int)r11 * (40));
    r8 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
    r8 = 0;
    if (((r8) != (0))) goto L_827831B8;
L_827831B4:
    r8 = 1;
L_827831B8:
    r7 = (r9 & 0x80000000u);
    r9 = (r8 & 0xFFu);
    if (((r7) == (0))) goto L_827832B8;
    if (((r22) != (3))) goto L_82783230;
    if (((r10) == (0))) goto L_827831E8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0x00FF0000u;
    r5 = r5 | 0xFFFFu;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    goto L_82783330;
L_827831E8:
    r10 = (r9 & 0xFFu);
    if (((r10) == (0))) goto L_82783340;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (128))));
    r11 = (unsigned int)((int)r11 * (40));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = r11 + r10;
    ctr = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (81))));
    r9 = (unsigned int)(*(const unsigned char *)((stack + (83))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned char *)((stack + (81))) = (unsigned char)(r9);
    *(unsigned char *)((stack + (83))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r5 = (r11 & 0xFFFFFFu);
    goto L_82783334;
L_82783230:
    r4 = r30;
    r3 = r31;
    if (((r10) == (0))) goto L_8278325C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
L_82783250:
    r3 = ((unsigned int (*)())ctr)();
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (140))));
    goto L_82783328;
L_8278325C:
    r10 = (r9 & 0xFFu);
    if (((r10) == (0))) goto L_827832A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (128))));
    r11 = (unsigned int)((int)r11 * (40));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = r11 + r10;
    ctr = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (87))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (85))));
    *(unsigned char *)((stack + (83))) = (unsigned char)(r11);
    *(unsigned char *)((stack + (81))) = (unsigned char)(r10);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_82783250;
L_827832A0:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0x00FF0000u;
    r5 = r5 | 0xFFFFu;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    goto L_8278333C;
L_827832B8:
    if (((r10) == (0))) goto L_827832D4;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    ctr = r11;
    goto L_82783314;
L_827832D4:
    r10 = (r9 & 0xFFu);
    if (((r10) == (0))) goto L_82783320;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (128))));
    r11 = (unsigned int)((int)r11 * (40));
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    r11 = r11 + r10;
    ctr = r9;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (87))));
    *(unsigned char *)((stack + (81))) = (unsigned char)(r10);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (85))));
    *(unsigned char *)((stack + (83))) = (unsigned char)(r11);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82783314:
    r4 = r30;
    r3 = r31;
    r3 = ((unsigned int (*)())ctr)();
L_82783320:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (140))));
    r5 = r10 | 0xFF000000u;
L_82783328:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
L_82783330:
    ctr = r11;
L_82783334:
    r4 = r30;
    r3 = r31;
L_8278333C:
    r3 = ((unsigned int (*)())ctr)();
L_82783340:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r27 = r27 + (1);
    if (((r27) < (r11))) goto L_82783120;
L_82783350:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (92))));
    r31 = 0;
    if (((r11) <= (0))) goto L_827833A8;
L_82783360:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (104))));
    r9 = (((r31 << 26) | (r31 >> 6)) & 0x03FFFFFCu);
    r10 = (r31 & 0xFFu);
    r3 = r23;
    r10 = (unsigned int)((int)r10 * (12));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    r11 = r11 + r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = (r10 & 0xFFFFu);
    r5 = (r9 & 0xFFFFu);
    r4 = (r11 & 0xFFFFu);
    r3 = (unsigned int)fn_826EC108(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (92))));
    r31 = r31 + (1);
    if (((r31) < (r11))) goto L_82783360;
L_827833A8:
    r3 = 1;
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
