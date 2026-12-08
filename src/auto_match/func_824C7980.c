#include "xdk/vectorintrinsics.h"

extern void fn_823867D0();
extern int fn_8255BFC0();

void fn_824C7980(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13, v67, v77, v127;

    r28 = 0;
    r27 = r4;
    r31 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r28);
    r4 = (r5 & 0xFFFFu);
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r28);
    if (((r4) == (0))) goto L_824C7AA4;
L_824C79B4:
    r3 = r27;
    r3 = (unsigned int)fn_8255BFC0(r3, r4);
    r29 = r3;
    if (((r29) == (0))) goto L_824C7AA4;
    r11 = r29 + (20);
    v12 = v67;
    r9 = 12;
    v13 = v77;
    r8 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r7 = ((unsigned int)stack) + (80);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v11 = __lvrx((const void *)(r9), (int)(r11));
    v11 = __vsldoi(v11, v11, 4);
    v0 = __vor(v0, v11);
    v12 = __vsel(v0, v13, v12);
    v127 = v12;
    *(__vector4 *)(r8) = v127;
    if (((r7) >= (r10))) goto L_824C7A18;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = ((unsigned int)stack) + (80);
    r11 = 1;
    if (((r11) <= (r9))) goto L_824C7A1C;
L_824C7A18:
    r11 = r28;
L_824C7A1C:
    r11 = (r11 & 0xFFu);
    if (((r11) == (0))) goto L_824C7A6C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = ((unsigned int)stack) + (80);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r9 - r11;
    r30 = (unsigned int)((int)r11 >> 4);
    if (((r10) != (r8))) goto L_824C7A48;
    r3 = r31;
    fn_823867D0(r3);
L_824C7A48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r30 << 4);
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r10 = r9 + r10;
    if (((r11) == (0))) goto L_824C7A90;
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r11) = v0;
    goto L_824C7A90;
L_824C7A6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r10) != (r11))) goto L_824C7A80;
    r3 = r31;
    fn_823867D0(r3);
L_824C7A80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_824C7A90;
    *(__vector4 *)(r11) = v127;
L_824C7A90:
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (8))));
    r11 = r11 + (16);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r11);
    if (((r4) != (0))) goto L_824C79B4;
L_824C7AA4:
    r3 = r31;
    return;
}
