#include "xdk/vectorintrinsics.h"

extern void fn_82273C88();
extern void fn_82273CD8();
extern int fn_82475168();
extern int fn_824754D0();
extern int fn_82475650();
extern int fn_82475B30();
extern int fn_82475C28();
extern int fn_8249ABC0();
extern unsigned int fn_8249B598();
extern int fn_824FC710();
extern int fn_82672C20();
extern unsigned int fn_82F4EBE8();
extern void fn_82F510F0();
extern int fn_82F52188();
extern float lbl_821917A8;
extern unsigned int lbl_831C6664[];
extern float ltcg_pool_0_0f;

__vector4 fn_82474840(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v9, v10, v11, v12, v13, v67, v77;
    unsigned int ctr = 0;
    unsigned int cr6 = 0;

    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f30 = f1;
    r27 = 0;
    r11 = (unsigned int)&lbl_821917A8;
    r28 = r3;
    r30 = r3 + (84);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r26 = r27;
    r31 = r27;
    r29 = (unsigned int)&lbl_821917A8;
L_8247487C:
    r4 = r31;
    r3 = r28;
    r3 = (unsigned int)fn_82475168(r3, r4);
    if (((r3) == (0))) goto L_82474894;
    r26 = 1;
L_82474894:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_824748B0;
    if (((r3) != (0))) goto L_824748C4;
    *(float *)(((char *)(r30) + (4))) = (float)(f31);
    goto L_824748C4;
L_824748B0:
    if (((r3) == (0))) goto L_824748C4;
    r4 = r31;
    r3 = r28;
    r3 = (unsigned int)fn_824754D0(r3, r4);
L_824748C4:
    r4 = r31;
    r3 = r28;
    r3 = (unsigned int)fn_82475650(r3, r4);
    r3 = (unsigned int)fn_8249ABC0(r3, r4);
    r4 = r31;
    r3 = (unsigned int)fn_8249B598(r3, r4);
    r3 = (unsigned int)fn_82F4EBE8(r3);
    if (((r3) == (0))) goto L_824749D0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) == (0))) goto L_824749D0;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_824749D0;
    r3 = (unsigned int)fn_8249ABC0(r3, r4);
    r4 = r31;
    r3 = (unsigned int)fn_8249B598(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    fn_82F510F0(r3, r4);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    f1 = f30;
    r3 = (unsigned int)fn_824FC710(r3, r4);
    r3 = (unsigned int)fn_8249ABC0(r3, r4);
    r4 = r31;
    r3 = (unsigned int)fn_8249B598(r3, r4);
    r3 = (unsigned int)fn_82F4EBE8(r3);
    r4 = r3;
    r5 = 1;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82F52188(r3, r4, r5);
    r11 = r3;
    r4 = r28;
    r3 = ((unsigned int)stack) + (112);
    v1 = *(const __vector4 *)(r11);
    r3 = (unsigned int)fn_82475C28(r3, r4, r5);
    r11 = r28 + (28);
    v12 = v67;
    r10 = 12;
    v13 = v77;
    r9 = ((unsigned int)stack) + (112);
    r8 = 44;
    v10 = __lvlx((const void *)(r11), (int)(0));
    v0 = __lvrx((const void *)(r10), (int)(r11));
    v11 = *(const __vector4 *)(r9);
    v0 = __vsldoi(v0, v0, 4);
    v9 = __lvlx((const void *)(r29), (int)(44));
    v9 = __vspltw(v9, 0x0);
    v0 = __vor(v10, v0);
    v12 = __vsel(v0, v13, v12);
    v0 = __vsubfp(v11, v12);
    v0 = __vrlimi(v0, v9, 0x1, 0);
    v0 = __vcmpbfpR(v0, v9, &cr6);
    if ((cr6 & 0x20)) goto L_824749D0;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_824749D0;
    f0 = (double)(*(const float *)(((char *)(r30) + (4))));
    if (((f0) <= (f31))) goto L_824749D0;
    r10 = 48;
    *(__vector4 *)(((const char *)(r11) + (48))) = v11;
L_824749D0:
    r31 = r31 + (1);
    r30 = r30 + (24);
    if (((int)(r31) < (int)(2))) goto L_8247487C;
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (136))));
    if (((r11) == (0))) goto L_82474A0C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (8))));
    if (((r11) != (0))) goto L_82474A04;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    goto L_82474A10;
