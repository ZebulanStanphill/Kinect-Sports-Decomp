#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8323B330[];

void fn_82D33E78(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    unsigned int cr6 = 0;

    r11 = (r4 << 1);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r9 = 0x7FFF0000u;
    r8 = r4 + r11;
    r27 = r9 | 0xFFFFu;
    r11 = (r8 << 4);
    r10 = r3;
    r31 = r11 + r7;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r6 = (r6 & 0x7FFFFFFFu);
    if (((r6) == (r27))) goto L_82D33EC4;
    r11 = (r6 << 1);
    r11 = r6 + r11;
    r11 = (r11 << 4);
    r28 = r11 + r7;
    goto L_82D33EC8;
L_82D33EC4:
    r28 = 0;
L_82D33EC8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    r30 = (r11 & 0x7FFFFFFFu);
    if (((r30) == (r27))) goto L_82D33EEC;
    r11 = (r30 << 1);
    r11 = r30 + r11;
    r11 = (r11 << 4);
    r11 = r11 + r7;
    goto L_82D33EF0;
L_82D33EEC:
    r11 = 0;
L_82D33EF0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r8 = (r9 << 1);
    r3 = r9 + r8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (32))));
    *(unsigned int *)((r5)) = (unsigned int)(r6);
    r6 = (r8 << 1);
    r5 = (r8 ^ r9);
    r9 = r8 + r6;
    r3 = (r3 << 4);
    r9 = (r9 << 4);
    r6 = r3 + r7;
    r3 = r9 + r7;
    r8 = (r5 ^ r4);
    r9 = (r3 ^ r6);
    r29 = (r9 ^ r31);
    if (((r11) == (0))) goto L_82D3408C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r6 = (r9 << 1);
    r9 = r9 + r6;
    r9 = (r9 << 4);
    r7 = r9 + r7;
    r6 = r28 - r7;
    r4 = r9 + (8);
    r3 = (r4 << 2);
    *(unsigned int *)(((const char *)(r3) + (int)(r11))) = (unsigned int)(r8);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    r7 = (r9 & 0x80000000u);
    r6 = (r7 | r30);
    *(unsigned int *)(((char *)(r29) + (40))) = (unsigned int)(r6);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r9) != (1))) goto L_82D33FD8;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r6 = (r9 << 1);
    r9 = r9 + r6;
    r9 = (r9 << 4);
    r9 = r9 + r7;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    *(unsigned int *)(((char *)(r9) + (44))) = (unsigned int)(r8);
    r6 = (r7 & 0x80000000u);
    if (((r6) != (0))) goto L_82D33FD8;
L_82D33FAC:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (36))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r6 = (r9 << 1);
    r9 = r9 + r6;
    r9 = (r9 << 4);
    r9 = r9 + r7;
    *(unsigned int *)(((char *)(r9) + (44))) = (unsigned int)(r8);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (40))));
    r6 = (r7 & 0x80000000u);
    if (((r6) == (0))) goto L_82D33FAC;
L_82D33FD8:
    r9 = (unsigned int)&lbl_8323B330;
    v11 = __vspltisw(-0x1);
    r4 = 16;
    r31 = (unsigned int)&lbl_8323B330;
L_82D33FE8:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r30 = 224;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r5 = (r7 << 1);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r6 = (r9 << 1);
    r7 = r7 + r5;
    r6 = r9 + r6;
    v13 = *(const __vector4 *)(((const char *)(r31) + (224)));
    r9 = (r7 << 4);
    r7 = (r6 << 4);
    r9 = r9 + r8;
    r8 = r7 + r8;
    r7 = r11 + (16);
    v0 = *(const __vector4 *)(((const char *)(r9) + (int)(r4)));
    v12 = *(const __vector4 *)(((const char *)(r8) + (int)(r4)));
    v0 = __vmaxfp(v12, v0);
    v10 = *(const __vector4 *)(r7);
    v9 = *(const __vector4 *)(r9);
    v8 = *(const __vector4 *)(r8);
    v12 = __vminfp(v8, v9);
    v7 = __vcmpeqfp(v0, v10);
    v6 = __vand(v7, v7);
    v5 = __vor(v6, v13);
    v4 = __vcmpequwR(v5, v11, &cr6);
    if (!(cr6 & 0x20)) goto L_82D34084;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    *(__vector4 *)(r11) = v12;
    *(__vector4 *)(r7) = v0;
    r11 = (r9 & 0x7FFFFFFFu);
    if (((r11) == (r27))) goto L_82D340A4;
    r8 = (r11 << 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r11 = r11 + r8;
    r11 = (r11 << 4);
    r11 = r11 + r9;
    if (((r11) != (0))) goto L_82D33FE8;
    goto L_82D340A4;
L_82D34084:
    r3 = r11;
    goto L_82D340A4;
L_82D3408C:
    *(unsigned int *)(((char *)(r10) + (16))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    r9 = (r11 | r27);
    *(unsigned int *)(((char *)(r29) + (40))) = (unsigned int)(r9);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r8);
L_82D340A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r8 = (r11 << 1);
    r11 = r11 + r8;
    r11 = (r11 << 4);
    r9 = r11 + r9;
    if (((r9) != (r29))) goto L_82D3410C;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    r11 = r29;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (40))));
    r8 = (r9 & 0x80000000u);
    *(unsigned int *)(((char *)(r29) + (44))) = (unsigned int)(r7);
    if (((r8) != (0))) goto L_82D3410C;
L_82D340E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (28))));
    r8 = (r11 << 1);
    r11 = r11 + r8;
    r11 = (r11 << 4);
    r11 = r11 + r9;
    *(unsigned int *)(((char *)(r11) + (44))) = (unsigned int)(r7);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r8 = (r9 & 0x80000000u);
    if (((r8) == (0))) goto L_82D340E0;
L_82D3410C:
    return;
}
