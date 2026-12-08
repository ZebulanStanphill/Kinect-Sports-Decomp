#include "xdk/vectorintrinsics.h"

extern int __restvmx_122();
extern int fn_82522DF8();
extern void fn_825C1B48();
extern int fn_825C2178();
extern unsigned int lbl_82192730[];
extern unsigned int lbl_82196750[];
extern unsigned int lbl_83282260[];

void fn_825C1C70(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[752];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v122, v123, v124, v125, v126, v127;
    unsigned int cr6 = 0;

    r12 = ((unsigned int)stack) + (-144);
    r20 = (unsigned int)&lbl_83282260;
    v122 = v1;
    r27 = r3;
    r18 = r4;
    r16 = r6;
    r19 = r7;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83282260)));
    if (((int)(r11) >= (int)(20))) goto L_825C2164;
    r11 = (unsigned int)&lbl_82196750;
    r11 = (unsigned int)&lbl_82196750;
    v126 = *(const __vector4 *)(r11);
    if (((r5) >= (r6))) goto L_825C1CCC;
    v0 = __vspltisw(-0x1);
    v0 = __vslw(v0, v0);
    v126 = __vxor(v2, v0);
    v126 = __vrlimi(v126, v2, 0x1, 0);
L_825C1CCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r18) + (76))));
    r17 = 4;
    r10 = ((unsigned int)stack) + (80);
    r6 = (unsigned int)(*(const unsigned int *)((r27)));
    r21 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (552))));
    v0 = __lvlx((const void *)(r11), (int)(0));
    f0 = (double)(*(const float *)(((char *)(r11) + (36))));
    v13 = __lvlx((const void *)(r11), (int)(4));
    f0 = (double)(float)(f0 * f0);
    *(float *)((stack + (80))) = (float)(f0);
    v125 = __vspltw(v0, 0x0);
    v0 = __lvlx((const void *)(r10), (int)(0));
    v124 = __vspltw(v13, 0x0);
    v123 = __vspltw(v0, 0x0);
    if (((r6) == (0))) goto L_825C1E10;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r8 = r21;
    if (((int)(r11) <= (int)(0))) goto L_825C1E10;
    r7 = (r11 & 0xFFFFFFFFu);
    r11 = r21;
    r10 = ((unsigned int)stack) + (96);
L_825C1D2C:
    r9 = r11 + r6;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    if (((r4) != (0))) goto L_825C1D48;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    if (((r4) == (0))) goto L_825C1DFC;
L_825C1D48:
    v0 = __vspltisw(-0x1);
    v13 = *(const __vector4 *)(r9);
    v12 = __vspltisw(0x0);
    v11 = __vpermwi(v2, 177);
    v10 = __vpermwi(v2, 78);
    v0 = __vslw(v0, v0);
    v9 = __vpermwi(v2, 228);
    v12 = __vrlimi(v12, v13, 0xe, 0);
    v13 = __vxor(v2, v0);
    v8 = __vpermwi(v12, 177);
    v7 = __vpermwi(v12, 78);
    v6 = __vpermwi(v12, 228);
    v13 = __vrlimi(v13, v2, 0x1, 0);
    v5 = __vxor(v13, v0);
    v4 = v5;
    v3 = v5;
    v1 = v5;
    v5 = __vrlimi(v5, v13, 0xb, 0);
    v4 = __vrlimi(v4, v13, 0x1, 0);
    v3 = __vrlimi(v3, v13, 0xd, 0);
    v1 = __vrlimi(v1, v13, 0x7, 0);
    v13 = __vmsum4fp(v4, v12);
    v12 = __vmsum4fp(v3, v8);
    v8 = __vmsum4fp(v1, v7);
    v7 = __vmsum4fp(v5, v6);
    v13 = __vmrghw(v12, v13);
    v12 = __vmrghw(v7, v8);
    v13 = __vmrghw(v12, v13);
    v0 = __vxor(v13, v0);
    v12 = v0;
    v8 = v0;
    v7 = v0;
    v0 = __vrlimi(v0, v13, 0xb, 0);
    v12 = __vrlimi(v12, v13, 0x1, 0);
    v8 = __vrlimi(v8, v13, 0xd, 0);
    v7 = __vrlimi(v7, v13, 0x7, 0);
    v0 = __vmsum4fp(v0, v9);
    v13 = __vmsum4fp(v12, v2);
    v12 = __vmsum4fp(v8, v11);
    v11 = __vmsum4fp(v7, v10);
    v13 = __vmrghw(v12, v13);
    v0 = __vmrghw(v0, v11);
    v0 = __vmrghw(v0, v13);
    v0 = __vaddfp(v0, v122);
    *(__vector4 *)(r10) = v0;
