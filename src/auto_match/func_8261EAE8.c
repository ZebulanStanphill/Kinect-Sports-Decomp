#include "xdk/vectorintrinsics.h"

extern int fn_8251E4D0();
extern void fn_8253D448();
extern int fn_8253D7A8();
extern __vector4 fn_8257EC30();
extern int fn_8261FC48(unsigned int, __vector4, __vector4, double);
extern void fn_82D81CC8();
extern void fn_82D820E0();
extern void fn_82D87FB8();
extern void fn_82D8CE68();
extern double lbl_821954B0;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_821CAD68[];
extern unsigned int lbl_821CAD74[];
extern unsigned int lbl_8323B330[];
extern float ltcg_pool_0_0f;

void fn_8261EAE8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[1072];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v2, v7, v8, v9, v10, v11, v12, v13, v125, v126, v127;
    unsigned int cr6 = 0;

    *(double *)((stack + (-104))) = (double)(f30);
    *(double *)((stack + (-96))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (144))));
    *(float *)((stack + (876))) = (float)(f1);
    r31 = r3;
    v127 = v1;
    r29 = r4;
    f31 = f1;
    r24 = r6;
    r22 = r7;
    r23 = r8;
    r27 = r9;
    if (((r11) == (0))) goto L_8261EFA4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (104))));
    r30 = r11 + (496);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (504))));
    if (((r10) == (0))) goto L_8261EFA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (300))));
    r25 = 0;
    v125 = v127;
    *(unsigned short *)(((char *)(r3) + (316))) = (unsigned short)(r25);
    *(unsigned int *)(((char *)(r3) + (304))) = (unsigned int)(r11);
    if (((r4) == (0))) goto L_8261EB78;
    v125 = *(const __vector4 *)(r4);
L_8261EB78:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f31) >= (f30))) goto L_8261EB90;
    f31 = (double)(*(const float *)(((char *)(r31) + (108))));
    *(float *)((stack + (876))) = (float)(f31);
L_8261EB90:
    v1 = v127;
    r4 = r29;
    r3 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_8261FC48(r3, v1, v2, f1);
    r11 = ((unsigned int)stack) + (876);
    r10 = 784;
    v13 = __vspltisw(-0x1);
    r9 = 800;
    r8 = (unsigned int)&lbl_8323B330;
    r7 = 224;
    v0 = __lvlx((const void *)(r11), (int)(0));
    r11 = (unsigned int)&lbl_8323B330;
    v12 = *(const __vector4 *)(((const char *)(r26) + (784)));
    r28 = r3;
    v0 = __vspltw(v0, 0x0);
    v11 = *(const __vector4 *)(((const char *)(r26) + (800)));
    v10 = *(const __vector4 *)(((const char *)(r11) + (224)));
    v9 = __vsubfp(v127, v0);
    v8 = __vaddfp(v127, v0);
    v9 = __vcmpgefp(v9, v12);
    v8 = __vcmpgefp(v11, v8);
    v9 = __vand(v9, v8);
    v9 = __vor(v9, v10);
    v9 = __vcmpequwR(v9, v13, &cr6);
    if (0) goto L_8261EFA4;
    if (((r29) == (0))) goto L_8261EC34;
    v9 = *(const __vector4 *)(r29);
    v8 = __vsubfp(v9, v0);
    v0 = __vaddfp(v9, v0);
    v12 = __vcmpgefp(v8, v12);
    v0 = __vcmpgefp(v11, v0);
    v0 = __vand(v12, v0);
    v0 = __vor(v0, v10);
    v0 = __vcmpequwR(v0, v13, &cr6);
    if (0) goto L_8261EFA4;
L_8261EC34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    if (((r11) == (0))) goto L_8261EC50;
    r3 = r31 + (328);
    r3 = (unsigned int)fn_8251E4D0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (116))));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
L_8261EC50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    if (((r11) == (0))) goto L_8261EC6C;
    r3 = r31 + (328);
    r3 = (unsigned int)fn_8251E4D0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (320))));
    *(unsigned int *)((r3)) = (unsigned int)(r11);
