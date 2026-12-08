#include "xdk/vectorintrinsics.h"

extern int fn_8268D210();
extern int fn_826F0610();
extern int fn_826F16C0();
extern int isdigit();
extern int strncmp();
extern double lbl_82005710;
extern unsigned int lbl_8200DA90[];

void fn_826F2120(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r28 = 0;
    r30 = (unsigned int)(*(const unsigned int *)((r4)));
    r29 = r3;
    r23 = r4;
    r25 = r28;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    if (((r10) == (0))) goto L_826F2578;
    r8 = (unsigned int)&lbl_82005710;
    r27 = 1;
    f30 = (double)(*(const double *)((&lbl_82005710)));
L_826F2178:
    r31 = r28;
    if (((r10) == (0))) goto L_826F21A4;
L_826F2184:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r31) + (int)(r30))));
    r11 = (unsigned int)(signed char)r11;
    if (((r11) == (0))) goto L_826F21A4;
    if (((r11) == (58))) goto L_826F21A4;
    r31 = r31 + (1);
    if (((r31) < (r10))) goto L_826F2184;
L_826F21A4:
    if (((r30) == (0))) goto L_826F2578;
    if (((r31) == (0))) goto L_826F2578;
    r26 = r31 + (1);
    r11 = r26;
    if (((r10) >= (r26))) goto L_826F21C8;
    r11 = r10;
L_826F21C8:
    r9 = r11 + r30;
    r11 = r10 - r11;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)((r30)));
    r3 = (unsigned int)(signed char)r11;
    r3 = (unsigned int)isdigit(r3);
    if (((r3) == (0))) goto L_826F21FC;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r31);
    goto L_826F2464;
L_826F21FC:
    r11 = (unsigned int)(*(const unsigned char *)((r30)));
    if (((r11) > (71))) goto L_826F2250;
    if (((r11) == (71))) goto L_826F237C;
    if (((r11) == (32))) goto L_826F2240;
    if (((r11) == (35))) goto L_826F2240;
    if (((r11) == (43))) goto L_826F2240;
    if (((r11) <= (44))) goto L_826F2270;
    if (((r11) <= (46))) goto L_826F2240;
    if (((r11) == (69))) goto L_826F2420;
    goto L_826F2270;
L_826F2240:
    *(unsigned int *)((stack + (96))) = (unsigned int)(r30);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    goto L_826F2464;
L_826F2250:
    if (((r11) == (101))) goto L_826F2410;
    if (((r11) == (102))) goto L_826F23C8;
    if (((r11) == (103))) goto L_826F236C;
    if (((r11) == (115))) goto L_826F22F0;
L_826F2270:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    if (((r10) == (0))) goto L_826F246C;
    f0 = (double)(*(const double *)(((char *)(r29) + (32))));
    if (((f0) <= (f30))) goto L_826F22A0;
    f0 = (f0 + f31);
    *(double *)((stack + (136))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    goto L_826F22B0;
L_826F22A0:
    f0 = (f0 - f31);
    *(double *)((stack + (136))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (140))));
L_826F22B0:
    *(unsigned int *)((stack + (144))) = (unsigned int)(r10);
    r9 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (144);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r11);
    *(unsigned char *)((stack + (148))) = (unsigned char)(r27);
    r4 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r10);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r25 = r3;
    goto L_826F246C;
L_826F22F0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1))));
    if (((r11) == (119))) goto L_826F2480;
    r4 = r24;
    r5 = 3;
    r3 = r30;
    r3 = (unsigned int)strncmp(r3, r4, r5);
    if (((r3) != (0))) goto L_826F246C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r28;
    if (((r10) == (0))) goto L_826F2518;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_826F2328:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r8))));
    r9 = (unsigned int)(signed char)r9;
    if (((r9) == (0))) goto L_826F2348;
    if (((r9) == (58))) goto L_826F2348;
    r11 = r11 + (1);
    if (((r11) < (r10))) goto L_826F2328;