L_825C1DFC:
    r8 = r8 + (1);
    r11 = r11 + (32);
    r10 = r10 + (16);
    if (((int)(r8) < (int)(r7))) goto L_825C1D2C;
L_825C1E10:
    r24 = r5;
    r23 = r21;
    if (((r5) >= (r16))) goto L_825C2164;
    r11 = (unsigned int)&lbl_82192730;
    r25 = 16;
    r22 = (unsigned int)&lbl_82192730;
L_825C1E2C:
    r11 = (unsigned int)(*(const unsigned int *)((r24)));
    v0 = __lvlx((const void *)(r24), (int)(r17));
    r10 = (r11 & 0x00000004u);
    v0 = __vspltw(v0, 0x0);
    if (((r10) != (0))) goto L_825C2158;
    r10 = (r11 & 0x00000002u);
    if (((r10) != (0))) goto L_825C2158;
    r11 = (r11 & 0x00000008u);
    if (((r11) != (0))) goto L_825C2158;
    v127 = __vpermwi(v0, 24);
    v0 = __vpermwi(v125, 24);
    v0 = __vcmpgtfpR(v127, v0, &cr6);
    if (!(cr6 & 0x20)) goto L_825C2158;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (20))));
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r19) + (32))));
    r9 = r24 - r11;
    r8 = (unsigned int)(*(const unsigned short *)(((char *)(r19) + (12))));
    r11 = (unsigned int)(*(const unsigned int *)((r19)));
    r10 = (unsigned int)((int)r9 / (int)r10);
    r7 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (unsigned int)((int)r10 * (int)r8);
    r31 = r10 + r11;
    if (((r7) == (0))) goto L_825C1EFC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r8 = r21;
    if (((int)(r11) <= (int)(0))) goto L_825C1F10;
    r11 = r21;
    r10 = ((unsigned int)stack) + (96);
L_825C1EA4:
    r9 = r11 + r7;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (16))));
    if (((r6) != (0))) goto L_825C1EC0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (20))));
    if (((r9) == (0))) goto L_825C1EE0;
L_825C1EC0:
    v0 = *(const __vector4 *)(r10);
    v13 = __vpermwi(v123, 24);
    v12 = *(const __vector4 *)(r31);
    v0 = __vsubfp(v12, v0);
    v0 = __vmsum3fp(v0, v0);
    v0 = __vpermwi(v0, 24);
    v0 = __vcmpgtfpR(v0, v13, &cr6);
    if (!(cr6 & 0x20)) goto L_825C2158;
L_825C1EE0:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r8 = r8 + (1);
    r11 = r11 + (32);
    r10 = r10 + (16);
    if (((int)(r8) < (int)(r9))) goto L_825C1EA4;
    goto L_825C1F10;
L_825C1EFC:
    r3 = 320;
    r3 = (unsigned int)fn_82522DF8(r3);
    *(unsigned int *)((r27)) = (unsigned int)(r3);
    if (((r3) == (0))) goto L_825C2164;
L_825C1F10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r30 = r23;
    if (((int)(r23) >= (int)(r11))) goto L_825C2164;
    r9 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (r23 << 5);
L_825C1F28:
    r10 = r11 + r9;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    if (((r8) != (0))) goto L_825C1F44;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (20))));
    if (((r10) == (0))) goto L_825C1F5C;
L_825C1F44:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8))));
    r30 = r30 + (1);
    r11 = r11 + (32);
    if (((int)(r30) < (int)(r10))) goto L_825C1F28;
    goto L_825C2164;
L_825C1F5C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (264))));
    r23 = r30 + (1);
    r11 = (r11 & 0x00000010u);
    if (((r11) != (0))) goto L_825C1F74;
    r29 = (unsigned int)(*(const unsigned char *)(((char *)(r19) + (256))));
    goto L_825C1F78;
L_825C1F74:
    r29 = r21;
L_825C1F78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (156))));
    r10 = 1;
    r26 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (184))));
    r9 = (r11 & 0x00000800u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r10);
    if (((r9) != (0))) goto L_825C1F9C;
    r11 = (r11 & 0x00002000u);
    r11 = 1;
    if (((r11) != (0))) goto L_825C1FA0;
L_825C1F9C:
    r11 = r21;
