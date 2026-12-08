#include "xdk/vectorintrinsics.h"

extern int __restfpr_19();
extern int fn_8261F420();
extern float lbl_8218E218;
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

void fn_8261F628(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, double f3, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f19 = 0.0, f20 = 0.0, f21 = 0.0, f22 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v127;

    r12 = ((unsigned int)stack) + (-128);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (144))));
    r24 = r3;
    r27 = r4;
    v127 = v1;
    f27 = f1;
    r23 = r8;
    f24 = f2;
    r18 = r9;
    f23 = f3;
    r19 = r10;
    if (((r11) == (0))) goto L_8261F744;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    if (((r11) == (0))) goto L_8261F744;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (484))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r22 = (unsigned int)(*(const unsigned int *)((stack + (468))));
    r26 = 0;
    r17 = (unsigned int)(*(const unsigned int *)((stack + (476))));
    r8 = ((unsigned int)stack) + (96);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (492))));
    r7 = r23;
    r21 = (unsigned int)(*(const unsigned int *)((stack + (500))));
    f25 = f1;
    *(unsigned int *)((r29)) = (unsigned int)(r26);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(unsigned int *)((r22)) = (unsigned int)(r26);
    f3 = f1;
    *(unsigned int *)((r17)) = (unsigned int)(r26);
    f22 = (double)(*(const float *)((r9)));
    *(float *)((r31)) = (float)(f0);
    f30 = f0;
    *(float *)((r21)) = (float)(f1);
    r28 = 18;
    f19 = (double)(*(const float *)((r10)));
    f1 = f23;
    *(float *)((stack + (96))) = (float)(f0);
    r3 = (unsigned int)fn_8261F420();
    r10 = (unsigned int)&lbl_8218E218;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_8218E218;
    r30 = (unsigned int)&lbl_821954B0;
    f28 = (double)(*(const float *)(((char *)(r10) + (152))));
    f20 = (double)(*(const float *)(((char *)(r30) + (2344))));
    f21 = (double)(*(const float *)(((char *)(r30) + (316))));
    if (((r3) != (0))) goto L_8261F71C;
    r20 = 1;
    f0 = (double)(*(const float *)((stack + (96))));
    *(unsigned int *)((r29)) = (unsigned int)(r20);
    *(float *)((r31)) = (float)(f0);
    *(float *)((r21)) = (float)(f25);
    goto L_8261F84C;
L_8261F71C:
    r11 = (unsigned int)(*(const unsigned int *)((r27)));
    if (((r11) == (0))) goto L_8261F760;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    if (((r11) == (0))) goto L_8261F760;
    f0 = (double)(*(const float *)((stack + (96))));
    *(unsigned int *)((r29)) = (unsigned int)(r26);
    *(float *)((r31)) = (float)(f0);
    *(float *)((r21)) = (float)(f27);
L_8261F744:
    r3 = 0;
L_8261F748:
    r12 = ((unsigned int)stack) + (-128);
    r3 = (unsigned int)__restfpr_19(r3);
    return;
L_8261F760:
    r27 = r26;
    r25 = r26;
    r20 = 1;
L_8261F76C:
    r28 = r28 + (-1);
    f31 = (double)(float)(f30 + f27);
    if (((r27) != (0))) goto L_8261F7CC;
    if (((f31) >= (f21))) goto L_8261F78C;
    f31 = f21;
    r27 = r20;
L_8261F78C:
    v1 = v127;
    r8 = ((unsigned int)stack) + (96);
    r7 = r23;
    f3 = f31;
    r3 = r24;
    f2 = f24;
    f1 = f23;
    r3 = (unsigned int)fn_8261F420(r3);
    f13 = (double)(*(const float *)((r31)));
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) <= (f13))) goto L_8261F7C4;
    *(float *)((r31)) = (float)(f0);
    *(float *)((r21)) = (float)(f31);
L_8261F7C4:
    if (((r3) == (0))) goto L_8261F838;
L_8261F7CC:
    f31 = (double)(float)(f27 - f30);
    if (((r25) != (0))) goto L_8261F828;
    if (((f31) <= (f28))) goto L_8261F7E8;
    f31 = f28;
    r25 = r20;
L_8261F7E8:
    v1 = v127;
    r8 = ((unsigned int)stack) + (96);
    r7 = r23;
    f3 = f31;
    r3 = r24;
    f2 = f24;
    f1 = f23;
    r3 = (unsigned int)fn_8261F420(r3);
    f13 = (double)(*(const float *)((r31)));
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) <= (f13))) goto L_8261F820;
    *(float *)((r31)) = (float)(f0);
    *(float *)((r21)) = (float)(f31);
L_8261F820:
    if (((r3) == (0))) goto L_8261F844;
L_8261F828:
    f30 = (double)(float)(f30 - f20);
    if (((r28) != (0))) goto L_8261F76C;
    goto L_8261F84C;
L_8261F838:
    f25 = f31;
    *(unsigned int *)((r29)) = (unsigned int)(r20);
    goto L_8261F858;
L_8261F844:
    f25 = f31;
    *(unsigned int *)((r29)) = (unsigned int)(r20);