L_8261EC6C:
    r4 = 13374;
    r3 = r30;
    fn_8253D448(r3, r4);
    if (((f31) != (f30))) goto L_8261ED48;
    if (((r29) == (0))) goto L_8261ED48;
    r11 = (unsigned int)&lbl_821CA45C;
    v0 = *(const __vector4 *)(r29);
    r10 = ((unsigned int)stack) + (256);
    r11 = (unsigned int)&lbl_821CA45C;
    r9 = ((unsigned int)stack) + (320);
    r8 = ((unsigned int)stack) + (336);
    r7 = (unsigned int)&lbl_821CAD74;
    r6 = 0x05040000u;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    r5 = ((unsigned int)stack) + (272);
    *(float *)((stack + (244))) = (float)(f0);
    r11 = (unsigned int)&lbl_821CAD74;
    *(__vector4 *)(r10) = v127;
    r7 = 4;
    r10 = r6 | 0x4000u;
    *(__vector4 *)(r8) = v0;
    *(__vector4 *)(r9) = v127;
    r8 = 14;
    r9 = 1;
    *(unsigned int *)((stack + (240))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (288))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (292))) = (unsigned int)(r10);
    r4 = ((unsigned int)stack) + (320);
    *(unsigned int *)((stack + (296))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (304))) = (unsigned int)(r25);
    *(__vector4 *)(r5) = v0;
    *(unsigned int *)((stack + (356))) = (unsigned int)(r8);
    r5 = ((unsigned int)stack) + (240);
    *(unsigned char *)((stack + (352))) = (unsigned char)(r9);
    if (((r28) == (0))) goto L_8261ED10;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    fn_82D8CE68(r3, r4, r5);
    goto L_8261ED18;
L_8261ED10:
    r3 = r26;
    fn_82D81CC8(r3, r4, r5);
L_8261ED18:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (304))));
    if (((r11) == (0))) goto L_8261ED34;
    if (((r22) == (0))) goto L_8261ED34;
    r10 = 160;
    v125 = *(const __vector4 *)(((const char *)(r31) + (160)));
L_8261ED34:
    r6 = r11;
    *(unsigned int *)((stack + (240))) = (unsigned int)(r11);
    goto L_8261EEEC;
L_8261ED48:
    r3 = ((unsigned int)stack) + (368);
    f1 = f31;
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = ((unsigned int)stack) + (480);
    v0 = __vxor(v126, v126);
    r9 = ((unsigned int)stack) + (528);
    r11 = (unsigned int)&lbl_821CA45C;
    r8 = ((unsigned int)stack) + (496);
    r7 = ((unsigned int)stack) + (512);
    *(__vector4 *)(r10) = v0;
    r6 = 0;
    *(__vector4 *)(r9) = v127;
    r5 = ((unsigned int)stack) + (480);
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    r4 = ((unsigned int)stack) + (368);
    *(float *)((stack + (480))) = (float)(f0);
    r3 = ((unsigned int)stack) + (400);
    *(__vector4 *)(r8) = v0;
    *(float *)((stack + (500))) = (float)(f0);
    *(__vector4 *)(r7) = v0;
    *(float *)((stack + (520))) = (float)(f0);
    r3 = (unsigned int)fn_8253D7A8(r3, r4, r5);
    r11 = 14;
    *(unsigned int *)((stack + (428))) = (unsigned int)(r11);
    if (((r29) == (0))) goto L_8261EDBC;
    v0 = *(const __vector4 *)(r29);
    goto L_8261EDC0;
L_8261EDBC:
    v0 = v127;
