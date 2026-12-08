#include "xdk/vectorintrinsics.h"

extern int fn_8262FE50();
extern void fn_82637B30();
extern void fn_82639380();
extern void fn_82639528();
extern int fn_8263A1B8();
extern int fn_8263A508();

void fn_825CC878(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[384];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r30 = r6;
    r29 = r3;
    r31 = r4;
    r6 = r5 + (-4);
    r7 = r4 + (12616);
    r8 = 3;
L_825CC89C:
    r5 = (unsigned int)(*(const unsigned int *)((r7)));
    if (((r5) == (0))) goto L_825CC8B0;
    r3 = r5;
    r3 = (unsigned int)fn_8262FE50(r3);
L_825CC8B0:
    r8 = r8 + (-1);
    *(unsigned int *)(((char *)(r6) + (4))) = (unsigned int)(r5);
    r6 = (unsigned int)(((char *)(r6) + (4)));
    r7 = r7 + (4);
    if (((r8) != (0))) goto L_825CC89C;
    r4 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (104))));
    r3 = r31;
    r3 = (unsigned int)fn_8263A1B8(r3, r4, r5);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12632))));
    if (((r8) == (0))) goto L_825CC8E4;
    r3 = r8;
    r3 = (unsigned int)fn_8262FE50(r3);
L_825CC8E4:
    *(unsigned int *)((r30)) = (unsigned int)(r8);
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_8263A508(r3, r4, r5);
    r10 = 15;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (12040))) = (unsigned int)(r10);
    r9 = r10;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10460))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12620))));
    r7 = (unsigned int)(0 - (int)r7);
    r4 = 0;
    r7 = (r7 & r10);
    r3 = r31;
    r8 = (r8 & 0xFFFFFF0Fu) | ((((r7 << 4) | (r7 >> 28))) & 0x000000F0u);
    *(unsigned int *)(((char *)(r31) + (10460))) = (unsigned int)(r8);
    r8 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (16))));
    r8 = (r8 | r11);
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r8);
    *(unsigned int *)(((char *)(r31) + (12044))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10460))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12624))));
    r8 = (unsigned int)(0 - (int)r8);
    r9 = (r8 & r9);
    r10 = (r10 & 0xFFFFF0FFu) | ((((r9 << 8) | (r9 >> 24))) & 0x00000F00u);
    *(unsigned int *)(((char *)(r31) + (10460))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (16))));
    r11 = (r10 | r11);
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    fn_82637B30(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10556))));
    r29 = 0;
    r11 = ((r11) & 0xFFFFFFF7u);
    r30 = r31 + (1128);
    *(unsigned int *)(((char *)(r31) + (10556))) = (unsigned int)(r11);
    r28 = 1;
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (16))));
    r11 = r11 | 0x40000u;
    r11 = r11 | 0x200u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10548))));
    r11 = ((r11) & 0xFFFFFFFBu);
    *(unsigned int *)(((char *)(r31) + (10548))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (16))));
    r11 = r11 | 0x800u;
    *(unsigned __int64 *)(((char *)(r31) + (16))) = (unsigned __int64)(r11);
L_825CC9A8:
    r5 = 0;
    r4 = r29;
    r3 = r31;
    fn_82639528(r3, r4, r5);
    r4 = r29;
    fn_82639380(r3, r4, r5);
    r11 = r29 + (32);
    r10 = 1;
    r29 = r29 + (1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (36))));
    r10 = ((r10) & 0xFE7FFFFFu);
    *(unsigned int *)(((char *)(r30) + (36))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (24))));
    r10 = (r11 | r10);
    *(unsigned __int64 *)(((char *)(r31) + (24))) = (unsigned __int64)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r10 = (r10 & 0xFFFFE3FFu) | ((((r28 << 11) | (r28 >> 21))) & 0x00001C00u);
    *(unsigned int *)(((char *)(r30) + (24))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (24))));
    r10 = (r11 | r10);
    *(unsigned __int64 *)(((char *)(r31) + (24))) = (unsigned __int64)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (24))));
    r10 = (r10 & 0xFFFF1FFFu) | ((((r28 << 14) | (r28 >> 18))) & 0x0000E000u);
    *(unsigned int *)(((char *)(r30) + (24))) = (unsigned int)(r10);
    r30 = (unsigned int)(((char *)(r30) + (24)));
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (24))));
    r11 = (r11 | r10);
    *(unsigned __int64 *)(((char *)(r31) + (24))) = (unsigned __int64)(r11);
    if (((int)(r29) < (int)(3))) goto L_825CC9A8;
    return;
}