L_8261F84C:
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    if (((r11) == (0))) goto L_8261F744;
L_8261F858:
    f30 = (double)(*(const float *)(((char *)(r30) + (2348))));
    r28 = 18;
    f26 = (double)(*(const float *)(((char *)(r30) + (1160))));
    f29 = f20;
    *(float *)((r18)) = (float)(f25);
    r29 = r26;
L_8261F870:
    r28 = r28 + (-1);
    f31 = (double)(float)(f25 + f29);
    if (((r29) != (0))) goto L_8261F8F8;
    if (((f31) > (f28))) goto L_8261F8A8;
    f0 = (double)(float)(f25 + f26);
    if (((f31) <= (f0))) goto L_8261F8B4;
    f0 = (double)(float)(f27 + f26);
    if (((f31) <= (f0))) goto L_8261F8B4;
    if (((f31) <= (f28))) goto L_8261F8AC;
L_8261F8A8:
    f31 = f28;
L_8261F8AC:
    r29 = r20;
    *(unsigned int *)((r22)) = (unsigned int)(r20);
L_8261F8B4:
    v1 = v127;
    r8 = ((unsigned int)stack) + (96);
    r7 = r23;
    f3 = f31;
    r3 = r24;
    f2 = f24;
    f1 = f23;
    r3 = (unsigned int)fn_8261F420(r3);
    f13 = (double)(*(const float *)((r31)));
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) <= (f13))) goto L_8261F8EC;
    *(float *)((r31)) = (float)(f0);
    *(float *)((r21)) = (float)(f31);
L_8261F8EC:
    if (((r3) != (0))) goto L_8261F908;
    *(float *)((r18)) = (float)(f31);
L_8261F8F8:
    f29 = (double)(float)(f29 - f30);
    if (((r28) != (0))) goto L_8261F870;
    goto L_8261F960;
L_8261F908:
    f0 = (double)(*(const float *)((r18)));
    if (((f22) <= (f0))) goto L_8261F960;
    if (((f22) >= (f31))) goto L_8261F960;
    v1 = v127;
    r8 = ((unsigned int)stack) + (96);
    r7 = r23;
    f3 = f22;
    r3 = r24;
    f2 = f24;
    f1 = f23;
    r3 = (unsigned int)fn_8261F420(r3);
    f13 = (double)(*(const float *)((r31)));
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) <= (f13))) goto L_8261F954;
    *(float *)((r31)) = (float)(f0);
    *(float *)((r21)) = (float)(f31);
L_8261F954:
    if (((r3) != (0))) goto L_8261F960;
    *(float *)((r18)) = (float)(f22);
L_8261F960:
    *(float *)((r19)) = (float)(f25);
    r30 = r26;
    r29 = 18;
L_8261F96C:
    r29 = r29 + (-1);
    f31 = (double)(float)(f25 + f30);
    if (((r30) != (0))) goto L_8261F9F4;
    if (((f31) < (f21))) goto L_8261F9A4;
    f0 = (double)(float)(f25 - f26);
    if (((f31) >= (f0))) goto L_8261F9B0;
    f0 = (double)(float)(f27 - f26);
    if (((f31) >= (f0))) goto L_8261F9B0;
    if (((f31) >= (f21))) goto L_8261F9A8;
L_8261F9A4:
    f31 = f21;
L_8261F9A8:
    r30 = r20;
    *(unsigned int *)((r17)) = (unsigned int)(r20);
L_8261F9B0:
    v1 = v127;
    r8 = ((unsigned int)stack) + (96);
    r7 = r23;
    f3 = f31;
    r3 = r24;
    f2 = f24;
    f1 = f23;
    r3 = (unsigned int)fn_8261F420(r3);
    f13 = (double)(*(const float *)((r31)));
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) <= (f13))) goto L_8261F9E8;
    *(float *)((r31)) = (float)(f0);
    *(float *)((r21)) = (float)(f31);
L_8261F9E8:
    if (((r3) != (0))) goto L_8261FA04;
    *(float *)((r19)) = (float)(f31);
L_8261F9F4:
    f30 = (double)(float)(f30 - f20);
    if (((r29) != (0))) goto L_8261F96C;
    goto L_8261FA5C;
L_8261FA04:
    f0 = (double)(*(const float *)((r19)));
    if (((f19) >= (f0))) goto L_8261FA5C;
    if (((f19) <= (f31))) goto L_8261FA5C;
    v1 = v127;
    r8 = ((unsigned int)stack) + (96);
    r7 = r23;
    f3 = f19;
    r3 = r24;
    f2 = f24;
    f1 = f23;
    r3 = (unsigned int)fn_8261F420(r3);
    f13 = (double)(*(const float *)((r31)));
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) <= (f13))) goto L_8261FA50;
    *(float *)((r31)) = (float)(f0);
    *(float *)((r21)) = (float)(f31);
L_8261FA50:
    if (((r3) != (0))) goto L_8261FA5C;
    *(float *)((r19)) = (float)(f19);
L_8261FA5C:
    f0 = (double)(*(const float *)((r18)));
    f13 = (double)(*(const float *)((r19)));
    if (((f13) <= (f0))) goto L_8261FA70;
    *(float *)((r19)) = (float)(f0);
L_8261FA70:
    r3 = 1;
    goto L_8261F748;
}
