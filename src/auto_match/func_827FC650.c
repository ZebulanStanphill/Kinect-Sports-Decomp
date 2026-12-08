#include "xdk/vectorintrinsics.h"

void __dcbt(int offset, const void *base);

extern int __restvmx_123();
extern int fn_8250D648();
extern void fn_827F6950();
extern int fn_827F7210();
extern int fn_82A1D9A8();

__vector4 fn_827FC650(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack[256];
    unsigned int r8, r9, r10, r11, r12, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v1, v2, v3, v13, v123, v124, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-64);
    r11 = ((unsigned int)stack) + (96);
    *(float *)((stack + (108))) = (float)(f1);
    r31 = r3;
    r30 = r4;
    r29 = r5;
    v0 = *(const __vector4 *)(r11);
    v127 = __vspltw(v0, 0x3);
    r3 = (unsigned int)fn_827F7210(r3);
    r26 = (r3 & 0xFFFFu);
    r4 = ((unsigned int)stack) + (84);
    r3 = r31;
    fn_827F6950(r3, r4);
    r4 = ((unsigned int)stack) + (88);
    r3 = r30;
    fn_827F6950(r3, r4);
    r4 = ((unsigned int)stack) + (80);
    r3 = r29;
    fn_827F6950(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    __dcbt((int)(0), (const void *)(r11));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    __dcbt((int)(0), (const void *)(r10));
    r9 = 128;
    __dcbt((int)(r11), (const void *)(r9));
    __dcbt((int)(r10), (const void *)(r9));
    r9 = (unsigned int)((int)r26 * (48));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r8 = r30 + (127);
    r3 = (r8 & 0xFFFFFF80u);
    r9 = r9 - r3;
    r9 = r9 + r30;
    if (((int)(r9) < (int)(128))) goto L_827FC710;
    if (((r30) == (r11))) goto L_827FC710;
    if (((r30) == (r10))) goto L_827FC710;
    r5 = (r9 & 0xFFFFFF80u);
    r4 = 0;
    r3 = (unsigned int)fn_82A1D9A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r30 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_827FC710:
    r31 = 128;
    if (((r26) == (0))) goto L_827FC7C8;
    r27 = 0;
    r28 = 16;
    r29 = 32;
L_827FC728:
    if (((r31) < (128))) goto L_827FC740;
    r31 = r31 + (-128);
    r9 = 256;
    __dcbt((int)(r11), (const void *)(r9));
    __dcbt((int)(r10), (const void *)(r9));
L_827FC740:
    v3 = v127;
    v126 = *(const __vector4 *)(((const char *)(r11) + (int)(r28)));
    v125 = *(const __vector4 *)(((const char *)(r11) + (int)(r29)));
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r28)));
    v13 = *(const __vector4 *)(((const char *)(r10) + (int)(r29)));
    v124 = __vsubfp(v0, v126);
    v2 = *(const __vector4 *)(r10);
    v123 = __vsubfp(v13, v125);
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_8250D648(r3, r4, r5);
    v0 = v124;
    *(__vector4 *)(r30) = v1;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r10 = r27 + (1);
    r31 = r31 + (48);
    r9 = (r10 & 0xFFFFu);
    v0 = __vmaddfp(v0, v127, v126);
    *(__vector4 *)(((const char *)(r11) + (int)(r28))) = v0;
    v0 = v123;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r27 = r9;
    v0 = __vmaddfp(v0, v127, v125);
    *(__vector4 *)(((const char *)(r11) + (int)(r29))) = v0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = r10 + (48);
    r11 = r11 + (48);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r30 = r9 + (48);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r30);
    if (((r9) < (r26))) goto L_827FC728;
L_827FC7C8:
    r12 = ((unsigned int)stack) + (-64);
    r3 = (unsigned int)__restvmx_123(r3, r4, r5);
    return v1;
}
