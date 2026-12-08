#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern void fn_82529320();
extern int fn_82529508();
extern int fn_82529A38();
extern unsigned int fn_82587AC0();
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_8228ABB8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[1888];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    __vector4 v0, v11, v12, v13;

    r11 = r4 + (27);
    r31 = r3;
    r11 = (r11 << 6);
    r29 = r5;
    r28 = r11 + r3;
    r30 = r6;
    r27 = r7;
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    if (((r3) == (0))) goto L_8228ABF4;
    r4 = 0;
    fn_82529320(r3, r4);
L_8228ABF4:
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82529508(r3, r4);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = 396;
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r8 = ((unsigned int)stack) + (232);
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r7 = ((unsigned int)stack) + (232);
    r6 = 4;
    r26 = ((unsigned int)stack) + (232);
    r25 = 8;
    r24 = 7;
    r5 = 1000;
    r4 = r29;
    r3 = ((unsigned int)stack) + (320);
    r31 = (unsigned int)(*(const unsigned int *)((r31)));
    *(unsigned int *)((stack + (212))) = (unsigned int)(r31);
    v0 = __lvlx((const void *)(r11), (int)(396));
    v13 = __lvlx((const void *)(r9), (int)(0));
    v12 = v13;
    v11 = v13;
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v11 = __vrlimi(v11, v13, 0x4, 3);
    v12 = __vrlimi(v12, v11, 0x3, 2);
    v0 = __vspltw(v12, 0x0);
    v13 = __vspltw(v12, 0x1);
    v12 = __vspltw(v12, 0x2);
    __stvewx(v0, (void *)(r8), (int)(0));
    __stvewx(v13, (void *)(r7), (int)(4));
    __stvewx(v12, (void *)(r26), (int)(8));
    *(unsigned int *)((stack + (272))) = (unsigned int)(r24);
    r3 = (unsigned int)XMemCpy(r3, r4, r5);
    r11 = 1;
    *(unsigned int *)((stack + (1320))) = (unsigned int)(r11);
    if (((r30) == (0))) goto L_8228AC98;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_8228AC98;
    *(unsigned int *)((stack + (280))) = (unsigned int)(r11);
L_8228AC98:
    if (((r27) == (0))) goto L_8228ACB0;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r11) == (0))) goto L_8228ACB0;
    *(unsigned int *)((stack + (284))) = (unsigned int)(r11);
L_8228ACB0:
    r3 = ((unsigned int)stack) + (155);
    r3 = (unsigned int)fn_82587AC0(r3);
    r5 = 0;
    r4 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82529A38(r3, r4, r5);
    *(unsigned int *)((r28)) = (unsigned int)(r3);
    return;
}
