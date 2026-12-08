#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_822AEA70();
extern int fn_822CEE40();
extern int fn_822CEF30();
extern float fn_822CF9D8();
extern int fn_82359070();
extern int fn_82365BD8();
extern int fn_8236FB68();
extern int fn_8236FDE0();
extern int fn_82370BB8();
extern int fn_82370D40();
extern void fn_82371930();
extern void fn_823723D0();
extern void fn_82372550();
extern int fn_82372C00();
extern int fn_82373AC0();
extern int fn_823759C8();
extern void fn_82377620(unsigned int, __vector4, __vector4, __vector4, double, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, __vector4, unsigned int, unsigned int, double, double, unsigned int);
extern int fn_82379958();
extern int fn_82379D20();
extern void fn_8237A078();
extern int fn_8237A2E0();
extern void fn_8237E9D8();
extern int fn_82380650();
extern int fn_82387AD8();
extern int fn_8248F890();
extern int fn_82508078();
extern int fn_82522588();
extern int fn_825354B8();
extern void fn_82536288();
extern int fn_82560100();
extern int fn_8288B760();
extern float lbl_821917A8;
extern unsigned int lbl_821B37CC[];
extern unsigned int lbl_821B37E4[];
extern unsigned int lbl_821BEBBC[];
extern unsigned int lbl_821CA45C[];
extern float lbl_831D1B28;
extern unsigned int lbl_831D1F08[];
extern unsigned int lbl_831DCD58[];
extern unsigned int lbl_83265A28[];
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern float ltcg_pool_0_0f;

__vector4 fn_82370F38(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[704];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r12 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f3 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v13;
    unsigned int ctr = 0;

    *(double *)((stack + (-160))) = (double)(f29);
    *(double *)((stack + (-152))) = (double)(f30);
    *(double *)((stack + (-144))) = (double)(f31);
    r20 = 0;
    f31 = f1;
    r31 = r3;
    f30 = f2;
    *(unsigned int *)((stack + (208))) = (unsigned int)(r20);
    r3 = ((unsigned int)stack) + (208);
    r22 = r4;
    r25 = r5;
    r21 = r6;
    r26 = r7;
    r29 = r8;
    r18 = r20;
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r16 = (unsigned int)(*(const unsigned int *)((stack + (532))));
    r4 = r3;
    f1 = f31;
    r19 = 1;
    f2 = f30;
    r3 = r31;
    r5 = r25;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r19);
    r6 = r21;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r16);
    r7 = r26;
    r8 = r29;
    r3 = (unsigned int)fn_82370D40(r3, r4, r5);
    r11 = (unsigned int)&lbl_821917A8;
    r28 = (unsigned int)&lbl_821917A8;
    f0 = (double)(*(const float *)(((char *)(r28) + (-11968))));
    if (((r26) != (11))) goto L_82370FD8;
    r11 = r19;
    if (((f31) >= (f0))) goto L_82370FDC;
L_82370FD8:
    r11 = r20;
L_82370FDC:
    *(unsigned int *)(((char *)(r31) + (540))) = (unsigned int)(r11);
    if (((r26) == (10))) goto L_82370FF0;
    if (((r26) != (11))) goto L_82370FFC;
L_82370FF0:
    r11 = r19;
    if (((f31) >= (f0))) goto L_82371000;
L_82370FFC:
    r11 = r20;
L_82371000:
    r10 = (unsigned int)&lbl_821B37CC;
    *(unsigned int *)(((char *)(r31) + (540))) = (unsigned int)(r11);
    r11 = ((unsigned int)stack) + (256);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = (unsigned int)&lbl_821B37CC;
    *(unsigned int *)((stack + (272))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (256);
    *(unsigned int *)((stack + (256))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_822AEA70(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (44))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (44))));
    if (((r11) == (r10))) goto L_82371074;
    r3 = r21;
    f1 = (double)(*(const float *)(((char *)(r28) + (28))));
    r3 = (unsigned int)fn_822CEF30(r3, r4, r5);
    if (((r3) != (0))) goto L_82371074;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = (unsigned int)((int)r26 * (328));
    f0 = (double)(*(const float *)(((char *)(r28) + (-11968))));
    r11 = r10 + r11;
    r11 = r11 + (476);
    if (((f31) < (f0))) goto L_82371068;
    r11 = r11 + (164);
