#include "xdk/vectorintrinsics.h"

extern int fn_826824B0();
extern void fn_826826A8();
extern void fn_82683270();
extern int fn_82695DA0();
extern void fn_82696330();
extern int fn_82696958();
extern int fn_82696AD0();
extern int fn_82696B20();
extern void fn_82696CB8();
extern void fn_826ABE30();

void fn_826B00B0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    unsigned int ctr = 0;

    r5 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r31 = r11;
    r4 = r11 + (-16);
    if (((r11) > (r10))) goto L_826B00E0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (20))));
L_826B00E0:
    r11 = 1;
    r29 = 0;
    *(unsigned char *)((stack + (128))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)((r4)));
    if (((r11) == (8))) goto L_826B0104;
    r11 = r29;
    if (((r11) != (11))) goto L_826B0108;
L_826B0104:
    r11 = 1;
L_826B0108:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_826B021C;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82696B20(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r11) == (0))) goto L_826B01D8;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_82696AD0(r3, r4, r5);
    r31 = r3;
    if (((r31) == (0))) goto L_826B01D8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r6 = ((unsigned int)stack) + (112);
    *(unsigned char *)((stack + (112))) = (unsigned char)(r29);
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r11 + (16);
    r4 = r10 + (120);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (120))));
    r5 = r11 + (304);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826B01B4;
    r3 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_82696958(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = r3;
    r4 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = 1;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_826B01D0;
    r4 = r31;
    r3 = ((unsigned int)stack) + (128);
    fn_82696CB8(r3, r4);
    goto L_826B01D0;
L_826B01B4:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (54))));
    r11 = (r11 & 0xFFFFFF80u);
    if (((r11) == (0))) goto L_826B01D0;
    r3 = r30 + (36);
    fn_826ABE30(r3, r4);
L_826B01D0:
    r3 = ((unsigned int)stack) + (112);
    fn_82696330(r3);
L_826B01D8:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (104))));
    r11 = (r11 & 0x00000002u);
    if (((r11) != (0))) goto L_826B01F4;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r3) == (0))) goto L_826B01F4;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B01F4:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (104))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r29);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_826B0214;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_826B0214;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_826B0214:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r29);
    goto L_826B0238;
L_826B021C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (54))));
    r11 = (r11 & 0xFFFFFF80u);
    if (((r11) == (0))) goto L_826B0238;
    r3 = r30 + (36);
    fn_826ABE30(r3, r4);
L_826B0238:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = r11 + (8);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    r10 = r3 + (-32);
    if (((r10) >= (r11))) goto L_826B0264;
    r4 = 2;
    r3 = r31;
    fn_82683270(r3, r4);
    goto L_826B0284;
L_826B0264:
    fn_82696330(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r11 + (-16);
    *(unsigned int *)((r31)) = (unsigned int)(r3);
    fn_82696330(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = r11 + (-16);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
L_826B0284:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = r11 + (8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r11 + (16);
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    if (((r11) < (r10))) goto L_826B02AC;
    r3 = r31;
    fn_826826A8(r3);
L_826B02AC:
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r3) == (0))) goto L_826B02C0;
    r4 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82695DA0(r3, r4, r5);
L_826B02C0:
    r3 = ((unsigned int)stack) + (128);
    fn_82696330(r3);
    return;
}
