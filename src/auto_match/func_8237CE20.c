#include "xdk/vectorintrinsics.h"

extern int __restfpr_24();
extern int __restvmx_124();
extern void fn_822315A0();
extern unsigned int fn_822ABA88();
extern int fn_822B6A58();
extern int fn_822CDCF8();
extern int fn_822CEE40();
extern int fn_822CEEC8();
extern int fn_822CF260();
extern int fn_82359558();
extern int fn_82372C00();
extern int fn_82373530();
extern int fn_8237EAA8();
extern int fn_8237F198();
extern int fn_8237F360();
extern int fn_8237F570();
extern int fn_824D2AE8();
extern float fn_82539560();
extern __vector4 fn_8255AE78(__vector4, double);
extern int fn_8260D428();
extern float fn_82809950();
extern float fn_82809CB0();
extern double fn_82F65018();
extern float lbl_82193E50;
extern double lbl_821954B0;
extern unsigned int lbl_821CA1A0[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831CB348;
extern unsigned int lbl_831D1CA8[];
extern unsigned int lbl_831D1F08[];
extern unsigned int lbl_831D22D0[];
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

__vector4 fn_8237CE20(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[832];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v67, v77, v124, v125, v126, v127;

    r12 = ((unsigned int)stack) + (-152);
    r12 = ((unsigned int)stack) + (-224);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r27 = r3;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    f29 = f1;
    r3 = r31;
    r3 = (unsigned int)fn_82359558(r3, r4);
    r28 = r3;
    if (((r28) == (0))) goto L_8237CE6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (44))));
    *(unsigned int *)(((char *)(r27) + (596))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (40))));
    *(unsigned int *)(((char *)(r27) + (600))) = (unsigned int)(r11);
L_8237CE6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (596))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (600))));
    r10 = (r8 << 2);
    r4 = r6;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r20 = r3;
    *(unsigned int *)((stack + (208))) = (unsigned int)(r3);
    r3 = (unsigned int)fn_822CEE40(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r19 = 0;
    r14 = r3;
    if (((r11) == (2))) goto L_8237CF48;
    if (((r11) == (4))) goto L_8237CF48;
    r29 = r19;
L_8237CEC8:
    r18 = r19;
L_8237CECC:
    r21 = r19;
    *(unsigned int *)((stack + (236))) = (unsigned int)(r19);
    if (((r29) == (0))) goto L_8237CF04;
    if (((r18) == (0))) goto L_8237CF04;
L_8237CEE4:
    if (((r14) == (0))) goto L_8237CF04;
    r3 = r31;
    r3 = (unsigned int)fn_82373530(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (40))));
    r23 = 1;
    if (((r3) == (r11))) goto L_8237CF08;
L_8237CF04:
    r23 = r19;
L_8237CF08:
    r4 = r27;
    *(unsigned int *)((stack + (240))) = (unsigned int)(r23);
    r3 = ((unsigned int)stack) + (256);
    r3 = (unsigned int)fn_8237F198(r3, r4);
    r3 = r20;
    r3 = (unsigned int)fn_822CEEC8(r3);
    r11 = (unsigned int)&lbl_821CA45C;
    r10 = (unsigned int)&lbl_82193E50;
    r24 = (unsigned int)&lbl_821CA45C;
    r31 = (unsigned int)&lbl_82193E50;
    *(unsigned int *)((stack + (232))) = (unsigned int)(r24);
    *(unsigned int *)((stack + (216))) = (unsigned int)(r31);
    if (((r3) == (0))) goto L_8237CF78;
    f24 = (double)(*(const float *)(((char *)(r24) + (4))));
    goto L_8237CF7C;
L_8237CF48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (484))));
    r29 = 1;
    if (((r11) != (r8))) goto L_8237CEC8;
    r3 = r31;
    r18 = 1;
    r3 = (unsigned int)fn_82373530(r3, r4);
    if (((r3) != (r6))) goto L_8237CECC;
    r21 = 1;
    *(unsigned int *)((stack + (236))) = (unsigned int)(r21);
    goto L_8237CEE4;
L_8237CF78:
    f24 = (double)(*(const float *)(((char *)(r31) + (-5916))));
L_8237CF7C:
    r4 = r27 + (588);
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_824D2AE8(r3, r4);
    r5 = 0;
    r4 = r20;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = ((unsigned int)stack) + (128);
    r10 = ((unsigned int)stack) + (192);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    if (((r14) == (0))) goto L_8237CFCC;
    r5 = 0;
    r4 = r14;
    r3 = ((unsigned int)stack) + (272);
    r3 = (unsigned int)fn_822B6A58(r3, r4, r5);
    r11 = ((unsigned int)stack) + (192);
    v0 = *(const __vector4 *)(r3);
    *(__vector4 *)(r11) = v0;
L_8237CFCC:
    f0 = (double)(*(const float *)(((char *)(r31) + (-7840))));
    f13 = (double)(*(const float *)((stack + (132))));
    f12 = (double)(*(const float *)((stack + (196))));
    f27 = (double)(float)(f13 - f0);
    f26 = (double)(float)(f12 - f0);
    *(float *)((stack + (132))) = (float)(f27);
    *(float *)((stack + (196))) = (float)(f26);
    if (((r14) == (0))) goto L_8237D000;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (36))));
    r17 = 1;
    if (((r11) != (0))) goto L_8237D004;
L_8237D000:
    r17 = r19;
L_8237D004:
    r22 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    *(unsigned int *)((stack + (148))) = (unsigned int)(r17);
    if (((r22) == (0))) goto L_8237D03C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (160))));
    if (((r11) == (0))) goto L_8237D03C;
    if (((r17) == (0))) goto L_8237D03C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (576))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (596))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (480))));
    if (((r11) != (r10))) goto L_8237E158;
L_8237D03C:
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (576))));
    r30 = r19;
    r3 = r31;
    r3 = (unsigned int)fn_82372C00(r3, r4, r5);
    if (((r3) == (0))) goto L_8237D058;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (40))));