L_82371068:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    *(unsigned int *)(((char *)(r21) + (844))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r21) + (848))) = (unsigned int)(r11);
L_82371074:
    r11 = (unsigned int)&lbl_821B37E4;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r10 = ((unsigned int)stack) + (256);
    r11 = (unsigned int)&lbl_821B37E4;
    *(unsigned int *)((stack + (272))) = (unsigned int)(r10);
    r4 = ((unsigned int)stack) + (256);
    *(unsigned int *)((stack + (256))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_822AEA70(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r17 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8520))));
    if (((int)(r17) < (int)(24))) goto L_823710AC;
    r30 = 6;
    goto L_823710E0;
L_823710AC:
    r11 = (unsigned int)&lbl_831DCD58;
    r10 = (r17 << 2);
    r11 = (unsigned int)&lbl_831DCD58;
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    if (((r30) != (4))) goto L_823710E0;
    r3 = 28;
    r3 = (unsigned int)fn_8236FB68(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_823710E0;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_823710E0:
    r4 = r31;
    r3 = ((unsigned int)stack) + (224);
    r3 = (unsigned int)fn_82373AC0(r3, r4, r5);
    r11 = r3;
    r4 = r22;
    r3 = ((unsigned int)stack) + (208);
    r27 = (unsigned int)(*(const unsigned int *)((r11)));
    r24 = (unsigned int)(*(const unsigned int *)((r27)));
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (36))));
    r4 = r3;
    r3 = r27;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (540))));
    r5 = r25;
    f1 = f31;
    r6 = r21;
    f2 = f30;
    r7 = r26;
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r3 = (unsigned int)(*(const unsigned int *)((stack + (228))));
    if (((r3) == (0))) goto L_82371140;
    fn_822315A0(r3);
L_82371140:
    if (((r30) != (5))) goto L_82371158;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (508))));
    r11 = r19;
    if (((r11) == (0))) goto L_8237115C;
L_82371158:
    r11 = r20;
L_8237115C:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    f29 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    if (((int)(r26) >= (int)(24))) goto L_8237117C;
    *(float *)(((char *)(r25) + (612))) = (float)(f29);
    *(unsigned int *)(((char *)(r25) + (600))) = (unsigned int)(r26);
    *(float *)(((char *)(r25) + (608))) = (float)(f31);
    *(unsigned int *)(((char *)(r25) + (620))) = (unsigned int)(r11);
L_8237117C:
    r11 = 24;
    *(float *)(((char *)(r25) + (604))) = (float)(f31);
    *(unsigned int *)(((char *)(r25) + (596))) = (unsigned int)(r26);
    *(unsigned int *)(((char *)(r25) + (616))) = (unsigned int)(r16);
    *(unsigned int *)(((char *)(r25) + (592))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (516))));
    if (((r11) != (0))) goto L_823711F4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (576))));
    f1 = f29;
    if (((r11) == (1))) goto L_823711CC;
    if (((r11) == (2))) goto L_823711C4;
    if (((r11) != (3))) goto L_823711D8;
    r4 = 21;
    goto L_823711D0;
L_823711C4:
    r4 = 20;
    goto L_823711D0;
L_823711CC:
    r4 = 19;
L_823711D0:
    r3 = r25;
    f1 = fn_822CF9D8(r3, r4);
L_823711D8:
    f0 = (double)(*(const float *)(((char *)(r25) + (472))));
    f13 = (double)(float)(f0 - f1);
    f0 = (double)(*(const float *)(((char *)(r28) + (44))));
    *(float *)(((char *)(r25) + (472))) = (float)(f13);
    if (((f13) >= (f0))) goto L_823711F4;
    *(float *)(((char *)(r25) + (472))) = (float)(f0);