L_82474A04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (100))));
    goto L_82474A10;
L_82474A0C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (96))));
L_82474A10:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (80))));
    r11 = (r10 & r11);
    if (((r11) == (32))) goto L_82474A28;
    if (((r11) != (0))) goto L_82474B04;
L_82474A28:
    r11 = 2;
    r9 = r27;
    r10 = r28 + (88);
    ctr = r11;
L_82474A38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (-4))));
    if (((r11) == (0))) goto L_82474A54;
    f0 = (double)(*(const float *)((r10)));
    r11 = 1;
    if (((f0) > (f31))) goto L_82474A58;
L_82474A54:
    r11 = r27;
L_82474A58:
    r9 = (r11 | r9);
    r10 = r10 + (24);
    if (--ctr != 0) goto L_82474A38;
    if (((r9) == (0))) goto L_82474B04;
    r10 = 2;
    r29 = r28 + (132);
    r11 = r29;
    ctr = r10;
    r10 = (unsigned int)&lbl_831C6664;
    r10 = (unsigned int)&lbl_831C6664;
    f0 = (double)(*(const float *)(((char *)(r10) + (28))));
L_82474A88:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_82474A9C;
    *(unsigned int *)(((char *)(r10) + (464))) = (unsigned int)(r27);
    *(float *)(((char *)(r11) + (4))) = (float)(f0);
L_82474A9C:
    r11 = r11 + (8);
    if (--ctr != 0) goto L_82474A88;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (148))));
    r30 = r28 + (148);
    if (((r11) == (0))) goto L_82474ABC;
    *(unsigned int *)(((char *)(r11) + (464))) = (unsigned int)(r27);
    *(float *)(((char *)(r30) + (4))) = (float)(f0);
L_82474ABC:
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (176))));
    if (((r31) == (0))) goto L_82474B98;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r27);
    r4 = 2;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r27);
    r3 = ((unsigned int)stack) + (80);
    fn_82273CD8(r3, r4);
    *(unsigned char *)((stack + (88))) = (unsigned char)(r27);
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r6 = 1;
    r5 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r3 = ((unsigned int)stack) + (80);
    goto L_82474B94;
L_82474B04:
    r11 = 2;
    r29 = r28 + (132);
    r10 = r29;
    ctr = r11;
L_82474B14:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_82474B24;
    *(float *)(((char *)(r10) + (4))) = (float)(f31);
L_82474B24:
    r10 = r10 + (8);
    if (--ctr != 0) goto L_82474B14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (148))));
    r30 = r28 + (148);
    if (((r11) == (0))) goto L_82474B40;
    *(float *)(((char *)(r30) + (4))) = (float)(f31);
L_82474B40:
    r3 = (unsigned int)fn_8249ABC0(r3, r4, r5);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (176))));
    if (((r31) == (0))) goto L_82474B98;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (92))));
    if (((r11) != (0))) goto L_82474B98;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r27);
    r4 = 2;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r27);
    r3 = ((unsigned int)stack) + (96);
    fn_82273CD8(r3, r4);
    r11 = 1;
    *(unsigned char *)((stack + (104))) = (unsigned char)(r11);
    r6 = 1;
    r3 = (unsigned int)(*(const unsigned int *)((r31)));
    r5 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82672C20(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
L_82474B94:
    fn_82273C88(r3);
L_82474B98:
    r5 = r29;
    r4 = 2;
L_82474BA0:
    r11 = (unsigned int)(*(const unsigned int *)((r5)));
    if (((r11) == (0))) goto L_82474BB4;
    r3 = r5;
    r3 = (unsigned int)fn_82475B30(r3, r4, r5);
L_82474BB4:
    r4 = r4 + (-1);
    r5 = r5 + (8);
    if (((r4) != (0))) goto L_82474BA0;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    if (((r11) == (0))) goto L_82474BD4;
    r3 = r30;
    r3 = (unsigned int)fn_82475B30(r3, r4, r5);
L_82474BD4:
    if (((r26) == (0))) goto L_82474BE4;
    *(float *)(((char *)(r28) + (168))) = (float)(f31);
    goto L_82474BF0;
L_82474BE4:
    f0 = (double)(*(const float *)(((char *)(r28) + (168))));
    f0 = (double)(float)(f0 + f30);
    *(float *)(((char *)(r28) + (168))) = (float)(f0);
L_82474BF0:
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return v1;
}
