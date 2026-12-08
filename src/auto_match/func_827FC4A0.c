#include "xdk/vectorintrinsics.h"

extern void fn_827F6950();
extern int fn_827F7210();
extern int fn_82A1D9A8();

void fn_827FC4A0(unsigned int r3, unsigned int r4, unsigned int r5, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v127;

    r11 = ((unsigned int)stack) + (96);
    *(float *)((stack + (108))) = (float)(f1);
    r30 = r3;
    r29 = r4;
    r28 = r5;
    v0 = *(const __vector4 *)(r11);
    v127 = __vspltw(v0, 0x3);
    r3 = (unsigned int)fn_827F7210(r3);
    r31 = (r3 & 0xFFFFu);
    r4 = ((unsigned int)stack) + (84);
    r3 = r30;
    fn_827F6950(r3, r4);
    r4 = ((unsigned int)stack) + (88);
    r3 = r29;
    fn_827F6950(r3, r4);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28;
    fn_827F6950(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r9 = 128;
    r9 = (unsigned int)((int)r31 * (48));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r7 = r8 + (127);
    r3 = (r7 & 0xFFFFFF80u);
    r9 = r9 - r3;
    r9 = r9 + r8;
    if (((int)(r9) < (int)(128))) goto L_827FC560;
    if (((r8) == (r11))) goto L_827FC560;
    if (((r8) == (r10))) goto L_827FC560;
    r5 = (r9 & 0xFFFFFF80u);
    r4 = 0;
    r3 = (unsigned int)fn_82A1D9A8(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
L_827FC560:
    r9 = 128;
    if (((r31) == (0))) goto L_827FC63C;
    v0 = __vspltisw(-0x1);
    r5 = 0;
    v4 = __vspltisw(0x0);
    r6 = 16;
    r7 = 32;
    v0 = __vslw(v0, v0);
    v9 = __vxor(v127, v0);
L_827FC588:
    if (((r9) < (128))) goto L_827FC5A0;
    r9 = r9 + (-128);
    r4 = 256;
L_827FC5A0:
    v0 = *(const __vector4 *)(r11);
    r9 = r9 + (48);
    v12 = *(const __vector4 *)(r10);
    v5 = __vmaddfp(v9, v0, v0);
    v6 = __vmsum4fp(v0, v12);
    v11 = *(const __vector4 *)(((const char *)(r11) + (int)(r6)));
    v10 = *(const __vector4 *)(((const char *)(r10) + (int)(r6)));
    v0 = v127;
    v8 = __vsubfp(v10, v11);
    v10 = *(const __vector4 *)(((const char *)(r11) + (int)(r7)));
    r11 = r5 + (1);
    v7 = *(const __vector4 *)(((const char *)(r10) + (int)(r7)));
    v7 = __vsubfp(v7, v10);
    r11 = (r11 & 0xFFFFu);
    r5 = r11;
    v8 = __vmaddfp(v8, v127, v11);
    v6 = __vcmpgefp(v4, v6);
    v11 = __vsel(v0, v9, v6);
    v0 = __vmaddfp(v11, v12, v5);
    v13 = __vmsum4fp(v0, v0);
    v13 = __vrsqrtefp(v13);
    v0 = __vmulfp(v0, v13);
    *(__vector4 *)(r8) = v0;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(__vector4 *)(((const char *)(r11) + (int)(r6))) = v8;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(__vector4 *)(((const char *)(r11) + (int)(r7))) = v10;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r10 = r10 + (48);
    r11 = r11 + (48);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r10);
    r8 = r8 + (48);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    if (((r11) < (r31))) goto L_827FC588;
L_827FC63C:
    return;
}
