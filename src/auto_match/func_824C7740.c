#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern void fn_82359C18();
extern void fn_82386340();
extern int fn_824C5CB8();
extern int fn_824C7980();
extern int fn_824C7AB8();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8251FBA8();
extern int fn_8255BFC0();
extern void fn_8265C9E0();
extern unsigned int fn_824C8378[];
extern unsigned int lbl_821C0A8C[];
extern unsigned int lbl_821C0A9C[];
extern float ltcg_pool_0_0f;

unsigned int fn_824C7740(unsigned int r3, unsigned int r4, unsigned int r5, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v2, v11, v12, v13, v67, v77, v126, v127;

    r21 = r4;
    r4 = 0;
    r24 = r5;
    r3 = (unsigned int)fn_8251F720(r4);
    r29 = r3;
    if (((r29) == (0))) goto L_824C7964;
    r3 = r29;
    r3 = (unsigned int)fn_8251FBA8(r3, r4);
    r9 = 40;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r11 = (unsigned int)&fn_824C8378;
    r7 = (r3 / r9);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r21);
    r10 = (unsigned int)&fn_824C8378;
    r6 = (unsigned int)&lbl_821C0A9C;
    r11 = (unsigned int)((int)r7 * (40));
    *(unsigned int *)((stack + (132))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r8);
    r10 = (unsigned int)&lbl_821C0A9C;
    r11 = r11 + r29;
    r8 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r8);
    if (((r29) >= (r11))) goto L_824C7954;
    r11 = r11 - r29;
    r10 = (unsigned int)&lbl_821C0A8C;
    r11 = r11 + (-1);
    r30 = r29 + (32);
    r11 = (r11 / r9);
    r25 = 1;
    r22 = r11 + (1);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r26 = (unsigned int)&lbl_821C0A8C;
    r23 = (unsigned int)&ltcg_pool_0_0f;
L_824C77E8:
    r31 = r30 + (-32);
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r27 = r3;
    r3 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (764))));
    r5 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = (unsigned int)fn_824C7980(r3, r4, r5);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = 2;
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r9 = ((unsigned int)stack) + (112);
    r8 = r8 - r7;
    r8 = (unsigned int)((int)r8 >> 4);
    r11 = r11 - r7;
    r28 = (r11 & r9);
    if (((r10) == (0))) goto L_824C7854;
    r4 = (r10 & 0xFFFFu);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (764))));
    r3 = (unsigned int)fn_8255BFC0(r3, r4, r5);
    r4 = r3;
    goto L_824C7858;
L_824C7854:
    r4 = 0;
L_824C7858:
    if (((r4) == (0))) goto L_824C788C;
    r11 = r4 + (20);
    v12 = v67;
    r10 = 12;
    v13 = v77;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v11 = __lvrx((const void *)(r10), (int)(r11));
    v11 = __vsldoi(v11, v11, 4);
    v0 = __vor(v0, v11);
    v12 = __vsel(v0, v13, v12);
    v127 = v12;
    goto L_824C78B4;
L_824C788C:
    r11 = -24;
    v0 = __lvlx((const void *)(r23), (int)(0));
    r10 = -28;
    r9 = -20;
    v13 = __lvlx((const void *)(r30), (int)(-24));
    v127 = __lvlx((const void *)(r30), (int)(-28));
    v12 = __lvlx((const void *)(r30), (int)(-20));
    v127 = __vrlimi(v127, v13, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v127 = __vrlimi(v127, v12, 0x3, 2);
L_824C78B4:
    r3 = r31;
    r3 = (unsigned int)fn_824C7AB8(r3, r4, r5);
    r3 = 96;
    v126 = v1;
    fn_8265C9E0(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_824C7904;
    r3 = r31 + (12);
    *(unsigned int *)((r31)) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r25);
    if (((r3) == (0))) goto L_824C7908;
    v2 = v126;
    r7 = r28;
    v1 = v127;
    r6 = ((unsigned int)stack) + (128);
    r5 = r24;
    r4 = r27;
    r3 = (unsigned int)fn_824C5CB8(r3, r4, r5);
    goto L_824C7908;
L_824C7904:
    r31 = 0;
L_824C7908:
    r11 = r31 + (12);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r3 = r21;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r3) == (0))) goto L_824C7930;
    fn_822315A0(r3);
L_824C7930:
    r3 = ((unsigned int)stack) + (112);
    fn_82386340(r3);
    if (((r27) == (0))) goto L_824C7948;
    r3 = r27;
    r3 = (unsigned int)fn_8251FA58(r3);
L_824C7948:
    r22 = r22 + (-1);
    r30 = r30 + (40);
    if (((r22) != (0))) goto L_824C77E8;
L_824C7954:
    r3 = ((unsigned int)stack) + (128);
    fn_82359C18(r3);
    r3 = r29;
    r3 = (unsigned int)fn_8251FA58(r3);
L_824C7964:
    return r3;
}
