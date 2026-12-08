#include "xdk/vectorintrinsics.h"

extern int fn_8255E428();
extern unsigned int lbl_831D4A40[];
extern unsigned int lbl_831D4C80[];

void fn_82502F18(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v6, v7, v8, v9, v10, v11, v12, v13, v67, v76, v77;
    unsigned int ctr = 0;

    r30 = r3;
    r28 = r4;
    r27 = r5;
    if (((r3) == (0))) goto L_82502FC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2240))));
    if (((r11) == (0))) goto L_82502FC8;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2932))));
    if (((r11) == (0))) goto L_82502F5C;
    r11 = (unsigned int)&lbl_831D4C80;
    r11 = (unsigned int)&lbl_831D4C80;
    goto L_82502F64;
L_82502F5C:
    r11 = (unsigned int)&lbl_831D4A40;
    r11 = (unsigned int)&lbl_831D4A40;
L_82502F64:
    r29 = 0;
    r31 = r11;
L_82502F6C:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) != (r28))) goto L_82502FB8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2240))));
    r4 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_82502FAC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_82502FAC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r5 = r3;
    goto L_82502FB0;
L_82502FAC:
    r5 = -1;
L_82502FB0:
    if (((r5) != (-1))) goto L_82502FD4;
L_82502FB8:
    r29 = r29 + (1);
    r31 = r31 + (32);
    if (((r29) < (18))) goto L_82502F6C;
L_82502FC8:
    r3 = 0;
L_82502FCC:
    return;
L_82502FD4:
    r4 = r30;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8255E428(r3, r4, r5);
    r11 = r3;
    r10 = 32;
    v8 = __vspltw(v76, 0x2);
    r9 = 48;
    v7 = __vspltw(v76, 0x1);
    r8 = 16;
    v6 = __vspltw(v76, 0x0);
    v12 = v67;
    r3 = 1;
    v13 = *(const __vector4 *)(r11);
    v0 = v77;
    v11 = *(const __vector4 *)(((const char *)(r11) + (32)));
    v10 = *(const __vector4 *)(((const char *)(r11) + (48)));
    v11 = __vmaddfp(v11, v8, v10);
    v9 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v11 = __vmaddfp(v7, v9, v11);
    v13 = __vmaddfp(v6, v13, v11);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r27) = v12;
    goto L_82502FCC;
}
