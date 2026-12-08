#include "xdk/vectorintrinsics.h"

extern int fn_8234E6D8();
extern int fn_824A1C90();
extern int fn_8250DA48();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8255F880();
extern int fn_8255F8D0();
extern void fn_8265C9E0();
extern void fn_827F04B0();
extern void fn_827F0FB8();
extern int fn_827F1148();
extern void fn_827F2038();
extern void fn_827F2D60();
extern void fn_827F2DD0();
extern int fn_827F3070();
extern int fn_827F46E8();
extern int fn_827F4818();
extern unsigned int fn_8250DD50[];
extern float lbl_8218E8E8;
extern unsigned int lbl_821C21B4[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_824FD870(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2924))));
    r26 = 0;
    r31 = r3;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    if (((r11) != (0))) goto L_824FDB0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (396))));
    r30 = r3 + (384);
    if (((r11) != (0))) goto L_824FD8BC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2240))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r3);
L_824FD8BC:
    r3 = 396;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    fn_827F04B0(r3);
    if (((r3) == (0))) goto L_824FD8E8;
    r5 = 0;
    r4 = r30;
    r3 = (unsigned int)fn_827F1148(r3, r4, r5);
    r4 = r3;
    goto L_824FD8EC;
L_824FD8E8:
    r4 = 0;
L_824FD8EC:
    *(unsigned int *)(((char *)(r31) + (2928))) = (unsigned int)(r4);
    r29 = (unsigned int)&lbl_8218E8E8;
    r7 = 0;
    r6 = 18;
    r3 = r30;
    f1 = (double)(*(const float *)((&lbl_8218E8E8)));
    fn_827F2DD0(r3);
    r3 = 272;
    fn_827F2038(r3);
    if (((r3) == (0))) goto L_824FD928;
    r4 = r30;
    r3 = (unsigned int)fn_827F3070(r3, r4, r5);
    r11 = r3;
    goto L_824FD92C;
L_824FD928:
    r11 = 0;
L_824FD92C:
    *(unsigned int *)(((char *)(r31) + (2932))) = (unsigned int)(r11);
    r3 = 224;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_824FD954;
    r4 = r27;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2912))));
    r3 = (unsigned int)fn_824A1C90(r3, r4, r5);
    r6 = r3;
    goto L_824FD958;
L_824FD954:
    r6 = 0;
L_824FD958:
    *(unsigned int *)(((char *)(r31) + (2936))) = (unsigned int)(r6);
    r4 = 0;
    r3 = ((unsigned int)stack) + (144);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2932))));
    r3 = (unsigned int)fn_827F4818(r3, r4, r5);
    r11 = (unsigned int)&lbl_821CA45C;
    r28 = 1;
    r30 = (unsigned int)&lbl_821CA45C;
    *(float *)((stack + (192))) = (float)(f0);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r28);
    r3 = 280;
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    *(float *)((stack + (160))) = (float)(f0);
    *(float *)((stack + (164))) = (float)(f0);
    r3 = (unsigned int)fn_827F46E8(r3, r4, r5);
    if (((r3) == (0))) goto L_824FD9B0;
    r4 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_8250DA48(r3, r4, r5);
    r11 = r3;
    goto L_824FD9B4;
L_824FD9B0:
    r11 = 0;
L_824FD9B4:
    *(unsigned int *)(((char *)(r31) + (2940))) = (unsigned int)(r11);
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2932))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2928))));
    fn_827F0FB8(r3, r4, r5);
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2936))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2928))));
    fn_827F0FB8(r3, r4, r5);
    r5 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2940))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2928))));
    fn_827F0FB8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2960))));
    r4 = r31 + (2960);
    if (((r11) == (0))) goto L_824FDA30;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8255F880(r3, r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r6 = 0;
    f2 = (double)(*(const float *)(((char *)(r30) + (4))));
    r3 = ((unsigned int)stack) + (96);
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r3 = (unsigned int)fn_8255F8D0(r3, r4, r5);
    r4 = r3;
    r7 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2932))));
    r6 = 18;
    fn_827F2D60(r3);
L_824FDA30:
    r3 = 112;
    fn_8265C9E0(r3);
    r29 = r3;
    if (((r29) == (0))) goto L_824FDAE4;
    r4 = 0;
    r3 = r31 + (2956);
    r26 = r28;
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2940))));
    r10 = (unsigned int)&fn_8250DD50;
    r30 = r3;
    r10 = (unsigned int)&fn_8250DD50;
    r3 = 20;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    fn_8265C9E0(r3);
    r11 = r3;
    if (((r11) == (0))) goto L_824FDAC8;
    r10 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r3 = r29;
    r9 = (unsigned int)&lbl_821C21B4;
    r5 = r27;
    r9 = (unsigned int)&lbl_821C21B4;
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    r6 = r30;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r4 = ((unsigned int)stack) + (112);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r27 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (12))));
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_8234E6D8(r3, r4, r5);
    goto L_824FDAEC;
L_824FDAC8:
    r10 = 0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
L_824FDAE4:
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r3 = 0;
L_824FDAEC:
    r11 = (r26 & 0x1u);
    *(unsigned int *)(((char *)(r31) + (2948))) = (unsigned int)(r3);
    if (((r11) == (0))) goto L_824FDB08;
    if (((r30) == (0))) goto L_824FDB08;
    r3 = r30;
    r3 = (unsigned int)fn_8251FA58(r3);
L_824FDB08:
    *(unsigned int *)(((char *)(r31) + (2924))) = (unsigned int)(r28);
L_824FDB0C:
    return f1;
}
