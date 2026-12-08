#include "xdk/vectorintrinsics.h"

extern int fn_822B37C8();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_8255BFC0();
extern void fn_8265C9E0();
extern float lbl_821917A8;
extern unsigned int lbl_821AC97C[];

void fn_822B2B38(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13, v67, v77;
    unsigned int ctr = 0;

    r28 = r3;
    r11 = (unsigned int)&lbl_821AC97C;
    r3 = r4;
    r11 = (unsigned int)&lbl_821AC97C;
    r4 = 0;
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    r29 = r5;
    r26 = r6;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    r27 = r3;
    r5 = ((unsigned int)stack) + (80);
    r31 = r3 + (-4);
    r6 = 4;
    r30 = 12;
L_822B2B7C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r31 = (unsigned int)(((char *)(r31) + (4)));
    r3 = r29;
    r4 = (r11 & 0xFFFFu);
    r3 = (unsigned int)fn_8255BFC0(r3, r4, r5);
    r11 = r3 + (20);
    v12 = v67;
    r6 = r6 + (-1);
    v13 = v77;
    v0 = __lvrx((const void *)(r30), (int)(r11));
    v11 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vsldoi(v0, v0, 4);
    v0 = __vor(v11, v0);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r5) = v12;
    r5 = r5 + (16);
    if (((r6) != (0))) goto L_822B2B7C;
    r3 = 96;
    fn_8265C9E0(r3);
    r11 = 0;
    if (((r3) == (0))) goto L_822B2C38;
    r10 = 4;
    *(__vector4 *)(r3) = v77;
    ctr = r10;
    r10 = 16;
L_822B2BE0:
    r9 = ((unsigned int)stack) + (80);
    r8 = r11 + r3;
    v0 = *(const __vector4 *)(((const char *)(r11) + (int)(r9)));
    r11 = r11 + (16);
    *(__vector4 *)(((const char *)(r8) + (int)(r10))) = v0;
    v13 = *(const __vector4 *)(r3);
    v0 = __vaddfp(v13, v0);
    *(__vector4 *)(r3) = v0;
    if (--ctr != 0) goto L_822B2BE0;
    r11 = (unsigned int)&lbl_821917A8;
    v13 = *(const __vector4 *)(((const char *)(r3) + (int)(r10)));
    r9 = 48;
    r10 = (unsigned int)&lbl_821917A8;
    r8 = 80;
    r11 = r3;
    v12 = *(const __vector4 *)(((const char *)(r3) + (48)));
    v11 = __lvlx((const void *)(r10), (int)(r30));
    v13 = __vsubfp(v12, v13);
    v12 = __vspltw(v11, 0x0);
    v0 = __vmulfp(v0, v12);
    *(__vector4 *)(((const char *)(r3) + (80))) = v13;
    *(__vector4 *)(r3) = v0;
L_822B2C38:
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r11);
    r3 = 36;
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822B2C5C;
    r5 = r26;
    r4 = r29;
    r3 = (unsigned int)fn_822B37C8(r3, r4, r5);
    goto L_822B2C60;
L_822B2C5C:
    r3 = 0;
L_822B2C60:
    *(unsigned int *)(((char *)(r28) + (8))) = (unsigned int)(r3);
    if (((r27) == (0))) goto L_822B2C74;
    r3 = r27;
    r3 = (unsigned int)fn_8251FA58(r3);
L_822B2C74:
    r3 = r28;
    return;
}
