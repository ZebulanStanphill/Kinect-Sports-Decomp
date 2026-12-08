#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int fn_82265300();
extern void fn_82266158(unsigned int, __vector4);
extern void fn_82267628();
extern void fn_822676A0();
extern void fn_82267750();
extern int fn_82269A48();
extern void fn_822843E0();
extern float fn_82539560();
extern void fn_8265C9E0();
extern unsigned int lbl_821924E8[];
extern unsigned int lbl_82193D18[];
extern double lbl_821954B0;
extern float ltcg_pool_0_0f;

__vector4 fn_82269440(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v13;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-96);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r10 = 224;
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r31 = r3;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (868))));
    r22 = 0;
    r11 = r11 - r9;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (696))));
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (692))));
    r21 = 1;
    r23 = (unsigned int)((int)r11 / (int)r10);
    r25 = r23 + (3);
    if (((r7) == (0))) goto L_82269494;
    r11 = 6;
    goto L_822694C0;
L_82269494:
    r11 = 4;
    r9 = r22;
    r10 = r31 + (852);
    ctr = r11;
L_822694A4:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r11) == (0))) goto L_822694B4;
    r9 = r9 + (1);
L_822694B4:
    r10 = r10 + (4);
    if (--ctr != 0) goto L_822694A4;
    r11 = (unsigned int)(6 - (int)r9);
L_822694C0:
    if (((r25) <= (r11))) goto L_822694D0;
    r25 = r11;
    r21 = r22;
L_822694D0:
    r11 = (unsigned int)&lbl_821924E8;
    r10 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821924E8;
    r10 = (unsigned int)&lbl_821954B0;
    r24 = 144;
    f30 = (double)(*(const float *)(((char *)(r11) + (6152))));
    f31 = (double)(*(const float *)(((char *)(r10) + (400))));
    f29 = (double)(*(const float *)(((char *)(r11) + (-15360))));
    f28 = (double)(*(const float *)(((char *)(r11) + (216))));
    if (((r8) == (0))) goto L_82269600;
    r4 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    fn_82267750(r3, r4);
    r4 = 5;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    fn_82267750(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (912))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (700))));
    r7 = 1;
    r11 = (r11 << 2);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (704))));
    r6 = 0;
    r5 = r25;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((char *)(r31) + (224))) = (unsigned int)(r10);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r11))));
    *(unsigned int *)(((char *)(r31) + (448))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r22);
    r3 = (unsigned int)fn_82269A48(r3, r4, r5);
    v0 = *(const __vector4 *)(r3);
    r10 = ((unsigned int)stack) + (80);
    v13 = v0;
    r11 = r31 + (96);
    f0 = (double)(*(const float *)(((char *)(r31) + (784))));
    r9 = 160;
    f4 = f29;
    *(__vector4 *)(((const char *)(r31) + (int)(r24))) = v0;
    f3 = f30;
    f2 = f31;
    *(__vector4 *)(r10) = v13;
    f5 = f28;
    f13 = (double)(*(const float *)((stack + (80))));
    f1 = (double)(float)(f13 - f0);
    *(__vector4 *)(r11) = v0;
    *(__vector4 *)(((const char *)(r31) + (160))) = v0;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r6 = r25 + (-1);
    *(float *)(((char *)(r31) + (112))) = (float)(f1);
    r3 = ((unsigned int)stack) + (96);
    *(unsigned int *)(((char *)(r31) + (308))) = (unsigned int)(r6);
    r3 = (unsigned int)fn_82269A48(r3, r4, r5);
    v0 = *(const __vector4 *)(r3);
    r10 = ((unsigned int)stack) + (80);
    v13 = v0;
    r11 = r31 + (320);
    f0 = (double)(*(const float *)(((char *)(r31) + (784))));
    r9 = 368;
    r8 = 384;
    *(__vector4 *)(r10) = v13;
    f13 = (double)(*(const float *)((stack + (80))));
    f1 = (double)(float)(f13 - f0);
    *(__vector4 *)(r11) = v0;
    *(__vector4 *)(((const char *)(r31) + (368))) = v0;
    *(__vector4 *)(((const char *)(r31) + (384))) = v0;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (336))) = (float)(f1);
    r4 = r31 + (16);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    fn_82267628(r3, r4);
    r4 = r31 + (240);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    fn_82267628(r3, r4);
    goto L_822696C0;
