#include "xdk/vectorintrinsics.h"

extern int fn_82645110();

void fn_826417C8(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack[192];
    unsigned int r6, r7, r8, r9, r10, r11, r12, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (48))));
    r31 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (56))));
    r24 = r4;
    r28 = r5;
    if (((r11) <= (r10))) goto L_826417F8;
    r3 = (unsigned int)fn_82645110();
    r11 = r3;
L_826417F8:
    r10 = -1;
    r9 = ((r24) & 0x00000100u);
    r8 = 0xC0000000u;
    r7 = 0xC0000000u;
    r6 = 0xC0010000u;
    r5 = 0x00040000u;
    r26 = r10;
    r23 = r10;
    r21 = r8 | 0x6100u;
    r27 = r7 | 0x6000u;
    r25 = r6 | 0x2D01u;
    r22 = r5 | 0x203u;
    r20 = r10;
    if (((r11) == (r10))) goto L_82641A3C;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10943))));
    r10 = ((r10) & 0x00000020u);
    if (((r10) == (0))) goto L_826419FC;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
    r9 = ((r10) & 0x00000010u);
    if (((r9) == (0))) goto L_82641854;
    r10 = 1;
    goto L_826418E4;
L_82641854:
    r10 = ((r10) & 0x00000020u);
    if (((r10) == (0))) goto L_826418DC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12616))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12904))));
    if (((r9) == (r10))) goto L_82641874;
    if (((r10) != (0))) goto L_826418DC;
L_82641874:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12620))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12908))));
    if (((r9) == (r10))) goto L_8264188C;
    if (((r10) != (0))) goto L_826418DC;
L_8264188C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12624))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12912))));
    if (((r9) == (r10))) goto L_826418A4;
    if (((r10) != (0))) goto L_826418DC;
L_826418A4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12628))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12916))));
    if (((r9) == (r10))) goto L_826418BC;
    if (((r10) != (0))) goto L_826418DC;
L_826418BC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12632))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12920))));
    if (((r9) == (r10))) goto L_826418D4;
    if (((r10) != (0))) goto L_826418DC;
L_826418D4:
    r10 = 1;
    goto L_826418E0;
L_826418DC:
    r10 = 0;
L_826418E0:
    r10 = (r10 & 0xFFu);
L_826418E4:
    r10 = (r10 & 0xFFu);
    if (((r10) == (0))) goto L_826419FC;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r21);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = 0;
    r10 = r21;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12924))));
    r30 = r10 + (-1);
    if (((int)(r30) < (int)(0))) goto L_8264199C;
L_82641908:
    r10 = r30 + (3322);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12028))));
    r8 = (r10 << 2);
    r10 = ((r9 >> 17) & 0x00000007u);
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r31))));
    r28 = (r28 & 0x0001FFFFu) | ((((r9 << 17) | (r9 >> 15))) & 0xFFFE0000u);
    r29 = r28;
    if (((r10) == (0))) goto L_82641944;
    if (((r10) != (2))) goto L_82641948;
    if (((r30) != (0))) goto L_82641944;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10943))));
    r10 = ((r10) & 0x00000010u);
    if (((r10) != (0))) goto L_82641948;
L_82641944:
    r29 = (r28 & 0xFFFFFFFEu);
L_82641948:
    r10 = r27;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = (r30 << 1);
    r10 = 3;
    r8 = r25;
    r10 = (r10 << (r9 & 31));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = r22;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r25);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r29);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (56))));
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    if (((r11) <= (r10))) goto L_82641990;
    r3 = r31;
    r3 = (unsigned int)fn_82645110(r3, r5);
    r11 = r3;
L_82641990:
    r30 = r30 + (-1);
    if (((int)(r30) >= (int)(0))) goto L_82641908;
    goto L_826419A0;
L_8264199C:
    r29 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_826419A0:
    if (((r29) == (r28))) goto L_826419D8;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
    r10 = ((r10) & 0x00000040u);
    if (((r10) == (0))) goto L_826419D8;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = 1;
    r10 = r27;
    r8 = r25;
    r7 = r22;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r25);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r28);
    r11 = (unsigned int)(((char *)(r11) + (4)));
L_826419D8:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = r27;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12884))));
    r9 = r21;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r21);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12888))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    goto L_82641A34;
L_826419FC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12028))));
    r10 = r28;
    r9 = ((r9) & 0x000E0000u);
    if (((r9) != (0))) goto L_82641A10;
    r10 = (r28 & 0xFFFFFFFEu);
L_82641A10:
    r9 = 8707;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (((r10) == (r28))) goto L_82641A34;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (10940))));
    r10 = ((r10) & 0x00000040u);
    if (((r10) == (0))) goto L_82641A34;
    r26 = r28;
L_82641A34:
    r12 = -257;
    r24 = (r24 & r12);
L_82641A3C:
    r10 = (unsigned int)(*(const unsigned __int64 *)(((char *)(r31) + (40))));
    r12 = 1;
    r10 = (r10 & r24);
    r12 = (unsigned int)((unsigned __int64)r12 << 57);
    r9 = (r10 & r12);
    if (((r10) == (r28))) goto L_82641A7C;
    r8 = 8192;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10368))));
    r12 = -2;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r12 = (unsigned int)((unsigned __int64)r12 << 57);
    r24 = (r24 & r12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r23 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (13352))));
    r23 = (r23 & 0x00003FFFu) | ((r9) & 0xFFFFC000u);
L_82641A7C:
    r12 = 1;
    r12 = (unsigned int)((unsigned __int64)r12 << 37);
    r10 = (r10 & r12);
    if (((r10) == (r28))) goto L_82641AB0;
    r10 = 8452;
    r12 = -2;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r20 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (10460))));
    r12 = (unsigned int)((unsigned __int64)r12 << 37);
    r24 = (r24 & r12);
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
L_82641AB0:
    r10 = (r20 & r23);
    r10 = (r10 & r26);
    if (((r10) == (-1))) goto L_82641B4C;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r21);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = 0;
    r8 = 0x15550000u;
    r10 = r21;
    r8 = r8 | 0x5555u;
    r10 = r27;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r8);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    if (((r26) == (-1))) goto L_82641AFC;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r25);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = r25;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r22);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r26);
    r11 = (unsigned int)(((char *)(r11) + (4)));
L_82641AFC:
    if (((r23) == (-1))) goto L_82641B18;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r25);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = 0x00040000u;
    r10 = r25;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r23);
    r11 = (unsigned int)(((char *)(r11) + (4)));
L_82641B18:
    if (((r20) == (-1))) goto L_82641B34;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r25);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = 0x00040000u;
    r10 = r10 | 0x104u;
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r20);
    r11 = (unsigned int)(((char *)(r11) + (4)));
L_82641B34:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r27);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12884))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r21);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12888))));
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r10);
    r11 = (unsigned int)(((char *)(r11) + (4)));
L_82641B4C:
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    r3 = r24;
    return;
}
