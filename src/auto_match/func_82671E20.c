#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_82517978();
extern void fn_82540260();
extern void fn_8265C9E0();
extern int fn_82A1BB18();
extern int fn_82BFE128();
extern unsigned int lbl_831E7B40[];
extern unsigned int lbl_831E7B44[];

void fn_82671E20(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r30 = 0;
    r31 = r3;
    r27 = r4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r29 = r30;
    r3 = (unsigned int)fn_82A1BB18();
    r11 = (unsigned int)&lbl_831E7B44;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831E7B44)));
    if (((r3) != (r11))) goto L_82671EA4;
    r9 = r31 + (260);
L_82671E58:
    r10 = r30 + r11;
    if (0) goto L_82671E58;
    r11 = r11;
    if (((r11) == (0))) goto L_82671F20;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (184))));
    if (((r11) == (0))) goto L_82671E94;
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82671E98;
L_82671E94:
    r4 = r30;
L_82671E98:
    r3 = r27;
    fn_82540260(r3, r4);
    goto L_82671F20;
L_82671EA4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (232))));
    if (((r11) != (0))) goto L_82671F20;
    r3 = 24;
    fn_8265C9E0(r3);
    r28 = r3;
    if (((r28) == (0))) goto L_82671EF4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    r6 = 1;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r30);
    r3 = ((unsigned int)stack) + (80);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r29 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    fn_82517978(r3, r4, r5, r6);
    r5 = r27;
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    r30 = r3;
L_82671EF4:
    r11 = (r29 & 0x1u);
    if (((r11) == (0))) goto L_82671F0C;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82671F0C;
    fn_822315A0(r3);
L_82671F0C:
    r11 = (unsigned int)&lbl_831E7B40;
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_831E7B40)));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82BFE128(r3, r4);
L_82671F20:
    return;
}
