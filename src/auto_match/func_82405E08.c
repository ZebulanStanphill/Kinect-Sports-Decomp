#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_824060E8();
extern int fn_82406190();
extern void fn_8265C9E0();
extern unsigned int lbl_82196E94[];
extern unsigned int lbl_83265A28[];

void fn_82405E08(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v7, v8, v9, v10, v11, v12, v13, v67, v77;
    unsigned int ctr = 0;

    r30 = r3;
    r3 = 16;
    fn_8265C9E0(r3);
    r7 = 1;
    r31 = 0;
    if (((r3) == (0))) goto L_82405E50;
    r11 = (unsigned int)&lbl_82196E94;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r7);
    r29 = r3;
    r11 = (unsigned int)&lbl_82196E94;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r31);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    goto L_82405E54;
L_82405E50:
    r29 = r31;
L_82405E54:
    r10 = (unsigned int)&lbl_83265A28;
    v13 = v77;
    r11 = 0x00190000u;
    v10 = v67;
    v9 = v67;
    r6 = ((unsigned int)stack) + (112);
    r9 = r11 | 0x660Du;
    v11 = v77;
    r3 = ((unsigned int)stack) + (88);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + (1013907456);
    r9 = r30 + (104);
    r11 = r11 + (-3233);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = 12;
    r10 = r30 + (116);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (20))));
    v7 = __lvlx((const void *)(r9), (int)(0));
    r4 = r8 + (12);
    v12 = __lvrx((const void *)(r11), (int)(r9));
    v8 = __lvlx((const void *)(r10), (int)(0));
    v0 = __lvrx((const void *)(r11), (int)(r10));
    v0 = __vsldoi(v0, v0, 4);
    v12 = __vsldoi(v12, v12, 4);
    v0 = __vor(v8, v0);
    v12 = __vor(v7, v12);
    v10 = __vsel(v0, v13, v10);
    v0 = __vsel(v12, v11, v9);
    if (((int)(r11) <= (int)(0))) goto L_82405F60;
    r5 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r7);
    *(__vector4 *)(r6) = v10;
    *(__vector4 *)(r5) = v0;
    r3 = (unsigned int)fn_824060E8(r3, r4, r5);
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (128);
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82406190(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    if (((r29) == (0))) goto L_82405F20;
    r3 = r29;
    fn_822315A0(r3);
L_82405F20:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_82405F30;
    fn_822315A0(r3);
L_82405F30:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8240600C;
    r11 = r3 + (8);
L_82405F40:
    r10 = r10 + (-1);
    if (((r11) != (0))) goto L_82405F40;
    goto L_82405FF0;
L_82405F60:
    r7 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r31);
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(r7) = v10;
    r3 = (unsigned int)fn_824060E8(r3, r4, r5);
    r7 = ((unsigned int)stack) + (128);
    r6 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (88);
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82406190(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)((r3)) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    if (((r29) == (0))) goto L_82405FB4;
    r3 = r29;
    fn_822315A0(r3);
L_82405FB4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    if (((r3) == (0))) goto L_82405FC4;
    fn_822315A0(r3);
L_82405FC4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_8240600C;
    r11 = r3 + (8);
L_82405FD4:
    r10 = r10 + (-1);
    if (((r11) != (0))) goto L_82405FD4;
L_82405FF0:
    r11 = r10;
    if (((r10) != (0))) goto L_8240600C;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_8240600C:
    r4 = ((unsigned int)stack) + (80);
    r3 = r30 + (28);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_82406028;
    fn_822315A0(r3);
L_82406028:
    return;
}
