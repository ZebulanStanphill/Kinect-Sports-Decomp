#include "xdk/vectorintrinsics.h"

extern int fn_82F2F398();
extern int fn_82F30F38();
extern int fn_82F31CF8();
extern unsigned int lbl_832617F0[];

void fn_82F338B8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[224];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10, r11, r31;

    r10 = 0x31310000u;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (204))));
    r31 = (unsigned int)&lbl_832617F0;
    r10 = r10 | 0x3450u;
    r10 = r10 - r11;
    r10 = ((r10 >> 5) & 0x00000001u);
    *(unsigned char *)((&lbl_832617F0)) = (unsigned char)(r10);
    *(unsigned int *)(((char *)(r3) + (112))) = (unsigned int)(r7);
    *(unsigned int *)(((char *)(r3) + (116))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r3) + (120))) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r3) + (100))) = (unsigned int)(r4);
    *(unsigned int *)(((char *)(r3) + (104))) = (unsigned int)(r5);
    *(unsigned int *)(((char *)(r3) + (108))) = (unsigned int)(r6);
    r9 = (unsigned int)(*(const unsigned char *)((&lbl_832617F0)));
    if (((r9) != (0))) goto L_82F339A8;
    r10 = 0x50340000u;
    r9 = r10 | 0x3232u;
    if (((r11) == (r9))) goto L_82F339A8;
    r10 = 0x32590000u;
    r9 = r10 | 0x5559u;
    if (((r11) != (r9))) goto L_82F33948;
    r8 = 1;
    r3 = (unsigned int)fn_82F31CF8();
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_82F33948:
    r10 = 0x59560000u;
    r9 = r10 | 0x5955u;
    if (((r11) != (r9))) goto L_82F33974;
    r8 = 0;
    r3 = (unsigned int)fn_82F31CF8(r3);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_82F33974:
    if (((r11) == (0))) goto L_82F339A4;
    r10 = 0x41590000u;
    r9 = r10 | 0x5556u;
    if (((r11) == (r9))) goto L_82F339A4;
    r3 = (unsigned int)fn_82F2F398(r3);
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
L_82F339A4:
    r3 = (unsigned int)fn_82F30F38(r3);
L_82F339A8:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return;
}