L_8237D058:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (628))));
    if (((r14) == (0))) goto L_8237D074;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (628))));
    r25 = 1;
    if (((r11) != (0))) goto L_8237D078;
L_8237D074:
    r25 = r19;
L_8237D078:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r20) + (720))));
    *(unsigned int *)((stack + (212))) = (unsigned int)(r11);
    if (((r14) == (0))) goto L_8237D110;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (720))));
    if (((r11) == (0))) goto L_8237D110;
    r11 = 1;
    *(unsigned int *)((stack + (144))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (220))) = (unsigned int)(r11);
    if (((r17) != (0))) goto L_8237D0AC;
L_8237D0A8:
    *(unsigned int *)((stack + (220))) = (unsigned int)(r19);
L_8237D0AC:
    if (((r29) != (0))) goto L_8237D118;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (596))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (504))));
    if (((r10) != (r11))) goto L_8237D118;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (600))));
    if (((r30) != (r10))) goto L_8237D118;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = (r11 << 2);
    r4 = r30;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r4 = 0;
    r3 = (unsigned int)fn_822CF260(r3, r4);
    if (((r3) == (0))) goto L_8237D118;
    r15 = 1;
    goto L_8237D124;
L_8237D110:
    *(unsigned int *)((stack + (144))) = (unsigned int)(r19);
    goto L_8237D0A8;
L_8237D118:
    r15 = r19;
    if (((r29) != (0))) goto L_8237D1E8;
L_8237D124:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (576))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (596))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (504))));
    if (((r11) != (r10))) goto L_8237D1E8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (600))));
    if (((r30) == (r11))) goto L_8237D1E8;
    if (((r14) == (0))) goto L_8237D1E8;
    r4 = 0;
    r3 = r14;
    r3 = (unsigned int)fn_822CF260(r3, r4);
    if (((r3) == (0))) goto L_8237D1E8;
    r16 = 1;
    r20 = 1;
    if (((r17) != (0))) goto L_8237D174;
L_8237D170:
    r20 = r19;
L_8237D174:
    r30 = 688;
    if (((r28) == (0))) goto L_8237D1F0;
    if (((r17) != (0))) goto L_8237D1F0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (276))));
    r7 = 12;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (680))));
    r5 = 12;
    r4 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (32))));
    r3 = r11 + (4);
    r3 = (unsigned int)fn_8260D428(r3, r4, r5, r6, r7);
    *(unsigned int *)(((char *)(r27) + (680))) = (unsigned int)(r11);
    if (((r3) == (0))) goto L_8237D1F4;
    if (((r31) != (0))) goto L_8237D1F4;
    if (((r22) == (0))) goto L_8237D1F4;
    r11 = 400;
    f0 = (double)(*(const float *)(((char *)(r24) + (4))));
    v0 = *(const __vector4 *)(((const char *)(r22) + (400)));
    *(float *)(((char *)(r27) + (684))) = (float)(f0);
    *(__vector4 *)(((const char *)(r27) + (int)(r30))) = v0;
    goto L_8237D1F4;
L_8237D1E8:
    r16 = r19;
    goto L_8237D170;
L_8237D1F0:
    *(unsigned int *)(((char *)(r27) + (680))) = (unsigned int)(r19);
L_8237D1F4:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)(((char *)(r27) + (684))));
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((f0) <= (f31))) goto L_8237D20C;
    r19 = 1;
L_8237D20C:
    f0 = (double)(float)(f0 - f29);
    r10 = (unsigned int)&lbl_831CB348;
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r17 = (unsigned int)&lbl_831CB348;
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f13 = (-f0);
    r8 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r8 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f31 : f0;
    *(float *)(((char *)(r27) + (684))) = (float)(f0);
    if (((r9) == (0))) goto L_8237D268;
    r21 = (r23 | r21);
    if (((r21) == (0))) goto L_8237D260;
    *(unsigned int *)(((char *)(r27) + (704))) = (unsigned int)(r23);
L_8237D260:
    r11 = r17 + (60);
    *(unsigned int *)(((char *)(r27) + (676))) = (unsigned int)(r11);
L_8237D268:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (832))));
    if (((r14) == (0))) goto L_8237D2A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (832))));
    if (((r11) == (0))) goto L_8237D2A8;
    r30 = 1;
    r23 = r30;
    if (((r9) == (0))) goto L_8237D2B0;
    r28 = r30;
    if (((r24) != (0))) goto L_8237D2C0;
    *(unsigned int *)(((char *)(r27) + (616))) = (unsigned int)(r30);
    goto L_8237D2C0;
L_8237D2A8:
    r23 = 0;
    r30 = 1;
L_8237D2B0:
    r28 = 0;
    if (((r24) == (0))) goto L_8237D2C0;
    *(unsigned int *)(((char *)(r27) + (616))) = (unsigned int)(r28);
L_8237D2C0:
    if (((r20) == (0))) goto L_8237D2D8;
    if (((r15) != (0))) goto L_8237D2E0;
    *(unsigned int *)(((char *)(r27) + (612))) = (unsigned int)(r30);
    goto L_8237D2F0;
L_8237D2D8:
    if (((r15) == (0))) goto L_8237D2F0;
L_8237D2E0:
    if (((r20) != (0))) goto L_8237D2F0;
    r11 = 0;
    *(unsigned int *)(((char *)(r27) + (612))) = (unsigned int)(r11);
L_8237D2F0:
    f25 = (double)(*(const float *)(((char *)(r10) + (636))));
    if (((r14) == (0))) goto L_8237D30C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (612))));
    if (((r11) == (0))) goto L_8237D30C;
    f25 = (double)(*(const float *)(((char *)(r14) + (636))));
