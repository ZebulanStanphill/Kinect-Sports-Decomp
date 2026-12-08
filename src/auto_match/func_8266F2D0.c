#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_82273C88();
extern unsigned int fn_8240D930();
extern int fn_82526B90();
extern int fn_8252DCF0();
extern void fn_8265CA60();
extern int fn_8266F128();
extern int fn_8266F1B0();
extern void fn_8266F5A0(unsigned int, unsigned int, __vector4, double);
extern int fn_8266F9C8();
extern int fn_8266FA50();
extern float fn_8266FAC8();
extern float fn_8266FB20();
extern int fn_82671E20();

void fn_8266F2D0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v1;
    unsigned int ctr = 0;

    *(double *)((stack + (-120))) = (double)(f29);
    *(double *)((stack + (-112))) = (double)(f30);
    *(double *)((stack + (-104))) = (double)(f31);
    r22 = 0;
    r25 = r3;
    r21 = r4;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r22);
    r27 = r7;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r22);
    if (((r5) == (0))) goto L_8266F324;
    if (((f1) <= (f29))) goto L_8266F324;
    r3 = (unsigned int)(*(const unsigned int *)((r4)));
    r4 = r25;
    fn_8266F5A0(r3, r4, v1, f1);
L_8266F324:
    r3 = (unsigned int)(*(const unsigned int *)((r21)));
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8266FA50(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8266F534;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = r11 & 0x8Fu;
    if (((r11) != (3))) goto L_8266F534;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    f0 = (double)(*(const double *)((stack + (104))));
    *(double *)((stack + (80))) = (double)(f0);
    r3 = r25;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r30 = (unsigned int)((int)r31 * (5));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r24 = r3;
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)fn_8240D930(r3);
    r11 = 0x0FFF0000u;
    r10 = -1;
    r11 = r11 | 0xFFFFu;
    r23 = r3;
    r11 = (r30 << 4);
    if (((r30) <= (r11))) goto L_8266F3B4;
    r11 = r10;
L_8266F3B4:
    r9 = -9;
    r3 = r11 + (8);
    if (((r11) <= (r9))) goto L_8266F3C8;
    r3 = r10;
L_8266F3C8:
    fn_8265CA60(r3);
    if (((r3) == (0))) goto L_8266F404;
    r11 = r30 + (-1);
    *(unsigned int *)((r3)) = (unsigned int)(r30);
    r9 = r3 + (8);
    if (((int)(r11) < (int)(0))) goto L_8266F3FC;
    r10 = r11 + (1);
    r11 = r9 + (-12);
    ctr = r10;
L_8266F3F0:
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r22);
    r11 = (unsigned int)(((char *)(r11) + (16)));
    if (--ctr != 0) goto L_8266F3F0;
L_8266F3FC:
    r26 = r9;
    goto L_8266F408;
L_8266F404:
    r26 = r22;
L_8266F408:
    r3 = (unsigned int)(*(const unsigned int *)((r21)));
    r7 = r30;
    r6 = r26;
    r5 = 0;
    r30 = r26;
    r3 = (unsigned int)fn_8266F9C8(r3, r4, r5, r6, r7);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_8266F520;
    r3 = (unsigned int)(*(const unsigned int *)((r21)));
    f1 = fn_8266FAC8(r3);
    r3 = (unsigned int)(*(const unsigned int *)((r21)));
    f30 = f1;
    f1 = fn_8266FB20(r3);
    f31 = f1;
    if (((f30) <= (f29))) goto L_8266F520;
    if (((f1) <= (f29))) goto L_8266F520;
    if (((r27) == (0))) goto L_8266F4F4;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    goto L_8266F4E8;
L_8266F468:
    r28 = r22;
    r29 = r22;
    if (((int)(r31) <= (int)(0))) goto L_8266F4E4;
    r30 = r26 + (8);
L_8266F47C:
    if (((r28) == (0))) goto L_8266F4E4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-4))));
    if (((r11) == (0))) goto L_8266F49C;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_8266F4A0;
L_8266F49C:
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
L_8266F4A0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r3 = (unsigned int)fn_82526B90(r3, r4);
    if (((r3) != (0))) goto L_8266F4B4;
    r28 = r30 + (-8);
L_8266F4B4:
    r29 = r29 + (1);
    r30 = r30 + (80);
    if (((int)(r29) < (int)(r31))) goto L_8266F47C;
    if (((r28) == (0))) goto L_8266F4E4;
    r5 = r28;
    f2 = f31;
    r4 = r23;
    f1 = f30;
    r3 = r24;
    r3 = (unsigned int)fn_8266F1B0(r3, r4, r5);
L_8266F4E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r27 = (unsigned int)(((char *)(r27) + (8)));
L_8266F4E8:
    if (((r11) != (0))) goto L_8266F468;
    goto L_8266F520;
L_8266F4F4:
    if (((int)(r31) <= (int)(0))) goto L_8266F520;
L_8266F4FC:
    r5 = r30;
    f2 = f31;
    r4 = r23;
    f1 = f30;
    r3 = r24;
    r3 = (unsigned int)fn_8266F1B0(r3, r4, r5);
    r31 = r31 + (-1);
    r30 = r30 + (80);
    if (((r31) != (0))) goto L_8266F4FC;
L_8266F520:
    if (((r26) == (0))) goto L_8266F534;
    r4 = 3;
    r3 = r26;
    r3 = (unsigned int)fn_8266F128(r3, r4, r5);
L_8266F534:
    r3 = r25;
    r31 = (unsigned int)(*(const unsigned int *)((r21)));
    r3 = (unsigned int)fn_8252DCF0(r3);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82671E20(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    fn_82273C88(r3);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (4))));
    if (((r3) == (0))) goto L_8266F564;
    fn_822315A0(r3);
L_8266F564:
    f29 = (double)(*(const double *)((stack + (-120))));
    f30 = (double)(*(const double *)((stack + (-112))));
    f31 = (double)(*(const double *)((stack + (-104))));
    return;
}
