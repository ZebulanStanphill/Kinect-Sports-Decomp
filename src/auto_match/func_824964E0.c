#include "xdk/vectorintrinsics.h"

extern void fn_82491E88();
extern int fn_82496A28();
extern int fn_824973B0();
extern unsigned int lbl_82196750[];
extern unsigned int lbl_821BEBAC[];

void fn_824964E0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13, v77;

    r31 = r3;
    r29 = r4;
    r3 = (unsigned int)fn_824973B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (r3 << 3);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = r10;
L_82496510:
    if (((r10) != (r9))) goto L_82496520;
    r8 = r9;
    goto L_82496528;
L_82496520:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)((r8)));
L_82496528:
    if (((r30) == (r8))) goto L_82496548;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r7 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r8) == (r7))) goto L_8249654C;
    r30 = (unsigned int)(*(const unsigned int *)((r30)));
    goto L_82496510;
L_82496548:
    r30 = r9;
L_8249654C:
    if (((r30) != (r9))) goto L_82496648;
    r11 = (unsigned int)&lbl_82196750;
    v13 = __vspltw(v77, 0x0);
    r10 = ((unsigned int)stack) + (112);
    v12 = __vspltw(v77, 0x1);
    r9 = (unsigned int)&lbl_82196750;
    v11 = __vspltw(v77, 0x2);
    r8 = (unsigned int)&lbl_821BEBAC;
    r7 = ((unsigned int)stack) + (144);
    r11 = 0;
    r28 = (unsigned int)&lbl_821BEBAC;
    v0 = *(const __vector4 *)(r9);
    r30 = ((unsigned int)stack) + (112);
    *(__vector4 *)(r10) = v0;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    r9 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r11);
    r10 = ((unsigned int)stack) + (88);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    r8 = 4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r6 = ((unsigned int)stack) + (88);
    *(unsigned char *)((r7)) = (unsigned char)(r11);
    r5 = 8;
    *(unsigned char *)(((char *)(r7) + (1))) = (unsigned char)(r11);
    r27 = ((unsigned int)stack) + (224);
    *(unsigned char *)(((char *)(r7) + (2))) = (unsigned char)(r11);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    __stvewx(v13, (void *)(r9), (int)(0));
    __stvewx(v12, (void *)(r10), (int)(4));
    r4 = ((unsigned int)stack) + (128);
    __stvewx(v11, (void *)(r6), (int)(8));
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    *(unsigned int *)((stack + (176))) = (unsigned int)(r11);
    r3 = ((unsigned int)stack) + (240);
    v0 = *(const __vector4 *)(r30);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((stack + (192))) = (unsigned int)(r28);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r8);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    *(__vector4 *)(r27) = v0;
    *(unsigned int *)((stack + (200))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r9);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r5 = ((unsigned int)stack) + (176);
    r4 = r31;
    r3 = ((unsigned int)stack) + (160);
    *(unsigned int *)((stack + (260))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82496A28(r3, r4, r5);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r28);
    r11 = r3;
    r3 = ((unsigned int)stack) + (240);
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    fn_82491E88(r3);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r28);
    r3 = ((unsigned int)stack) + (128);
    fn_82491E88(r3);
L_82496648:
    r3 = r30 + (32);
    return;
}
