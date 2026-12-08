#include "xdk/vectorintrinsics.h"

extern int fn_822D0858();
extern int fn_8288B760();
extern float lbl_82193AD8;
extern unsigned int lbl_821962C0[];
extern unsigned int lbl_831D14B0[];

__vector4 fn_822E3548(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r9 = 0, r10 = 0, r11 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12, v13, v67, v77;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (360))));
    if (((r3) == (0))) goto L_822E3578;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_822E357C;
L_822E3578:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (364))));
L_822E357C:
    if (((r11) == (0))) goto L_822E3664;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v12 = v67;
    v13 = v77;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r10 = (unsigned int)((int)r11 >> 1);
    r10 = (r10 << 1);
    r11 = r11 - r10;
    r11 = (unsigned int)&lbl_831D14B0;
    r10 = 12;
    r11 = (unsigned int)&lbl_831D14B0;
    if (((r11) != (0))) goto L_822E35C8;
    v0 = __lvrx((const void *)(r10), (int)(r11));
    v11 = __lvlx((const void *)(r11), (int)(0));
    v0 = __vsldoi(v0, v0, 4);
    v0 = __vor(v11, v0);
    goto L_822E35DC;
L_822E35C8:
    r9 = r11 + (12);
    v0 = __lvlx((const void *)(r11), (int)(r10));
    v11 = __lvrx((const void *)(r10), (int)(r9));
    v11 = __vsldoi(v11, v11, 4);
    v0 = __vor(v0, v11);
L_822E35DC:
    r11 = (unsigned int)&lbl_821962C0;
    v1 = __vsel(v0, v13, v12);
    r4 = 1;
    r11 = (unsigned int)&lbl_821962C0;
    r3 = r31;
    v2 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_822D0858(r3, r4);
    r10 = (unsigned int)&lbl_82193AD8;
    v0 = __vspltisw(0x1);
    r11 = 96;
    v11 = __vspltisw(0x0);
    r10 = (unsigned int)&lbl_82193AD8;
    r9 = ((unsigned int)stack) + (80);
    v10 = __vcfsx(v0, 0x1);
    f0 = (double)(*(const float *)(((char *)(r10) + (24))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    v0 = *(const __vector4 *)(((const char *)(r10) + (96)));
    v8 = __vmsum3fp(v0, v0);
    v0 = __vrsqrtefp(v8);
    v9 = __vcmpeqfp(v8, v11);
    v12 = __vmulfp(v8, v10);
    v11 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v12, v11, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v12 = __vsel(v0, v8, v9);
    *(__vector4 *)(r9) = v12;
    f13 = (double)(*(const float *)((stack + (80))));
    if (((f13) >= (f0))) goto L_822E3664;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r10 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r10);
L_822E3664:
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return v1;
}
