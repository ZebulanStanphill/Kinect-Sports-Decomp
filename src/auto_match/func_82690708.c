#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8200E1B0[];
extern unsigned int lbl_8200E2B0[];

void fn_82690708(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;

    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = (r4 >> 5);
    r31 = 0;
    r5 = (unsigned int)(-(int)r4);
    if (((r11) != (0))) goto L_82690724;
    r8 = 0;
    goto L_826907B0;
L_82690724:
    if (((r11) <= (65535))) goto L_82690734;
    r8 = 31;
    goto L_826907B0;
L_82690734:
    r10 = (r11 & 0xFFFF0000u);
    if (((r10) == (0))) goto L_8269076C;
    r10 = (r11 & 0xFF000000u);
    r10 = (unsigned int)&lbl_8200E1B0;
    r10 = (unsigned int)&lbl_8200E1B0;
    if (((r10) == (0))) goto L_8269075C;
    r11 = (r11 >> 24);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    r11 = r11 + (24);
    goto L_82690794;
L_8269075C:
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    r11 = r11 + (16);
    goto L_82690794;
L_8269076C:
    r10 = (r11 & 0x0000FF00u);
    r10 = (unsigned int)&lbl_8200E1B0;
    r10 = (unsigned int)&lbl_8200E1B0;
    if (((r10) == (0))) goto L_8269078C;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    r11 = r11 + (8);
    goto L_82690794;
L_8269078C:
    r11 = (r11 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
L_82690794:
    r11 = (r11 & 0xFFu);
    r10 = (r11 & 0xFFu);
    r11 = ((r11 << 1) & 0x000001FEu);
    r10 = r10 + (4);
    r10 = (r4 >> (r10 & 31));
    r10 = (r10 & 0x1u);
    r8 = r10 + r11;
L_826907B0:
    r11 = r8 + (1);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    if (((r11) == (0))) goto L_82690850;
    r10 = (r8 >> 1);
    r9 = 31;
    r10 = (unsigned int)(28 - (int)r10);
    r6 = 0;
    r10 = (r9 & r10);
    r7 = (r4 << (r10 & 31));
L_826907E4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = r10 - r4;
    if (((r10) >= (r5))) goto L_82690804;
    r31 = r11;
    r5 = r10;
    if (((r10) == (0))) goto L_82690840;
L_82690804:
    r9 = (r7 >> 31);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r9 = r9 + (6);
    r9 = (r9 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    if (((r10) == (0))) goto L_8269082C;
    if (((r10) == (r11))) goto L_8269082C;
    r6 = r10;
L_8269082C:
    if (((r11) == (0))) goto L_8269083C;
    r7 = (r7 << 1);
    goto L_826907E4;
L_8269083C:
    r11 = r6;
L_82690840:
    if (((r11) != (0))) goto L_826908EC;
    if (((r31) != (0))) goto L_82690924;
L_82690850:
    r10 = r8 + (1);
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r8 = 1;
    r10 = (r8 << (r10 & 31));
    r8 = (unsigned int)(-(int)r10);
    r10 = (r8 | r10);
    r10 = (r10 & r9);
    if (((r10) == (0))) goto L_8269091C;
    r11 = (r10 & 0xFFFFu);
    if (((r11) == (0))) goto L_826908A8;
    r11 = (r10 & 0xFFu);
    if (((r11) == (0))) goto L_82690890;
    r10 = (unsigned int)&lbl_8200E2B0;
    r10 = (unsigned int)&lbl_8200E2B0;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r11) + (int)(r10))));
    goto L_826908D4;
L_82690890:
    r11 = (unsigned int)&lbl_8200E2B0;
    r11 = (unsigned int)&lbl_8200E2B0;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (8);
    goto L_826908D4;
L_826908A8:
    r11 = (r10 & 0x00FF0000u);
    r11 = (unsigned int)&lbl_8200E2B0;
    r11 = (unsigned int)&lbl_8200E2B0;
    if (((r11) == (0))) goto L_826908C8;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (16);
    goto L_826908D4;
L_826908C8:
    r10 = (r10 >> 24);
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r10) + (int)(r11))));
    r11 = r11 + (24);
L_826908D4:
    r11 = (r11 & 0xFFu);
    r11 = (r11 & 0xFFu);
    r11 = r11 + (1);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    goto L_8269091C;
L_826908EC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r10 = r10 - r4;
    if (((r10) >= (r5))) goto L_82690904;
    r5 = r10;
    r31 = r11;
L_82690904:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (24))));
    r10 = r10 + (6);
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
L_8269091C:
    if (((r11) != (0))) goto L_826908EC;
L_82690924:
    r3 = r31;
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return;
}