L_8237D30C:
    f30 = (double)(*(const float *)((stack + (136))));
    f28 = (double)(*(const float *)((stack + (200))));
    if (((r22) == (0))) goto L_8237D40C;
    if (((r24) != (0))) goto L_8237D394;
    if (((r28) != (0))) goto L_8237D394;
    f0 = (double)(*(const float *)(((char *)(r27) + (608))));
    if (((f0) != (f31))) goto L_8237D394;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (636))));
    if (((r11) == (1))) goto L_8237D394;
    if (((r11) == (2))) goto L_8237D394;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (620))));
    if (((r11) == (0))) goto L_8237D374;
    if (((r14) == (0))) goto L_8237D36C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (484))));
    if (((r11) != (0))) goto L_8237D374;
L_8237D36C:
    r11 = 0;
    *(unsigned int *)(((char *)(r27) + (620))) = (unsigned int)(r11);
L_8237D374:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (624))));
    if (((r11) == (0))) goto L_8237D40C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (484))));
    if (((r11) != (0))) goto L_8237D40C;
    *(unsigned int *)(((char *)(r27) + (624))) = (unsigned int)(r11);
    goto L_8237D40C;
L_8237D394:
    r10 = 32;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (616))));
    r8 = 48;
    f13 = f30;
    r7 = ((unsigned int)stack) + (176);
    r6 = ((unsigned int)stack) + (160);
    v0 = *(const __vector4 *)(((const char *)(r22) + (32)));
    v13 = *(const __vector4 *)(((const char *)(r22) + (48)));
    *(__vector4 *)(r7) = v0;
    *(__vector4 *)(r6) = v13;
    if (((r11) == (0))) goto L_8237D3C8;
    f13 = f28;
L_8237D3C8:
    f0 = (double)(*(const float *)((stack + (168))));
    f0 = (double)(float)(f0 * f24);
    if (((f0) >= (f31))) goto L_8237D40C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    f12 = (double)(*(const float *)((stack + (184))));
    f0 = (double)(*(const float *)(((char *)(r10) + (-9852))));
    f0 = (double)(float)(-(f24 * f0 - f13));
    f0 = (double)(float)(f12 - f0);
    f0 = (double)(float)(f0 * f24);
    if (((f0) >= (f31))) goto L_8237D40C;
    if (((r11) == (0))) goto L_8237D408;
    *(unsigned int *)(((char *)(r27) + (624))) = (unsigned int)(r30);
    goto L_8237D40C;
L_8237D408:
    *(unsigned int *)(((char *)(r27) + (620))) = (unsigned int)(r30);
L_8237D40C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (620))));
    if (((r11) != (0))) goto L_8237D430;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (624))));
    if (((r11) == (0))) goto L_8237D42C;
    if (((r9) != (0))) goto L_8237D430;
L_8237D42C:
    r30 = 0;
L_8237D430:
    r29 = 0;
    r11 = r26;
    if (((r20) != (0))) goto L_8237D478;
    f0 = (double)(*(const float *)(((char *)(r27) + (604))));
    if (((f0) == (f31))) goto L_8237D458;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (612))));
    if (((r10) != (0))) goto L_8237D478;
L_8237D458:
    if (((r28) != (0))) goto L_8237D478;
    f0 = (double)(*(const float *)(((char *)(r27) + (608))));
    if (((f0) == (f31))) goto L_8237D47C;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (616))));
    if (((r10) == (0))) goto L_8237D47C;
L_8237D478:
    r11 = r25;
L_8237D47C:
    r10 = (unsigned int)&lbl_831D1CA8;
    r22 = (unsigned int)&lbl_831D1CA8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (664))));
    r9 = r22 + (228);
    if (((r10) == (r9))) goto L_8237D4A0;
    r9 = r22 + (532);
    if (((r10) != (r9))) goto L_8237D4BC;
L_8237D4A0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (704))));
    if (((r10) == (0))) goto L_8237D4B0;
    r11 = r25;
L_8237D4B0:
    r29 = r11;
    if (((r11) != (0))) goto L_8237D510;
L_8237D4BC:
    r8 = 1;
    if (((f25) < (f31))) goto L_8237D4CC;
    r8 = 0;
L_8237D4CC:
    r5 = (unsigned int)(*(const unsigned int *)((stack + (220))));
    r10 = r30;
    r25 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    r9 = (r28 | r24);
    r7 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    r6 = (r20 | r15);
    r4 = r18;
    f1 = f29;
    r7 = (r5 | r7);
    *(unsigned int *)((stack + (92))) = (unsigned int)(r11);
    r5 = r21;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r19);
    r3 = r27;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r25);
    r3 = (unsigned int)fn_8237EAA8(r3, r4, r5);
    *(unsigned int *)(((char *)(r27) + (664))) = (unsigned int)(r3);
    goto L_8237D514;
L_8237D510:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (148))));
L_8237D514:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (628))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (636))));
    r9 = r11 + (-1);
    r9 = r10 + (-1);
    if (((r21) == (0))) goto L_8237D540;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (612))));
    r7 = 1;
    if (((r10) == (0))) goto L_8237D544;
L_8237D540:
    r7 = 0;
L_8237D544:
    if (((r11) == (0))) goto L_8237D55C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (612))));
    r9 = 1;
    if (((r11) != (0))) goto L_8237D560;
L_8237D55C:
    r9 = 0;
L_8237D560:
    if (((r8) == (0))) goto L_8237D578;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (616))));
    r10 = 1;
    if (((r11) == (0))) goto L_8237D57C;
L_8237D578:
    r10 = 0;
L_8237D57C:
    if (((r8) == (0))) goto L_8237D594;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (616))));
    r11 = 1;
    if (((r11) != (0))) goto L_8237D598;
L_8237D594:
    r11 = 0;
L_8237D598:
    r11 = (r11 | r9);
    if (((r25) == (0))) goto L_8237D5B0;
    r10 = (r10 | r7);
    r8 = 1;
    if (((r10) == (0))) goto L_8237D5B4;
L_8237D5B0:
    r8 = 0;
L_8237D5B4:
    if (((r25) == (0))) goto L_8237D5C8;
    r7 = 0;
    if (((r11) != (0))) goto L_8237D5CC;
L_8237D5C8:
    r7 = 1;
