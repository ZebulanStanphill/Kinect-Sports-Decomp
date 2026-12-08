#include "xdk/vectorintrinsics.h"

extern int fn_82AA66A8();
extern void fn_82AD17B0();
extern unsigned int fn_82AD1978();
extern void fn_82AD2128();
extern int fn_82B4A218();
extern int fn_82B4B9A8();
extern int fn_82B54048();
extern int fn_82B541B8();
extern unsigned int fn_82B841E8();
extern int fn_82B89CA0();

void fn_82B54318(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;

    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r31 = r3;
    r23 = r4;
    r21 = r5;
    r19 = r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (44))));
    if (((r11) == (0))) goto L_82B546E8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) == (1))) goto L_82B546E8;
    r4 = 4801;
    r3 = (unsigned int)fn_82AA66A8(r4);
L_82B54358:
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    if (((r11) != (6))) goto L_82B546D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (16))));
    if (((r11) != (1))) goto L_82B547D4;
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (24))));
    if (((r24) == (0))) goto L_82B54804;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (4))));
    if (((r11) != (11))) goto L_82B54804;
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (16))));
    if (((r27) == (r11))) goto L_82B546D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r27) == (r11))) goto L_82B546D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    if (((r11) == (0))) goto L_82B546D0;
    r30 = (r19 & 0xFFu);
    if (((r30) != (0))) goto L_82B543D8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)((int)r27 * (40));
    r11 = r10 + r11;
    r10 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 | 0x10000000u;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
L_82B543D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r3 = r31;
    r10 = ((r11) & 0x00000040u);
    if (((r10) == (0))) goto L_82B54410;
    r11 = ((r11) & 0x00000020u);
    if (((r11) != (0))) goto L_82B547E0;
    r4 = r5;
    r3 = (unsigned int)fn_82B541B8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)((int)r27 * (40));
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r9 = r9 | 0x80000000u;
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r9);
    goto L_82B546D0;
L_82B54410:
    r11 = ((r11) & 0x00000002u);
    if (((r11) != (0))) goto L_82B547E8;
    r8 = r23;
    r7 = 2;
    r6 = r24;
    r4 = r27;
    r3 = (unsigned int)fn_82B54048(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r11 = ((r11) & 0x00000020u);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) == (0))) goto L_82B544F0;
    r28 = (unsigned int)((int)r27 * (40));
    r11 = r28 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = ((r11) & 0x00000070u);
    if (((r11) == (48))) goto L_82B547F8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = 1;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r9 = (r9 & 0xFFFFFFF8u) | ((((r10 << 1) | (r10 >> 31))) & 0x00000007u);
    *(unsigned int *)(((const char *)(r28) + (int)(r11))) = (unsigned int)(r9);
    if (((r30) == (0))) goto L_82B546D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (44))));
    r11 = ((r11) & 0x00000010u);
    if (((r11) == (0))) goto L_82B546D0;
    r5 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (564))));
    r4 = r27;
    r3 = (unsigned int)fn_82B4A218(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r30 = 0;
    if (((r11) <= (0))) goto L_82B544D4;
    r29 = r3 + (-8);
L_82B544A0:
    r6 = r30;
    r5 = r27;
    r4 = r31;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82B89CA0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r30 = r30 + (1);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r11);
    r29 = (unsigned int)(((char *)(r29) + (8)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    if (((r30) < (r11))) goto L_82B544A0;
L_82B544D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r28 + r11;
    r10 = r11 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = r10 | 0x2u;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    goto L_82B546D0;
L_82B544F0:
    r25 = (unsigned int)((int)r27 * (40));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r25) + (int)(r11))));
    r9 = r21;
    r9 = (r9 & 0x00000007u) | ((r10) & 0xFFFFFFF8u);
    *(unsigned int *)(((const char *)(r25) + (int)(r11))) = (unsigned int)(r9);
    if (((r30) == (0))) goto L_82B546D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = ((r11) & 0x00000040u);
    if (((r11) != (0))) goto L_82B546D0;
    r5 = r31;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (564))));
    r4 = r27;
    r3 = (unsigned int)fn_82B4A218(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r30 = 0;
    r28 = 0;
    if (((r11) <= (0))) goto L_82B546D0;
    r26 = r3;
L_82B54540:
    r6 = r28;
    r5 = r27;
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82B89CA0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned __int64 *)((stack + (80))));
    r4 = ((unsigned int)stack) + (80);
    r3 = r31;
    *(unsigned __int64 *)((r26)) = (unsigned __int64)(r11);
    r3 = (unsigned int)fn_82B4B9A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r29 = r3;
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (384))) goto L_82B54584;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (44))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (12))));
L_82B54584:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (14464))) goto L_82B54660;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = 0xFFFF0000u;
    r11 = (r11 & 0xFFFF0000u);
    if (((r11) != (r10))) goto L_82B54614;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (536))));
    r11 = 0;
    if (((r8) == (0))) goto L_82B545F4;
    r10 = r31 + (348);