L_8261EDC0:
    r11 = (unsigned int)&lbl_821954B0;
    v13 = __vsubfp(v0, v127);
    r10 = ((unsigned int)stack) + (208);
    r30 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821CAD68;
    r8 = 4;
    r9 = ((unsigned int)stack) + (224);
    r7 = 0x05040000u;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r8);
    f0 = (double)(*(const float *)(((char *)(r30) + (80))));
    r6 = ((unsigned int)stack) + (192);
    *(float *)((stack + (132))) = (float)(f0);
    r11 = (unsigned int)&lbl_821CAD68;
    *(__vector4 *)(r10) = v127;
    r10 = r7 | 0x4000u;
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    *(__vector4 *)(r9) = v0;
    *(unsigned int *)((stack + (148))) = (unsigned int)(r10);
    *(__vector4 *)(r6) = v13;
    *(unsigned int *)((stack + (156))) = (unsigned int)(r25);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r25);
    r6 = ((unsigned int)stack) + (128);
    *(unsigned char *)((stack + (164))) = (unsigned char)(r25);
    r4 = ((unsigned int)stack) + (400);
    *(unsigned int *)((stack + (176))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (180))) = (unsigned int)(r27);
    if (((r29) == (0))) goto L_8261EE70;
    r11 = ((unsigned int)stack) + (96);
    v0 = *(const __vector4 *)(r29);
    f0 = (double)(*(const float *)(((char *)(r30) + (284))));
    r7 = ((unsigned int)stack) + (128);
    r5 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v0;
    *(float *)((stack + (112))) = (float)(f0);
    *(float *)((stack + (116))) = (float)(f0);
    if (((r28) == (0))) goto L_8261EE64;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (324))));
    goto L_8261EE7C;
L_8261EE64:
    r3 = r26;
    fn_82D820E0(r3, r4, r5, r6, r7);
    goto L_8261EE7C;
L_8261EE70:
    r3 = r26;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (120))));
    fn_82D87FB8(r3, r4, r5, r6);
L_8261EE7C:
    r6 = (unsigned int)(*(const unsigned char *)((stack + (164))));
    if (((r6) == (0))) goto L_8261EED4;
    if (((r29) == (0))) goto L_8261EED4;
    f0 = (double)(*(const float *)((stack + (132))));
    r11 = r30 + (40);
    f13 = (-f0);
    v0 = *(const __vector4 *)(r29);
    v0 = __vsubfp(v0, v127);
    r10 = ((unsigned int)stack) + (80);
    r8 = ((((r9 << 27) | (r9 >> 5))) & 0x00000004u);
    r9 = ((((r9 << 30) | (r9 >> 2))) & 0x00000004u);
    r9 = (r8 | r9);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    f0 = (f13 >= 0.0) ? f30 : f0;
    *(float *)((stack + (80))) = (float)(f0);
    v13 = __lvlx((const void *)(r10), (int)(0));
    v125 = __vspltw(v13, 0x0);
    v125 = __vmaddfp(v125, v0, v127);
L_8261EED4:
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (368))) = (unsigned int)(r10);
L_8261EEEC:
    r7 = r25;
    if (((r6) == (0))) goto L_8261EF54;
    r3 = r31 + (160);
    if (((r3) == (0))) goto L_8261EF54;
    r11 = 32;
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(((const char *)(r31) + (32))) = v0;
    if (((r29) == (0))) goto L_8261EF54;
    v0 = *(const __vector4 *)(r29);
    v7 = __vsubfp(v0, v127);
    v1 = fn_8257EC30(r3);
    v0 = __vmsum3fp(v1, v7);
    r11 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) < (f30))) goto L_8261EF50;
    v0 = __vmsum3fp(v7, v7);
    r11 = ((unsigned int)stack) + (96);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (96))));
    if (((f0) != (f30))) goto L_8261EF54;
L_8261EF50:
    r7 = 1;
L_8261EF54:
    if (((r24) == (0))) goto L_8261EF70;
    if (((r6) == (0))) goto L_8261EF70;
    r11 = (unsigned int)(0 - (int)r7);
    r6 = (r11 & r6);
L_8261EF70:
    if (((r23) == (0))) goto L_8261EF7C;
    *(unsigned int *)((r23)) = (unsigned int)(r7);
L_8261EF7C:
    if (((r22) == (0))) goto L_8261EF90;
    if (((r29) == (0))) goto L_8261EF90;
    *(__vector4 *)(r22) = v125;
L_8261EF90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (328))));
    r3 = r6;
    *(unsigned short *)(((char *)(r31) + (344))) = (unsigned short)(r25);
    *(unsigned int *)(((char *)(r31) + (332))) = (unsigned int)(r11);
    goto L_8261EFA8;
L_8261EFA4:
    r3 = 0;
L_8261EFA8:
    f30 = (double)(*(const double *)((stack + (-104))));
    f31 = (double)(*(const double *)((stack + (-96))));
    return;
}
