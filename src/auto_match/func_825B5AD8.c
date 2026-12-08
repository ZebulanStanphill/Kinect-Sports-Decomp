#include "xdk/vectorintrinsics.h"

extern int XMemCpy();
extern int fn_825404D0();
extern void fn_82555EA8();
extern unsigned int lbl_8329EAD0[];
extern float ltcg_pool_0_0f;

void fn_825B5AD8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[656];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13;
    unsigned int ctr = 0;

    r11 = (unsigned int)&ltcg_pool_0_0f;
    r20 = r8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r22 = r3;
    r26 = r4;
    r21 = r6;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r18 = r7;
    r19 = r9;
    if (((r8) == (8))) goto L_825B5B34;
    if (((r8) == (128))) goto L_825B5B34;
    if (((r8) == (64))) goto L_825B5B34;
    if (((r8) != (1))) goto L_825B5B40;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (68))));
    if (((r11) == (0))) goto L_825B5B40;
L_825B5B34:
    f13 = (double)(*(const float *)(((char *)(r18) + (12))));
    if (((f13) == (f0))) goto L_825B5EC4;
L_825B5B40:
    r11 = 8;
    r10 = ((unsigned int)stack) + (200);
    r9 = r5 + (-8);
    ctr = r11;
L_825B5B50:
    if (--ctr != 0) goto L_825B5B50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (64))));
    if (((r11) != (0))) goto L_825B5B8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (148))));
    if (((r10) == (0))) goto L_825B5B84;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (144))));
    if (((r11) != (0))) goto L_825B5B8C;
L_825B5B84:
    r23 = 0;
    goto L_825B5BD4;
L_825B5B8C:
    r11 = (unsigned int)&lbl_8329EAD0;
    r10 = 16;
    r11 = (unsigned int)&lbl_8329EAD0;
    r9 = 32;
    r7 = 48;
    r6 = ((unsigned int)stack) + (208);
    r5 = ((unsigned int)stack) + (224);
    r4 = ((unsigned int)stack) + (240);
    v0 = *(const __vector4 *)(r11);
    r3 = ((unsigned int)stack) + (256);
    v13 = *(const __vector4 *)(((const char *)(r11) + (16)));
    v12 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r23 = 1;
    v11 = *(const __vector4 *)(((const char *)(r11) + (48)));
    *(__vector4 *)(r6) = v0;
    *(__vector4 *)(r5) = v13;
    *(__vector4 *)(r4) = v12;
    *(__vector4 *)(r3) = v11;
L_825B5BD4:
    if (((r8) != (1))) goto L_825B5C58;
    f13 = (double)(*(const float *)(((char *)(r26) + (52))));
    if (((f13) == (f0))) goto L_825B5C58;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    if (((r11) == (0))) goto L_825B5C58;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    r11 = 10;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r9 = ((unsigned int)stack) + (72);
    r10 = r10 + (32);
    r7 = (r10 << 2);
    ctr = r11;
    r10 = r26 + (-8);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r8))));
L_825B5C18:
    if (--ctr != 0) goto L_825B5C18;
    *(unsigned int *)((stack + (136))) = (unsigned int)(r11);
    r9 = r19;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (8))));
    r8 = r20;
    r7 = r18;
    r6 = r21;
    r5 = ((unsigned int)stack) + (208);
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    goto L_825B5EC4;
L_825B5C58:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (56))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (8))));
    if (((r11) == (0))) goto L_825B5C70;
    r29 = r11;
    goto L_825B5C80;
L_825B5C70:
    r11 = r24 + (32);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r11 = (r11 << 2);
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
L_825B5C80:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r30 = r11 + (472);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (472))));
    if (((r11) == (0))) goto L_825B5D5C;
    if (((r29) == (0))) goto L_825B5D5C;
    if (((r23) == (0))) goto L_825B5CAC;
    r25 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (76))));
    goto L_825B5CB0;
L_825B5CAC:
    r25 = (unsigned int)(*(const unsigned int *)((r29)));
L_825B5CB0:
    if (((r25) == (0))) goto L_825B5D5C;
    r27 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (8))));
    r28 = 0;
    if (((r11) == (0))) goto L_825B5D5C;
    r31 = 0;
