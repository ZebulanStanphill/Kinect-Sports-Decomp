#include "xdk/vectorintrinsics.h"

extern int fn_824973B0();
extern int fn_82560100();
extern int fn_82590C38();
extern unsigned int lbl_82192730[];
extern unsigned int lbl_832960A0[];

__vector4 fn_82497BF0(unsigned int r3, unsigned int r4, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77, v126, v127;
    unsigned int ctr = 0;

    *(unsigned int *)((stack + (80))) = (unsigned int)(r4);
    r31 = r3 + (36);
    r27 = r3;
    *(float *)((stack + (260))) = (float)(f2);
    r28 = r4;
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    r3 = (unsigned int)fn_824973B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (52))));
    r10 = (r3 << 3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (40))));
    r10 = r10 + r11;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r9;
L_82497C44:
    if (((r9) != (r8))) goto L_82497C54;
    r7 = r8;
    goto L_82497C5C;
L_82497C54:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((r7)));
L_82497C5C:
    if (((r11) == (r7))) goto L_82497C78;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r7) == (r28))) goto L_82497C7C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82497C44;
L_82497C78:
    r11 = r8;
L_82497C7C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (40))));
    if (((r11) == (r10))) goto L_82497E78;
    r11 = r11 + (12);
    v127 = v67;
    r30 = 12;
    v126 = v67;
    r10 = r11 + (8);
    v13 = v77;
    r11 = r11 + (20);
    v11 = v77;
    r29 = r28 + (1);
    r9 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    r8 = ((unsigned int)stack) + (96);
    v0 = __lvrx((const void *)(r30), (int)(r10));
    r4 = ((unsigned int)stack) + (80);
    v12 = __lvrx((const void *)(r30), (int)(r11));
    r3 = r31;
    v0 = __vsldoi(v0, v0, 4);
    v10 = __lvlx((const void *)(r10), (int)(0));
    v12 = __vsldoi(v12, v12, 4);
    v9 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vor(v10, v0);
    v12 = __vor(v9, v12);
    *(__vector4 *)(r9) = v127;
    *(__vector4 *)(r8) = v126;
    r3 = (unsigned int)fn_824973B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (r3 << 3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r10;
L_82497D0C:
    if (((r10) != (r8))) goto L_82497D1C;
    r7 = r8;
    goto L_82497D24;
L_82497D1C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((r7)));
L_82497D24:
    if (((r9) == (r7))) goto L_82497D40;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (8))));
    if (((r7) == (r29))) goto L_82497D44;
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
    goto L_82497D0C;
L_82497D40:
    r9 = r8;
L_82497D44:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (40))));
    if (((r9) == (r11))) goto L_82497DC0;
    r11 = r9 + (12);
    v11 = v77;
    r9 = ((unsigned int)stack) + (260);
    v9 = v67;
    r10 = r11 + (8);
    v0 = v77;
    r11 = r11 + (20);
    v8 = v67;
    r8 = ((unsigned int)stack) + (112);
    r7 = ((unsigned int)stack) + (96);
    v13 = __lvlx((const void *)(r9), (int)(0));
    v12 = __lvrx((const void *)(r30), (int)(r10));
    v7 = __lvrx((const void *)(r30), (int)(r11));
    v10 = __vspltw(v13, 0x0);
    v13 = __vsldoi(v12, v12, 4);
    v12 = __lvlx((const void *)(r10), (int)(0));
    v7 = __vsldoi(v7, v7, 4);
    v6 = __lvlx((const void *)(r11), (int)(0));
    v12 = __vor(v12, v13);
    v13 = __vor(v6, v7);
    v9 = __vsel(v12, v11, v9);
    v12 = __vsel(v13, v0, v8);
    v13 = __vsubfp(v9, v127);
    v0 = __vsubfp(v12, v126);
    *(__vector4 *)(r8) = v127;
    *(__vector4 *)(r7) = v126;
L_82497DC0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (564))));
    if (((r11) != (0))) goto L_82497E38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (552))));
    if (((r11) != (r28))) goto L_82497E8C;
    r11 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (236))));
    if (((r11) == (0))) goto L_82497DF4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    goto L_82497DF8;
L_82497DF4:
    r3 = 0;
L_82497DF8:
    r11 = (unsigned int)&lbl_82192730;
    r10 = 0;
    r11 = (unsigned int)&lbl_82192730;
    r9 = 0;
    r8 = r27 + (532);
    r7 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (112);
    r4 = r27 + (528);
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
    *(unsigned int *)(((char *)(r27) + (564))) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_82497E8C;
    r11 = 1;
    *(unsigned int *)(((char *)(r3) + (400))) = (unsigned int)(r11);
    goto L_82497E8C;
L_82497E38:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (432))));
    v2 = v126;
    v1 = v127;
    r3 = r31;
    r3 = (unsigned int)fn_82590C38(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0;
    r4 = 24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (564))));
    if (((r11) == (0))) goto L_82497E8C;
    r10 = 1;
    goto L_82497E88;
L_82497E78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (564))));
    if (((r11) == (0))) goto L_82497E8C;
    r10 = 0;
L_82497E88:
    *(unsigned int *)(((char *)(r11) + (400))) = (unsigned int)(r10);
L_82497E8C:
    return v1;
}
