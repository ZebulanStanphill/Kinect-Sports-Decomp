#include "xdk/vectorintrinsics.h"

extern int fn_8267B890();
extern int fn_826824B0();
extern int fn_82695750();
extern void fn_82696330();
extern void fn_826A5E30();
extern unsigned int fn_826B14D8();
extern void fn_826C3378();
extern int fn_827AE7D0();
extern int fn_827AE860();

void fn_827AE8B0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = 8;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r4);
    r27 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (648))));
    *(unsigned char *)((stack + (100))) = (unsigned char)(r11);
    r31 = r4;
    r5 = 0;
    r4 = 52;
    r3 = (unsigned int)fn_8267B890(r3, r4);
    r28 = 0;
    if (((r3) == (0))) goto L_827AE8F8;
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_827AE860(r3, r4);
    goto L_827AE8FC;
L_827AE8F8:
    r3 = r28;
L_827AE8FC:
    *(unsigned int *)((r27)) = (unsigned int)(r3);
    r5 = 0;
    *(unsigned char *)(((char *)(r27) + (8))) = (unsigned char)(r28);
    r4 = 96;
    *(unsigned int *)(((char *)(r27) + (4))) = (unsigned int)(r28);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (648))));
    r3 = (unsigned int)fn_8267B890(r3, r4);
    r30 = r3;
    if (((r30) == (0))) goto L_827AE948;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_826B14D8(r3, r4);
    r5 = r3;
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r6 = r27;
    r3 = (unsigned int)fn_827AE7D0(r3, r4);
    r26 = r3;
    goto L_827AE94C;
L_827AE948:
    r26 = r28;
L_827AE94C:
    if (((r26) == (0))) goto L_827AE964;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = r11 + (1);
    r11 = ((r11) & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r26) + (8))) = (unsigned int)(r11);
L_827AE964:
    r11 = 33;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r26);
    r5 = ((unsigned int)stack) + (84);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (88);
    r3 = r31 + (632);
    fn_826A5E30(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_827AE990;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_827AE990:
    r4 = 10;
    r3 = r31;
    r3 = (unsigned int)fn_826B14D8(r3, r4);
    r9 = r3 + (56);
    *(unsigned char *)((stack + (112))) = (unsigned char)(r28);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_827AE9D4;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r10 = r11 + (8);
    r10 = r8 + (1);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r10 = (r10 & 0xFFFFFFFFu);
    r10 = ((r10) & 0x8FFFFFFFu);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
L_827AE9D4:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r28);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    if (((r4) == (0))) goto L_827AE9F8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r9) + (12))));
    r3 = ((unsigned int)stack) + (104);
    r5 = (r11 & 0x1u);
    fn_826C3378(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
L_827AE9F8:
    *(unsigned char *)((stack + (80))) = (unsigned char)(r28);
    r4 = r27;
    r3 = ((unsigned int)stack) + (128);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r30 = r11 + (16);
    r3 = (unsigned int)fn_82695750(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    r6 = r3;
    r5 = r31 + (140);
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r7 = ((unsigned int)stack) + (80);
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = ((unsigned int)stack) + (128);
    fn_82696330(r3);
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_827AEA54;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    if (((r3) == (0))) goto L_827AEA54;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_827AEA54:
    r11 = (unsigned int)(*(const unsigned char *)((stack + (112))));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    r11 = (r11 & 0x1u);
    if (((r11) != (0))) goto L_827AEA74;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_827AEA74;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_827AEA74:
    *(unsigned int *)((stack + (108))) = (unsigned int)(r28);
    if (((r26) == (0))) goto L_827AEA88;
    r3 = r26;
    r3 = (unsigned int)fn_826824B0(r3, r4, r5);
L_827AEA88:
    r3 = r27;
    return;
}
