#include "xdk/vectorintrinsics.h"

extern int fn_824B5408();
extern float fn_824B5770();
extern int fn_824D68B0();
extern int fn_824D6A88();
extern int fn_824D6C28();
extern float lbl_8218E8E8;
extern unsigned int lbl_831D40A8[];
extern float ltcg_pool_0_0f;

void fn_824D6498(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[576];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v127;
    unsigned int ctr = 0;

    *(double *)((stack + (-160))) = (double)(f30);
    *(double *)((stack + (-152))) = (double)(f31);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    v127 = v1;
    r15 = r10;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (356))));
    r23 = 0;
    f30 = f1;
    r31 = r3;
    r30 = r4;
    *(unsigned int *)((r9)) = (unsigned int)(r23);
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r27 = r6;
    *(float *)((r7)) = (float)(f31);
    r21 = r7;
    *(float *)((r8)) = (float)(f31);
    r19 = r8;
    r26 = r9;
    if (((r10) != (0))) goto L_824D6504;
    r3 = 0;
    goto L_824D6898;
L_824D6504:
    r7 = 0;
    r6 = 1;
    r5 = 2;
    r4 = r31;
    r3 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_824D6A88(r3, r4, r5);
    r7 = 0;
    r6 = 0;
    r5 = 2;
    r4 = r31;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_824D6A88(r3, r4, r5);
    r11 = (unsigned int)&lbl_831D40A8;
    r10 = ((unsigned int)stack) + (112);
    r17 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    r9 = ((unsigned int)stack) + (112);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r23);
    r28 = (r30 << 5);
    r29 = (unsigned int)&lbl_831D40A8;
    r25 = r23;
    v0 = *(const __vector4 *)(r10);
    r16 = 1;
    *(__vector4 *)(r9) = v0;
    f0 = (double)(*(const float *)((stack + (116))));
    f13 = (double)(*(const float *)(((const char *)(r28) + (int)(r29))));
    if (((f0) < (f13))) goto L_824D66A4;
    r11 = r29 + (4);
    f13 = (double)(*(const float *)(((const char *)(r28) + (int)(r11))));
    if (((f0) >= (f13))) goto L_824D66A4;
    r11 = r29 + (8);
    v1 = v127;
    r7 = r27;
    f1 = f30;
    r5 = 1;
    r4 = 2;
    r3 = r31;
    f2 = (double)(*(const float *)(((const char *)(r28) + (int)(r11))));
    r20 = r16;
    r3 = (unsigned int)fn_824D68B0(r3, r4, r5);
    r25 = r3;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    if (((r25) == (0))) goto L_824D65B8;
    *(unsigned int *)((r17)) = (unsigned int)(r16);
L_824D65B8:
    r11 = ((unsigned int)stack) + (128);
    f13 = (double)(*(const float *)(((const char *)(r28) + (int)(r29))));
    r10 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r23);
    r24 = r23;
    r18 = 2;
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (132))));
    if (((f0) < (f13))) goto L_824D66AC;
    r11 = r29 + (4);
    f13 = (double)(*(const float *)(((const char *)(r28) + (int)(r11))));
    if (((f0) >= (f13))) goto L_824D66AC;
    r11 = r29 + (8);
    v1 = v127;
    r7 = r27;
    f1 = f30;
    r5 = 0;
    r4 = 2;
    r3 = r31;
    f2 = (double)(*(const float *)(((const char *)(r28) + (int)(r11))));
    r22 = r16;
    r3 = (unsigned int)fn_824D68B0(r3, r4, r5);
    r24 = r3;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r24);
    if (((r24) == (0))) goto L_824D662C;
    *(unsigned int *)((r17)) = (unsigned int)(r18);
L_824D662C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (340))));
    if (((r11) == (0))) goto L_824D6668;
    r3 = (r11 & 0xFFFFFFFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((f1) == (f31))) goto L_824D6668;
    if (((r25) != (0))) goto L_824D6664;
    if (((r24) == (0))) goto L_824D6668;
L_824D6664:
    *(unsigned int *)((r26)) = (unsigned int)(r16);
L_824D6668:
    r11 = r29 + (12);
    r10 = r29 + (16);
    r9 = r29 + (20);
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r5 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r10))));
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r9))));
    if (((r25) == (0))) goto L_824D6720;
    if (((r30) != (0))) goto L_824D66B4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (296))));
    if (((r3) == (0))) goto L_824D66C4;
    r3 = (unsigned int)fn_824B5408(r3, r4, r5);
    goto L_824D66C0;
