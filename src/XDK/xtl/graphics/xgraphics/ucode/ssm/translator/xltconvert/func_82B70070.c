#include "xdk/vectorintrinsics.h"

extern int fn_82B6EA60();

unsigned int fn_82B70070(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6, r7, r8, r9, r10, r11, r30, r31;

    r31 = r4;
    r30 = r5;
    r3 = (unsigned int)fn_82B6EA60();
    r6 = 3;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = (r3 & 0xFFFFu);
    *(unsigned short *)(((char *)(r30) + (2))) = (unsigned short)(r6);
    r7 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = ((r11) & 0xE000FFFFu);
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = r30 + (4);
    *(unsigned short *)(((char *)(r30) + (6))) = (unsigned short)(r5);
    r9 = ((r10 >> 22) & 0x00000007u);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r8 = (r8 & 0xFF00FFFFu) | ((((r7 << 18) | (r7 >> 14))) & 0x00FF0000u);
    *(unsigned int *)(((char *)(r30) + (4))) = (unsigned int)(r8);
    r8 = ((r10 >> 16) & 0x00000007u);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = 0;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r4);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = ((r4) & 0x00400000u);
    r11 = r11 + (4);
    if (((r4) == (0))) goto L_82B700F4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (28))));
    *(unsigned int *)((r11)) = (unsigned int)(r4);
    r11 = r11 + (4);
L_82B700F4:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = ((r4) & 0x00800000u);
    if (((r4) == (0))) goto L_82B7010C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    *(unsigned int *)((r11)) = (unsigned int)(r4);
    r11 = r11 + (4);
L_82B7010C:
    if (((r9) < (1))) goto L_82B7013C;
    if (((r9) == (1))) goto L_82B70134;
    if (((r9) < (3))) goto L_82B7012C;
    if (((r9) == (3))) goto L_82B70134;
    if (((r9) >= (5))) goto L_82B70140;
L_82B7012C:
    r10 = r7;
    goto L_82B70140;
L_82B70134:
    r10 = 2;
    goto L_82B70140;
L_82B7013C:
    r10 = 0;
L_82B70140:
    r4 = 0;
    r3 = 65;
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r4);
    r30 = (unsigned int)(*(const unsigned int *)((r11)));
    r30 = (r30 & 0xFF00FFFFu) | ((((r3 << 16) | (r3 >> 16))) & 0x00FF0000u);
    *(unsigned int *)((r11)) = (unsigned int)(r30);
    r4 = (r10 & 0x7u);
    *(unsigned char *)((r11)) = (unsigned char)(r7);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = (r9 & 0xFFFFFFF8u);
    r9 = (r9 | r4);
    r9 = (r9 & 0xFFFFFF8Fu) | ((((r10 << 4) | (r10 >> 28))) & 0x00000070u);
    r9 = (r9 & 0xFFFFF8FFu) | ((((r10 << 8) | (r10 >> 24))) & 0x00000700u);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r9 = (r9 & 0xFFFFFFFFu);
    r9 = (r9 & 0xFFFF8FFFu) | ((((r10 << 12) | (r10 >> 20))) & 0x00007000u);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    if (((r9) >= (3))) goto L_82B70194;
    r10 = r9 | 0x8888u;
    *(unsigned int *)((r11)) = (unsigned int)(r10);
L_82B70194:
    r3 = r11 + (4);
    if (((r8) < (1))) goto L_82B701B0;
    if (((r8) < (4))) goto L_82B701CC;
    if (((r8) >= (6))) goto L_82B70408;
L_82B701B0:
    r10 = 13;
    *(unsigned short *)(((char *)(r3) + (2))) = (unsigned short)(r10);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((r8) != (0))) goto L_82B70294;
    r10 = (r10 & 0xE000FFFFu) | ((((r7 << 16) | (r7 >> 16))) & 0x1FFF0000u);
    goto L_82B702A8;
L_82B701CC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r11);
    r3 = (unsigned int)(((char *)(r3) + (4)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = ((r11) & 0x00400000u);
    r11 = r3 + (4);
    if (((r10) == (0))) goto L_82B701F8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
L_82B701F8:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = ((r10) & 0x00800000u);
    if (((r10) == (0))) goto L_82B70210;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
L_82B70210:
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r5);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFF00FFFFu) | ((((r7 << 18) | (r7 >> 14))) & 0x00FF0000u);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = ((r10) & 0x00400000u);
    r11 = r11 + (4);
    if (((r10) == (0))) goto L_82B70244;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
L_82B70244:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = ((r10) & 0x00800000u);
    if (((r10) == (0))) goto L_82B7025C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
L_82B7025C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r3 = r11 + (4);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82B70280;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r3 = r3 + (4);
L_82B70280:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = ((r11) & 0x00800000u);
    if (((r11) == (0))) goto L_82B70408;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    goto L_82B70400;
L_82B70294:
    if (((r8) != (5))) goto L_82B702A4;
    r10 = (r10 & 0xE000FFFFu) | ((((r7 << 17) | (r7 >> 15))) & 0x1FFF0000u);
    goto L_82B702A8;
L_82B702A4:
    r10 = (r10 & 0xE000FFFFu) | ((((r6 << 16) | (r6 >> 16))) & 0x1FFF0000u);
L_82B702A8:
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    r11 = r3 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0x003F0000u) | ((r9) & 0xFFC0FFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (r10 & 0xFFFFFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r9 & 0x00800000u) | ((r10) & 0xFF7FFFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r10 = (r9 & 0xFFFFFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = (r9 & 0x00400000u) | ((r10) & 0xFFBFFFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = r11 + (4);
    r10 = ((r10) & 0x00400000u);
    if (((r10) == (0))) goto L_82B70304;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
L_82B70304:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = ((r10) & 0x00800000u);
    if (((r10) == (0))) goto L_82B7031C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
L_82B7031C:
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r5);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 & 0xFF00FFFFu) | ((((r7 << 18) | (r7 >> 14))) & 0x00FF0000u);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (r10 & 0x003F0000u) | ((r9) & 0xFFC0FFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (r10 & 0xFFFFFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r9 = (r9 & 0x00800000u) | ((r10) & 0xFF7FFFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r9 = (r9 & 0xFFFFFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (r10 & 0x00400000u) | ((r9) & 0xFFBFFFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = ((r10) & 0x00400000u);
    if (((r10) == (0))) goto L_82B70384;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
L_82B70384:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = ((r10) & 0x00800000u);
    if (((r10) == (0))) goto L_82B7039C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = r11 + (4);
L_82B7039C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = r11 + (4);
    *(unsigned short *)(((char *)(r11) + (2))) = (unsigned short)(r10);
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r10 & 0x003F0000u) | ((r9) & 0xFFC0FFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r10 = (r10 & 0xFFFFFFFFu);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r9 = (r9 & 0x00800000u) | ((r10) & 0xFF7FFFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r9);
    r9 = (r9 & 0xFFFFFFFFu);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = (r10 & 0x00400000u) | ((r9) & 0xFFBFFFFFu);
    *(unsigned int *)((r11)) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = ((r11) & 0x00400000u);
    if (((r11) == (0))) goto L_82B703F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r3 = r3 + (4);
L_82B703F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = ((r11) & 0x00800000u);
    if (((r11) == (0))) goto L_82B70408;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
L_82B70400:
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    r3 = r3 + (4);
L_82B70408:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return r3;
}
