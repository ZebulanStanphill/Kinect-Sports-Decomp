#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_82282360();
extern int fn_8251F720();
extern void fn_8265C9E0();
extern float lbl_8218DF78;
extern unsigned int lbl_821ACA24[];
extern unsigned int lbl_821ACA34[];
extern float lbl_831D13E4;
extern float ltcg_pool_0_0f;

__vector4 fn_822B9630(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0;
    __vector4 v0, v1, v12, v13, v67, v77, v127;

    r30 = r3;
    *(unsigned int *)((r3)) = (unsigned int)(r4);
    r25 = 1;
    r31 = 0;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r25);
    r28 = r3 + (8);
    r3 = 16;
    *(unsigned int *)(((char *)(r30) + (8))) = (unsigned int)(r31);
    r27 = r5;
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r31);
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822B9698;
    r11 = (unsigned int)&lbl_821ACA34;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r25);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r25);
    r29 = r3;
    r11 = (unsigned int)&lbl_821ACA34;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r31);
    *(unsigned int *)((r3)) = (unsigned int)(r11);
    goto L_822B969C;
L_822B9698:
    r29 = r31;
L_822B969C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r3) == (0))) goto L_822B96AC;
    fn_822315A0(r3);
L_822B96AC:
    r11 = -1;
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r29);
    *(unsigned int *)((r28)) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (20))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (24))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (28))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (32))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (36))) = (unsigned int)(r31);
    *(unsigned int *)(((char *)(r30) + (40))) = (unsigned int)(r31);
    if (((r27) == (0))) goto L_822B96FC;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r10 = r11 + (-1);
    if (((r3) == (0))) goto L_822B96FC;
    r4 = 0;
    r3 = r27;
    r3 = (unsigned int)fn_8251F720(r3, r4);
    *(unsigned int *)(((char *)(r30) + (40))) = (unsigned int)(r3);
L_822B96FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (40))));
    if (((r11) != (0))) goto L_822B97E4;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    if (((r26) == (0))) goto L_822B97E4;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v127 = v67;
    r11 = (unsigned int)&lbl_831D13E4;
    v13 = v77;
    r9 = 12;
    r27 = (unsigned int)&lbl_831D13E4;
    r8 = 8;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r10 = r27 + (8);
    *(float *)((stack + (80))) = (float)(f0);
    r3 = 240;
    *(float *)((stack + (88))) = (float)(f0);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (88))));
    f0 = (double)(*(const float *)((&lbl_831D13E4)));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (80))));
    *(float *)((stack + (84))) = (float)(f0);
    r6 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    v0 = __lvrx((const void *)(r9), (int)(r10));
    *(unsigned int *)((stack + (88))) = (unsigned int)(r7);
    v0 = __vsldoi(v0, v0, 4);
    v12 = __lvlx((const void *)(r27), (int)(8));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r6);
    v0 = __vor(v12, v0);
    fn_8265C9E0(r3);
    r29 = r3;
    if (((r29) == (0))) goto L_822B97C8;
    r11 = (unsigned int)&lbl_821ACA24;
    *(unsigned int *)(((char *)(r29) + (4))) = (unsigned int)(r25);
    r3 = r29 + (16);
    *(unsigned int *)(((char *)(r29) + (8))) = (unsigned int)(r25);
    r11 = (unsigned int)&lbl_821ACA24;
    *(unsigned int *)((r29)) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_822B97C4;
    r11 = (unsigned int)&lbl_8218DF78;
    v1 = v127;
    r7 = ((unsigned int)stack) + (80);
    f3 = (double)(*(const float *)(((char *)(r27) + (4))));
    r6 = r26;
    f2 = (double)(*(const float *)((&lbl_8218DF78)));
    f1 = f2;
    r3 = (unsigned int)fn_82282360(r3, r4);
L_822B97C4:
    r31 = r29;
L_822B97C8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    r11 = r31 + (16);
    *(unsigned int *)(((char *)(r28) + (4))) = (unsigned int)(r31);
    *(unsigned int *)((r28)) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_822B97E4;
    fn_822315A0(r3);
L_822B97E4:
    r3 = r30;
    return v1;
}
