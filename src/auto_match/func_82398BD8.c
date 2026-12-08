#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82397FE0();
extern int fn_82398048();
extern int fn_823AD920();
extern int fn_82522588();
extern void fn_8265C9E0();
extern unsigned int lbl_82192730[];
extern float ltcg_pool_0_0f;

__vector4 fn_82398BD8(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0;
    __vector4 v0, v1, v2, v3, v12, v13, v127;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (376))));
    r31 = r3;
    r23 = r4;
    r24 = 0;
    if (((r11) != (2))) goto L_82398C14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (736))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (104))));
    r10 = r11 + (-1);
L_82398C14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    r3 = 736;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (756))));
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    fn_8265C9E0(r3);
    r26 = r3;
    if (((r26) == (0))) goto L_82398D34;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (740))));
    r10 = (unsigned int)&lbl_82192730;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (376))));
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)&lbl_82192730;
    r10 = 4;
    r4 = 0;
    r3 = r31;
    v0 = __lvlx((const void *)(r9), (int)(0));
    r28 = r11 + (16);
    v127 = v0;
    r27 = r11 + (32);
    v12 = v0;
    v13 = __lvlx((const void *)(r30), (int)(4));
    v127 = __vrlimi(v127, v13, 0x4, 3);
    v12 = __vrlimi(v12, v0, 0x4, 3);
    v127 = __vrlimi(v127, v12, 0x3, 2);
    r3 = (unsigned int)fn_82397FE0(r3, r4);
    if (((r3) == (0))) goto L_82398C98;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82397FE0(r3, r4);
    if (((r3) != (0))) goto L_82398CC0;
L_82398C98:
    r4 = 0;
    r3 = r31;
    r3 = (unsigned int)fn_82398048(r3, r4);
    if (((r3) == (0))) goto L_82398CC8;
    r4 = 1;
    r3 = r31;
    r3 = (unsigned int)fn_82398048(r3, r4);
    if (((r3) == (0))) goto L_82398CC8;
L_82398CC0:
    r7 = 1;
    goto L_82398CCC;
L_82398CC8:
    r7 = 0;
L_82398CCC:
    r9 = r29 + (-1);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2172))));
    r11 = r29 + (-2);
    v1 = v127;
    f4 = (double)(*(const float *)(((char *)(r30) + (-492))));
    f3 = (double)(*(const float *)(((char *)(r30) + (-1920))));
    r29 = r31 + (404);
    f2 = (double)(*(const float *)(((char *)(r30) + (-512))));
    v3 = *(const __vector4 *)(r27);
    v2 = *(const __vector4 *)(r28);
    r6 = r24;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (372))));
    r4 = r31 + (384);
    f1 = (double)(*(const float *)(((char *)(r28) + (4))));
    r3 = r26;
    *(unsigned int *)((stack + (188))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (172))) = (unsigned int)(r23);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_823AD920(r3, r4, r5);
    r29 = r3;
    goto L_82398D38;
L_82398D34:
    r29 = 0;
L_82398D38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2172))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (2172))) = (unsigned int)(r11);
    if (((r30) == (r10))) goto L_82398D88;
L_82398D54:
    r4 = r30;
    r3 = ((unsigned int)stack) + (192);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)(((char *)(r11) + (728))) = (unsigned int)(r29);
    r3 = (unsigned int)(*(const unsigned int *)((stack + (196))));
    if (((r3) == (0))) goto L_82398D78;
    fn_822315A0(r3);
L_82398D78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r30 = r30 + (8);
    if (((r30) != (r11))) goto L_82398D54;
L_82398D88:
    r3 = r29;
    return v1;
}
