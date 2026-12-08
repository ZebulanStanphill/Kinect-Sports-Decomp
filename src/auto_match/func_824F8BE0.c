#include "xdk/vectorintrinsics.h"

extern int fn_825735B8();
extern int fn_825764F0();
extern unsigned int lbl_831C3100[];
extern float ltcg_pool_0_0f;

void fn_824F8BE0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v12, v13;
    unsigned int ctr = 0;

    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (512))));
    r31 = r3;
    r26 = r4;
    r3 = r10 + (296);
    r4 = r30;
    r3 = (unsigned int)fn_825735B8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (512))));
    r31 = r3;
    r27 = r11 + (296);
    if (((r31) == (0))) goto L_824F8CF0;
    r10 = (unsigned int)&lbl_831C3100;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r29 = (unsigned int)&lbl_831C3100;
    r28 = (unsigned int)&ltcg_pool_0_0f;
L_824F8C2C:
    if (((r26) == (0))) goto L_824F8CB0;
    r11 = 24;
    v0 = __lvlx((const void *)(r28), (int)(0));
    r10 = 20;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = 28;
    r7 = 160;
    r6 = 1;
    v13 = __lvlx((const void *)(r29), (int)(24));
    r5 = 0;
    v12 = __lvlx((const void *)(r29), (int)(20));
    r4 = 24;
    v12 = __vrlimi(v12, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r29), (int)(28));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    r3 = r31;
    v12 = __vrlimi(v12, v13, 0x3, 2);
    *(__vector4 *)(((const char *)(r9) + (160))) = v12;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    *(unsigned char *)(((char *)(r11) + (224))) = (unsigned char)(r6);
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = 0;
    r4 = 5;
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_824F8CC4;
L_824F8CB0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    if (((r11) == (0))) goto L_824F8CC4;
    r10 = 0;
    *(unsigned int *)(((char *)(r11) + (400))) = (unsigned int)(r10);
L_824F8CC4:
    r4 = r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = r27;
    r3 = (unsigned int)fn_825764F0(r3, r4, r5);
    if (((r3) == (0))) goto L_824F8CE4;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (432))));
    goto L_824F8CE8;
L_824F8CE4:
    r31 = 0;
L_824F8CE8:
    if (((r31) != (0))) goto L_824F8C2C;
L_824F8CF0:
    return;
}