L_823711F4:
    r4 = r22;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    r3 = r31;
    r5 = r25;
    r6 = r21;
    r7 = r26;
    r8 = r16;
    fn_82372550(r3, r4, r5, r6, r7, r8);
    if (((int)(r26) < (int)(6))) goto L_823712B4;
    if (((int)(r26) <= (int)(7))) goto L_823712B4;
    if (((r26) == (10))) goto L_82371268;
    if (((r26) == (11))) goto L_82371254;
    if (((int)(r26) <= (int)(13))) goto L_823712B4;
    if (((int)(r26) > (int)(16))) goto L_823712B4;
    r30 = r31 + (2112);
    goto L_82371278;
L_82371254:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (540))));
    if (((r11) == (0))) goto L_823712B4;
    r30 = r31 + (2288);
    goto L_82371278;
L_82371268:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (544))));
    if (((r11) == (0))) goto L_823712B4;
    r30 = r31 + (2200);
L_82371278:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (44))));
    r5 = r30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r31;
    r11 = (r11 << 2);
    r9 = ((((r9 << 29) | (r9 >> 3))) & 0x00000004u);
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r10))));
    r3 = (unsigned int)fn_82370BB8(r3, r4, r5);
    r5 = r30 + (44);
    r4 = r27;
    r3 = r31;
    r3 = (unsigned int)fn_82370BB8(r3, r4, r5);
L_823712B4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (360))));
    if (((r3) == (0))) goto L_823712CC;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_823712D0;
L_823712CC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (364))));
L_823712D0:
    if (((r11) == (0))) goto L_82371404;
    r11 = 800;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (784))));
    r9 = 816;
    r8 = ((unsigned int)stack) + (208);
    r7 = ((unsigned int)stack) + (256);
    v0 = *(const __vector4 *)(((const char *)(r25) + (800)));
    v13 = *(const __vector4 *)(((const char *)(r25) + (816)));
    *(__vector4 *)(r8) = v0;
    *(__vector4 *)(r7) = v13;
    if (((r10) == (0))) goto L_82371368;
    r11 = ((unsigned int)stack) + (208);
    if (((r29) == (0))) goto L_82371314;
    r11 = ((unsigned int)stack) + (256);
L_82371314:
    r30 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = 0;
    r9 = 0;
    f2 = (double)(*(const float *)(((char *)(r28) + (-11968))));
    r4 = r30;
    v1 = *(const __vector4 *)(r11);
    r7 = r29;
    f1 = f31;
    r5 = r26;
    r3 = ((unsigned int)stack) + (256);
    r3 = (unsigned int)fn_8237A2E0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (256);
    r8 = 0;
    f2 = f30;
    r5 = r29;
    f1 = f31;
    r4 = r26;
    r3 = r30;
    v1 = *(const __vector4 *)(r11);
    fn_8237A078(r3, r4, r5, f1, f2, r6);
    goto L_8237138C;
L_82371368:
    r10 = 0;
    r3 = (unsigned int)(*(const unsigned int *)((r22)));
    r7 = r29;
    f2 = f30;
    r6 = r26;
    f1 = f31;
    r5 = r21;
    r4 = r25;
    r3 = (unsigned int)fn_82379D20(r3, r4, r5);