L_824D66A4:
    r20 = r23;
    goto L_824D65B8;
L_824D66AC:
    r22 = r23;
    goto L_824D662C;
L_824D66B4:
    r6 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (264))));
    f1 = fn_824B5770(r3, r4, r5, r6);
L_824D66C0:
    *(float *)((r21)) = (float)(f1);
L_824D66C4:
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r3 = r27;
    f0 = (double)(*(const float *)(((char *)(r27) + (72))));
    *(unsigned int *)(((char *)(r27) + (68))) = (unsigned int)(r23);
    *(float *)((r19)) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r27) + (64))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    *(unsigned int *)(((char *)(r11) + (68))) = (unsigned int)(r23);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (264))));
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((char *)(r27) + (68))) = (unsigned int)(r23);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r27) + (64))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (268))));
    *(unsigned int *)(((char *)(r11) + (68))) = (unsigned int)(r23);
    goto L_824D67B0;
L_824D6720:
    if (((r24) == (0))) goto L_824D67B0;
    if (((r30) != (0))) goto L_824D6744;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (300))));
    if (((r3) == (0))) goto L_824D6754;
    r3 = (unsigned int)fn_824B5408(r3, r4, r5);
    goto L_824D6750;
L_824D6744:
    r6 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (268))));
    f1 = fn_824B5770(r3, r4, r5, r6);
L_824D6750:
    *(float *)((r21)) = (float)(f1);
L_824D6754:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    f0 = (double)(*(const float *)(((char *)(r11) + (72))));
    *(unsigned int *)(((char *)(r10) + (68))) = (unsigned int)(r23);
    *(float *)((r19)) = (float)(f0);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (260))));
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((char *)(r27) + (68))) = (unsigned int)(r23);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r27) + (64))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (264))));
    *(unsigned int *)(((char *)(r11) + (68))) = (unsigned int)(r23);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (268))));
    r3 = r27;
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    *(unsigned int *)(((char *)(r27) + (68))) = (unsigned int)(r23);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    *(unsigned int *)(((char *)(r27) + (64))) = (unsigned int)(r3);
L_824D67B0:
    if (((r30) == (0))) goto L_824D684C;
    if (((r20) != (0))) goto L_824D67C8;
    if (((r22) == (0))) goto L_824D684C;
L_824D67C8:
    r11 = r29 + (28);
    v1 = v127;
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (100);
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    r3 = (unsigned int)fn_824D6C28(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    *(float *)((r21)) = (float)(f1);
    r24 = (unsigned int)(*(const unsigned int *)((stack + (96))));
    r25 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    if (((r11) == (0))) goto L_824D6828;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    if (((r10) == (0))) goto L_824D6828;
    if (((r25) == (0))) goto L_824D6818;
    f0 = (double)(*(const float *)(((char *)(r11) + (112))));
    goto L_824D682C;
L_824D6818:
    if (((r24) == (0))) goto L_824D6828;
    f0 = (double)(*(const float *)(((char *)(r10) + (112))));
    goto L_824D682C;
L_824D6828:
    f0 = f31;
L_824D682C:
    *(float *)((r19)) = (float)(f0);
    *(unsigned int *)((r17)) = (unsigned int)(r23);
    if (((r25) == (0))) goto L_824D6840;
    *(unsigned int *)((r17)) = (unsigned int)(r16);
L_824D6840:
    if (((r24) == (0))) goto L_824D684C;
    *(unsigned int *)((r17)) = (unsigned int)(r18);
L_824D684C:
    r11 = r29 + (24);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r28) + (int)(r11))));
    if (((r11) == (0))) goto L_824D687C;
    r11 = (unsigned int)&lbl_8218E8E8;
    f13 = (double)(*(const float *)((r21)));
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    if (((f13) >= (f0))) goto L_824D687C;
    r25 = r23;
    *(unsigned int *)((r17)) = (unsigned int)(r23);
    r24 = r23;
L_824D687C:
    *(unsigned int *)((r15)) = (unsigned int)(r25);
    if (((r25) != (0))) goto L_824D6894;
    r3 = r23;
    if (((r24) == (0))) goto L_824D6898;
L_824D6894:
    r3 = r16;
L_824D6898:
    f30 = (double)(*(const double *)((stack + (-160))));
    f31 = (double)(*(const double *)((stack + (-152))));
    return;
}
