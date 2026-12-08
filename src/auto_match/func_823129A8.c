#include "xdk/vectorintrinsics.h"

extern void fn_82312830();
extern int fn_823694F8();
extern int fn_8236A6E8();
extern int fn_823E0DA0();

__vector4 fn_823129A8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v77, v126, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r31 = r3;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r30 = 1;
    r10 = r11 + (3472);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3556))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    if (((r7) != (r8))) goto L_82312A88;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (44))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (80))));
    if (((r9) != (r8))) goto L_82312A88;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (3600))));
    r9 = 3024;
    r7 = 80;
    v0 = v77;
    r5 = 3120;
    r11 = r8;
    r6 = r30;
    v126 = *(const __vector4 *)(((const char *)(r8) + (3024)));
    v127 = *(const __vector4 *)(((const char *)(r8) + (80)));
    *(__vector4 *)(((const char *)(r8) + (3024))) = v0;
    *(__vector4 *)(((const char *)(r8) + (3120))) = v77;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (68))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (1184))));
    r3 = (unsigned int)fn_823E0DA0(r3, r4, r5);
    if (((r3) == (0))) goto L_82312A48;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
L_82312A48:
    r3 = r7;
    r4 = r11 + (4);
    r3 = (unsigned int)fn_823694F8(r3, r4, r5);
    v2 = v126;
    v1 = v127;
    r4 = 4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)fn_8236A6E8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = r31;
    *(unsigned int *)(((char *)(r11) + (576))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r11) + (604))) = (unsigned int)(r30);
    fn_82312830(r3);
L_82312A88:
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r30);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
