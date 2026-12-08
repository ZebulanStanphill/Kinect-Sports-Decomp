#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_82250BD0();
extern unsigned int fn_822ABA88();
extern int fn_822EFBF0();
extern int fn_82369F08();
extern int fn_8236B1E8();
extern int fn_8236B328();
extern void fn_823CD698();
extern int fn_823E6B00();
extern void fn_823F2698(unsigned int, __vector4, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern unsigned int lbl_832975B0[];

__vector4 fn_823CD4D8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v77, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r30 = r4;
    r4 = (unsigned int)(*(const unsigned int *)((r4)));
    r29 = r7;
    r10 = (r10 << 2);
    r27 = r8;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = ((unsigned int)stack) + (160);
    r6 = ((unsigned int)stack) + (160);
    r4 = r5;
    r28 = r3;
    *(__vector4 *)(r11) = v77;
    r3 = (unsigned int)fn_82369F08(r3, r4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r9 = 80;
    r11 = r3;
    v127 = *(const __vector4 *)(((const char *)(r10) + (80)));
    if (((r11) == (0))) goto L_823CD684;
    r9 = 128;
    r8 = ((unsigned int)stack) + (112);
    r10 = 0;
    r3 = r31;
    *(unsigned char *)((stack + (96))) = (unsigned char)(r10);
    *(unsigned char *)((stack + (97))) = (unsigned char)(r10);
    v0 = *(const __vector4 *)(((const char *)(r11) + (128)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    *(__vector4 *)(r8) = v0;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r5);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r29);
    r3 = (unsigned int)fn_8236B1E8(r3, r4, r5);
    if (((r3) == (0))) goto L_823CD5A0;
    r29 = 2;
    goto L_823CD5B4;
L_823CD5A0:
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    r3 = (unsigned int)fn_8236B328(r3, r4);
    r11 = r3 + (-1);
L_823CD5B4:
    r3 = ((unsigned int)stack) + (176);
    r3 = (unsigned int)fn_82250BD0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823CD5E4;
    r8 = ((unsigned int)stack) + (176);
    r7 = 0;
    r6 = r29;
    r5 = ((unsigned int)stack) + (112);
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_823E6B00(r3, r4, r5);
L_823CD5E4:
    r11 = (unsigned int)&lbl_832975B0;
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r3) != (0))) goto L_823CD5F8;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
L_823CD5F8:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (4))));
    if (((r11) == (0))) goto L_823CD658;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    if (((r4) == (0))) goto L_823CD67C;
    r3 = ((unsigned int)stack) + (144);
    r3 = (unsigned int)fn_822EFBF0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    v1 = v127;
    r9 = r27;
    r8 = ((unsigned int)stack) + (176);
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (96);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r5 = r29;
    r4 = r30;
    r3 = r11 + (2968);
    fn_823F2698(r3, v1, r4, r5, r6, r7, r8, r9);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r3) == (0))) goto L_823CD67C;
    fn_822315A0(r3);
    goto L_823CD67C;
L_823CD658:
    v1 = v127;
    r9 = r27;
    r8 = ((unsigned int)stack) + (176);
    r7 = ((unsigned int)stack) + (112);
    r6 = ((unsigned int)stack) + (96);
    r5 = r29;
    r4 = r30;
    r3 = r31;
    fn_823CD698(r3, r4, r5, r6, r7, r8, r9);
L_823CD67C:
    r3 = 1;
    goto L_823CD688;
L_823CD684:
    r3 = 0;
L_823CD688:
    return v1;
}