L_8237D5CC:
    r11 = ((unsigned int)stack) + (256);
    r26 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r6 = r14;
    r5 = r26;
    r4 = r27;
    r3 = ((unsigned int)stack) + (272);
    v124 = *(const __vector4 *)(r11);
    v1 = v124;
    r3 = (unsigned int)fn_8237F570(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (692))));
    r31 = 704;
    if (((r11) == (0))) goto L_8237D610;
    r11 = ((unsigned int)stack) + (176);
    v0 = *(const __vector4 *)(((const char *)(r26) + (704)));
    *(__vector4 *)(r11) = v0;
    goto L_8237D620;
L_8237D610:
    r5 = ((unsigned int)stack) + (256);
    r4 = ((unsigned int)stack) + (176);
    r3 = r26;
    r3 = (unsigned int)fn_822CDCF8(r3, r4, r5);
L_8237D620:
    r11 = ((unsigned int)stack) + (176);
    r10 = ((unsigned int)stack) + (160);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
    if (((r14) == (0))) goto L_8237D664;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r14) + (692))));
    if (((r11) == (0))) goto L_8237D654;
    r11 = ((unsigned int)stack) + (160);
    v0 = *(const __vector4 *)(((const char *)(r14) + (int)(r31)));
    *(__vector4 *)(r11) = v0;
    goto L_8237D664;
L_8237D654:
    r5 = ((unsigned int)stack) + (256);
    r4 = ((unsigned int)stack) + (160);
    r3 = r14;
    r3 = (unsigned int)fn_822CDCF8(r3, r4, r5);
L_8237D664:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (232))));
    *(float *)((stack + (180))) = (float)(f27);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    *(float *)((stack + (164))) = (float)(f26);
    *(float *)((stack + (112))) = (float)(f31);
    f3 = (double)(*(const float *)(((char *)(r10) + (4))));
    f9 = (double)(*(const float *)(((char *)(r11) + (-21864))));
    if (((r25) == (0))) goto L_8237D778;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    if (((r10) != (0))) goto L_8237D75C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (240))));
    if (((r10) != (0))) goto L_8237D738;
    if (((r15) != (0))) goto L_8237D770;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    if (((r10) != (0))) goto L_8237D764;
    f0 = (double)(*(const float *)(((char *)(r27) + (604))));
    if (((f0) == (f31))) goto L_8237D6CC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (612))));
    if (((r10) == (0))) goto L_8237D764;
L_8237D6CC:
    if (((r24) != (0))) goto L_8237D754;
    f13 = (double)(*(const float *)(((char *)(r27) + (608))));
    if (((f13) == (f31))) goto L_8237D6EC;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (616))));
    if (((r10) == (0))) goto L_8237D754;
L_8237D6EC:
    if (((r16) != (0))) goto L_8237D74C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    if (((r10) != (0))) goto L_8237D744;
    if (((f0) == (f31))) goto L_8237D714;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (612))));
    if (((r10) != (0))) goto L_8237D744;
L_8237D714:
    if (((r23) != (0))) goto L_8237D730;
    if (((f13) == (f31))) goto L_8237D784;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (616))));
    if (((r10) == (0))) goto L_8237D784;
L_8237D730:
    if (((r30) != (0))) goto L_8237D770;
L_8237D738:
    f0 = (double)(*(const float *)(((char *)(r11) + (-848))));
L_8237D73C:
    *(float *)((stack + (112))) = (float)(f0);
    goto L_8237D788;
L_8237D744:
    if (((f0) == (f31))) goto L_8237D784;
L_8237D74C:
    *(float *)((stack + (112))) = (float)(f3);
    goto L_8237D788;
L_8237D754:
    if (((r30) != (0))) goto L_8237D74C;
L_8237D75C:
    f0 = (double)(*(const float *)(((char *)(r11) + (-9884))));
    goto L_8237D73C;
L_8237D764:
    f0 = (double)(*(const float *)(((char *)(r27) + (604))));
    if (((f0) == (f31))) goto L_8237D784;
L_8237D770:
    *(float *)((stack + (112))) = (float)(f31);
    goto L_8237D788;
L_8237D778:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (620))));
    if (((r11) == (0))) goto L_8237D788;
L_8237D784:
    *(float *)((stack + (112))) = (float)(f9);
L_8237D788:
    r11 = ((unsigned int)stack) + (128);
    f0 = f31;
    r10 = ((unsigned int)stack) + (192);
    r9 = ((unsigned int)stack) + (160);
    r8 = ((unsigned int)stack) + (176);
    r7 = ((unsigned int)stack) + (112);
    v127 = *(const __vector4 *)(r11);
    r11 = ((unsigned int)stack) + (128);
    v126 = *(const __vector4 *)(r10);
    r10 = ((unsigned int)stack) + (192);
    v0 = *(const __vector4 *)(r9);
    v12 = __vsubfp(v126, v127);
    v13 = *(const __vector4 *)(r8);
    r9 = ((unsigned int)stack) + (160);
    v11 = __vsubfp(v0, v13);
    v10 = __lvlx((const void *)(r7), (int)(0));
    *(__vector4 *)(r11) = v0;
    v0 = __vspltw(v10, 0x0);
    v12 = __vmaddfp(v12, v0, v127);
    v0 = __vmaddfp(v11, v0, v13);
    *(__vector4 *)(r10) = v12;
    *(__vector4 *)(r9) = v0;
    if (((r25) != (0))) goto L_8237D7F4;
    r11 = ((unsigned int)stack) + (128);
    f0 = (double)(*(const float *)(((char *)(r17) + (40))));
    *(__vector4 *)(r11) = v126;