L_826F2348:
    if (((r11) == (0))) goto L_826F2470;
    r9 = (unsigned int)(*(const unsigned char *)((r8)));
    r11 = r29 + (16);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (21))));
    r9 = (unsigned int)(signed char)r9;
    r11 = (r11 & 0x00000001u) | ((((r9 << 1) | (r9 >> 31))) & 0xFFFFFFFEu);
    *(unsigned char *)(((char *)(r29) + (21))) = (unsigned char)(r11);
    goto L_826F2470;
L_826F236C:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (22))));
    r11 = r29 + (16);
    r10 = (r10 & 0x7Fu);
    *(unsigned char *)(((char *)(r29) + (22))) = (unsigned char)(r10);
L_826F237C:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = 2;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = r28;
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r10);
    if (((r8) == (0))) goto L_826F23B8;
L_826F2398:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(signed char)r10;
    if (((r10) == (0))) goto L_826F23B8;
    if (((r10) == (58))) goto L_826F23B8;
    r11 = r11 + (1);
    if (((r11) < (r8))) goto L_826F2398;
L_826F23B8:
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    r4 = ((unsigned int)stack) + (104);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    goto L_826F2464;
L_826F23C8:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r28;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r28);
    if (((r8) == (0))) goto L_826F2400;
L_826F23E0:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(signed char)r10;
    if (((r10) == (0))) goto L_826F2400;
    if (((r10) == (58))) goto L_826F2400;
    r11 = r11 + (1);
    if (((r11) < (r8))) goto L_826F23E0;
L_826F2400:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r9);
    r4 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    goto L_826F2464;
L_826F2410:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (22))));
    r11 = r29 + (16);
    r10 = (r10 & 0x7Fu);
    *(unsigned char *)(((char *)(r29) + (22))) = (unsigned char)(r10);
L_826F2420:
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = r28;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)(((char *)(r29) + (28))) = (unsigned int)(r27);
    if (((r8) == (0))) goto L_826F2458;
L_826F2438:
    r10 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r9))));
    r10 = (unsigned int)(signed char)r10;
    if (((r10) == (0))) goto L_826F2458;
    if (((r10) == (58))) goto L_826F2458;
    r11 = r11 + (1);
    if (((r11) < (r8))) goto L_826F2438;
L_826F2458:
    *(unsigned int *)((stack + (120))) = (unsigned int)(r9);
    r4 = ((unsigned int)stack) + (120);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r11);
L_826F2464:
    r3 = r29 + (16);
    r3 = (unsigned int)fn_826F16C0(r3, r4, r5);
L_826F246C:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_826F2470:
    if (((r10) == (0))) goto L_826F2518;
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    goto L_826F2178;
L_826F2480:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r4 = 36;
    r3 = r11 + (244);
    r3 = (unsigned int)fn_8268D210(r3, r4, r5);
    if (((r3) == (0))) goto L_826F2500;
    f0 = (double)(*(const double *)(((char *)(r29) + (32))));
    if (((f0) <= (f30))) goto L_826F24B8;
    f0 = (f0 + f31);
    *(double *)((stack + (136))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    goto L_826F24C8;
L_826F24B8:
    f0 = (f0 - f31);
    *(double *)((stack + (136))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (140))));
L_826F24C8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r9 = (unsigned int)&lbl_8200DA90;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r11);
    r25 = r3;
    r11 = (unsigned int)&lbl_8200DA90;
    *(unsigned char *)(((char *)(r3) + (8))) = (unsigned char)(r28);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (24))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r28);
    goto L_826F2504;
L_826F2500:
    r25 = r28;
L_826F2504:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r28);
    r11 = r11 + r10;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
L_826F2518:
    if (((r25) == (0))) goto L_826F2578;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (4))));
    r11 = r26;
    if (((r10) >= (r26))) goto L_826F2534;
    r11 = r10;
L_826F2534:
    r9 = (unsigned int)(*(const unsigned int *)((r23)));
    r10 = r10 - r11;
    r11 = r11 + r9;
    *(unsigned int *)((stack + (132))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_826F2564;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r4 = ((unsigned int)stack) + (128);
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_826F2564:
    r6 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    r5 = r25;
    r4 = r29;
    r3 = (unsigned int)fn_826F0610(r3, r4, r5, r6);
L_826F2578:
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return;
}