L_82269600:
    if (((r30) == (0))) goto L_82269A30;
    r11 = r25 + (-1);
    *(unsigned int *)(((char *)(r31) + (84))) = (unsigned int)(r22);
    r7 = 1;
    *(unsigned int *)(((char *)(r31) + (308))) = (unsigned int)(r11);
    r6 = 0;
    r5 = r25;
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82269A48(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (308))));
    r3 = (unsigned int)fn_82269A48(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_8226965C;
L_82269648:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    if (((r9) == (0))) goto L_82269668;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_8226965C:
    if (((r11) != (r10))) goto L_82269648;
    r3 = r22;
L_82269668:
    if (((r3) == (0))) goto L_8226967C;
    r11 = ((unsigned int)stack) + (80);
    v1 = *(const __vector4 *)(r11);
    fn_82266158(r3, v1);
L_8226967C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_822696A0;
L_8226968C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (64))));
    if (((r9) == (5))) goto L_822696AC;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_822696A0:
    if (((r11) != (r10))) goto L_8226968C;
    r3 = r22;
L_822696AC:
    if (((r3) == (0))) goto L_822696C0;
    r11 = ((unsigned int)stack) + (96);
    v1 = *(const __vector4 *)(r11);
    fn_82266158(r3, v1);
L_822696C0:
    if (((r30) == (0))) goto L_82269A30;
    r30 = 1;
L_822696CC:
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    fn_82267750(r3, r4);
    r30 = r30 + (1);
    if (((int)(r30) <= (int)(4))) goto L_822696CC;
    r4 = 6;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    fn_82267750(r3, r4);
    if (((r23) == (0))) goto L_822697C0;
    r29 = 1;
    r27 = r22;
    r26 = r23;
L_82269704:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r7 = 0;
    r6 = r29;
    r30 = r27 + r11;
    r5 = r25;
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r30) + (68))) = (unsigned int)(r29);
    r3 = (unsigned int)fn_82269A48(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r10 = r30 + (80);
    v0 = *(const __vector4 *)(r3);
    f4 = f29;
    f3 = f30;
    f2 = f31;
    *(__vector4 *)(r11) = v0;
    f5 = f28;
    *(__vector4 *)(r10) = v0;
    f0 = (double)(*(const float *)((stack + (96))));
    f13 = (double)(*(const float *)(((char *)(r31) + (784))));
    f1 = (double)(float)(f0 - f13);
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = 128;
    *(float *)(((char *)(r30) + (96))) = (float)(f1);
    r3 = 1600;
    *(__vector4 *)(((const char *)(r30) + (int)(r24))) = v0;
    *(__vector4 *)(((const char *)(r30) + (128))) = v0;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    fn_8265C9E0(r3);
    if (((r3) == (0))) goto L_822697A0;
    r6 = r28 + (112);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (104))));
    r4 = r30;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (108))));
    r3 = (unsigned int)fn_82265300(r3, r4, r5);
    r4 = r3;
    goto L_822697A4;
L_822697A0:
    r4 = r22;
L_822697A4:
    r5 = r30;
    r3 = r28;
    fn_822676A0(r3, r4, r5);
    r26 = r26 + (-1);
    r27 = r27 + (224);
    r29 = r29 + (1);
    if (((r26) != (0))) goto L_82269704;
L_822697C0:
    if (((r21) == (0))) goto L_82269838;
    r6 = r23 + (1);
    r7 = 0;
    *(unsigned int *)(((char *)(r31) + (532))) = (unsigned int)(r6);
    r5 = r25;
    r4 = r31;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_82269A48(r3, r4, r5);
    r11 = ((unsigned int)stack) + (96);
    r10 = r31 + (544);
    v0 = *(const __vector4 *)(r3);
    f0 = (double)(*(const float *)(((char *)(r31) + (784))));
    f4 = f29;
    f3 = f30;
    f2 = f31;
    *(__vector4 *)(r11) = v0;
    f5 = f28;
    f13 = (double)(*(const float *)((stack + (96))));
    f1 = (double)(float)(f13 - f0);
    *(__vector4 *)(r10) = v0;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    r11 = 592;
    *(float *)(((char *)(r31) + (560))) = (float)(f1);
    r10 = 608;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    r4 = r31 + (464);
    *(__vector4 *)(((const char *)(r31) + (592))) = v0;
    *(__vector4 *)(((const char *)(r31) + (608))) = v0;
    fn_82267628(r3, r4);
