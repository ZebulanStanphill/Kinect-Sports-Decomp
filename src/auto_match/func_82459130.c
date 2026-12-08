#include "xdk/vectorintrinsics.h"

extern int fn_82230300();
extern void fn_822315A0();
extern void fn_82264648(unsigned int, unsigned int, __vector4, __vector4, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void fn_822647A8(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, __vector4, __vector4);
extern void fn_822648E8(unsigned int, unsigned int, __vector4, __vector4, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern void fn_82264A58(unsigned int, unsigned int, unsigned int, __vector4, __vector4, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
extern int fn_8232B670();
extern int fn_82458910();

__vector4 fn_82459130(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v1, v2, v126, v127;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r28 = r3;
    r3 = ((unsigned int)stack) + (152);
    r31 = r4;
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r3 = (unsigned int)fn_82458910(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = ((unsigned int)stack) + (144);
    r4 = (unsigned int)(*(const unsigned int *)((r28)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    r3 = (unsigned int)fn_82458910(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((int)(r11) < (int)(4))) goto L_824592F8;
    if (((int)(r11) <= (int)(5))) goto L_82459264;
    if (((r11) == (6))) goto L_824591E8;
    if (((r11) != (8))) goto L_824592F8;
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = 128;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (88))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    v1 = *(const __vector4 *)(((const char *)(r4) + (128)));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (212))));
    r31 = r5 + (-1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (192))));
    v2 = *(const __vector4 *)(((const char *)(r9) + (128)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1956))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1956))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    fn_822647A8(r3, r4, r5, r6, r7, r8, r9, r10, v1, v2);
    goto L_82459390;
L_824591E8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r3 = ((unsigned int)stack) + (160);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (216))));
    r3 = (unsigned int)fn_8232B670(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r9 = r3;
    if (((r11) < (16))) goto L_82459210;
    r9 = (unsigned int)(*(const unsigned int *)((r9)));
L_82459210:
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = 128;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    v1 = *(const __vector4 *)(((const char *)(r4) + (128)));
    v2 = *(const __vector4 *)(((const char *)(r8) + (128)));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (1956))));
    r3 = r5 + (-1);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (104))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (184))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (88))));
    *(unsigned int *)((stack + (132))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r29);
    fn_82264A58(r3, r4, r5, v1, v2, r6, r7, r8, r9, r10, r11, r12);
    r3 = ((unsigned int)stack) + (160);
    goto L_82459384;
L_82459264:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1952))));
    if (((r11) != (0))) goto L_82459390;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    r3 = ((unsigned int)stack) + (192);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (216))));
    r3 = (unsigned int)fn_8232B670(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r10 = r3;
    if (((r11) < (16))) goto L_8245929C;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
L_8245929C:
    r4 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = 128;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (152))));
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
    v1 = *(const __vector4 *)(((const char *)(r4) + (128)));
    v2 = *(const __vector4 *)(((const char *)(r9) + (128)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1956))));
    r5 = r8 + (-1);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (88))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (96))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1956))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (176))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (44))));
    *(unsigned int *)((stack + (140))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (124))) = (unsigned int)(r31);
    fn_822648E8(r3, r4, v1, v2, r5, r6, r7, r8, r9, r10, r11, r12, r13, r14);
    r3 = ((unsigned int)stack) + (192);
    goto L_82459384;
L_824592F8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = 128;
    r9 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = ((unsigned int)stack) + (224);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (1956))));
    v127 = *(const __vector4 *)(((const char *)(r10) + (128)));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (1956))));
    v126 = *(const __vector4 *)(((const char *)(r9) + (128)));
    r3 = (unsigned int)fn_8232B670(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    if (((r11) < (16))) goto L_82459334;
    r8 = (unsigned int)(*(const unsigned int *)((r3)));
    goto L_82459338;
L_82459334:
    r8 = r3;
L_82459338:
    r6 = (unsigned int)(*(const unsigned int *)((r31)));
    v2 = v127;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    v1 = v126;
    *(unsigned int *)((stack + (124))) = (unsigned int)(r30);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (88))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (36))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (156))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (152))));
    r30 = r5 + (-1);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (44))));
    r6 = r7 + r9;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (216))));
    *(unsigned int *)((stack + (116))) = (unsigned int)(r29);
    fn_82264648(r3, r4, v1, v2, r5, r6, r7, r8, r9, r10, r11, r12);
    r3 = ((unsigned int)stack) + (224);
L_82459384:
    r5 = 0;
    r4 = 1;
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
L_82459390:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r3) == (0))) goto L_824593A0;
    fn_822315A0(r3);
L_824593A0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (156))));
    if (((r3) == (0))) goto L_824593B0;
    fn_822315A0(r3);
L_824593B0:
    return v1;
}