L_825B5CCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r11))));
    if (((r10) == (0))) goto L_825B5D48;
    r10 = r24 + (32);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r11))));
    r10 = (r10 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r23) == (0))) goto L_825B5CFC;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    goto L_825B5D00;
L_825B5CFC:
    r3 = (unsigned int)(*(const unsigned int *)((r11)));
L_825B5D00:
    if (((r3) == (0))) goto L_825B5D14;
    r5 = (r27 << 6);
    r4 = r25;
    r3 = (unsigned int)XMemCpy(r3, r4, r5);
L_825B5D14:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r9 = r19;
    r8 = r20;
    r7 = r18;
    r6 = r21;
    r5 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r31) + (int)(r11))));
    r4 = r26;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (428))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_825B5D48:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r28 = r28 + (1);
    r31 = r31 + (4);
    if (((r28) < (r11))) goto L_825B5CCC;
L_825B5D5C:
    r31 = 0;
    if (((r29) == (0))) goto L_825B5DA8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (56))));
    if (((r11) == (0))) goto L_825B5D94;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (60))));
    if (((r11) == (0))) goto L_825B5D94;
    r11 = r29 + (84);
    if (((r23) != (0))) goto L_825B5DA4;
    r11 = r29 + (44);
    goto L_825B5DA4;
L_825B5D94:
    r11 = r29 + (116);
    if (((r23) != (0))) goto L_825B5DA4;
    r11 = r29 + (12);
L_825B5DA4:
    r31 = r11;
L_825B5DA8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (32))));
    if (((r11) != (0))) goto L_825B5DC4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r4 = r26;
    r3 = r11 + (152);
    fn_82555EA8(r3, r4);
L_825B5DC4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (60))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    r9 = ((unsigned int)stack) + (208);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r4 = r3;
    r8 = (r10 & 0x00000002u);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r21);
    r10 = (r10 & 0x1u);
    *(unsigned int *)((stack + (88))) = (unsigned int)(r20);
    r11 = r11 + (32);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r10 = r18;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r19);
    if (((r8) != (0))) goto L_825B5E14;
    r10 = r11;
L_825B5E14:
    r9 = ((unsigned int)stack) + (112);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    v0 = *(const __vector4 *)(r10);
    *(__vector4 *)(r9) = v0;
    if (((r8) != (0))) goto L_825B5E3C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    r10 = (r10 & 0x00000002u);
    r10 = 0;
    if (((r10) == (0))) goto L_825B5E40;
L_825B5E3C:
    r10 = 1;
L_825B5E40:
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (40))));
    r10 = (r10 & 0x00000004u);
    if (((r10) == (0))) goto L_825B5E58;
    f0 = (double)(*(const float *)(((char *)(r26) + (36))));
    goto L_825B5E5C;
L_825B5E58:
    f0 = (double)(*(const float *)(((char *)(r11) + (68))));
L_825B5E5C:
    r9 = ((unsigned int)stack) + (128);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (32))));
    r7 = 16;
    r6 = ((unsigned int)stack) + (144);
    v0 = *(const __vector4 *)(r11);
    r30 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)(*(const unsigned int *)((r26)));
    r5 = 48;
    *(__vector4 *)(r9) = v0;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (412))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (416))));
    v0 = *(const __vector4 *)(((const char *)(r11) + (16)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (420))));
    *(float *)((stack + (176))) = (float)(f0);
    *(unsigned int *)((stack + (192))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (196))) = (unsigned int)(r31);
    *(__vector4 *)(r6) = v0;
    v13 = *(const __vector4 *)(((const char *)(r11) + (48)));
    *(unsigned int *)((stack + (180))) = (unsigned int)(r29);
    *(__vector4 *)(r30) = v13;
    *(unsigned int *)((stack + (184))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (188))) = (unsigned int)(r10);
    r6 = ((unsigned int)stack) + (80);
    r5 = r26;
    r3 = (unsigned int)fn_825404D0(r3, r4, r5);
L_825B5EC4:
    return;
}
