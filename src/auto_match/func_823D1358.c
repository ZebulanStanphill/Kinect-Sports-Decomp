#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82250A18();
extern int fn_822EFBF0();
extern int fn_823D1440();
extern void fn_823F2BF0(unsigned int, unsigned int, unsigned int, unsigned int, __vector4);
extern int fn_8255C820();
extern unsigned int lbl_832975B0[];

__vector4 fn_823D1358(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v1, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2464))));
    r10 = 128;
    r9 = ((unsigned int)stack) + (96);
    r31 = r3;
    r3 = ((unsigned int)stack) + (96);
    v127 = *(const __vector4 *)(((const char *)(r11) + (128)));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    *(__vector4 *)(r9) = v127;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = r30 + (163);
    r11 = (r11 << 2);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    r3 = (unsigned int)fn_8255C820(r3, r4);
    r11 = (unsigned int)&lbl_832975B0;
    r10 = r3 + (-1);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832975B0)));
    if (((r11) != (0))) goto L_823D13C0;
    r3 = (unsigned int)fn_82250A18(r3, r4);
    r11 = r3;
L_823D13C0:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_823D1414;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (132))));
    if (((r4) == (0))) goto L_823D142C;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_822EFBF0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    v1 = v127;
    r6 = r29;
    r5 = r30;
    r4 = r28;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = r11 + (3504);
    fn_823F2BF0(r3, r4, r5, r6, v1);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r3) == (0))) goto L_823D142C;
    fn_822315A0(r3);
    goto L_823D142C;
L_823D1414:
    v1 = v127;
    r6 = r29;
    r5 = r30;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_823D1440(r3, r4, r5);
L_823D142C:
    return v1;
}
