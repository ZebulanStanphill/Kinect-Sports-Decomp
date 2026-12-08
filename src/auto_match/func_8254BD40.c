#include "xdk/vectorintrinsics.h"

extern int fn_825404D0();
extern unsigned int lbl_82196290[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_8329EAD0[];
extern float ltcg_pool_0_0f;

double fn_8254BD40(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0;
    __vector4 v0, v13;
    unsigned int ctr = 0;

    r30 = (unsigned int)(*(const unsigned int *)((stack + (420))));
    r24 = r3;
    r29 = r4;
    r27 = r5;
    r22 = r6;
    r26 = r10;
    if (((r30) == (0))) goto L_8254BF14;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (424))));
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (12))));
    r11 = (unsigned int)&lbl_821CA45C;
    r6 = (unsigned int)&lbl_8329EAD0;
    r5 = r7;
    r31 = (unsigned int)(*(const unsigned int *)((r3)));
    r6 = (unsigned int)&lbl_8329EAD0;
    f3 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f2 = (double)(*(const float *)(((char *)(r11) + (4))));
    f1 = f2;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((int)(r30) <= (int)(0))) goto L_8254BF14;
    r23 = r29 + (32);
    r11 = (unsigned int)&lbl_82196290;
    r20 = r23 + (16);
    r19 = r23 + (48);
    r28 = 0;
    r21 = (unsigned int)&lbl_82196290;
L_8254BDC8:
    if (((int)(r30) <= (int)(32))) goto L_8254BDD8;
    r31 = 32;
    goto L_8254BDE4;
L_8254BDD8:
    r31 = r30;
    if (((int)(r30) <= (int)(0))) goto L_8254BE5C;
L_8254BDE4:
    ctr = r31;
    r7 = 48;
    r10 = 768;
    r8 = (r26 << 4);
L_8254BDF4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (148))));
    r6 = r10 + r22;
    r9 = r10 + r22;
    r11 = r8 + r11;
    r5 = (r7 >> 2);
    r4 = 1;
    r3 = r5 - r5;
    f0 = (double)(*(const float *)((r11)));
    *(float *)(((char *)(r6) + (1920))) = (float)(f0);
    r8 = r8 + (16);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    r7 = r7 + (1);
    *(float *)(((char *)(r9) + (1924))) = (float)(f0);
    r10 = r10 + (16);
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    *(float *)(((char *)(r9) + (1928))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)(((char *)(r9) + (1932))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned __int64 *)((r22)));
    r11 = (r6 | r11);
    *(unsigned __int64 *)((r22)) = (unsigned __int64)(r11);
    if (--ctr != 0) goto L_8254BDF4;
L_8254BE5C:
    r9 = (unsigned int)(*(const unsigned int *)((r29)));
    r10 = (r26 << 6);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (144))));
    r3 = r29;
    r25 = r10 + r11;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (64))));
    r9 = ((unsigned int)stack) + (160);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (412))));
    r7 = ((unsigned int)stack) + (144);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (252))));
    r6 = ((unsigned int)stack) + (176);
    f0 = (double)(*(const float *)(((char *)(r27) + (36))));
    r4 = ((unsigned int)stack) + (128);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (32))));
    v0 = *(const __vector4 *)(r20);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r11);
    *(float *)((stack + (192))) = (float)(f0);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r10);
    *(__vector4 *)(r9) = v0;
    v13 = *(const __vector4 *)(r23);
    *(unsigned int *)((stack + (212))) = (unsigned int)(r8);
    *(__vector4 *)(r7) = v13;
    r11 = -1;
    v0 = *(const __vector4 *)(r19);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r25);
    *(__vector4 *)(r6) = v0;
    *(unsigned int *)((stack + (208))) = (unsigned int)(r5);
    v0 = *(const __vector4 *)(r21);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r28);
    r6 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (108))) = (unsigned int)(r11);
    *(__vector4 *)(r4) = v0;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r28);
    r4 = r3;
    *(unsigned int *)((stack + (200))) = (unsigned int)(r28);
    r5 = r27;
    *(unsigned int *)((stack + (204))) = (unsigned int)(r28);
    r3 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = (unsigned int)fn_825404D0(r3, r4, r5);
    r30 = r30 - r31;
    r26 = r31 + r26;
    if (((int)(r30) > (int)(0))) goto L_8254BDC8;
L_8254BF14:
    return f1;
}
