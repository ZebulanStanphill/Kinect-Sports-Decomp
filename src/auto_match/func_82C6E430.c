#include "xdk/vectorintrinsics.h"

void fn_82C6E430(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0;
    __vector4 v0, v5, v6, v7, v8, v9, v10, v11, v12, v13, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    unsigned int ctr = 0;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (15396))));
    r8 = 0x00800000u;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (15392))));
    r5 = ((unsigned int)stack) + (-16);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3832))));
    r4 = r8 | 0x80u;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3844))));
    r6 = (unsigned int)((int)r9 * (int)r7);
    v0 = __vspltisb(-0x1);
    *(unsigned int *)((stack + (-16))) = (unsigned int)(r4);
    v12 = __vspltisw(0x0);
    v63 = *(const __vector4 *)(r5);
    v13 = __vspltw(v63, 0x0);
    r9 = (unsigned int)((int)r6 >> 4);
    v0 = __vmrghb(v12, v0);
    r8 = (r10 | r11);
    r7 = (r9 << 4);
    r4 = (r8 & 0xFu);
    r5 = 16;
    r7 = r6 - r7;
    if (((r4) == (0))) goto L_82C6E4D0;
    if (((int)(r9) <= (int)(0))) goto L_82C6E4F8;
    ctr = r9;
    r9 = r5;
    r8 = r5;
L_82C6E49C:
    v62 = __lvrx((const void *)(r9), (int)(r10));
    v61 = __lvlx((const void *)(r10), (int)(0));
    r10 = r10 + (16);
    v60 = __lvrx((const void *)(r8), (int)(r11));
    v12 = __vor(v61, v62);
    v59 = __lvlx((const void *)(r11), (int)(0));
    v11 = __vor(v59, v60);
    v10 = __vaddubs(v11, v12);
    __stvlx(v10, (void *)(r11), (int)(0));
    __stvrx(v10, (void *)(r11), (int)(r5));
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82C6E49C;
    goto L_82C6E4F8;
L_82C6E4D0:
    if (((int)(r9) <= (int)(0))) goto L_82C6E4F8;
    ctr = r9;
L_82C6E4DC:
    v12 = *(const __vector4 *)(r11);
    v11 = *(const __vector4 *)(r10);
    r10 = r10 + (16);
    v10 = __vaddubs(v12, v11);
    *(__vector4 *)(r11) = v10;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82C6E4DC;
L_82C6E4F8:
    if (((int)(r7) <= (int)(0))) goto L_82C6E52C;
    r8 = r10 - r11;
    ctr = r7;
L_82C6E508:
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r8) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r10 = r9 + r10;
    if (((int)(r10) <= (int)(255))) goto L_82C6E520;
    r10 = 255;
L_82C6E520:
    *(unsigned char *)((r11)) = (unsigned char)(r10);
    r11 = r11 + (1);
    if (--ctr != 0) goto L_82C6E508;
L_82C6E52C:
    r9 = (unsigned int)((int)r6 >> 2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3836))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3848))));
    r8 = (r10 | r11);
    r9 = (unsigned int)((int)r6 >> 4);
    r7 = (r8 & 0xFu);
    r4 = (r9 << 4);
    r7 = r6 - r4;
    if (((r7) == (0))) goto L_82C6E5D0;
    if (((int)(r9) <= (int)(0))) goto L_82C6E628;
    ctr = r9;
    r9 = r5;
    r8 = r5;
L_82C6E56C:
    v58 = __lvrx((const void *)(r9), (int)(r11));
    v57 = __lvlx((const void *)(r11), (int)(0));
    v56 = __lvrx((const void *)(r8), (int)(r10));
    v55 = __vor(v57, v58);
    v54 = __lvlx((const void *)(r10), (int)(0));
    r10 = r10 + (16);
    v53 = __vor(v54, v56);
    v12 = __vand(v52, v0);
    v11 = __vand(v51, v0);
    v10 = __vand(v50, v0);
    v9 = __vand(v49, v0);
    v8 = __vaddshs(v12, v10);
    v7 = __vaddshs(v11, v9);
    v6 = __vsubshs(v8, v13);
    v5 = __vsubshs(v7, v13);
    __stvlx(v48, (void *)(r11), (int)(0));
    __stvrx(v48, (void *)(r11), (int)(r5));
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82C6E56C;
    goto L_82C6E628;
L_82C6E5D0:
    if (((int)(r9) <= (int)(0))) goto L_82C6E628;
    ctr = r9;
