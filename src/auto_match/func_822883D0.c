#include "xdk/vectorintrinsics.h"

extern void fn_82282468();
extern int fn_822824E8();
extern void fn_8228B270();
extern void fn_8228B330();
extern double lbl_821954B0;
extern unsigned int lbl_831D11D0[];
extern float ltcg_pool_0_0f;

__vector4 fn_822883D0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v1, v11, v12, v13, v67, v77;
    unsigned int ctr = 0;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (2240))));
    r10 = (unsigned int)&lbl_831D11D0;
    r26 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)&lbl_831D11D0;
    r11 = (unsigned int)((int)r4 * (24));
    f0 = (double)(*(const float *)((r26)));
    f13 = (double)(*(const float *)(((char *)(r30) + (12))));
    *(float *)((stack + (80))) = (float)(f0);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(float *)((stack + (84))) = (float)(f13);
    *(float *)((stack + (88))) = (float)(f0);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    r31 = r11 + r3;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r28 = r3;
    *(unsigned int *)((stack + (88))) = (unsigned int)(r9);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1572))));
    r27 = r4;
    r29 = r5;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r8);
    if (((r3) == (0))) goto L_82288450;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_82288450:
    r24 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1564))));
    r11 = -1;
    v12 = v67;
    *(unsigned int *)(((char *)(r31) + (1572))) = (unsigned int)(r24);
    r10 = 12;
    *(unsigned int *)(((char *)(r31) + (1576))) = (unsigned int)(r11);
    r11 = r30 + (20);
    r9 = 20;
    *(unsigned int *)(((char *)(r31) + (1568))) = (unsigned int)(r24);
    v13 = v77;
    r4 = ((unsigned int)stack) + (80);
    v11 = __lvlx((const void *)(r30), (int)(20));
    v0 = __lvrx((const void *)(r10), (int)(r11));
    *(unsigned int *)(((char *)(r3) + (180))) = (unsigned int)(r25);
    v0 = __vsldoi(v0, v0, 4);
    f1 = (double)(*(const float *)(((char *)(r30) + (16))));
    v0 = __vor(v11, v0);
    v1 = __vsel(v0, v13, v12);
    r3 = (unsigned int)fn_822824E8(r3, r4);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    *(unsigned int *)(((char *)(r31) + (1580))) = (unsigned int)(r29);
    r9 = 2404;
    v0 = __lvlx((const void *)(r26), (int)(0));
    r8 = 628;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1564))));
    r10 = 1292;
    r7 = 160;
    v12 = __lvlx((const void *)(r11), (int)(2404));
    v11 = __lvlx((const void *)(r11), (int)(628));
    v13 = __lvlx((const void *)(r11), (int)(1292));
    v13 = __vrlimi(v13, v0, 0x4, 3);
    v11 = __vrlimi(v11, v12, 0x4, 3);
    v11 = __vrlimi(v11, v13, 0x3, 2);
    *(__vector4 *)(((const char *)(r6) + (160))) = v11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1568))));
    if (((r11) != (0))) goto L_822884F8;
    r4 = r27;
    r3 = r28;
    fn_8228B270(r3, r4);
L_822884F8:
    r5 = r29;
    r4 = r27;
    r3 = r28;
    fn_8228B330(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r25)));
    r3 = r25;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_82288540;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1576))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1564))));
    fn_82282468(r3, r4);
    r11 = r27 + (66);
    r11 = (unsigned int)((int)r11 * (24));
    *(unsigned int *)(((const char *)(r11) + (int)(r28))) = (unsigned int)(r24);
    goto L_82288550;
L_82288540:
    r11 = r27 + (66);
    r10 = 1;
    r11 = (unsigned int)((int)r11 * (24));
    *(unsigned int *)(((const char *)(r11) + (int)(r28))) = (unsigned int)(r10);
L_82288550:
    return v1;
}
