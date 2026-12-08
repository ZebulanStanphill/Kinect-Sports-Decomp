#include "xdk/vectorintrinsics.h"

void __dcbf(int offset, const void *base);

extern void fn_825330A8();
extern int fn_82630B08();
extern unsigned int lbl_8320A898[];

__vector4 fn_825331A8(unsigned int r3, unsigned int r4)
{
    unsigned int r5, r6, r7, r8, r9, r10, r11, r29, r30, r31;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v26, v27, v28, v29, v30, v31;

    r31 = r3;
    r29 = r4;
    fn_825330A8(r3);
    r7 = 32;
    v13 = *(const __vector4 *)(r29);
    r8 = 48;
    r9 = 16;
    v0 = *(const __vector4 *)(((const char *)(r29) + (32)));
    v12 = *(const __vector4 *)(((const char *)(r29) + (48)));
    v11 = *(const __vector4 *)(((const char *)(r29) + (16)));
    v9 = __vmrglw(v13, v0);
    v10 = __vmrghw(v13, v0);
    v13 = __vmrghw(v11, v12);
    v11 = __vmrglw(v11, v12);
    v0 = __vmrghw(v10, v13);
    v12 = __vmrghw(v9, v11);
    v13 = __vmrglw(v10, v13);
    v11 = __vmrglw(v9, v11);
    r30 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8))));
    if (((int)(r30) <= (int)(0))) goto L_825333A4;
    r11 = 0;
    r6 = r30;
L_82533210:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r10) == (0))) goto L_825332D8;
    r5 = r10 + r11;
    v10 = *(const __vector4 *)(((const char *)(r10) + (int)(r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r10 = r10 + r11;
    v9 = *(const __vector4 *)(((const char *)(r5) + (int)(r7)));
    v7 = *(const __vector4 *)(((const char *)(r5) + (int)(r9)));
    v8 = *(const __vector4 *)(((const char *)(r5) + (int)(r8)));
    v6 = __vmrghw(v10, v9);
    v10 = __vmrglw(v10, v9);
    v9 = __vmrghw(v7, v8);
    v8 = __vmrglw(v7, v8);
    v7 = __vmrghw(v6, v9);
    v5 = __vmrghw(v10, v8);
    v10 = __vmrglw(v10, v8);
    v9 = __vmrglw(v6, v9);
    v8 = __vmsum4fp(v0, v7);
    v6 = __vmsum4fp(v0, v5);
    v3 = __vmsum4fp(v0, v10);
    v4 = __vmsum4fp(v0, v9);
    v2 = __vmsum4fp(v13, v10);
    v29 = __vmsum4fp(v12, v10);
    v1 = __vmsum4fp(v13, v9);
    v28 = __vmsum4fp(v12, v9);
    v31 = __vmsum4fp(v13, v5);
    v30 = __vmsum4fp(v13, v7);
    v27 = __vmsum4fp(v12, v5);
    v26 = __vmsum4fp(v12, v7);
    v10 = __vmsum4fp(v11, v10);
    v9 = __vmsum4fp(v11, v9);
    v5 = __vmsum4fp(v11, v5);
    v7 = __vmsum4fp(v11, v7);
    v8 = __vmrghw(v8, v6);
    v6 = __vmrghw(v4, v3);
    v4 = __vmrghw(v1, v2);
    v8 = __vmrghw(v8, v6);
    v6 = __vmrghw(v28, v29);
    v3 = __vmrghw(v30, v31);
    v2 = __vmrghw(v26, v27);
    v10 = __vmrghw(v9, v10);
    *(__vector4 *)(r10) = v8;
    v4 = __vmrghw(v3, v4);
    v9 = __vmrghw(v7, v5);
    v8 = __vmrghw(v2, v6);
    v10 = __vmrghw(v9, v10);
    *(__vector4 *)(((const char *)(r10) + (int)(r9))) = v4;
    *(__vector4 *)(((const char *)(r10) + (int)(r7))) = v8;
    *(__vector4 *)(((const char *)(r10) + (int)(r8))) = v10;
L_825332D8:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = r6 + (-1);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r4 = r10 + r11;
    r10 = r11 + r5;
    r11 = r11 + (64);
    v9 = *(const __vector4 *)(r4);
    v10 = *(const __vector4 *)(((const char *)(r4) + (int)(r7)));
    v7 = *(const __vector4 *)(((const char *)(r4) + (int)(r9)));
    v8 = *(const __vector4 *)(((const char *)(r4) + (int)(r8)));
    v6 = __vmrghw(v9, v10);
    v10 = __vmrglw(v9, v10);
    v9 = __vmrghw(v7, v8);
    v8 = __vmrglw(v7, v8);
    v7 = __vmrghw(v6, v9);
    v5 = __vmrghw(v10, v8);
    v10 = __vmrglw(v10, v8);
    v9 = __vmrglw(v6, v9);
    v8 = __vmsum4fp(v0, v7);
    v6 = __vmsum4fp(v0, v5);
    v3 = __vmsum4fp(v0, v10);
    v4 = __vmsum4fp(v0, v9);
    v2 = __vmsum4fp(v13, v10);
    v29 = __vmsum4fp(v12, v10);
    v1 = __vmsum4fp(v13, v9);
    v28 = __vmsum4fp(v12, v9);
    v31 = __vmsum4fp(v13, v5);
    v30 = __vmsum4fp(v13, v7);
    v27 = __vmsum4fp(v12, v5);
    v26 = __vmsum4fp(v12, v7);
    v10 = __vmsum4fp(v11, v10);
    v9 = __vmsum4fp(v11, v9);
    v5 = __vmsum4fp(v11, v5);
    v7 = __vmsum4fp(v11, v7);
    v8 = __vmrghw(v8, v6);
    v6 = __vmrghw(v4, v3);
    v4 = __vmrghw(v1, v2);
    v8 = __vmrghw(v8, v6);
    v6 = __vmrghw(v28, v29);
    v3 = __vmrghw(v30, v31);
    v2 = __vmrghw(v26, v27);
    v10 = __vmrghw(v9, v10);
    *(__vector4 *)(r10) = v8;
    v4 = __vmrghw(v3, v4);
    v9 = __vmrghw(v7, v5);
    v8 = __vmrghw(v2, v6);
    v10 = __vmrghw(v9, v10);
    *(__vector4 *)(((const char *)(r10) + (int)(r9))) = v4;
    *(__vector4 *)(((const char *)(r10) + (int)(r7))) = v8;
    *(__vector4 *)(((const char *)(r10) + (int)(r8))) = v10;
    if (((r6) != (0))) goto L_82533210;
L_825333A4:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r29 = (unsigned int)&lbl_8320A898;
    if (((r4) == (0))) goto L_825333E8;
    r10 = (r30 << 6);
    r11 = (r4 & 0xFFFFFF80u);
    r10 = r10 + r4;
    goto L_825333CC;
L_825333C4:
    __dcbf((int)(0), (const void *)(r11));
    r11 = r11 + (128);
L_825333CC:
    if (((r11) < (r10))) goto L_825333C4;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8))));
    r6 = 0;
    r3 = (unsigned int)fn_82630B08(r4, r5);
L_825333E8:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    r10 = (r30 << 6);
    r11 = (r4 & 0xFFFFFF80u);
    r10 = r10 + r4;
    goto L_82533404;
L_825333FC:
    __dcbf((int)(0), (const void *)(r11));
    r11 = r11 + (128);
L_82533404:
    if (((r11) < (r10))) goto L_825333FC;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (8))));
    r6 = 0;
    r3 = (unsigned int)fn_82630B08(r3, r4, r5);
    return v1;
}
