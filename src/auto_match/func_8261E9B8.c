#include "xdk/vectorintrinsics.h"

extern int fn_8255DB38();
extern void fn_82CE5410();
extern int fn_82D83B68();
extern float lbl_821917A8;
extern float lbl_831DB304;
extern float ltcg_pool_0_0f;

void fn_8261E9B8(unsigned int r3, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v14, v63;
    unsigned int ctr = 0;

    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (144))));
    r31 = r3;
    v14 = v1;
    v63 = v2;
    if (((r29) == (0))) goto L_8261EAE0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (116))));
    if (((r3) == (0))) goto L_8261EA08;
    r5 = ((unsigned int)stack) + (80);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_8255DB38(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    r10 = ((unsigned int)stack) + (96);
    v13 = *(const __vector4 *)(r11);
    v0 = *(const __vector4 *)(r10);
    goto L_8261EA68;
L_8261EA08:
    r11 = (unsigned int)&lbl_831DB304;
    r10 = (unsigned int)&lbl_821917A8;
    r11 = (unsigned int)&lbl_831DB304;
    r9 = 44;
    r10 = (unsigned int)&lbl_821917A8;
    r8 = (unsigned int)&ltcg_pool_0_0f;
    r7 = 16;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v13 = v0;
    v12 = __lvlx((const void *)(r10), (int)(44));
    v11 = v0;
    v10 = v12;
    v9 = v12;
    v8 = *(const __vector4 *)(((const char *)(r31) + (16)));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v11 = __vrlimi(v11, v0, 0x4, 3);
    v10 = __vrlimi(v10, v12, 0x4, 3);
    v9 = __vrlimi(v9, v0, 0x4, 3);
    v13 = __vrlimi(v13, v11, 0x3, 2);
    v10 = __vrlimi(v10, v9, 0x3, 2);
    v0 = __vaddfp(v8, v13);
    v13 = __vaddfp(v8, v10);
L_8261EA68:
    v0 = __vminfp(v14, v0);
    r30 = r31 + (64);
    v13 = __vmaxfp(v63, v13);
    r11 = 80;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    *(__vector4 *)(r30) = v0;
    *(__vector4 *)(((const char *)(r31) + (80))) = v13;
    if (((r3) != (0))) goto L_8261EAD8;
    fn_82CE5410();
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r4 = 224;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = 224;
    r5 = 0;
    *(unsigned short *)(((char *)(r3) + (4))) = (unsigned short)(r11);
    r4 = r30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    *(unsigned int *)(((char *)(r31) + (324))) = (unsigned int)(r3);
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r11);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (504))));
    r3 = (unsigned int)fn_82D83B68(r3, r4, r5);
    goto L_8261EAE0;
L_8261EAD8:
    r4 = r30;
L_8261EAE0:
    return;
}
