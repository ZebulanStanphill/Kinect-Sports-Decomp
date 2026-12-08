#include "xdk/vectorintrinsics.h"

extern unsigned int fn_82527EF0();
extern int fn_82574340();
extern int fn_82574438();
extern float lbl_821917A8;

__vector4 fn_82528018(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6)
{
    __declspec(align(16)) unsigned char stack_buf[464];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v29, v30, v31, v67, v76, v77;
    unsigned int cr6 = 0;

    r31 = r3;
    r28 = r4;
    r29 = r5;
    r30 = r6;
    r3 = (unsigned int)fn_82527EF0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (76))));
    if (((r11) != (0))) goto L_8252804C;
L_82528044:
    r5 = 0;
    goto L_82528068;
L_8252804C:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2240))));
    if (((r10) == (0))) goto L_82528044;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    r11 = r11 + (32);
    r11 = (r11 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
L_82528068:
    r4 = r3 + (240);
    r6 = ((unsigned int)stack) + (96);
    r3 = r30;
    r3 = (unsigned int)fn_82574438(r3, r4, r5);
    r10 = ((unsigned int)stack) + (128);
    r9 = ((unsigned int)stack) + (144);
    v0 = __vspltw(v76, 0x2);
    r8 = ((unsigned int)stack) + (112);
    v11 = __vspltw(v76, 0x1);
    r7 = ((unsigned int)stack) + (96);
    v10 = __vspltw(v76, 0x0);
    v12 = v67;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    v5 = *(const __vector4 *)(r10);
    v13 = v77;
    v4 = *(const __vector4 *)(r9);
    v0 = __vmaddfp(v5, v0, v4);
    v3 = *(const __vector4 *)(r8);
    v2 = *(const __vector4 *)(r7);
    v0 = __vmaddfp(v11, v3, v0);
    v0 = __vmaddfp(v10, v2, v0);
    v1 = __vsel(v0, v13, v12);
    if (((r11) != (0))) goto L_825280D0;
L_825280C8:
    r5 = 0;
    goto L_825280EC;
L_825280D0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2240))));
    if (((r10) == (0))) goto L_825280C8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (68))));
    r11 = r11 + (32);
    r11 = (r11 << 2);
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
L_825280EC:
    r11 = 80;
    r6 = ((unsigned int)stack) + (80);
    r4 = r31 + (240);
    r3 = r29;
    v31 = *(const __vector4 *)(((const char *)(r31) + (80)));
    r3 = (unsigned int)fn_82574340(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = (unsigned int)&lbl_821917A8;
    r9 = 44;
    r10 = (unsigned int)&lbl_821917A8;
    r8 = 0;
    v0 = *(const __vector4 *)(r11);
    v13 = __vsubfp(v1, v0);
    v12 = __lvlx((const void *)(r10), (int)(44));
    v12 = __vspltw(v12, 0x0);
    v13 = __vrlimi(v13, v12, 0x1, 0);
    v13 = __vcmpbfpR(v13, v12, &cr6);
    if ((cr6 & 0x20)) goto L_82528208;
    v0 = __vsubfp(v31, v0);
    v13 = __vspltisw(0x0);
    r11 = 16;
    r10 = 32;
    r9 = 48;
    v13 = __vupkd3d(v13, 0x4);
    v12 = v13;
    v10 = __vpermwi(v13, 186);
    v11 = __vpermwi(v13, 234);
    v13 = __vpermwi(v13, 174);
    v0 = __vaddfp(v1, v0);
    v9 = __vmrghw(v11, v13);
    v13 = __vmrglw(v11, v13);
    v0 = __vsubfp(v0, v1);
    v12 = __vrlimi(v12, v0, 0xe, 0);
    v0 = __vmrghw(v10, v12);
    v12 = __vmrglw(v10, v12);
    v11 = __vmrghw(v9, v0);
    v10 = __vmrghw(v13, v12);
    v0 = __vmrglw(v9, v0);
    v13 = __vmrglw(v13, v12);
    v12 = __vmsum4fp(v2, v11);
    v9 = __vmsum4fp(v2, v10);
    v8 = __vmsum4fp(v2, v0);
    v7 = __vmsum4fp(v2, v13);
    v6 = __vmsum4fp(v3, v13);
    v2 = __vmsum4fp(v3, v0);
    v30 = __vmsum4fp(v5, v0);
    v31 = __vmsum4fp(v5, v13);
    v1 = __vmsum4fp(v3, v10);
    v29 = __vmsum4fp(v5, v10);
    v3 = __vmsum4fp(v3, v11);
    v5 = __vmsum4fp(v5, v11);
    v13 = __vmsum4fp(v4, v13);
    v0 = __vmsum4fp(v4, v0);
    v10 = __vmsum4fp(v4, v10);
    v11 = __vmsum4fp(v4, v11);
    v12 = __vmrghw(v12, v9);
    v9 = __vmrghw(v8, v7);
    v8 = __vmrghw(v2, v6);
    v12 = __vmrghw(v12, v9);
    v9 = __vmrghw(v30, v31);
    v7 = __vmrghw(v3, v1);
    v6 = __vmrghw(v5, v29);
    v0 = __vmrghw(v0, v13);
    *(__vector4 *)(r28) = v12;
    v8 = __vmrghw(v7, v8);
    v13 = __vmrghw(v11, v10);
    v12 = __vmrghw(v6, v9);
    v0 = __vmrghw(v13, v0);
    *(__vector4 *)(((const char *)(r28) + (16))) = v8;
    *(__vector4 *)(((const char *)(r28) + (32))) = v12;
    *(__vector4 *)(((const char *)(r28) + (48))) = v0;
L_82528208:
    return v1;
}
