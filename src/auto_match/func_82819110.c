#include "xdk/vectorintrinsics.h"

extern void fn_828222B8();
extern void fn_828222C8();
extern int memset();
extern unsigned int fn_828189C8[];
extern unsigned int fn_82818AB8[];
extern unsigned int fn_82818AF0[];
extern unsigned int fn_82818B40[];
extern unsigned int fn_82818B80[];
extern unsigned int lbl_8320A5DC[];
extern unsigned int lbl_8320A5E8[];
extern unsigned int lbl_8320A5EC[];

void fn_82819110(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r10 = (unsigned int)&lbl_8320A5EC;
    r11 = (unsigned int)&lbl_8320A5DC;
    r30 = (unsigned int)&lbl_8320A5EC;
    r27 = (unsigned int)&lbl_8320A5DC;
    r31 = r3;
    r26 = r4;
    r29 = r5;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (-8))));
    r28 = 0;
    if (((r11) != (0))) goto L_82819164;
    r3 = r27;
    fn_828222B8(r3);
    r9 = (unsigned int)&lbl_8320A5E8;
    r10 = 1;
    r11 = r28;
    *(unsigned int *)(((char *)(r30) + (-8))) = (unsigned int)(r10);
    *(unsigned int *)((&lbl_8320A5E8)) = (unsigned int)(r28);
L_82819164:
    r5 = 124;
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)memset(r3, r4, r5);
    r11 = 0x49460000u;
    r10 = (r29 & 0x00000020u);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r29);
    r11 = r11 | 0x4251u;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((r10) == (0))) goto L_82819194;
    r11 = r29 | 0x2u;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_82819194:
    r11 = (r29 & 0x00000040u);
    if (((r11) == (0))) goto L_828191A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r11 | 0x4u;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_828191A8:
    r11 = (r29 & 0x00000010u);
    if (((r11) == (0))) goto L_828191EC;
    r11 = (unsigned int)&fn_828189C8;
    r10 = (unsigned int)&fn_82818AB8;
    r11 = (unsigned int)&fn_828189C8;
    r10 = (unsigned int)&fn_82818AB8;
    r9 = (unsigned int)&fn_82818AF0;
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r11);
    r8 = (unsigned int)&fn_82818B40;
    *(unsigned int *)(((char *)(r31) + (24))) = (unsigned int)(r10);
    r7 = (unsigned int)&fn_82818B80;
    r9 = (unsigned int)&fn_82818AF0;
    r11 = (unsigned int)&fn_82818B40;
    r10 = (unsigned int)&fn_82818B80;
    *(unsigned int *)(((char *)(r31) + (28))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r31) + (32))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (36))) = (unsigned int)(r10);
L_828191EC:
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = -1;
    r9 = 2;
    *(unsigned int *)(((char *)(r31) + (112))) = (unsigned int)(r28);
    r8 = -1;
    *(unsigned int *)(((char *)(r31) + (100))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (108))) = (unsigned int)(r11);
    *(unsigned char *)(((char *)(r31) + (117))) = (unsigned char)(r9);
    *(unsigned int *)(((char *)(r31) + (80))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r28);
    if (((r10) == (0))) goto L_8281922C;
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r10);
    r10 = r28;
    *(unsigned int *)((r30)) = (unsigned int)(r28);
    goto L_82819234;
L_8281922C:
    r10 = 32;
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r10);
L_82819234:
    *(unsigned int *)(((char *)(r31) + (40))) = (unsigned int)(r26);
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r31) + (68))) = (unsigned int)(r11);
    fn_828222B8(r3);
    r3 = r27;
    r4 = r31;
    fn_828222C8(r3, r4);
    return;
}
