#include "xdk/vectorintrinsics.h"

extern int fn_8257F5C0();
extern int fn_825D5E68();
extern void fn_825D5F20();
extern unsigned int lbl_82196290[];
extern float lbl_83296890;
extern float lbl_83297910;
extern unsigned int lbl_83297920[];

__vector4 fn_8257FF90(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v77;
    unsigned int ctr = 0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r20 = r4;
    r19 = r5;
    r21 = r6;
    r23 = r7;
    if (((r11) == (0))) goto L_82580130;
    r11 = (unsigned int)&lbl_83296890;
    r10 = (unsigned int)&lbl_83297910;
    r9 = (unsigned int)&lbl_82196290;
    r31 = r3 + (8);
    r22 = 4;
    r28 = 16;
    r25 = 32;
    r26 = 48;
    r30 = (unsigned int)&lbl_83297920;
    r24 = (unsigned int)&lbl_83296890;
    r29 = (unsigned int)&lbl_83297910;
    r27 = (unsigned int)&lbl_82196290;
L_8257FFE8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    if (((r11) == (0))) goto L_82580124;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (424))));
    r4 = r19;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) == (0))) goto L_82580030;
    if (((r23) == (0))) goto L_82580030;
    r5 = 1;
    r4 = r21;
    r3 = r23;
    r3 = (unsigned int)fn_825D5E68(r3, r4, r5);
L_82580030:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (0))) goto L_8258006C;
    v0 = __lvlx((const void *)(r31), (int)(0));
    r10 = (r11 & 0x1u);
    v2 = __vspltw(v0, 0x0);
    if (((r10) != (0))) goto L_82580064;
    v1 = v77;
    r11 = r11 | 0x1u;
    *(__vector4 *)(r29) = v1;
    goto L_8258008C;
L_82580064:
    v1 = *(const __vector4 *)(r29);
    goto L_8258008C;
L_8258006C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (592))));
    if (((r11) == (0))) goto L_82580080;
    v1 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    goto L_82580084;
L_82580080:
    v1 = v77;
L_82580084:
    v0 = __lvlx((const void *)(r31), (int)(0));
    v2 = __vspltw(v0, 0x0);
L_8258008C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = ((unsigned int)stack) + (144);
    r4 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (4))));
    r3 = (unsigned int)fn_8257F5C0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r3);
    r9 = ((unsigned int)stack) + (112);
    r8 = ((unsigned int)stack) + (128);
    r7 = r27;
    *(__vector4 *)(r11) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (-4))));
    v0 = *(const __vector4 *)(((const char *)(r3) + (int)(r28)));
    r6 = 1;
    *(__vector4 *)(r10) = v0;
    r5 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r3) + (int)(r25)));
    r4 = r20;
    *(__vector4 *)(r9) = v0;
    r9 = -1;
    v0 = *(const __vector4 *)(((const char *)(r3) + (int)(r26)));
    *(__vector4 *)(r8) = v0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (428))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    if (((r11) == (0))) goto L_82580124;
    if (((r23) == (0))) goto L_82580124;
    r5 = 1;
    r4 = r21;
    r3 = r23;
    fn_825D5F20(r3, r4, r5);
L_82580124:
    r22 = r22 + (-1);
    r31 = r31 + (48);
    if (((r22) != (0))) goto L_8257FFE8;
L_82580130:
    return v1;
}
