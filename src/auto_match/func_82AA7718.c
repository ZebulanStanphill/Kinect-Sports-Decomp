#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);
void __dcbz(int offset, void *base);

extern int fn_82AA75B8();

void fn_82AA7718(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack[240];
    unsigned int r8, r9, r10, r11, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v7, v60, v61, v62, v63;
    unsigned int ctr;

    r31 = (r5 >> 16);
    r10 = 0x00010000u;
    r11 = r31 + (-1);
    r10 = r10 | 0x203u;
    r25 = r7;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    r9 = 0x04050000u;
    r8 = 0x08090000u;
    r7 = 0x0C0D0000u;
    r26 = 16;
    r11 = (unsigned int)(32 - (int)r11);
    r9 = r9 | 0x607u;
    r8 = r8 | 0xA0Bu;
    r10 = r7 | 0xE0Fu;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r9);
    r30 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r8);
    r29 = r4;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r10);
    r22 = r5;
    r23 = r6;
    r11 = (unsigned int)((int)r26 >> (r11 & 31));
    r28 = ((unsigned int)stack) + (80);
    if (((r11) == (0))) goto L_82AA77A8;
    r27 = r11;
L_82AA778C:
    r5 = r22;
    r4 = r28;
    r3 = r28;
    r3 = (unsigned int)fn_82AA75B8(r3, r4, r5);
    r27 = r27 + (-1);
    r28 = r31 + r28;
    if (((r27) != (0))) goto L_82AA778C;
L_82AA77A8:
    r11 = r31 + (-1);
    r10 = ((unsigned int)stack) + (80);
    r8 = ((unsigned int)stack) + (96);
    r7 = 1;
    r9 = (unsigned int)(32 - (int)r11);
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r8) = v0;
    r21 = (r7 << (r9 & 31));
    if (((int)(r23) >= (int)(0))) goto L_82AA77E4;
    r24 = -16;
    r27 = -128;
    r28 = (unsigned int)(-(int)r23);
    goto L_82AA77F4;
L_82AA77E4:
    r24 = r26;
    r27 = 128;
    r28 = 0;
    r26 = 0;
L_82AA77F4:
    r11 = 8;
    r10 = ((unsigned int)stack) + (112);
    r31 = (r25 << (r9 & 31));
    ctr = r11;
    r9 = 0;
    r11 = r10 + (-4);
L_82AA780C:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r9);
    r11 = (unsigned int)(((char *)(r11) + (4)));
    r9 = r9 + r24;
    if (--ctr != 0) goto L_82AA780C;
    r11 = r28 + r30;
    r11 = (r11 & 0xFu);
    if (((r11) == (0))) goto L_82AA785C;
L_82AA7824:
    if (((r31) == (0))) goto L_82AA785C;
    r5 = r22;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82AA75B8(r3, r4, r5);
    r30 = r30 + r23;
    r29 = r29 + r23;
    r11 = r30 + r28;
    r31 = r31 - r21;
    r11 = (r11 & 0xFu);
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r11);
    if (((r11) != (0))) goto L_82AA7824;
L_82AA785C:
    r11 = r30 - r26;
    r10 = r29 - r26;
    r11 = r11 + r28;
    r10 = r10 + r28;
    r9 = r11 + r26;
    r8 = (r9 & 0x7Fu);
    if (((r8) == (0))) goto L_82AA78AC;
L_82AA7878:
    if (((r31) < (16))) goto L_82AA78AC;
    r8 = ((unsigned int)stack) + (80);
    v63 = *(const __vector4 *)(r10);
    r9 = r9 + r24;
    r10 = r10 + r24;
    r7 = (r9 & 0x7Fu);
    v7 = *(const __vector4 *)(r8);
    r31 = r31 + (-16);
    v63 = __vperm(v63, v63, v7);
    *(__vector4 *)(r11) = v63;
    r11 = r11 + r24;
    if (((r7) != (0))) goto L_82AA7878;
L_82AA78AC:
    if (((r31) < (128))) goto L_82AA7954;
L_82AA78B4:
    __dcbz((int)(0), (void *)(r11));
    r9 = (r27 << 1);
    __dcbt((int)(r10), (const void *)(r9));
    r31 = r31 + (-128);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r7 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r6 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r4 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    v63 = *(const __vector4 *)(((const char *)(r9) + (int)(r10)));
    r3 = (unsigned int)(*(const unsigned int *)((stack + (136))));
    v62 = *(const __vector4 *)(((const char *)(r8) + (int)(r10)));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (140))));
    v61 = *(const __vector4 *)(((const char *)(r7) + (int)(r10)));
    v63 = __vperm(v63, v63, v0);
    v60 = *(const __vector4 *)(((const char *)(r6) + (int)(r10)));
    v62 = __vperm(v62, v62, v0);
    v61 = __vperm(v61, v61, v0);
    r5 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    v60 = __vperm(v60, v60, v0);
    *(__vector4 *)(((const char *)(r9) + (int)(r11))) = v63;
    *(__vector4 *)(((const char *)(r8) + (int)(r11))) = v62;
    *(__vector4 *)(((const char *)(r7) + (int)(r11))) = v61;
    *(__vector4 *)(((const char *)(r6) + (int)(r11))) = v60;
    v62 = *(const __vector4 *)(((const char *)(r4) + (int)(r10)));
    v61 = *(const __vector4 *)(((const char *)(r3) + (int)(r10)));
    v60 = *(const __vector4 *)(((const char *)(r30) + (int)(r10)));
    v63 = *(const __vector4 *)(((const char *)(r5) + (int)(r10)));
    v63 = __vperm(v63, v63, v0);
    *(__vector4 *)(((const char *)(r5) + (int)(r11))) = v63;
    v62 = __vperm(v62, v62, v0);
    v63 = __vperm(v61, v61, v0);
    r10 = r10 + r27;
    v61 = __vperm(v60, v60, v0);
    *(__vector4 *)(((const char *)(r4) + (int)(r11))) = v62;
    *(__vector4 *)(((const char *)(r3) + (int)(r11))) = v63;
    *(__vector4 *)(((const char *)(r30) + (int)(r11))) = v61;
    r11 = r11 + r27;
    if (((r31) >= (128))) goto L_82AA78B4;
L_82AA7954:
    if (((r31) < (16))) goto L_82AA7980;
    r9 = (r31 >> 4);
    ctr = r9;
L_82AA7964:
    v63 = *(const __vector4 *)(r10);
    r10 = r10 + r24;
    r31 = r31 + (-16);
    v63 = __vperm(v63, v63, v0);
    *(__vector4 *)(r11) = v63;
    r11 = r11 + r24;
    if (--ctr != 0) goto L_82AA7964;
L_82AA7980:
    r11 = r11 - r28;
    r10 = r10 - r28;
    r30 = r11 + r26;
    r29 = r10 + r26;
    if (((r31) == (0))) goto L_82AA79B8;
L_82AA7998:
    r5 = r22;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82AA75B8(r3, r4, r5);
    r31 = r31 - r21;
    r30 = r30 + r23;
    r29 = r29 + r23;
    if (((r31) != (0))) goto L_82AA7998;
L_82AA79B8:
    return;
}