L_8237D7F4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (664))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (32))));
    if (((r11) == (0))) goto L_8237D8D0;
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)((stack + (136))));
    r10 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    r10 = r10 + (40);
    if (((f24) <= (f31))) goto L_8237D880;
    f12 = (double)(float)(f28 - f0);
    f11 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)((stack + (184))));
    f0 = (double)(float)(f30 - f12);
    f10 = (double)(float)(f13 - f11);
    r6 = ((((r8 << 27) | (r8 >> 5))) & 0x00000004u);
    r5 = ((((r7 << 27) | (r7 >> 5))) & 0x00000004u);
    r8 = ((((r8 << 30) | (r8 >> 2))) & 0x00000004u);
    r7 = ((((r7 << 30) | (r7 >> 2))) & 0x00000004u);
    r8 = (r6 | r8);
    r7 = (r5 | r7);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r7))));
    f0 = (f0 >= 0.0) ? f12 : f30;
    f13 = (f10 >= 0.0) ? f11 : f13;
L_8237D874:
    *(float *)((stack + (200))) = (float)(f0);
    *(float *)((stack + (168))) = (float)(f13);
    goto L_8237D8D4;
L_8237D880:
    f12 = (double)(float)(f0 + f28);
    f11 = (double)(float)(f13 + f0);
    f13 = (double)(*(const float *)((stack + (184))));
    f0 = (double)(float)(f30 - f12);
    f10 = (double)(float)(f13 - f11);
    r6 = ((((r8 << 27) | (r8 >> 5))) & 0x00000004u);
    r5 = ((((r7 << 27) | (r7 >> 5))) & 0x00000004u);
    r8 = ((((r8 << 30) | (r8 >> 2))) & 0x00000004u);
    r7 = ((((r7 << 30) | (r7 >> 2))) & 0x00000004u);
    r8 = (r6 | r8);
    r7 = (r5 | r7);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    f10 = (double)(*(const float *)(((const char *)(r10) + (int)(r7))));
    f0 = (f0 >= 0.0) ? f30 : f12;
    f13 = (f10 >= 0.0) ? f13 : f11;
    goto L_8237D874;
L_8237D8D0:
    f0 = (double)(*(const float *)((stack + (200))));
L_8237D8D4:
    r10 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    r11 = 0;
    if (((r10) == (0))) goto L_8237D8F4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (160))));
    if (((r10) == (0))) goto L_8237D8F4;
    r11 = 1;
L_8237D8F4:
    if (((r15) != (0))) goto L_8237D9D8;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (212))));
    if (((r10) != (0))) goto L_8237D9D8;
    if (((r24) != (0))) goto L_8237D9D8;
    f13 = (double)(*(const float *)(((char *)(r27) + (608))));
    if (((f13) != (f31))) goto L_8237D9D8;
    f13 = (double)(*(const float *)(((char *)(r27) + (604))));
    if (((f13) != (f31))) goto L_8237D9D8;
    if (((r29) != (0))) goto L_8237D9D8;
    if (((r20) != (0))) goto L_8237D9D8;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (220))));
    if (((r10) != (0))) goto L_8237D9D8;
    if (((r28) != (0))) goto L_8237D9D8;
    if (((r11) != (0))) goto L_8237D9D8;
    f13 = (double)(*(const float *)(((char *)(r17) + (36))));
    r8 = ((unsigned int)stack) + (160);
    f12 = (double)(*(const float *)((stack + (168))));
    f11 = (-f13);
    f12 = (double)(float)(f12 - f0);
    r7 = ((unsigned int)stack) + (176);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    v0 = *(const __vector4 *)(r8);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    *(__vector4 *)(r7) = v0;
    r11 = r11 + (40);
    r10 = r10 + (40);
    f10 = (double)(float)(f12 - f11);
    r7 = ((((r8 << 27) | (r8 >> 5))) & 0x00000004u);
    r8 = ((((r8 << 30) | (r8 >> 2))) & 0x00000004u);
    r8 = (r7 | r8);
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r8))));
    f12 = (f10 >= 0.0) ? f12 : f11;
    f11 = (double)(float)(f12 - f13);
    r8 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r8 | r11);
    f11 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f13 = (f11 >= 0.0) ? f13 : f12;
    f0 = (double)(float)(f13 + f0);
    *(float *)((stack + (184))) = (float)(f0);
    goto L_8237D9E8;
L_8237D9D8:
    r11 = ((unsigned int)stack) + (192);
    r10 = ((unsigned int)stack) + (176);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r10) = v0;
L_8237D9E8:
    if (((r19) == (0))) goto L_8237DA00;
    r11 = 688;
    r10 = ((unsigned int)stack) + (176);
    v0 = *(const __vector4 *)(((const char *)(r27) + (688)));
    *(__vector4 *)(r10) = v0;
L_8237DA00:
    r11 = r9 + (12);
    v12 = v67;
    r10 = 12;
    v13 = v77;
    r8 = ((unsigned int)stack) + (176);
    f10 = (double)(*(const float *)(((char *)(r17) + (24))));
    r7 = ((unsigned int)stack) + (160);
    r6 = ((unsigned int)stack) + (192);
    v0 = __lvlx((const void *)(r11), (int)(0));
    v10 = __lvrx((const void *)(r10), (int)(r11));
    v11 = *(const __vector4 *)(r8);
    v10 = __vsldoi(v10, v10, 4);
    *(__vector4 *)(r7) = v11;
    v0 = __vor(v0, v10);
    v12 = __vsel(v0, v13, v12);
    *(__vector4 *)(r6) = v12;
    if (((r21) != (0))) goto L_8237DA58;
    f0 = (double)(*(const float *)((stack + (196))));
    f13 = (double)(*(const float *)((stack + (164))));
    f0 = (double)(float)(-(f13 * f10 - f0));
    *(float *)((stack + (196))) = (float)(f0);
L_8237DA58:
    if (((r9) != (r22))) goto L_8237DA78;
    f0 = (double)(*(const float *)((stack + (168))));
    f13 = (f0 < 0.0 ? -f0 : f0);
    f12 = (double)(*(const float *)((stack + (200))));
    f0 = (double)(*(const float *)(((char *)(r17) + (32))));
    f0 = (double)(float)(f13 * f0 + f12);
    *(float *)((stack + (200))) = (float)(f0);