L_82B545BC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    if (((r29) != (r9))) goto L_82B545E4;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r7 = ((r9) & 0x000001E0u);
    if (((r7) != (0))) goto L_82B545E4;
    r9 = (r9 & 0x1Fu);
    if (((r9) == (0))) goto L_82B545F4;
    if (((r9) == (4))) goto L_82B545F4;
L_82B545E4:
    r11 = r11 + (1);
    r10 = r10 + (12);
    if (((r11) < (r8))) goto L_82B545BC;
L_82B545F4:
    if (((r11) >= (r8))) goto L_82B54614;
    r11 = r11 + (29);
    r11 = (unsigned int)((int)r11 * (12));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    r10 = r10 | 0x2000u;
    *(unsigned int *)(((const char *)(r11) + (int)(r31))) = (unsigned int)(r10);
    goto L_82B54660;
L_82B54614:
    if (((r30) != (0))) goto L_82B54648;
    r8 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (564))));
    r7 = 0;
    r6 = 117;
    r5 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    r30 = r3;
    r11 = r11 | 0x2000000u;
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r11);
L_82B54648:
    r4 = r29;
    r3 = r31;
    fn_82AD17B0(r3, r4);
    r4 = r3;
    r3 = r30;
    r3 = (unsigned int)fn_82AD1978(r3, r4);
L_82B54660:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (20))));
    r28 = r28 + (1);
    r26 = r26 + (8);
    if (((r28) < (r11))) goto L_82B54540;
    if (((r30) == (0))) goto L_82B546D0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (564))));
    r10 = (r30 & 0xFFFFFFFEu);
    r11 = r11 + (24);
    r10 = r10 + (36);
    r9 = r11 + (4);
    r8 = r10 + (4);
    r9 = r9 | 0x1u;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r6 = r10 + (-36);
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r7);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = (r7 & 0xFFFFFFFEu);
    *(unsigned int *)(((char *)(r7) + (36))) = (unsigned int)(r8);
    *(unsigned int *)((r10)) = (unsigned int)(r9);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r25 + r11;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r9 = r10 | 0x2u;
    r10 = r11 + (4);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
L_82B546D0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (12))));
    if (((r11) == (0))) goto L_82B546E8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r10) != (1))) goto L_82B54810;
L_82B546E8:
    r22 = r11;
    if (((r11) != (0))) goto L_82B54358;
    r11 = (r19 & 0xFFu);
    if (((r11) == (0))) goto L_82B547CC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (564))));
    r29 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r10 = (r11 & 0x1u);
    if (((r10) != (0))) goto L_82B547CC;
    r30 = r11;
    if (((r11) == (0))) goto L_82B547CC;
L_82B5471C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = ((r11) & 0x00003F80u);
    if (((r11) != (12288))) goto L_82B5474C;
    if (((r29) == (0))) goto L_82B54748;
    r6 = r31;
    r5 = r29;
    r4 = 3;
    r3 = r30;
    fn_82AD2128(r3, r4, r5, r6);
L_82B54748:
    r29 = r30;
L_82B5474C:
    r11 = (r30 & 0xFFFFFFFEu);
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r11 = (r30 & 0x1u);
    if (((r11) != (0))) goto L_82B54764;
    if (((r30) != (0))) goto L_82B5471C;
L_82B54764:
    if (((r29) == (0))) goto L_82B547CC;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (564))));
    r8 = 0;
    r7 = 0;
    r5 = r4 + (24);
    r6 = 117;
    r3 = r31;
    r3 = (unsigned int)fn_82B841E8(r3, r4, r5, r6, r7, r8);
    r6 = r31;
    r5 = r29;
    r4 = 3;
    r30 = r3;
    fn_82AD2128(r3, r4, r5, r6);
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (564))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (104))));
    if (((r5) == (0))) goto L_82B547BC;
    r6 = r31;
    r4 = 3;
    r3 = r30;
    fn_82AD2128(r3, r4, r5, r6);
L_82B547BC:
    *(unsigned int *)(((char *)(r29) + (104))) = (unsigned int)(r30);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r11 = r11 | 0x2000000u;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r11);
L_82B547CC:
    return;
L_82B547D4:
    r4 = 4801;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B547E0:
    r4 = 4801;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B547E8:
    r4 = 3500;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B547F8:
    r4 = 4801;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B54804:
    r4 = 4801;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
L_82B54810:
    r4 = 4801;
    r3 = r31;
    r3 = (unsigned int)fn_82AA66A8(r3, r4, r5);
}