L_8237138C:
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r5 = 400;
    r30 = 48;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (40))));
    r29 = 32;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (44))));
    r4 = 8064;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (40))));
    r10 = r26;
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (44))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8400))));
    v3 = *(const __vector4 *)(((const char *)(r11) + (400)));
    r24 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (192))));
    v2 = *(const __vector4 *)(((const char *)(r11) + (48)));
    v1 = *(const __vector4 *)(((const char *)(r11) + (32)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8572))));
    f1 = (double)(*(const float *)(((char *)(r11) + (280))));
    r30 = r24 + (-1);
    r3 = r31;
    f3 = f30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8044))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (8040))));
    v4 = *(const __vector4 *)(((const char *)(r27) + (8064)));
    *(unsigned char *)((stack + (199))) = (unsigned char)(r30);
    f2 = f31;
    *(unsigned int *)((stack + (172))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (164))) = (unsigned int)(r29);
    fn_82377620(r3, v1, v2, v3, f1, r4, r5, r6, r7, r8, r9, v4, r10, r11, f2, f3, r12);
    goto L_82371464;
L_82371404:
    r30 = (unsigned int)(*(const unsigned int *)((r22)));
    r11 = (unsigned int)((int)r26 * (328));
    f0 = (double)(*(const float *)(((char *)(r28) + (-11968))));
    r11 = r11 + r30;
    r11 = r11 + (476);
    r29 = r11 + (164);
    if (((f31) >= (f0))) goto L_82371428;
    r29 = r11;
L_82371428:
    r4 = r30 + (248);
    if (((r4) == (0))) goto L_82371440;
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = r11 + (-1);
    goto L_82371444;
L_82371440:
    r11 = r20;
L_82371444:
    if (((r11) != (0))) goto L_82371450;
    r4 = r29 + (88);
L_82371450:
    r3 = r30;
    r3 = (unsigned int)fn_82379958(r3, r4, r5);
    r4 = r29 + (92);
    r3 = r30;
    r3 = (unsigned int)fn_82379958(r3, r4, r5);
L_82371464:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (360))));
    if (((r3) == (0))) goto L_8237147C;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_82371480;
L_8237147C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (364))));
L_82371480:
    r10 = (unsigned int)(*(const unsigned int *)((r22)));
    *(unsigned int *)(((char *)(r10) + (8556))) = (unsigned int)(r11);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (516))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (44))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (508))));
    r8 = r11 + (1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (512))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (496))) = (unsigned int)(r10);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (40))));
    *(float *)(((char *)(r31) + (528))) = (float)(f29);
    *(unsigned int *)(((char *)(r31) + (500))) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r31) + (512))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (508))) = (unsigned int)(r8);
    if (((r9) != (0))) goto L_823714E8;
    r3 = r31;
    r3 = (unsigned int)fn_82372C00(r3, r4, r5);
    if (((r3) == (r21))) goto L_823714E8;
    *(unsigned int *)(((char *)(r21) + (288))) = (unsigned int)(r19);
    if (((r3) == (0))) goto L_823714E8;
    *(unsigned int *)(((char *)(r3) + (288))) = (unsigned int)(r20);
L_823714E8:
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (44))));
    r3 = (unsigned int)fn_823759C8(r3, r4);
    r4 = r22;
    r3 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    r3 = r31;
    f1 = f31;
    r5 = r25;
    r6 = r21;
    r7 = r26;
    fn_823723D0(r3, r4, r5, r6, r7, f1);
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r10 = (unsigned int)((int)r26 * (328));
    f0 = (double)(*(const float *)(((char *)(r28) + (-11968))));
    r11 = r10 + r11;
    r11 = r11 + (476);
    r24 = r11 + (164);
    if (((f31) >= (f0))) goto L_82371540;
    r24 = r11;
L_82371540:
    r10 = r24 + (96);
    if (((r10) == (0))) goto L_82371558;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = r11 + (-1);
    goto L_8237155C;
L_82371558:
    r11 = r20;