L_8237DA78:
    r11 = ((unsigned int)stack) + (192);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (616))));
    r8 = ((unsigned int)stack) + (128);
    v0 = v11;
    f0 = f27;
    v13 = *(const __vector4 *)(r11);
    *(__vector4 *)(r8) = v13;
    if (((r10) == (0))) goto L_8237DAA0;
    f0 = f26;
L_8237DAA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (636))));
    r10 = (unsigned int)&lbl_831D22D0;
    r26 = (unsigned int)&lbl_831D22D0;
    if (((r11) == (1))) goto L_8237DBB4;
    if (((r11) != (2))) goto L_8237DB30;
    f12 = (double)(*(const float *)(((char *)(r27) + (640))));
    if (((f0) <= (f12))) goto L_8237DAFC;
    f13 = (double)(*(const float *)(((char *)(r26) + (612))));
    r11 = (unsigned int)&lbl_821954B0;
    f11 = (double)(float)(f0 - f13);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    r8 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r8 | r10);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f11 >= 0.0) ? f0 : f13;
    *(float *)((stack + (180))) = (float)(f13);
L_8237DAFC:
    f13 = (double)(float)(f12 - f0);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    r8 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r8 | r10);
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f12 : f0;
    *(float *)(((char *)(r27) + (640))) = (float)(f0);
    f10 = (double)(*(const float *)(((char *)(r17) + (24))));
L_8237DB30:
    r24 = (unsigned int)(*(const unsigned int *)((stack + (224))));
L_8237DB34:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (612))));
    f11 = f27;
    if (((r11) == (0))) goto L_8237DB48;
    f11 = f26;
L_8237DB48:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (628))));
    r10 = (unsigned int)&lbl_831D1F08;
    r29 = (unsigned int)&lbl_831D1F08;
    if (((r11) == (1))) goto L_8237DC60;
    if (((r11) == (2))) goto L_8237DBEC;
    if (((r11) == (3))) goto L_8237DBE4;
    if (((r11) != (4))) goto L_8237DC94;
    f8 = (double)(*(const float *)(((char *)(r27) + (640))));
    f3 = f9;
    f5 = (double)(*(const float *)(((char *)(r29) + (396))));
    f2 = f8;
    f4 = (double)(*(const float *)(((char *)(r29) + (320))));
    f1 = f11;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f7 = f1;
    f5 = (double)(*(const float *)(((char *)(r29) + (400))));
    f1 = f11;
    f4 = (double)(*(const float *)(((char *)(r29) + (324))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    f0 = (double)(float)(-(f10 * f11 - f7));
    *(float *)((stack + (136))) = (float)(f1);
    *(float *)((stack + (132))) = (float)(f0);
    goto L_8237DC94;
L_8237DBB4:
    r24 = (unsigned int)(*(const unsigned int *)((stack + (224))));
    if (((r24) == (0))) goto L_8237DB34;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8592))));
    if (((r11) != (0))) goto L_8237DB34;
    f13 = (double)(*(const float *)((stack + (132))));
    f12 = (double)(*(const float *)(((char *)(r24) + (280))));
    f0 = (double)(*(const float *)(((char *)(r26) + (620))));
    f0 = (double)(float)(f12 * f0 + f13);
    *(float *)((stack + (132))) = (float)(f0);
    goto L_8237DB34;
L_8237DBE4:
    *(float *)(((char *)(r27) + (640))) = (float)(f11);
    goto L_8237DC94;
L_8237DBEC:
    f13 = (double)(*(const float *)(((char *)(r27) + (640))));
    if (((f11) <= (f13))) goto L_8237DC2C;
    f0 = (double)(*(const float *)(((char *)(r29) + (964))));
    r11 = (unsigned int)&lbl_821954B0;
    f12 = (double)(float)(f11 - f0);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    r8 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r8 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f12 >= 0.0) ? f11 : f0;
    *(float *)((stack + (180))) = (float)(f0);
L_8237DC2C:
    f0 = (double)(float)(f13 - f11);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    r8 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r8 | r10);
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (f0 >= 0.0) ? f13 : f11;
    *(float *)(((char *)(r27) + (640))) = (float)(f0);
    goto L_8237DC94;
L_8237DC60:
    if (((f25) < (f31))) goto L_8237DC94;
    f5 = (double)(*(const float *)(((char *)(r29) + (172))));
    f2 = f31;
    f4 = (double)(*(const float *)(((char *)(r29) + (96))));
    f1 = f25;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)((stack + (136))) = (float)(f1);
    f5 = (double)(*(const float *)(((char *)(r29) + (168))));
    f1 = f25;
    f4 = (double)(*(const float *)(((char *)(r29) + (92))));
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)((stack + (132))) = (float)(f1);
L_8237DC94:
    r25 = (unsigned int)(*(const unsigned int *)((stack + (216))));
    r11 = ((unsigned int)stack) + (160);
    v125 = v77;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (4))));
    f0 = (double)(*(const float *)(((char *)(r25) + (-7040))));
    f28 = (double)(*(const float *)((r25)));
    *(__vector4 *)(r11) = v125;
    if (((r10) == (0))) goto L_8237DCDC;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r3 = (unsigned int)fn_822CEEC8(r3);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r3) != (0))) goto L_8237DCD4;
    f1 = f28;
    goto L_8237DD20;
L_8237DCD4:
    f1 = f31;
    goto L_8237DD20;
L_8237DCDC:
    r31 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    if (((r31) == (0))) goto L_8237DCEC;
    f0 = (double)(*(const float *)(((char *)(r25) + (-7036))));
L_8237DCEC:
    r11 = ((unsigned int)stack) + (160);
    f0 = (double)(float)(f0 * f24);
    *(float *)((stack + (168))) = (float)(f0);
    r10 = ((unsigned int)stack) + (160);
    v125 = *(const __vector4 *)(r11);
    v0 = __vsubfp(v0, v125);
    *(__vector4 *)(r10) = v0;
    f13 = (double)(*(const float *)((stack + (160))));
    f1 = (-f13);
    f0 = (double)(*(const float *)((stack + (168))));
    f2 = (-f0);
    f1 = fn_82F65018(f1, f2);
    f1 = ((double)(float)(f1));
