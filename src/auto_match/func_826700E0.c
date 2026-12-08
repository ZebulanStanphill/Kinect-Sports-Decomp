#include "xdk/vectorintrinsics.h"

extern void fn_82273CD8();
extern void fn_82526A70();
extern void fn_82528F60();
extern void fn_8265CA60();
extern int fn_8266F780();

void fn_826700E0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r27 = r3;
    r29 = r4;
    r30 = r5;
    if (((r5) == (0))) goto L_82670220;
    if (((r4) == (0))) goto L_82670220;
    r11 = 0x0FFF0000u;
    r3 = -1;
    r11 = r11 | 0xFFFFu;
    r11 = (r5 << 4);
    if (((r5) <= (r11))) goto L_82670124;
    r11 = r3;
L_82670124:
    r10 = -9;
    if (((r11) > (r10))) goto L_82670134;
    r3 = r11 + (8);
L_82670134:
    fn_8265CA60(r3);
    r26 = 0;
    if (((r3) == (0))) goto L_82670170;
    r11 = r30 + (-1);
    *(unsigned int *)((r3)) = (unsigned int)(r30);
    r10 = r3 + (8);
    if (((int)(r11) < (int)(0))) goto L_82670174;
    r9 = r11 + (1);
    r11 = r10 + (-12);
    ctr = r9;
L_82670160:
    *(unsigned int *)(((char *)(r11) + (12))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r26);
    r11 = (unsigned int)(((char *)(r11) + (16)));
    if (--ctr != 0) goto L_82670160;
    goto L_82670174;
L_82670170:
    r10 = r26;
L_82670174:
    *(unsigned int *)((r27)) = (unsigned int)(r10);
    if (((r30) == (0))) goto L_82670228;
    r31 = r29 + (8);
    r29 = (unsigned int)(-8 - (int)r29);
    r28 = r30;
L_8267018C:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r30 = r29 + r31;
    r4 = r31 + (-8);
    r3 = r30 + r11;
    r3 = (unsigned int)fn_8266F780(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    r10 = r11 & 0x8Fu;
    if (((r10) == (4))) goto L_826701D0;
    if (((r10) != (5))) goto L_82670210;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    fn_82528F60(r3, r4);
    r4 = 5;
    goto L_826701F8;
L_826701D0:
    *(unsigned int *)((stack + (80))) = (unsigned int)(r26);
    if (((r10) == (0))) goto L_826701E8;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_826701EC;
L_826701E8:
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
L_826701EC:
    r3 = ((unsigned int)stack) + (80);
    fn_82526A70(r3, r4);
    r4 = 4;
L_826701F8:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = r30 + r11;
    r3 = r30;
    fn_82273CD8(r3, r4);
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r25);
L_82670210:
    r28 = r28 + (-1);
    r31 = r31 + (16);
    if (((r28) != (0))) goto L_8267018C;
    goto L_82670228;
L_82670220:
    r11 = 0;
    *(unsigned int *)((r27)) = (unsigned int)(r11);
L_82670228:
    return;
}
