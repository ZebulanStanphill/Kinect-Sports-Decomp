#include "xdk/vectorintrinsics.h"

extern void fn_82264F18(unsigned int, unsigned int, unsigned int, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4, __vector4);
extern int fn_8249ABC0();
extern unsigned int fn_825129C8();
extern int fn_82512C30();
extern void fn_82A1C0C0();
extern int fn_82F4DA20();
extern unsigned int lbl_83265988[];
extern unsigned int lbl_832960A0[];

__vector4 fn_8249B210(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack[432];
    unsigned int r5, r6, r7, r8, r9, r10, r11, r12, r26, r27, r28, r29, r30, r31;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v27, v28, v29, v30, v31;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    r31 = r3;
    r26 = r4;
    r27 = 0;
    if (((r11) == (0))) goto L_8249B2B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (152))));
    if (((r11) != (0))) goto L_8249B2B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) == (3))) goto L_8249B2B0;
    r11 = (unsigned int)&lbl_832960A0;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_832960A0)));
    if (((r11) != (0))) goto L_8249B2B0;
    r11 = (unsigned int)&lbl_83265988;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265988)));
    if (((r11) == (0))) goto L_8249B2B0;
    r3 = (unsigned int)fn_82512C30();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (24))));
    goto L_8249B28C;
L_8249B27C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r9) != (0))) goto L_8249B2B0;
    r11 = r11 + (12);
L_8249B28C:
    if (((r11) != (r10))) goto L_8249B27C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (152))));
    if (((r11) != (0))) goto L_8249B2AC;
    r3 = 1;
    r3 = (unsigned int)fn_825129C8(r3);
    *(unsigned int *)(((char *)(r31) + (152))) = (unsigned int)(r3);
L_8249B2AC:
    r27 = 1;
L_8249B2B0:
    r3 = 2;
    r30 = 0;
    r28 = 0;
    r31 = -1;
    r3 = (unsigned int)fn_82F4DA20(r3);
    r11 = 6;
    r29 = r3;
    r9 = 0;
    r10 = r3 + (52);
    ctr = r11;
L_8249B2D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-4))));
    if (((r11) != (2))) goto L_8249B2F8;
    r28 = r28 + (1);
    if (((r31) != (-1))) goto L_8249B2F8;
    r30 = (unsigned int)(*(const unsigned int *)((r10)));
    r31 = r9;
L_8249B2F8:
    r9 = r9 + (1);
    r10 = r10 + (448);
    if (--ctr != 0) goto L_8249B2D8;
    if (((r27) != (0))) goto L_8249B32C;
    if (((r30) != (-1))) goto L_8249B324;
    if (((r26) != (0))) goto L_8249B324;
    r3 = 0;
    goto L_8249B444;
L_8249B324:
    r3 = 0;
    fn_82A1C0C0(r3);
L_8249B32C:
    if (((r26) != (0))) goto L_8249B440;
    r3 = (unsigned int)fn_8249ABC0(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) == (2))) goto L_8249B350;
    r4 = 0;
    if (((r11) != (1))) goto L_8249B354;
L_8249B350:
    r4 = 1;
L_8249B354:
    r11 = (unsigned int)((int)r31 * (448));
    r11 = r11 + r29;
    r10 = 384;
    r9 = 368;
    r8 = 352;
    r7 = 336;
    r6 = 320;
    v0 = *(const __vector4 *)(((const char *)(r11) + (384)));
    r10 = 304;
    r12 = 352;
    *(__vector4 *)(stack + (352)) = v0;
    r5 = 288;
    v0 = *(const __vector4 *)(((const char *)(r11) + (368)));
    r3 = 272;
    v31 = *(const __vector4 *)(((const char *)(r11) + (352)));
    r9 = 256;
    r12 = 336;
    *(__vector4 *)(stack + (336)) = v0;
    r8 = 240;
    r12 = 320;
    *(__vector4 *)(stack + (320)) = v31;
    v30 = *(const __vector4 *)(((const char *)(r11) + (336)));
    r7 = 224;
    v29 = *(const __vector4 *)(((const char *)(r11) + (320)));
    r6 = 208;
    v28 = *(const __vector4 *)(((const char *)(r11) + (304)));
    r10 = 192;
    v27 = *(const __vector4 *)(((const char *)(r11) + (288)));
    r5 = 176;
    v13 = *(const __vector4 *)(((const char *)(r11) + (272)));
    r3 = 160;
    v12 = *(const __vector4 *)(((const char *)(r11) + (256)));
    r9 = 144;
    v11 = *(const __vector4 *)(((const char *)(r11) + (240)));
    r8 = 128;
    v10 = *(const __vector4 *)(((const char *)(r11) + (224)));
    r7 = 112;
    v9 = *(const __vector4 *)(((const char *)(r11) + (208)));
    r6 = 96;
    v8 = *(const __vector4 *)(((const char *)(r11) + (192)));
    r10 = 80;
    v7 = *(const __vector4 *)(((const char *)(r11) + (176)));
    r5 = r28;
    v6 = *(const __vector4 *)(((const char *)(r11) + (160)));
    r3 = r27;
    r12 = 304;
    *(__vector4 *)(stack + (304)) = v30;
    r12 = 288;
    *(__vector4 *)(stack + (288)) = v29;
    r12 = 272;
    *(__vector4 *)(stack + (272)) = v28;
    v5 = *(const __vector4 *)(((const char *)(r11) + (144)));
    v4 = *(const __vector4 *)(((const char *)(r11) + (128)));
    v3 = *(const __vector4 *)(((const char *)(r11) + (112)));
    v2 = *(const __vector4 *)(((const char *)(r11) + (96)));
    v1 = *(const __vector4 *)(((const char *)(r11) + (80)));
    r12 = 256;
    *(__vector4 *)(stack + (256)) = v27;
    fn_82264F18(r3, r4, r5, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20);
L_8249B440:
    r3 = r27;
L_8249B444:
    return v1;
}
