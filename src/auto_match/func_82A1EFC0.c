#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_8315D2CC[];

void XMemSet(unsigned int r3, unsigned int r4, unsigned int r5)
{
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r10 = r3;
    if (((r5) >= (16))) goto L_82A1EFF8;
    r11 = 0;
    if (((r5) == (0))) goto L_82A1F15C;
    r10 = (unsigned int)(signed char)r4;
    ctr = r5;
L_82A1EFE8:
    *(unsigned char *)(((const char *)(r11) + (int)(r3))) = (unsigned char)(r10);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82A1EFE8;
    goto L_82A1F15C;
L_82A1EFF8:
    r11 = (unsigned int)(-(int)r3);
    v0 = __vspltisb(0x4);
    v13 = __lvsl((const void *)(r4), (int)(0));
    r9 = (unsigned int)((int)r11 >> 4);
    r8 = (unsigned int)((int)r4 >> 4);
    r11 = (r11 & 0xFu);
    v12 = __lvsl((const void *)(r8), (int)(0));
    r9 = (r9 & 0x7u);
    v0 = __vslb(v12, v0);
    v0 = __vor(v13, v0);
    v0 = __vspltb(v0, 0x0);
    if (((r11) == (0))) goto L_82A1F034;
    __stvlx(v0, (void *)(r3), (int)(0));
    r5 = r5 - r11;
    r10 = r11 + r3;
L_82A1F034:
    r11 = (r5 >> 4);
    if (((r11) >= (r9))) goto L_82A1F044;
    r9 = r11;
L_82A1F044:
    r11 = (unsigned int)&lbl_8315D2CC;
    r6 = (unsigned int)(*(const unsigned int *)((&lbl_8315D2CC)));
    if (((r9) == (0))) goto L_82A1F064;
    ctr = r9;
L_82A1F058:
    *(__vector4 *)(r10) = v0;
    r10 = r6 + r10;
    if (--ctr != 0) goto L_82A1F058;
L_82A1F064:
    r11 = (r9 << 4);
    r9 = (r4 & 0xFFu);
    r7 = r5 - r11;
    r11 = (r7 >> 7);
    if (((r9) != (0))) goto L_82A1F094;
    if (((r11) == (0))) goto L_82A1F130;
    ctr = r11;
L_82A1F084:
    r10 = r10 + (128);
    if (--ctr != 0) goto L_82A1F084;
    goto L_82A1F130;
L_82A1F094:
    r8 = r11;
    if (((r11) < (4))) goto L_82A1F0A4;
    r8 = 4;
L_82A1F0A4:
    r9 = 0;
    if (((r8) == (0))) goto L_82A1F0C4;
    ctr = r8;
L_82A1F0B4:
    r8 = (r9 << 7);
    r9 = r9 + (1);
    if (--ctr != 0) goto L_82A1F0B4;
L_82A1F0C4:
    r9 = 0;
    if (((r11) == (0))) goto L_82A1F130;
    ctr = r11;
L_82A1F0D4:
    r8 = r9 + (4);
    if (((r8) >= (r11))) goto L_82A1F0E8;
    r8 = 512;
L_82A1F0E8:
    r8 = 16;
    *(__vector4 *)(r10) = v0;
    r5 = 32;
    r4 = 48;
    r31 = 64;
    r30 = 80;
    *(__vector4 *)(((const char *)(r10) + (16))) = v0;
    r29 = 96;
    r8 = 112;
    *(__vector4 *)(((const char *)(r10) + (32))) = v0;
    *(__vector4 *)(((const char *)(r10) + (48))) = v0;
    r9 = r9 + (1);
    *(__vector4 *)(((const char *)(r10) + (64))) = v0;
    *(__vector4 *)(((const char *)(r10) + (80))) = v0;
    *(__vector4 *)(((const char *)(r10) + (96))) = v0;
    *(__vector4 *)(((const char *)(r10) + (112))) = v0;
    r10 = r10 + (128);
    if (--ctr != 0) goto L_82A1F0D4;
L_82A1F130:
    r11 = (r11 << 7);
    r11 = r7 - r11;
    if (((r11) < (16))) goto L_82A1F158;
    r9 = (r11 >> 4);
    ctr = r9;
L_82A1F148:
    *(__vector4 *)(r10) = v0;
    r10 = r6 + r10;
    r11 = r11 + (-16);
    if (--ctr != 0) goto L_82A1F148;
L_82A1F158:
    __stvrx(v0, (void *)(r10), (int)(r11));
L_82A1F15C:
    return;
}
