#include "xdk/vectorintrinsics.h"

extern int fn_8251F720();
extern int fn_8251FA58();
extern float fn_8255A070(__vector4);
extern int fn_8255FD70();
extern void fn_8265CA20();
extern void fn_827FA000();
extern unsigned int lbl_82196750[];

__vector4 fn_822FBF10(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[688];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v71;

    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (132))));
    r28 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (108))));
    r11 = r3 + (112);
    if (((r9) < (16))) goto L_822FBF38;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_822FBF38:
    r5 = r11;
    r4 = (unsigned int)(*(const unsigned int *)((r10)));
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8255FD70(r3, r4);
    r11 = (unsigned int)&lbl_82196750;
    r26 = (unsigned int)&lbl_82196750;
    r31 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r27 = (unsigned int)(*(const unsigned int *)((stack + (100))));
L_822FBF58:
    if (((r31) == (r27))) goto L_822FC0C4;
    r29 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = r29 + (64);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    r30 = r3;
    r3 = ((unsigned int)stack) + (112);
    r4 = r30;
    fn_827FA000(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (48))));
    if (((r11) == (0))) goto L_822FBFF0;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (31))));
    if (((r10) != (0))) goto L_822FBFBC;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (32))));
    if (((r10) != (0))) goto L_822FBFBC;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (33))));
    if (((r10) != (0))) goto L_822FBFBC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (34))));
    if (((r11) == (0))) goto L_822FBFF0;
L_822FBFBC:
    r11 = ((unsigned int)stack) + (328);
    r10 = ((unsigned int)stack) + (324);
    r9 = ((unsigned int)stack) + (336);
    r8 = ((unsigned int)stack) + (332);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = __lvlx((const void *)(r10), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v0 = __lvlx((const void *)(r9), (int)(0));
    v12 = __lvlx((const void *)(r8), (int)(0));
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v0 = v13;
    v0 = __vrlimi(v0, v12, 0x3, 2);
    goto L_822FBFF4;
L_822FBFF0:
    v0 = *(const __vector4 *)(r26);
L_822FBFF4:
    v13 = __vspltisw(-0x1);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r29);
    v12 = __vspltisw(0x0);
    v11 = __vpermwi(v0, 177);
    v10 = __vpermwi(v0, 78);
    v13 = __vslw(v13, v13);
    v9 = __vpermwi(v0, 228);
    v12 = __vrlimi(v12, v71, 0xe, 0);
    v8 = __vxor(v0, v13);
    v7 = __vpermwi(v12, 177);
    v6 = __vpermwi(v12, 78);
    v5 = __vpermwi(v12, 228);
    v8 = __vrlimi(v8, v0, 0x1, 0);
    v4 = __vxor(v8, v13);
    v2 = v4;
    v3 = v4;
    v1 = v4;
    v4 = __vrlimi(v4, v8, 0xb, 0);
    v2 = __vrlimi(v2, v8, 0xd, 0);
    v3 = __vrlimi(v3, v8, 0x1, 0);
    v1 = __vrlimi(v1, v8, 0x7, 0);
    v8 = __vmsum4fp(v2, v7);
    v12 = __vmsum4fp(v3, v12);
    v7 = __vmsum4fp(v1, v6);
    v6 = __vmsum4fp(v4, v5);
    v12 = __vmrghw(v8, v12);
    v8 = __vmrghw(v6, v7);
    v12 = __vmrghw(v8, v12);
    v13 = __vxor(v12, v13);
    v7 = v13;
    v8 = v13;
    v6 = v13;
    v13 = __vrlimi(v13, v12, 0xb, 0);
    v7 = __vrlimi(v7, v12, 0xd, 0);
    v8 = __vrlimi(v8, v12, 0x1, 0);
    v6 = __vrlimi(v6, v12, 0x7, 0);
    v13 = __vmsum4fp(v13, v9);
    v12 = __vmsum4fp(v7, v11);
    v0 = __vmsum4fp(v8, v0);
    v11 = __vmsum4fp(v6, v10);
    v0 = __vmrghw(v12, v0);
    v13 = __vmrghw(v13, v11);
    v1 = __vmrghw(v13, v0);
    f1 = fn_8255A070(v1);
    *(float *)((stack + (84))) = (float)(f1);
    r4 = ((unsigned int)stack) + (80);
    r3 = r28 + (84);
    r3 = r30;
    r3 = (unsigned int)fn_8251FA58(r3);
    r31 = r31 + (4);
    goto L_822FBF58;
L_822FC0C4:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    if (((r3) == (0))) goto L_822FC0D4;
    fn_8265CA20(r3);
L_822FC0D4:
    return v1;
}
