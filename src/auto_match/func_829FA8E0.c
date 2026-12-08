#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern void fn_82A2B528();

void fn_829FA8E0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[19488];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r12, r26, r28, r29, r30, r31;
    __vector4 v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr;

    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-4096))));
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8192))));
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-12288))));
    r12 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16384))));
    r11 = r6;
    r29 = 0;
    if (0) goto L_829FAA58;
    r28 = -16;
L_829FA914:
    r11 = (r5 << 4);
    r10 = (r5 << 2);
    r30 = r11 + r3;
    r11 = ((unsigned int)stack) + (100);
    r7 = r5 + (1);
    r8 = r10 + r11;
    r11 = r5 + r6;
    v63 = *(const __vector4 *)(r30);
    r29 = r29 + (1);
    r31 = r7;
    r10 = r8;
    if (((int)(r7) >= (int)(r11))) goto L_829FA980;
    r26 = r11 - r7;
    r9 = (r7 << 4);
    r9 = r9 + r3;
    ctr = r26;
L_829FA958:
    r26 = 128;
    __dcbt((int)(r9), (const void *)(r26));
    __dcbt((int)(r10), (const void *)(r26));
    v62 = *(const __vector4 *)(r9);
    v61 = __vcmpgtfp(v63, v62);
    r9 = r9 + (16);
    v60 = __vpermwi(v61, 85);
    __stvewx(v60, (void *)(r10), (int)(0));
    r10 = r10 + (4);
    if (--ctr != 0) goto L_829FA958;
L_829FA980:
    r10 = r7;
    if (((int)(r7) >= (int)(r11))) goto L_829FA9EC;
    r26 = r11 - r7;
    r11 = (r7 << 4);
    r9 = (r31 << 4);
    r11 = r11 + r3;
    r9 = r9 + r3;
    ctr = r26;
L_829FA9A4:
    r26 = 128;
    __dcbt((int)(r11), (const void *)(r26));
    __dcbt((int)(r8), (const void *)(r26));
    r26 = (unsigned int)(*(const unsigned int *)((r8)));
    if (((r26) != (-1))) goto L_829FA9DC;
    if (((r31) == (r10))) goto L_829FA9D4;
    v59 = *(const __vector4 *)(r9);
    v58 = *(const __vector4 *)(r11);
    *(__vector4 *)(r9) = v58;
    *(__vector4 *)(r11) = v59;
L_829FA9D4:
    r31 = r31 + (1);
    r9 = r9 + (16);
L_829FA9DC:
    r10 = r10 + (1);
    r11 = r11 + (16);
    r8 = r8 + (4);
    if (--ctr != 0) goto L_829FA9A4;
L_829FA9EC:
    r11 = r31 - r5;
    r11 = r11 + (-1);
    if (((r11) == (r4))) goto L_829FAA70;
    if (((int)(r11) > (int)(0))) goto L_829FAA18;
    r4 = r4 + (-1);
    r5 = r7;
    r6 = r6 + (-1);
    if (((r4) == (0))) goto L_829FAA8C;
    goto L_829FAA50;
L_829FAA18:
    if (((int)(r11) <= (int)(r4))) goto L_829FAA38;
    r10 = (r31 << 4);
    r6 = r11;
    r11 = r10 + r3;
    v57 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    *(__vector4 *)(r30) = v57;
    goto L_829FAA50;
L_829FAA38:
    if (((int)(r11) >= (int)(r4))) goto L_829FAA50;
    r10 = r4 - r11;
    r11 = r6 - r11;
    r4 = r10 + (-1);
    r5 = r31;
    r6 = r11 + (-1);
L_829FAA50:
    if (((int)(r11) < (int)(r4))) goto L_829FA914;
L_829FAA58:
    fn_82A2B528(r3);
    r3 = 0;
    return;
L_829FAA70:
    r11 = (r31 << 4);
    v56 = *(const __vector4 *)(r30);
    r11 = r11 + r3;
    r11 = r11 + (-16);
    v55 = *(const __vector4 *)(r11);
    *(__vector4 *)(r11) = v56;
    *(__vector4 *)(r30) = v55;
L_829FAA8C:
    r3 = 1;
    return;
}