L_8237155C:
    if (((r11) == (0))) goto L_823715B4;
    r11 = 128;
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = ((unsigned int)stack) + (256);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (20))));
    r6 = (unsigned int)&lbl_83296BC0;
    r8 = (unsigned int)&lbl_83296BD0;
    r5 = 0;
    v0 = *(const __vector4 *)(((const char *)(r25) + (128)));
    *(unsigned int *)((stack + (208))) = (unsigned int)(r10);
    *(__vector4 *)(r9) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (76))));
    r7 = (unsigned int)&lbl_83296BC0;
    r8 = (unsigned int)&lbl_83296BD0;
    r4 = ((unsigned int)stack) + (256);
    r3 = ((unsigned int)stack) + (208);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2124))));
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    *(unsigned int *)((stack + (208))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (208);
    fn_82536288(r3);
L_823715B4:
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)&lbl_821CA45C;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r10 = (unsigned int)&lbl_831D1B28;
    r23 = (unsigned int)&lbl_821CA45C;
    r29 = (unsigned int)&lbl_831D1B28;
    if (((r9) == (r8))) goto L_8237168C;
    r10 = (unsigned int)&lbl_83265A28;
    f0 = (double)(*(const float *)(((char *)(r29) + (12))));
    r11 = 0x00190000u;
    f13 = (double)(*(const float *)(((char *)(r29) + (16))));
    f12 = (double)(*(const float *)(((char *)(r23) + (4))));
    f13 = (double)(float)(f13 - f0);
    r9 = r11 | 0x660Du;
    r3 = 68;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = (r11 & 0x7FFFFFu);
    r11 = r11 | 0x3F800000u;
    *(unsigned int *)((stack + (208))) = (unsigned int)(r11);
    f11 = (double)(*(const float *)((stack + (208))));
    f12 = (double)(float)(f11 - f12);
    f30 = (double)(float)(f13 * f12 + f0);
    r3 = (unsigned int)fn_8248F890(r3);
    if (((r3) == (0))) goto L_82371680;
    r10 = (unsigned int)&lbl_821BEBBC;
    f0 = (double)(*(const float *)(((char *)(r29) + (24))));
    f13 = (double)(*(const float *)(((char *)(r29) + (20))));
    r11 = -1;
    r10 = (unsigned int)&lbl_821BEBBC;
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r3) + (8))) = (unsigned int)(r20);
    r4 = r3;
    *(unsigned int *)(((char *)(r3) + (12))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r3) + (16))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r3) + (20))) = (unsigned int)(r20);
    *(float *)(((char *)(r3) + (36))) = (float)(f13);
    *(float *)(((char *)(r3) + (40))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (28))) = (unsigned int)(r11);
    *(float *)(((char *)(r3) + (44))) = (float)(f30);
    *(unsigned int *)(((char *)(r3) + (32))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (48))) = (unsigned int)(r19);
    *(unsigned int *)((r3)) = (unsigned int)(r10);
    *(unsigned int *)(((char *)(r3) + (60))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r31);
    goto L_82371684;
L_82371680:
    r4 = r20;
L_82371684:
    r3 = r31;
    r3 = (unsigned int)fn_82359070(r3, r4, r5);
L_8237168C:
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (48))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    if (((r28) == (r11))) goto L_82371764;
    r11 = (unsigned int)&lbl_831D1F08;
    r27 = (unsigned int)&lbl_831D1F08;
L_823716A4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (36))));
    if (((r11) == (0))) goto L_823716D8;
    r4 = r28;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r25) + (44))));
    r3 = ((unsigned int)stack) + (232);
    r18 = r18 | 0x1u;
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (596))));
    r11 = r19;
    if (((r30) == (r11))) goto L_823716DC;
L_823716D8:
    r11 = r20;
L_823716DC:
    r10 = (r18 & 0x1u);
    r30 = (r11 & 0xFFu);
    if (((r10) == (0))) goto L_823716FC;
    r3 = (unsigned int)(*(const unsigned int *)((stack + (236))));
    r18 = (r18 & 0xFFFFFFFEu);
    if (((r3) == (0))) goto L_823716FC;
    fn_822315A0(r3);
