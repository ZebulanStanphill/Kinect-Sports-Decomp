#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern unsigned int lbl_82132D10[];
extern unsigned int lbl_82134BC0[];
extern unsigned int lbl_8323B1A0[];
extern unsigned int lbl_8323B230[];

__vector4 fn_82D37498(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v23, v24, v25, v26, v27, v28, v29, v30, v31, v124, v125, v126, v127;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r12 = ((unsigned int)stack) + (-80);
    r30 = r3;
    r25 = r6;
    r29 = r8;
    r24 = r9;
    if (((r3) != (0))) goto L_82D374D8;
L_82D374C4:
    r3 = 0;
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restvmx_124(r3);
    return;
L_82D374D8:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    if (((r4) == (0))) goto L_82D374C4;
    r26 = 16;
    v127 = *(const __vector4 *)(r5);
    r11 = (unsigned int)&lbl_8323B1A0;
    *(float *)((stack + (80))) = (float)(f1);
    r8 = ((unsigned int)stack) + (80);
    v125 = __vspltisw(0x0);
    r3 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(((const char *)(r5) + (16)));
    r27 = (unsigned int)&lbl_8323B1A0;
    v13 = __vsubfp(v0, v127);
    r10 = (unsigned int)&lbl_82132D10;
    v10 = *(const __vector4 *)(r8);
    v7 = __vspltw(v10, 0x0);
    r9 = (unsigned int)&lbl_82132D10;
    *(float *)((stack + (80))) = (float)(f0);
    r6 = (unsigned int)&lbl_82134BC0;
    v9 = *(const __vector4 *)(r3);
    v8 = __vspltw(v9, 0x0);
    v12 = *(const __vector4 *)(r27);
    r11 = (unsigned int)&lbl_82134BC0;
    v9 = __vcmpeqfp(v12, v13);
    v0 = *(const __vector4 *)(r9);
    v11 = v0;
    r10 = 32;
    r9 = ((unsigned int)stack) + (80);
    r28 = 0;
    v12 = *(const __vector4 *)(r11);
    r11 = (unsigned int)&lbl_8323B230;
    v6 = *(const __vector4 *)(((const char *)(r5) + (32)));
    r23 = (unsigned int)&lbl_8323B230;
    *(__vector4 *)(r9) = v8;
    v124 = __vaddfp(v7, v6);
    v5 = v9;
    v126 = v9;
    v5 = __vrlimi(v5, v0, 0x1, 0);
    v10 = v5;
    v13 = __vrefp(v10);
    v0 = __vnmsubfp(v13, v10, v0);
    v0 = __vmaddfp(v0, v13, v13);
L_82D37590:
    v0 = *(const __vector4 *)(r4);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (38))));
    v12 = *(const __vector4 *)(((const char *)(r4) + (int)(r26)));
    v13 = __vsubfp(v0, v124);
    v0 = __vaddfp(v12, v124);
    if (((r11) == (32767))) goto L_82D375C4;
    r10 = (r11 << 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r11 = r11 + r10;
    r11 = (r11 << 4);
    r31 = r11 + r9;
    goto L_82D375C8;
L_82D375C4:
    r31 = 0;
L_82D375C8:
    v13 = __vsubfp(v13, v127);
    v12 = *(const __vector4 *)(r27);
    v11 = __vsubfp(v0, v127);
    r11 = 128;
    v10 = *(const __vector4 *)(((const char *)(r23) + (128)));
    v9 = __vmulfp(v13, v126);
    v7 = __vmulfp(v11, v126);
    v6 = __vminfp(v9, v7);
    v5 = __vmaxfp(v9, v7);
    v4 = __vspltw(v6, 0x2);
    v3 = __vmaxfp(v6, v12);
    v2 = __vspltw(v6, 0x1);
    v1 = __vminfp(v5, v8);
    v31 = __vspltw(v5, 0x2);
    v30 = __vspltw(v5, 0x1);
    v29 = __vmaxfp(v2, v4);
    v28 = __vminfp(v30, v31);
    v27 = __vmaxfp(v3, v29);
    v26 = __vminfp(v1, v28);
    v25 = __vcmpgtfp(v26, v27);
    v24 = __vand(v25, v10);
    v23 = __vcmpequwR(v24, v125, &cr6);
    r9 = (~(r10 | r10));
    r8 = (r9 & 0x00000080u);
    if (((r8) == (0))) goto L_82D376B8;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (36))));
    r10 = (r11 & 0xFFFF8000u);
    if (((r10) != (0))) goto L_82D37660;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (28))));
    r11 = r11 + r10;
    r11 = (r11 << 4);
    r4 = r11 + r9;
    goto L_82D37590;
L_82D37660:
    if (((r25) == (0))) goto L_82D37698;
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r25;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r9 = ((unsigned int)stack) + (80);
    *(float *)((stack + (80))) = (float)(f1);
    r8 = ((unsigned int)stack) + (80);
    v0 = *(const __vector4 *)(r9);
    v8 = __vspltw(v0, 0x0);
    *(__vector4 *)(r8) = v8;
    goto L_82D376B4;
L_82D37698:
    if (((r29) == (0))) goto L_82D376B4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    r29 = r29 + (4);
    if (((int)(r28) >= (int)(r24))) goto L_82D376C4;
L_82D376B4:
    r28 = r28 + (1);
L_82D376B8:
    r4 = r31;
    if (((r31) != (0))) goto L_82D37590;
L_82D376C4:
    r3 = r28;
    r12 = ((unsigned int)stack) + (-80);
    r3 = (unsigned int)__restvmx_124(r3, r4);
    return v1;
}
