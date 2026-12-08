#include "xdk/vectorintrinsics.h"

extern int fn_824916D0();
extern unsigned int lbl_821BEBB8[];

void fn_82492818(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13, v127;

    r31 = r3;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r5);
    r11 = (unsigned int)&lbl_821BEBB8;
    v127 = v1;
    r3 = r3 + (80);
    r11 = (unsigned int)&lbl_821BEBB8;
    r30 = r6;
    *(unsigned int *)((r31)) = (unsigned int)(r11);
    r29 = r7;
    r28 = r8;
    r27 = r9;
    r3 = (unsigned int)fn_824916D0(r3);
    v0 = __vspltw(v127, 0x0);
    v13 = __vspltw(v127, 0x1);
    r11 = r31 + (100);
    v12 = __vspltw(v127, 0x2);
    r8 = 4;
    r9 = 8;
    r7 = 16;
    r10 = 48;
    r3 = r31;
    __stvewx(v0, (void *)(r11), (int)(0));
    r4 = r10;
    __stvewx(v13, (void *)(r11), (int)(4));
    r6 = r10;
    __stvewx(v12, (void *)(r11), (int)(8));
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (116))) = (unsigned int)(r27);
    r5 = r10;
    r10 = r31 + (32);
    r11 = r31 + (64);
    v0 = *(const __vector4 *)(r30);
    *(__vector4 *)(((const char *)(r31) + (16))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r30) + (int)(r4)));
    v13 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    __stvewx(v13, (void *)(r10), (int)(0));
    v0 = __vspltw(v0, 0x2);
    __stvewx(v12, (void *)(r10), (int)(4));
    __stvewx(v0, (void *)(r10), (int)(8));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (116))));
    *(unsigned char *)(((char *)(r31) + (44))) = (unsigned char)(r10);
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (117))));
    *(unsigned char *)(((char *)(r31) + (45))) = (unsigned char)(r10);
    v0 = *(const __vector4 *)(r29);
    *(__vector4 *)(((const char *)(r31) + (int)(r4))) = v0;
    v0 = *(const __vector4 *)(((const char *)(r29) + (int)(r4)));
    v13 = __vspltw(v0, 0x0);
    v12 = __vspltw(v0, 0x1);
    __stvewx(v13, (void *)(r11), (int)(0));
    v0 = __vspltw(v0, 0x2);
    __stvewx(v12, (void *)(r11), (int)(4));
    __stvewx(v0, (void *)(r11), (int)(8));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (116))));
    *(unsigned char *)(((char *)(r31) + (76))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r29) + (117))));
    *(unsigned char *)(((char *)(r31) + (77))) = (unsigned char)(r11);
    return;
}