L_82269838:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    r29 = r22;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    goto L_82269860;
L_8226984C:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (64))));
    if (((r8) == (0))) goto L_8226995C;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
L_82269860:
    if (((r11) != (r10))) goto L_8226984C;
    r11 = r22;
L_8226986C:
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_82193D18;
    r28 = (unsigned int)&lbl_82193D18;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((r11) == (0))) goto L_822698B4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1312))));
    if (((r3) == (0))) goto L_822698B0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1308))));
    if (((r10) == (0))) goto L_822698B0;
    r4 = r28;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1344))));
    r5 = r11 + (1444);
    f1 = f31;
    fn_822843E0(r3, r4, r5, f1, r6);
L_822698B0:
    r29 = 1;
L_822698B4:
    r30 = r22;
    if (((r23) == (0))) goto L_82269944;
L_822698C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    if (((r10) == (r9))) goto L_822698F4;
    r8 = r30 + (1);
L_822698D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r7) == (r8))) goto L_822698F8;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r10) != (r9))) goto L_822698D8;
L_822698F4:
    r11 = r22;
L_822698F8:
    if (((r11) == (0))) goto L_82269938;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1312))));
    if (((r3) == (0))) goto L_82269934;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1308))));
    if (((r10) == (0))) goto L_82269934;
    r10 = (r29 & 0x1u);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1344))));
    r5 = r11 + (1444);
    f1 = f31;
    r11 = (unsigned int)((int)r10 * (24));
    r4 = r11 + r28;
    fn_822843E0(r3, r4, r5, f1, r6);
L_82269934:
    r29 = r29 + (1);
L_82269938:
    r30 = r30 + (1);
    if (((r30) < (r23))) goto L_822698C0;
L_82269944:
    if (((r21) == (0))) goto L_822699C4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    goto L_82269978;
L_8226995C:
    r11 = r9;
    goto L_8226986C;
L_82269964:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r8) == (6))) goto L_82269984;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
L_82269978:
    if (((r10) != (r9))) goto L_82269964;
    r11 = r22;
L_82269984:
    if (((r11) == (0))) goto L_822699C4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1312))));
    if (((r3) == (0))) goto L_822699C0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1308))));
    if (((r10) == (0))) goto L_822699C0;
    r10 = (r29 & 0x1u);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1344))));
    r5 = r11 + (1444);
    f1 = f31;
    r11 = (unsigned int)((int)r10 * (24));
    r4 = r11 + r28;
    fn_822843E0(r3, r4, r5, f1, r6);
L_822699C0:
    r29 = r29 + (1);
L_822699C4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (716))));
    r9 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)((r9)));
    goto L_822699E8;
L_822699D4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r8) == (5))) goto L_822699F4;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
L_822699E8:
    if (((r10) != (r9))) goto L_822699D4;
    r11 = r22;
L_822699F4:
    if (((r11) == (0))) goto L_82269A30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1312))));
    if (((r3) == (0))) goto L_82269A30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1308))));
    if (((r10) == (0))) goto L_82269A30;
    r10 = (r29 & 0x1u);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1344))));
    r5 = r11 + (1444);
    f1 = f31;
    r11 = (unsigned int)((int)r10 * (24));
    r4 = r11 + r28;
    fn_822843E0(r3, r4, r5, f1, r6);
L_82269A30:
    *(unsigned int *)(((char *)(r31) + (692))) = (unsigned int)(r22);
    *(unsigned int *)(((char *)(r31) + (696))) = (unsigned int)(r22);
    r12 = ((unsigned int)stack) + (-96);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return v1;
}