L_825C1FA0:
    v0 = __vpermwi(v124, 24);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    v0 = __vcmpgtfpR(v127, v0, &cr6);
    r10 = r31;
    r8 = 0;
    r7 = ((unsigned int)stack) + (80);
    r6 = ((unsigned int)stack) + (84);
    r5 = r26;
    r4 = r29;
    r3 = r18;
    fn_825C1B48(r3, r4, r5, r6, r7, r8, r9, r10);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r28) == (0))) goto L_825C2028;
    v0 = __lvlx((const void *)(r22), (int)(r17));
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r30 << 5);
    v0 = __vspltw(v0, 0x0);
    v13 = *(const __vector4 *)(((const char *)(r31) + (int)(r25)));
    r11 = r10 + r11;
    r4 = r11 + (16);
    v1 = __vmulfp(v13, v0);
    if (((int)(r9) < (int)(20))) goto L_825C2014;
    r3 = r21;
    goto L_825C2024;
L_825C2014:
    r6 = r31;
    r5 = r29;
    r3 = r18;
    r3 = (unsigned int)fn_825C2178(r3, r4, r5);
L_825C2024:
    r28 = r3;
L_825C2028:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    if (((r3) == (0))) goto L_825C206C;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = (r30 << 5);
    v1 = *(const __vector4 *)(((const char *)(r31) + (int)(r25)));
    r11 = r10 + r11;
    r4 = r11 + (20);
    if (((int)(r9) < (int)(20))) goto L_825C205C;
    r3 = r21;
    goto L_825C206C;
L_825C205C:
    r6 = r31;
    r5 = r26;
    r3 = r18;
    r3 = (unsigned int)fn_825C2178(r3, r4, r5);
L_825C206C:
    if (((r28) != (0))) goto L_825C207C;
    if (((r3) == (0))) goto L_825C2158;
L_825C207C:
    v13 = *(const __vector4 *)(r31);
    v0 = __vspltisw(-0x1);
    v13 = __vsubfp(v13, v122);
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (r30 << 5);
    v12 = __vspltisw(0x0);
    v11 = __vpermwi(v126, 177);
    r9 = (r30 << 4);
    v0 = __vslw(v0, v0);
    v10 = __vpermwi(v126, 78);
    v9 = __vpermwi(v126, 228);
    r8 = ((unsigned int)stack) + (96);
    v8 = __vxor(v126, v0);
    v8 = __vrlimi(v8, v126, 0x1, 0);
    *(__vector4 *)(((const char *)(r10) + (int)(r11))) = v13;
    r10 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = r10 + r11;
    v13 = *(const __vector4 *)(r11);
    v12 = __vrlimi(v12, v13, 0xe, 0);
    v13 = __vxor(v8, v0);
    v5 = __vpermwi(v12, 177);
    v3 = __vpermwi(v12, 78);
    v2 = __vpermwi(v12, 228);
    v7 = v13;
    v6 = v13;
    v4 = v13;
    v13 = __vrlimi(v13, v8, 0xb, 0);
    v7 = __vrlimi(v7, v8, 0x1, 0);
    v6 = __vrlimi(v6, v8, 0xd, 0);
    v4 = __vrlimi(v4, v8, 0x7, 0);
    v13 = __vmsum4fp(v13, v2);
    v12 = __vmsum4fp(v7, v12);
    v8 = __vmsum4fp(v6, v5);
    v7 = __vmsum4fp(v4, v3);
    v12 = __vmrghw(v8, v12);
    v13 = __vmrghw(v13, v7);
    v13 = __vmrghw(v13, v12);
    v0 = __vxor(v13, v0);
    v12 = v0;
    v8 = v0;
    v7 = v0;
    v0 = __vrlimi(v0, v13, 0xb, 0);
    v12 = __vrlimi(v12, v13, 0x1, 0);
    v8 = __vrlimi(v8, v13, 0xd, 0);
    v7 = __vrlimi(v7, v13, 0x7, 0);
    v0 = __vmsum4fp(v0, v9);
    v13 = __vmsum4fp(v12, v126);
    v12 = __vmsum4fp(v8, v11);
    v11 = __vmsum4fp(v7, v10);
    v13 = __vmrghw(v12, v13);
    v0 = __vmrghw(v0, v11);
    v0 = __vmrghw(v0, v13);
    *(__vector4 *)(r11) = v0;
    v0 = *(const __vector4 *)(r31);
    *(__vector4 *)(((const char *)(r9) + (int)(r8))) = v0;
L_825C2158:
    r24 = r24 + (12);
    if (((r24) < (r16))) goto L_825C1E2C;
L_825C2164:
    r12 = ((unsigned int)stack) + (-144);
    r3 = (unsigned int)__restvmx_122(r3, r4, r5);
    return;
}
