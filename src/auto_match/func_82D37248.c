#include "xdk/vectorintrinsics.h"

extern unsigned int lbl_82132CD0[];
extern unsigned int lbl_8323B1A0[];
extern unsigned int lbl_8323B230[];

__vector4 fn_82D37248(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[544];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v126, v127;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    r11 = ((unsigned int)stack) + (80);
    f0 = (double)(*(const float *)((r8)));
    r10 = ((unsigned int)stack) + (80);
    f13 = (double)(*(const float *)(((char *)(r8) + (4))));
    f12 = (double)(*(const float *)(((char *)(r8) + (8))));
    r9 = (unsigned int)&lbl_82132CD0;
    f11 = (double)(*(const float *)(((char *)(r8) + (12))));
    r22 = r3;
    *(float *)((stack + (80))) = (float)(f0);
    r27 = r4;
    *(float *)((stack + (84))) = (float)(f13);
    *(unsigned int *)((stack + (324))) = (unsigned int)(r5);
    *(float *)((stack + (88))) = (float)(f12);
    r26 = r6;
    *(float *)((stack + (92))) = (float)(f11);
    r23 = r7;
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)&lbl_8323B230;
    *(__vector4 *)(r10) = v0;
    r10 = (unsigned int)&lbl_8323B1A0;
    r19 = r6 + (48);
    v126 = __vspltisw(0x0);
    r18 = r6 + (64);
    r17 = r6 + (16);
    r16 = r6 + (80);
    r15 = r6 + (32);
    r14 = 16;
    r24 = (unsigned int)&lbl_8323B230;
    r21 = (unsigned int)&lbl_8323B1A0;
    r20 = (unsigned int)&lbl_82132CD0;
L_82D372DC:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (38))));
    v0 = *(const __vector4 *)(r27);
    v13 = *(const __vector4 *)(((const char *)(r27) + (int)(r14)));
    if (((r11) == (32767))) goto L_82D37308;
    r10 = (r11 << 1);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (28))));
    r11 = r11 + r10;
    r11 = (r11 << 4);
    r25 = r11 + r9;
    goto L_82D3730C;
L_82D37308:
    r25 = 0;
L_82D3730C:
    v12 = __vspltw(v13, 0x0);
    v11 = *(const __vector4 *)(r26);
    v10 = __vspltw(v0, 0x0);
    v9 = *(const __vector4 *)(r17);
    v8 = __vspltw(v13, 0x1);
    v7 = *(const __vector4 *)(r19);
    v6 = __vspltw(v0, 0x1);
    v5 = *(const __vector4 *)(r18);
    v4 = __vsubfp(v12, v11);
    v3 = __vspltw(v13, 0x2);
    v2 = __vsubfp(v10, v11);
    v1 = __vspltw(v0, 0x2);
    v31 = __vsubfp(v8, v9);
    v30 = *(const __vector4 *)(r15);
    v29 = __vsubfp(v6, v9);
    v28 = *(const __vector4 *)(r16);
    v27 = __vsubfp(v3, v30);
    r11 = ((unsigned int)stack) + (80);
    v26 = __vsubfp(v1, v30);
    v25 = *(const __vector4 *)(r21);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (96))));
    r9 = (r10 << 4);
    v24 = *(const __vector4 *)(r11);
    v23 = __vmulfp(v4, v7);
    v22 = __vmulfp(v2, v7);
    v21 = *(const __vector4 *)(((const char *)(r9) + (int)(r24)));
    v20 = __vmulfp(v31, v5);
    v19 = __vmulfp(v29, v5);
    v18 = __vmulfp(v27, v28);
    v17 = __vmulfp(v26, v28);
    v16 = __vminfp(v22, v23);
    v15 = __vmaxfp(v22, v23);
    v14 = __vminfp(v19, v20);
    v63 = __vmaxfp(v19, v20);
    v62 = __vminfp(v17, v18);
    v61 = __vmaxfp(v17, v18);
    v60 = __vmaxfp(v16, v14);
    v59 = __vminfp(v15, v63);
    v58 = __vmaxfp(v60, v62);
    v57 = __vminfp(v59, v61);
    v56 = __vmaxfp(v58, v25);
    v55 = __vminfp(v57, v24);
    v54 = __vcmpgtfp(v55, v56);
    v127 = __vand(v54, v21);
    v53 = __vand(v127, v21);
    v52 = __vcmpequwR(v53, v126, &cr6);
    r7 = (~(r8 | r8));
    r6 = (r7 & 0x00000080u);
    if (((r6) == (0))) goto L_82D37468;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (36))));
    r10 = (r11 & 0xFFFF8000u);
    if (((r10) != (0))) goto L_82D37404;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r27) + (32))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (28))));
    r11 = r11 + r10;
    r11 = (r11 << 4);
    r27 = r11 + r9;
    goto L_82D372DC;
L_82D37404:
    r11 = ((unsigned int)stack) + (80);
    r31 = r23;
    r29 = r20 - r23;
    r28 = r11 - r23;
    r30 = 4;
L_82D37418:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r29) + (int)(r31))));
    r10 = (r11 << 4);
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r24)));
    v13 = __vand(v127, v0);
    v12 = __vcmpequwR(v13, v126, &cr6);
    r8 = (~(r9 | r9));
    r7 = (r8 & 0x00000080u);
    if (((r7) == (0))) goto L_82D3745C;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = r27;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    *(float *)(((const char *)(r28) + (int)(r31))) = (float)(f1);
L_82D3745C:
    r30 = r30 + (-1);
    r31 = r31 + (4);
    if (((r30) != (0))) goto L_82D37418;
L_82D37468:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (324))));
    if (((r25) == (r11))) goto L_82D3747C;
    r27 = r25;
    goto L_82D372DC;
L_82D3747C:
    return v1;
}
