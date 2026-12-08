#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern int fn_82AA75B8();

void fn_82AA79C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack[208];
    unsigned int r7, r8, r9, r10, r11, r24, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v60, v61, v62, v63;
    unsigned int ctr;

    r30 = (r4 >> 16);
    r10 = 16;
    r11 = r30 + (-1);
    r27 = r6;
    r9 = 0x00010000u;
    r11 = (unsigned int)(32 - (int)r11);
    r8 = 0x04050000u;
    r7 = 0x08090000u;
    r6 = 0x0C0D0000u;
    r11 = (unsigned int)((int)r10 >> (r11 & 31));
    r9 = r9 | 0x203u;
    r8 = r8 | 0x607u;
    r7 = r7 | 0xA0Bu;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    r10 = r6 | 0xE0Fu;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r8);
    r31 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r7);
    r25 = r4;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r26 = r5;
    r29 = ((unsigned int)stack) + (80);
    if (((r11) == (0))) goto L_82AA7A4C;
    r28 = r11;
L_82AA7A30:
    r5 = r25;
    r4 = r29;
    r3 = r29;
    r3 = (unsigned int)fn_82AA75B8(r3, r4, r5);
    r28 = r28 + (-1);
    r29 = r30 + r29;
    if (((r28) != (0))) goto L_82AA7A30;
L_82AA7A4C:
    r11 = r30 + (-1);
    r10 = 1;
    r11 = (unsigned int)(32 - (int)r11);
    r29 = (r10 << (r11 & 31));
    r30 = (r27 << (r11 & 31));
    if (((int)(r26) >= (int)(0))) goto L_82AA7A7C;
    r11 = r27 + (-1);
    r11 = (unsigned int)((int)r11 * (int)r26);
    r31 = r11 + r31;
    r26 = (unsigned int)(-(int)r26);
L_82AA7A7C:
    r9 = 8;
    r10 = ((unsigned int)stack) + (92);
    r11 = 0;
    ctr = r9;
L_82AA7A8C:
    *(unsigned int *)(((char *)(r10) + (4))) = (unsigned int)(r11);
    r10 = (unsigned int)(((char *)(r10) + (4)));
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82AA7A8C;
    r11 = r31 + r26;
    r11 = (r11 ^ r31);
    r11 = (r11 & 0xFFFFFF80u);
    if (((r11) == (0))) goto L_82AA7AD4;
    r11 = 128;
    __dcbt((int)(r31), (const void *)(r11));
    goto L_82AA7AD4;
L_82AA7AB4:
    if (((r30) == (0))) goto L_82AA7ADC;
    r5 = r25;
    r4 = r31;
    r3 = r31;
    r3 = (unsigned int)fn_82AA75B8(r3, r4, r5);
    r31 = r31 + r26;
    r30 = r30 - r29;
L_82AA7AD4:
    r11 = (r31 & 0xFu);
    if (((r11) != (0))) goto L_82AA7AB4;
L_82AA7ADC:
    r11 = ((unsigned int)stack) + (80);
    r10 = (r31 & 0x7Fu);
    v0 = *(const __vector4 *)(r11);
    if (((r10) == (0))) goto L_82AA7B10;
L_82AA7AEC:
    if (((r30) < (16))) goto L_82AA7B10;
    v63 = *(const __vector4 *)(r31);
    r30 = r30 + (-16);
    v63 = __vperm(v63, v63, v0);
    *(__vector4 *)(r31) = v63;
    r31 = r31 + (16);
    r11 = (r31 & 0x7Fu);
    if (((r11) != (0))) goto L_82AA7AEC;
L_82AA7B10:
    if (((r30) <= (128))) goto L_82AA7BE0;
    r11 = r30 + (-129);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r9 = (r11 >> 7);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r4 = r8 - r10;
    r3 = r9 + (1);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r28 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r9 = r7 - r10;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r8 = r6 - r10;
    r24 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r7 = r5 - r10;
    r11 = r10 + r31;
    r6 = r28 - r10;
    ctr = r3;
    r5 = r27 - r10;
    r10 = r24 - r10;
L_82AA7B68:
    r3 = 128;
    __dcbt((int)(r31), (const void *)(r3));
    v63 = *(const __vector4 *)(((const char *)(r4) + (int)(r11)));
    r31 = r31 + (128);
    v62 = *(const __vector4 *)(r11);
    r30 = r30 + (-128);
    v61 = *(const __vector4 *)(((const char *)(r9) + (int)(r11)));
    v63 = __vperm(v63, v63, v0);
    v60 = *(const __vector4 *)(((const char *)(r8) + (int)(r11)));
    v62 = __vperm(v62, v62, v0);
    v61 = __vperm(v61, v61, v0);
    v60 = __vperm(v60, v60, v0);
    *(__vector4 *)(((const char *)(r4) + (int)(r11))) = v63;
    *(__vector4 *)(r11) = v62;
    *(__vector4 *)(((const char *)(r9) + (int)(r11))) = v61;
    *(__vector4 *)(((const char *)(r8) + (int)(r11))) = v60;
    v62 = *(const __vector4 *)(((const char *)(r6) + (int)(r11)));
    v61 = *(const __vector4 *)(((const char *)(r5) + (int)(r11)));
    v60 = *(const __vector4 *)(((const char *)(r10) + (int)(r11)));
    v63 = *(const __vector4 *)(((const char *)(r7) + (int)(r11)));
    v63 = __vperm(v63, v63, v0);
    *(__vector4 *)(((const char *)(r7) + (int)(r11))) = v63;
    v62 = __vperm(v62, v62, v0);
    v63 = __vperm(v61, v61, v0);
    v61 = __vperm(v60, v60, v0);
    *(__vector4 *)(((const char *)(r6) + (int)(r11))) = v62;
    *(__vector4 *)(((const char *)(r5) + (int)(r11))) = v63;
    *(__vector4 *)(((const char *)(r10) + (int)(r11))) = v61;
    r11 = r11 + (128);
    if (--ctr != 0) goto L_82AA7B68;
L_82AA7BE0:
    if (((r30) < (16))) goto L_82AA7C08;
    r11 = (r30 >> 4);
    ctr = r11;
L_82AA7BF0:
    v63 = *(const __vector4 *)(r31);
    r30 = r30 + (-16);
    v63 = __vperm(v63, v63, v0);
    *(__vector4 *)(r31) = v63;
    r31 = r31 + (16);
    if (--ctr != 0) goto L_82AA7BF0;
L_82AA7C08:
    if (((r30) == (0))) goto L_82AA7C2C;
L_82AA7C10:
    r5 = r25;
    r4 = r31;
    r3 = r31;
    r3 = (unsigned int)fn_82AA75B8(r3, r4, r5);
    r30 = r30 - r29;
    r31 = r31 + r26;
    if (((r30) != (0))) goto L_82AA7C10;
L_82AA7C2C:
    return;
}
