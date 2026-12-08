#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822477C0();
extern int fn_82250A18();
extern int fn_82511928();
extern int fn_825138E0();
extern int fn_8251FBA8();
extern int fn_82522588();
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_832975B0[];
extern unsigned int lbl_83297810[];

void fn_822AE7C8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;

    r28 = (unsigned int)&lbl_832975B0;
    r11 = 0;
    r10 = 1;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r31 = r3;
    r30 = r4;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    r29 = r5;
    r27 = -1;
    if (((r11) != (0))) goto L_822AE80C;
    r3 = (unsigned int)fn_82250A18();
    r11 = r3;
L_822AE80C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_822AE898;
    r11 = (unsigned int)&lbl_83297810;
    r4 = (unsigned int)(*(const unsigned int *)((&lbl_83297810)));
    if (((r4) != (0))) goto L_822AE830;
    r3 = (unsigned int)fn_82511928(r3, r4);
    r4 = r3;
L_822AE830:
    r5 = 1;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_825138E0(r3, r4);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (56))));
    if (((r3) == (0))) goto L_822AE878;
    r6 = ((unsigned int)stack) + (84);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (292))));
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822477C0(r3, r4, r5, r6);
    r27 = r3;
    if (((int)(r27) < (int)(0))) goto L_822AE878;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_822AE878:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_822AE888;
    fn_822315A0(r3);
L_822AE888:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_822AE898;
    fn_822315A0(r3);
L_822AE898:
    if (((r29) == (0))) goto L_822AE8D8;
    if (((r30) < (1))) goto L_822AE8D0;
    if (((r30) == (1))) goto L_822AE8C8;
    if (((r30) < (3))) goto L_822AE8C0;
    if (((r30) != (3))) goto L_822AE9C8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    goto L_822AE90C;
L_822AE8C0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    goto L_822AE90C;
L_822AE8C8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    goto L_822AE90C;
L_822AE8D0:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    goto L_822AE90C;
L_822AE8D8:
    if (((r30) < (1))) goto L_822AE908;
    if (((r30) == (1))) goto L_822AE900;
    if (((r30) < (3))) goto L_822AE8F8;
    if (((r30) != (3))) goto L_822AE9C8;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    goto L_822AE90C;
L_822AE8F8:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    goto L_822AE90C;
L_822AE900:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    goto L_822AE90C;
L_822AE908:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
L_822AE90C:
    if (((r31) == (0))) goto L_822AE9C8;
    r3 = r31;
    r3 = (unsigned int)fn_8251FBA8(r3, r4, r5);
    r9 = (unsigned int)&lbl_83265A28;
    r11 = 36;
    r8 = 0x00190000u;
    r30 = (r3 / r11);
    r8 = r8 | 0x660Du;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r7 = r30;
    r6 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)((int)r11 * (int)r8);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r7);
    f0 = (double)(*(const double *)((stack + (96))));
    r11 = r11 + (1013907456);
    f13 = ((double)(float)(f0));
    r8 = (unsigned int)&lbl_821CA45C;
    r11 = r11 + (-3233);
    r7 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r7 | 0x3F800000u;
    f0 = (double)(*(const float *)(((char *)(r8) + (4))));
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (84))));
    f0 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f0 * f13);
    *(double *)((stack + (96))) = (double)(f0);
    r29 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r10) != (0))) goto L_822AE99C;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    r10 = r3;
L_822AE99C:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (4))));
    if (((r11) == (0))) goto L_822AE9BC;
    if (((int)(r27) < (int)(0))) goto L_822AE9BC;
    if (((int)(r27) >= (int)(r30))) goto L_822AE9BC;
    r29 = r27;
L_822AE9BC:
    r11 = (unsigned int)((int)r29 * (36));
    r3 = r11 + r31;
    goto L_822AE9CC;
L_822AE9C8:
    r3 = 0;
L_822AE9CC:
    return;
}
