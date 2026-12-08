#include "xdk/vectorintrinsics.h"

extern int XMemSet();
extern void fn_822315A0();
extern int fn_82520018();
extern int fn_825200F0();
extern int fn_82558B08();
extern int fn_8256BF18();
extern void fn_8256CC50();
extern void fn_82599418();
extern int fn_8259BB38();
extern int fn_827D5C00();
extern void fn_82A1E650();
extern int fn_82BFE128();
extern unsigned int fn_8251F658[];
extern unsigned int lbl_83265A24[];
extern unsigned int lbl_83276742[];
extern unsigned int lbl_832960A0[];
extern unsigned int lbl_832961CC[];

void fn_8251F720(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[800];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)&lbl_83276742;
    r11 = 1;
    r29 = (unsigned int)&lbl_83276742;
    r30 = r3;
    r27 = r4;
    *(unsigned int *)(((char *)(r29) + (114))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8256BF18();
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r31 = r3;
    r4 = r3;
    r5 = ((unsigned int)stack) + (120);
    r3 = ((unsigned int)stack) + (116);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_8259BB38(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r28 = 0;
    if (((r10) == (r11))) goto L_8251F7AC;
    r11 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (236))));
    if (((r11) == (0))) goto L_8251F794;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_8251F798;
L_8251F794:
    r11 = r28;
L_8251F798:
    r4 = r10 + (16);
    r6 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r31;
    r5 = r4 + (24);
    fn_8256CC50(r3, r4, r5, r6);
L_8251F7AC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) != (0))) goto L_8251F7C8;
    r11 = r28;
    *(unsigned int *)(((char *)(r29) + (114))) = (unsigned int)(r28);
    r3 = 0;
    goto L_8251F8D8;
L_8251F7C8:
    *(unsigned int *)((stack + (112))) = (unsigned int)(r28);
    r4 = r30;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_825200F0(r3, r4);
    *(unsigned int *)((stack + (468))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (472))) = (unsigned int)(r28);
    r5 = 328;
    r4 = 0;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)XMemSet(r3, r4, r5);
    r11 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (168))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    *(unsigned int *)((stack + (172))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82520018(r3, r4, r5);
    *(unsigned int *)((stack + (184))) = (unsigned int)(r3);
    r10 = (unsigned int)&fn_8251F658;
    r11 = (unsigned int)&lbl_83265A24;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r28);
    r7 = (unsigned int)&fn_8251F658;
    r9 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r7);
    r10 = 0;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r9);
    r9 = 1;
    r8 = r27;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83265A24)));
    r7 = 0;
    r6 = 2;
    r5 = -1;
    r4 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_827D5C00(r3, r4, r5, r6, r7, r8, r9, r10, r11, r12, r13);
    if (((r3) == (183))) goto L_8251F88C;
    fn_82599418();
    r3 = (unsigned int)fn_82558B08(r3, r4, r5);
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    fn_82A1E650(r3, r4);
    if (((r3) == (0))) goto L_8251F88C;
    goto L_8251F878;
L_8251F874:
    r3 = (unsigned int)fn_82558B08(r3, r4, r5);
L_8251F878:
    r4 = 10;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    fn_82A1E650(r3, r4);
    if (((r3) == (258))) goto L_8251F874;
L_8251F88C:
    r11 = (unsigned int)&lbl_832961CC;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (184))));
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832961CC)));
    r3 = (unsigned int)fn_82BFE128(r3, r4);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    if (((r31) != (0))) goto L_8251F8BC;
    r11 = (unsigned int)(*(const unsigned char *)((r29)));
    if (((r11) == (0))) goto L_8251F8BC;
L_8251F8B4:
    r3 = (unsigned int)fn_82558B08(r3, r4, r5);
    goto L_8251F8B4;
L_8251F8BC:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (472))));
    r11 = r28;
    *(unsigned int *)(((char *)(r29) + (114))) = (unsigned int)(r28);
    if (((r3) == (0))) goto L_8251F8D4;
    fn_822315A0(r3);
L_8251F8D4:
    r3 = r31;
L_8251F8D8:
    return;
}