L_823716FC:
    r11 = (r30 & 0xFFu);
    if (((r11) == (0))) goto L_82371754;
    r4 = r28;
    r3 = ((unsigned int)stack) + (240);
    r3 = (unsigned int)fn_82522588(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)((r3)));
    if (((int)(r26) > (int)(11))) goto L_82371910;
    if (((int)(r26) >= (int)(10))) goto L_82371904;
    if (((r26) < (1))) goto L_82371924;
    if (((r26) < (8))) goto L_8237173C;
    if (((r26) != (9))) goto L_82371744;
L_8237173C:
    r4 = r20;
L_82371740:
    fn_8237E9D8(r3, r4);
L_82371744:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (244))));
    if (((r3) == (0))) goto L_82371754;
    fn_822315A0(r3);
L_82371754:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (52))));
    r28 = r28 + (8);
    if (((r28) != (r11))) goto L_823716A4;
L_82371764:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (472))));
    if (((r11) != (0))) goto L_823717A0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2576))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((int)(r10) < (int)(r11))) goto L_823717A0;
    r3 = 24;
    r3 = (unsigned int)fn_8236FB68(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_8237179C;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_8237179C:
    *(unsigned int *)(((char *)(r31) + (472))) = (unsigned int)(r19);
L_823717A0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (468))));
    if (((r11) != (0))) goto L_823717C0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (512))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (448))));
    if (((int)(r11) <= (int)(r10))) goto L_823717C0;
    *(unsigned int *)(((char *)(r31) + (468))) = (unsigned int)(r19);
L_823717C0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (516))));
    if (((r11) != (0))) goto L_823717DC;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r4 = r24 + (100);
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_823717DC:
    r3 = r21;
    r3 = (unsigned int)fn_822CEE40(r3, r4, r5);
    if (((r3) == (0))) goto L_82371848;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (832))));
    if (((r11) == (0))) goto L_82371848;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (36))));
    if (((r11) == (0))) goto L_82371820;
    r3 = 0;
    r3 = (unsigned int)fn_8236FB68(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_82371820;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82371820:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (36))));
    if (((r11) == (0))) goto L_82371848;
    r3 = 2;
    r3 = (unsigned int)fn_8236FB68(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_82371848;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82371848:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (616))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1636))));
    r4 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (616))) = (unsigned int)(r4);
    r3 = (unsigned int)fn_82380650(r3, r4, r5);
    r4 = r26;
    r3 = r31;
    fn_82371930(r3, r4);
    r4 = r22;
    r3 = ((unsigned int)stack) + (208);
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1536))));
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    f1 = f31;
    r3 = r31;
    r5 = r25;
    r6 = r21;
    r7 = r26;
    r9 = r16;
    r3 = (unsigned int)fn_82387AD8(r3, r4, r5);
    if (((r17) != (11))) goto L_823718D8;
    r11 = (unsigned int)(*(const unsigned int *)((r22)));
    r4 = r11 + (8392);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8392))));
    if (((r10) == (0))) goto L_823718D8;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = 0;
    r9 = 0;
    f1 = (double)(*(const float *)(((char *)(r23) + (4))));
    r8 = 0;
    r7 = 0;
    r5 = r11 + (80);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (76))));
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
L_823718D8:
    r3 = r25;
    r3 = (unsigned int)fn_8236FDE0(r3, r4, r5);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r22) + (4))));
    if (((r3) == (0))) goto L_823718F0;
    fn_822315A0(r3);
L_823718F0:
    f29 = (double)(*(const double *)((stack + (-160))));
    f30 = (double)(*(const double *)((stack + (-152))));
    f31 = (double)(*(const double *)((stack + (-144))));
    return v1;
L_82371904:
    f0 = (double)(*(const float *)(((char *)(r27) + (912))));
    *(float *)(((char *)(r3) + (604))) = (float)(f0);
    goto L_82371924;
L_82371910:
    if (((r26) == (12))) goto L_8237173C;
    if (((int)(r26) <= (int)(12))) goto L_82371744;
    if (((int)(r26) > (int)(16))) goto L_82371744;
L_82371924:
    r4 = 2;
    goto L_82371740;
}
