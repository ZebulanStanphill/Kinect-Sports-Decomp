#include "xdk/vectorintrinsics.h"

extern int fn_82544B18();
extern int fn_8257F5C0();
extern void fn_825D4E20();
extern unsigned int lbl_831C00C0[];
extern float ltcg_pool_0_0f;

__vector4 fn_825D4D38(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v1, v2, v11, v12, v13;

    r11 = ((unsigned int)stack) + (236);
    *(float *)((stack + (236))) = (float)(f1);
    r28 = r9;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (8))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    v1 = *(const __vector4 *)(r4);
    r4 = (unsigned int)(*(const unsigned __int64 *)((r5)));
    r29 = r3;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    v0 = __lvlx((const void *)(r11), (int)(0));
    v13 = v0;
    v12 = v0;
    v11 = __lvlx((const void *)(r9), (int)(0));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    r3 = ((unsigned int)stack) + (80);
    r31 = r7;
    v12 = __vrlimi(v12, v11, 0x4, 3);
    r30 = r8;
    v2 = v13;
    v2 = __vrlimi(v2, v12, 0x3, 2);
    r3 = (unsigned int)fn_8257F5C0(r3, r4);
    r11 = 16;
    r10 = 32;
    v0 = *(const __vector4 *)(r3);
    r9 = 48;
    r8 = ((unsigned int)stack) + (80);
    r7 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(((const char *)(r3) + (16)));
    r6 = ((unsigned int)stack) + (112);
    r11 = ((unsigned int)stack) + (128);
    v12 = *(const __vector4 *)(((const char *)(r3) + (32)));
    v11 = *(const __vector4 *)(((const char *)(r3) + (48)));
    r3 = r29;
    *(__vector4 *)(r8) = v0;
    r5 = r28;
    *(__vector4 *)(r7) = v13;
    r4 = ((unsigned int)stack) + (80);
    *(__vector4 *)(r6) = v12;
    *(__vector4 *)(r11) = v11;
    r3 = (unsigned int)fn_82544B18(r3, r4, r5);
    r11 = (unsigned int)&lbl_831C00C0;
    r4 = (unsigned int)&lbl_831C00C0;
    *(unsigned int *)(((char *)(r4) + (20))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r4) + (24))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r4) + (48))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r4) + (52))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r4) + (76))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r4) + (80))) = (unsigned int)(r30);
    *(unsigned int *)(((char *)(r4) + (104))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r4) + (108))) = (unsigned int)(r30);
    fn_825D4E20(r3, r4);
    return v1;
}
