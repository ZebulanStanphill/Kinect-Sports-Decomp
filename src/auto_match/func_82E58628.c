#include "xdk/vectorintrinsics.h"

extern int fn_82E57888();
extern int fn_82E57B08();
extern int fn_82F64CE0();
extern int memcpy();

void fn_82E58628(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[176];
    unsigned int r7, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (12))));
    r31 = r3;
    r30 = r4;
    r29 = r5;
    r28 = r6;
    r27 = 0;
    if (((r11) != (0))) goto L_82E58660;
    r27 = 0xC00D0000u;
    r27 = r27 | 0x36B6u;
    goto L_82E587FC;
L_82E58660:
    if (((r28) == (0))) goto L_82E587F4;
    if (((r29) == (0))) goto L_82E58678;
    if (((r30) == (0))) goto L_82E587F4;
L_82E58678:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0;
    r4 = ((unsigned int)stack) + (112);
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = 1;
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (112))));
    r10 = (unsigned int)((unsigned __int64)r10 << 32);
    if (((r30) < (0))) goto L_82E586B4;
    r27 = 0xC00D0000u;
    r27 = r27 | 0x3A9Au;
    goto L_82E587FC;
L_82E586B4:
    r11 = (r11 & 0xFFFFFFFFu);
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    if (((r11) <= (r29))) goto L_82E586D0;
    r27 = 0xC00D0000u;
    r27 = r27 | 0x36B1u;
    goto L_82E587FC;
L_82E586D0:
    r11 = r31 + (16);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (20))));
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (22))));
    r4 = ((unsigned int)stack) + (96);
    r8 = ((r10 >> 8) & 0x000000FFu);
    r7 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (24))));
    r6 = ((r9 >> 8) & 0x000000FFu);
    r8 = (r8 & 0xFFFF00FFu) | ((((r10 << 8) | (r10 >> 24))) & 0x0000FF00u);
    r6 = (r6 & 0xFFFF00FFu) | ((((r9 << 8) | (r9 >> 24))) & 0x0000FF00u);
    *(unsigned short *)((stack + (100))) = (unsigned short)(r8);
    r5 = 16;
    *(unsigned short *)((stack + (102))) = (unsigned short)(r6);
    r3 = r30;
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r7);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r3 = (unsigned int)memcpy(r3, r4, r5);
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (32))));
    r11 = r30 + (16);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r8 = (r10 >> 24);
    r8 = (r8 & 0xFFFF00FFu) | ((((r10 << 24) | (r10 >> 8))) & 0x0000FF00u);
    r7 = (r9 >> 24);
    r8 = (r8 & 0xFF00FFFFu) | ((((r10 << 8) | (r10 >> 24))) & 0x00FF0000u);
    r7 = (r7 & 0xFFFF00FFu) | ((((r9 << 24) | (r9 >> 8))) & 0x0000FF00u);
    r8 = (r8 & 0x00FFFFFFu) | ((((r10 << 24) | (r10 >> 8))) & 0xFF000000u);
    r7 = (r7 & 0xFF00FFFFu) | ((((r9 << 8) | (r9 >> 24))) & 0x00FF0000u);
    r10 = (r8 & 0xFFFFFFFFu);
    r7 = (r7 & 0x00FFFFFFu) | ((((r9 << 24) | (r9 >> 8))) & 0xFF000000u);
    *(unsigned __int64 *)(((char *)(r30) + (16))) = (unsigned __int64)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (176))));
    r10 = (r10 & 0xFFFFu);
    r9 = ((r10 >> 8) & 0x000000FFu);
    r9 = (r9 & 0xFFFF00FFu) | ((((r10 << 8) | (r10 >> 24))) & 0x0000FF00u);
    *(unsigned short *)(((char *)(r11) + (8))) = (unsigned short)(r9);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (176))));
    r29 = r11 + (2);
    if (((r10) <= (0))) goto L_82E587FC;
    r28 = r31 + (72);
    r30 = 0;
    goto L_82E58788;
L_82E58784:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_82E58788:
    r5 = ((unsigned int)stack) + (84);
    r4 = r30;
    r3 = r28;
    r3 = (unsigned int)fn_82E57B08(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82F64CE0(r3);
    r11 = r3 + (1);
    r10 = r29 + (1);
    r26 = ((r11 << 1) & 0x000000FEu);
    r5 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned char *)((r29)) = (unsigned char)(r26);
    r4 = r30;
    r3 = r28;
    r3 = (unsigned int)fn_82E57B08(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r5 = r26;
    r3 = ((unsigned int)stack) + (80);
    r4 = (unsigned int)(*(const unsigned int *)((r11)));
    r3 = (unsigned int)fn_82E57888(r3, r4, r5);
    r11 = r30 + (1);
    r30 = (r11 & 0xFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (176))));
    if (((r30) < (r11))) goto L_82E58784;
    goto L_82E587FC;
L_82E587F4:
    r27 = 0x80070000u;
    r27 = r27 | 0x57u;
L_82E587FC:
    r3 = r27;
    return;
}