L_8237DD20:
    r11 = ((unsigned int)stack) + (128);
    r30 = r27 + (416);
    v1 = *(const __vector4 *)(r11);
    v1 = fn_8255AE78(v1, f1);
    r11 = ((unsigned int)stack) + (176);
    *(float *)((stack + (144))) = (float)(f31);
    v0 = *(const __vector4 *)(r11);
    v0 = __vaddfp(v0, v1);
    *(__vector4 *)(r30) = v0;
    if (((r31) != (0))) goto L_8237DD60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (664))));
    r10 = r22 + (76);
    r5 = 0;
    if (((r11) != (r10))) goto L_8237DD64;
L_8237DD60:
    r5 = 1;
L_8237DD64:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (580))));
    if (((r11) != (0))) goto L_8237DD90;
    v3 = v126;
    r6 = r31;
    v2 = v127;
    r3 = r27;
    v1 = v124;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (664))));
    r3 = (unsigned int)fn_8237F360(r3, r4, r5);
    *(float *)((stack + (144))) = (float)(f1);
L_8237DD90:
    r11 = ((unsigned int)stack) + (272);
    v6 = *(const __vector4 *)(r30);
    r10 = ((unsigned int)stack) + (160);
    v5 = *(const __vector4 *)(r11);
    v10 = __vsubfp(v6, v5);
    *(__vector4 *)(r10) = v10;
    if (((r31) == (0))) goto L_8237DDBC;
    r11 = ((unsigned int)stack) + (160);
    *(float *)((stack + (160))) = (float)(f31);
    v10 = *(const __vector4 *)(r11);
L_8237DDBC:
    v12 = __vmsum3fp(v10, v10);
    v0 = __vspltisw(0x1);
    r11 = ((unsigned int)stack) + (144);
    v7 = __vspltisw(0x0);
    r10 = (unsigned int)&lbl_8329EA20;
    f0 = (double)(*(const float *)(((char *)(r25) + (-5280))));
    r9 = ((unsigned int)stack) + (192);
    f12 = (double)(*(const float *)(((char *)(r25) + (-844))));
    v9 = __vcfsx(v0, 0x1);
    r10 = (unsigned int)&lbl_8329EA20;
    r5 = ((unsigned int)stack) + (192);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (580))));
    v0 = __lvlx((const void *)(r11), (int)(0));
    r8 = ((unsigned int)stack) + (192);
    r11 = (unsigned int)&lbl_821954B0;
    v8 = __vspltw(v0, 0x0);
    r6 = ((unsigned int)stack) + (144);
    r11 = (unsigned int)&lbl_821954B0;
    r3 = (unsigned int)&lbl_821CA1A0;
    r4 = r11 + (40);
    r11 = (unsigned int)&lbl_821954B0;
    r31 = (unsigned int)&lbl_821954B0;
    r11 = (unsigned int)&lbl_821CA1A0;
    v0 = __vrsqrtefp(v12);
    v13 = v12;
    v11 = __vmulfp(v12, v9);
    r28 = r31 + (40);
    v7 = __vcmpeqfp(v12, v7);
    r23 = r31 + (40);
    f13 = (double)(*(const float *)(((char *)(r31) + (2268))));
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v11, v12, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v10, v0);
    v12 = __vsel(v0, v13, v7);
    v0 = __vmaddfp(v12, v8, v6);
    *(__vector4 *)(r30) = v0;
    v13 = v0;
    v12 = *(const __vector4 *)(r10);
    *(__vector4 *)(r9) = v13;
    f11 = (double)(*(const float *)((stack + (196))));
    f10 = (double)(float)(f11 - f0);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f10 = (double)(*(const float *)(((const char *)(r4) + (int)(r10))));
    f0 = (f10 >= 0.0) ? f11 : f0;
    *(float *)((stack + (144))) = (float)(f0);
    v0 = __lvlx((const void *)(r6), (int)(0));
    v0 = __vspltw(v0, 0x0);
    v12 = __vsel(v13, v0, v12);
    *(__vector4 *)(r8) = v12;
    f0 = (double)(*(const float *)((stack + (200))));
    f11 = (double)(float)(f0 - f13);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f11 = (double)(*(const float *)(((const char *)(r28) + (int)(r10))));
    f0 = (f11 >= 0.0) ? f0 : f13;
    f13 = (double)(float)(f0 - f12);
    r9 = ((((r10 << 27) | (r10 >> 5))) & 0x00000004u);
    r10 = ((((r10 << 30) | (r10 >> 2))) & 0x00000004u);
    r10 = (r9 | r10);
    f13 = (double)(*(const float *)(((const char *)(r23) + (int)(r10))));
    f0 = (f13 >= 0.0) ? f12 : f0;
    *(float *)((stack + (200))) = (float)(f0);
    v0 = *(const __vector4 *)(r5);
    v127 = v0;
    *(__vector4 *)(r30) = v0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((&lbl_821CA1A0)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    *(unsigned int *)((stack + (128))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r9);
    if (((r7) != (0))) goto L_8237DF0C;
    r11 = 432;
    v127 = *(const __vector4 *)(((const char *)(r27) + (432)));
L_8237DF0C:
    v0 = __vsubfp(v5, v127);
    r11 = ((unsigned int)stack) + (176);
    *(__vector4 *)(r11) = v0;
    f29 = (double)(*(const float *)((stack + (176))));
    f1 = (-f29);
    f30 = (double)(*(const float *)((stack + (184))));
    f2 = (-f30);
    f1 = fn_82F65018(f1, f2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (628))));
    if (((r11) != (1))) goto L_8237E000;
    if (((f25) < (f31))) goto L_8237E000;
    f0 = (double)(*(const float *)(((char *)(r29) + (948))));
    if (((f25) >= (f0))) goto L_8237DF68;
    f0 = (double)(*(const float *)(((char *)(r29) + (940))));
    f1 = (double)(float)(f0 * f25);
    f1 = fn_82809950(f1);
    f0 = (double)(*(const float *)(((char *)(r29) + (944))));
    f0 = (double)(float)(f1 * f0);
    *(float *)((stack + (136))) = (float)(f0);
    r28 = (unsigned int)(*(const unsigned int *)((stack + (136))));