L_82C6E5DC:
    v47 = *(const __vector4 *)(r11);
    v46 = *(const __vector4 *)(r10);
    r10 = r10 + (16);
    v12 = __vand(v45, v0);
    v11 = __vand(v44, v0);
    v10 = __vand(v43, v0);
    v9 = __vand(v42, v0);
    v8 = __vaddshs(v12, v11);
    v7 = __vaddshs(v9, v10);
    v6 = __vsubshs(v8, v13);
    v5 = __vsubshs(v7, v13);
    *(__vector4 *)(r11) = v41;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82C6E5DC;
L_82C6E628:
    if (((int)(r7) <= (int)(0))) goto L_82C6E670;
    ctr = r7;
    r8 = r11 + (-1);
L_82C6E638:
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (1))));
    r11 = r9 + r7;
    r11 = r11 + (-128);
    if (((int)(r11) <= (int)(255))) goto L_82C6E658;
    r11 = 255;
    goto L_82C6E664;
L_82C6E658:
    r9 = (r11 >> 31);
    r9 = r9 + (-1);
    r11 = (r9 & r11);
L_82C6E664:
    r10 = r10 + (1);
    *(unsigned char *)(((char *)(r8) + (1))) = (unsigned char)(r11);
    r8 = (unsigned int)(((char *)(r8) + (1)));
    if (--ctr != 0) goto L_82C6E638;
L_82C6E670:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3840))));
    r9 = (unsigned int)((int)r6 >> 4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (3852))));
    r8 = (r9 << 4);
    r4 = (r10 | r11);
    r7 = r6 - r8;
    r3 = (r4 & 0xFu);
    if (((r3) == (0))) goto L_82C6E70C;
    if (((int)(r9) <= (int)(0))) goto L_82C6E764;
    ctr = r9;
    r9 = r5;
    r8 = r5;
L_82C6E6A8:
    v40 = __lvrx((const void *)(r9), (int)(r11));
    v39 = __lvlx((const void *)(r11), (int)(0));
    v38 = __lvrx((const void *)(r8), (int)(r10));
    v37 = __vor(v39, v40);
    v36 = __lvlx((const void *)(r10), (int)(0));
    r10 = r10 + (16);
    v35 = __vor(v36, v38);
    v12 = __vand(v34, v0);
    v11 = __vand(v33, v0);
    v10 = __vand(v32, v0);
    v9 = __vand(v63, v0);
    v8 = __vaddshs(v12, v10);
    v7 = __vaddshs(v11, v9);
    v6 = __vsubshs(v8, v13);
    v5 = __vsubshs(v7, v13);
    __stvlx(v62, (void *)(r11), (int)(0));
    __stvrx(v62, (void *)(r11), (int)(r5));
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82C6E6A8;
    goto L_82C6E764;
L_82C6E70C:
    if (((int)(r9) <= (int)(0))) goto L_82C6E764;
    ctr = r9;
L_82C6E718:
    v61 = *(const __vector4 *)(r11);
    v60 = *(const __vector4 *)(r10);
    r10 = r10 + (16);
    v12 = __vand(v59, v0);
    v11 = __vand(v58, v0);
    v10 = __vand(v57, v0);
    v9 = __vand(v56, v0);
    v8 = __vaddshs(v12, v11);
    v7 = __vaddshs(v9, v10);
    v6 = __vsubshs(v8, v13);
    v5 = __vsubshs(v7, v13);
    *(__vector4 *)(r11) = v55;
    r11 = r11 + (16);
    if (--ctr != 0) goto L_82C6E718;
L_82C6E764:
    ctr = r7;
    r8 = r11 + (-1);
L_82C6E774:
    r9 = (unsigned int)(*(const unsigned char *)((r10)));
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r8) + (1))));
    r11 = r9 + r7;
    r11 = r11 + (-128);
    if (((int)(r11) <= (int)(255))) goto L_82C6E794;
    r11 = 255;
    goto L_82C6E7A0;
L_82C6E794:
    r9 = (r11 >> 31);
    r9 = r9 + (-1);
    r11 = (r9 & r11);
L_82C6E7A0:
    r10 = r10 + (1);
    *(unsigned char *)(((char *)(r8) + (1))) = (unsigned char)(r11);
    r8 = (unsigned int)(((char *)(r8) + (1)));
    if (--ctr != 0) goto L_82C6E774;
    return;
}
