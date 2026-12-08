#include "xdk/vectorintrinsics.h"

extern int fn_82517D50();
extern int fn_825AC4A0();
extern int fn_825ACAC8();
extern unsigned int lbl_82196750[];
extern unsigned int lbl_821C80A0[];
extern unsigned int lbl_821C8110[];

void fn_825AA6B0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v13, v77;

    r5 = 4;
    r31 = r3;
    r3 = (unsigned int)fn_82517D50(r5);
    r10 = (unsigned int)&lbl_821C80A0;
    r9 = (unsigned int)&lbl_821C8110;
    v13 = v77;
    r10 = (unsigned int)&lbl_821C80A0;
    r9 = (unsigned int)&lbl_821C8110;
    r8 = (unsigned int)&lbl_82196750;
    *(unsigned int *)((r31)) = (unsigned int)(r10);
    r11 = r31 + (144);
    *(unsigned int *)(((char *)(r31) + (104))) = (unsigned int)(r9);
    r10 = (unsigned int)&lbl_82196750;
    r30 = 0;
    r9 = 16;
    r8 = 32;
    *(unsigned int *)(((char *)(r31) + (128))) = (unsigned int)(r30);
    r7 = 48;
    *(__vector4 *)(r11) = v77;
    v0 = *(const __vector4 *)(r10);
    *(unsigned __int64 *)(((char *)(r31) + (208))) = (unsigned __int64)(r30);
    r3 = r31 + (228);
    *(__vector4 *)(((const char *)(r11) + (16))) = v0;
    *(__vector4 *)(((const char *)(r11) + (32))) = v13;
    *(__vector4 *)(((const char *)(r11) + (48))) = v77;
    r3 = (unsigned int)fn_825ACAC8(r3, r5);
    r3 = r31 + (252);
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_825ACAC8(r3, r4, r5);
    r11 = 1;
    *(unsigned char *)(((char *)(r31) + (224))) = (unsigned char)(r30);
    r3 = r31;
    *(unsigned char *)(((char *)(r31) + (276))) = (unsigned char)(r11);
    *(unsigned int *)(((char *)(r31) + (280))) = (unsigned int)(r30);
    *(unsigned char *)(((char *)(r31) + (284))) = (unsigned char)(r30);
    *(unsigned char *)(((char *)(r31) + (292))) = (unsigned char)(r30);
    *(unsigned __int64 *)(((char *)(r31) + (296))) = (unsigned __int64)(r30);
    r3 = (unsigned int)fn_825AC4A0(r3, r4, r5);
    r3 = r31;
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