L_8237DF68:
    f0 = (double)(*(const float *)(((char *)(r29) + (960))));
    if (((f25) >= (f0))) goto L_8237DFB0;
    r11 = ((unsigned int)stack) + (160);
    f0 = (double)(*(const float *)(((char *)(r29) + (952))));
    v0 = *(const __vector4 *)(r30);
    f1 = (double)(float)(f0 * f25);
    *(__vector4 *)(r11) = v0;
    f1 = fn_82809950(f1);
    f0 = (double)(*(const float *)(((char *)(r29) + (956))));
    f1 = (double)(float)(f1 * f0);
    f1 = fn_82809CB0(f1);
    r11 = ((unsigned int)stack) + (160);
    f0 = (double)(*(const float *)((stack + (164))));
    f0 = (double)(float)(f1 + f0);
    *(float *)((stack + (164))) = (float)(f0);
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r30) = v0;
L_8237DFB0:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (232))));
    f3 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f25) != (f3))) goto L_8237DFC8;
    f0 = (double)(*(const float *)(((char *)(r29) + (932))));
    goto L_8237E0DC;
L_8237DFC8:
    f2 = (double)(*(const float *)(((char *)(r25) + (-21864))));
    f1 = f25;
    if (((f25) >= (f2))) goto L_8237DFEC;
    f3 = f2;
    f5 = (double)(*(const float *)(((char *)(r29) + (924))));
    f4 = (double)(*(const float *)(((char *)(r29) + (920))));
    f2 = f31;
    goto L_8237DFF4;
L_8237DFEC:
    f5 = (double)(*(const float *)(((char *)(r29) + (928))));
    f4 = (double)(*(const float *)(((char *)(r29) + (924))));
L_8237DFF4:
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)((stack + (128))) = (float)(f1);
    goto L_8237E0E0;
L_8237E000:
    if (((r11) != (2))) goto L_8237E074;
    r11 = 448;
    r10 = ((unsigned int)stack) + (176);
    v0 = *(const __vector4 *)(((const char *)(r27) + (448)));
    v0 = __vsubfp(v124, v0);
    *(__vector4 *)(r10) = v0;
    f1 = (double)(*(const float *)((stack + (180))));
    f0 = (double)(*(const float *)((stack + (184))));
    f0 = (double)(float)(f0 * f0);
    f13 = (double)(*(const float *)((stack + (176))));
    f0 = (double)(float)(f13 * f13 + f0);
    f1 = fn_82F65018(f1, f2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (664))));
    f0 = (double)(*(const float *)(((char *)(r29) + (936))));
    r10 = r31 + (40);
    f13 = (double)(*(const float *)(((char *)(r11) + (8))));
    f12 = ((double)(float)(f1));
    f13 = (double)(float)(f13 + f12);
    f12 = (double)(float)(f13 - f0);
    r9 = ((((r11 << 27) | (r11 >> 5))) & 0x00000004u);
    r11 = ((((r11 << 30) | (r11 >> 2))) & 0x00000004u);
    r11 = (r9 | r11);
    f12 = (double)(*(const float *)(((const char *)(r10) + (int)(r11))));
    f0 = (f12 >= 0.0) ? f13 : f0;
    goto L_8237E0DC;
L_8237E074:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (636))));
    if (((r11) != (1))) goto L_8237E0AC;
    if (((r24) == (0))) goto L_8237E0AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (8592))));
    if (((r11) != (0))) goto L_8237E0AC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (664))));
    f13 = (double)(*(const float *)(((char *)(r24) + (280))));
    f0 = (double)(*(const float *)(((char *)(r26) + (616))));
    f12 = (double)(*(const float *)(((char *)(r11) + (8))));
    f0 = (double)(float)(-(f13 * f0 - f12));
    goto L_8237E0DC;
L_8237E0AC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (664))));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (0))) goto L_8237E0C4;
    f0 = (double)(*(const float *)(((char *)(r11) + (8))));
    goto L_8237E0DC;
L_8237E0C4:
    f0 = (double)(float)(f30 * f30);
    f1 = (double)(*(const float *)((stack + (180))));
    f0 = (double)(float)(f29 * f29 + f0);
    f1 = fn_82F65018(f1, f2);
    f0 = ((double)(float)(f1));
L_8237E0DC:
    *(float *)((stack + (128))) = (float)(f0);
L_8237E0E0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (664))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_8237E110;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (208))));
    r3 = (unsigned int)fn_822CEEC8(r3);
    if (((r3) == (0))) goto L_8237E108;
    *(float *)((stack + (132))) = (float)(f28);
    goto L_8237E138;
L_8237E108:
    *(float *)((stack + (132))) = (float)(f31);
    goto L_8237E138;
L_8237E110:
    v0 = __vsubfp(v125, v127);
    r11 = ((unsigned int)stack) + (160);
    *(__vector4 *)(r11) = v0;
    f13 = (double)(*(const float *)((stack + (168))));
    f2 = (-f13);
    f0 = (double)(*(const float *)((stack + (160))));
    f1 = (-f0);
    f1 = fn_82F65018(f1, f2);
    f0 = ((double)(float)(f1));
    *(float *)((stack + (132))) = (float)(f0);
L_8237E138:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (132))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (664))));
    *(unsigned int *)(((char *)(r27) + (540))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r27) + (536))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r27) + (532))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)(((char *)(r9) + (24))));
    *(float *)(((char *)(r27) + (552))) = (float)(f0);
L_8237E158:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (228))));
    if (((r3) == (0))) goto L_8237E168;
    fn_822315A0(r3);
L_8237E168:
    r12 = ((unsigned int)stack) + (-224);
    r3 = (unsigned int)__restvmx_124(r3, r4, r5);
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_24(r3, r4, r5);
    return v1;
}
