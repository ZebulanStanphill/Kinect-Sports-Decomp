#include "xdk/vectorintrinsics.h"

extern int fn_822BD338();
extern int fn_822C04D0();
extern unsigned int fn_822C1928();
extern int fn_82320BE0();
extern void fn_82321138();
extern int fn_823261A0();
extern int fn_8234E808();
extern void fn_824D3510();
extern void fn_827F5708();
extern void fn_827F57E8();
extern float lbl_8218E8FC;
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_822BFC40(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f12 = 0.0, f13 = 0.0;

    r31 = r3;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    r30 = r4;
    r6 = 9;
    r5 = 0;
    r4 = r26;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    r24 = 0;
    if (((r3) == (-1))) goto L_822BFC9C;
    *(unsigned int *)(((char *)(r31) + (1964))) = (unsigned int)(r24);
    r3 = r31 + (1384);
    goto L_822BFCC0;
L_822BFC9C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r4 = r28;
    r6 = 5;
    r5 = 0;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822BFCCC;
    r3 = r31 + (1368);
L_822BFCC0:
    r4 = r31;
    fn_82321138(r3, r4);
    goto L_822BFCF0;
L_822BFCCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (8))));
    r4 = r27;
    r6 = 5;
    r5 = 0;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822BFCF0;
    *(unsigned int *)(((char *)(r31) + (1984))) = (unsigned int)(r24);
L_822BFCF0:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    r25 = 1;
    if (((r11) == (0))) goto L_822BFD18;
    r4 = 4;
    goto L_822BFE44;
L_822BFD18:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = 15;
    r5 = 0;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822BFD50;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1928))));
    if (((r11) == (3))) goto L_822BFEE0;
    r4 = 3;
    goto L_822BFE44;
L_822BFD50:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r29 = r11 + (4);
    r3 = r29;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_822BFDA0;
    r3 = r29;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_822BFDA0;
    r3 = r29;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822BFDB0;
L_822BFDA0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1928))));
    if (((r11) == (1))) goto L_822BFEE0;
    goto L_822BFE14;
L_822BFDB0:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = 10;
    r5 = 0;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822BFDE8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1928))));
    if (((r11) == (2))) goto L_822BFEE0;
    r4 = 2;
    goto L_822BFE44;
L_822BFDE8:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r28;
    r6 = 5;
    r5 = 0;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822BFE1C;
    r4 = r31;
    r3 = r31 + (1352);
    fn_82321138(r3, r4);
L_822BFE14:
    r4 = 1;
    goto L_822BFE44;
L_822BFE1C:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = 5;
    r5 = 0;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822BFE50;
    r4 = 0;
L_822BFE44:
    r3 = r31;
    r3 = (unsigned int)fn_822C04D0(r3, r4, r5);
    goto L_822BFEE0;
L_822BFE50:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r27;
    r6 = 5;
    r5 = 0;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822BFE78;
    *(unsigned int *)(((char *)(r31) + (1984))) = (unsigned int)(r25);
    goto L_822BFEE0;
L_822BFE78:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r29 = r11 + (4);
    r3 = r29;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_822BFEC8;
    r3 = r29;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) != (0))) goto L_822BFEC8;
    r3 = r29;
    r3 = (unsigned int)fn_822BD338(r3, r4);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_822BFEE0;
L_822BFEC8:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2004))));
    *(unsigned int *)(((char *)(r31) + (1968))) = (unsigned int)(r25);
    if (((r3) == (0))) goto L_822BFEE0;
    r4 = 1;
    r3 = (unsigned int)fn_82320BE0(r3, r4, r5);
L_822BFEE0:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = r26;
    r6 = 9;
    r5 = 0;
    r3 = r11 + (4);
    r3 = (unsigned int)fn_822C1928(r3, r4, r5, r6);
    if (((r3) == (-1))) goto L_822BFF04;
    *(unsigned int *)(((char *)(r31) + (1964))) = (unsigned int)(r25);
L_822BFF04:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_822C0150;
    r4 = r30;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    r3 = (unsigned int)fn_823261A0(r3, r4);
    if (((r3) == (1))) goto L_822C00C8;
    if (((r3) == (2))) goto L_822C0050;
    if (((r3) == (3))) goto L_822BFFD4;
    if (((r3) == (4))) goto L_822BFF68;
    if (((r3) != (5))) goto L_822C0150;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    f1 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    fn_827F5708(r3, f1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    f0 = (double)(*(const float *)(((char *)(r11) + (268))));
    *(float *)(((char *)(r11) + (264))) = (float)(f0);
    goto L_822C0134;
L_822BFF68:
    r11 = (unsigned int)&lbl_821CA45C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r10 = (unsigned int)&lbl_8218E8FC;
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    f2 = (double)(*(const float *)((&lbl_8218E8FC)));
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    fn_827F57E8(r3, f1, f2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    f0 = (double)(*(const float *)(((char *)(r11) + (268))));
    *(float *)(((char *)(r11) + (264))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1904))));
    r11 = r3 + (24);
    r10 = r3 + (96);
    if (((r11) == (r10))) goto L_822C0130;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_822BFFB0:
    f13 = (double)(*(const float *)((r11)));
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f12 - f13);
    f13 = (double)(float)(f12 * f0 + f13);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    r11 = r11 + (12);
    if (((r11) != (r10))) goto L_822BFFB0;
    goto L_822C0130;
L_822BFFD4:
    r11 = (unsigned int)&lbl_821CA45C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r10 = (unsigned int)&lbl_8218E8FC;
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    f2 = (double)(*(const float *)((&lbl_8218E8FC)));
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    fn_827F57E8(r3, f1, f2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    f0 = (double)(*(const float *)(((char *)(r11) + (268))));
    *(float *)(((char *)(r11) + (264))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1904))));
    r11 = r3 + (24);
    r10 = r3 + (96);
    goto L_822C0028;
L_822C0010:
    f0 = (double)(*(const float *)((r11)));
    f13 = (double)(*(const float *)(((char *)(r11) + (4))));
    f13 = (double)(float)(f13 - f0);
    f0 = (double)(float)(f13 + f0);
    *(float *)(((char *)(r11) + (8))) = (float)(f0);
    r11 = r11 + (12);
L_822C0028:
    if (((r11) != (r10))) goto L_822C0010;
    r3 = (unsigned int)fn_8234E808(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    *(unsigned int *)(((char *)(r11) + (96))) = (unsigned int)(r25);
L_822C003C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r3) == (0))) goto L_822C0150;
    r4 = 1;
    goto L_822C014C;
L_822C0050:
    r11 = (unsigned int)&lbl_821CA45C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r10 = (unsigned int)&lbl_8218E8FC;
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    f2 = (double)(*(const float *)((&lbl_8218E8FC)));
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    fn_827F57E8(r3, f1, f2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    f0 = (double)(*(const float *)(((char *)(r11) + (268))));
    *(float *)(((char *)(r11) + (264))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1920))));
    r11 = r3 + (24);
    r10 = r3 + (96);
    if (((r11) == (r10))) goto L_822C00B8;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_822C0098:
    f13 = (double)(*(const float *)((r11)));
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f12 - f13);
    f13 = (double)(float)(f12 * f0 + f13);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    r11 = r11 + (12);
    if (((r11) != (r10))) goto L_822C0098;
L_822C00B8:
    r3 = (unsigned int)fn_8234E808(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    *(unsigned int *)(((char *)(r11) + (96))) = (unsigned int)(r24);
    goto L_822C003C;
L_822C00C8:
    r11 = (unsigned int)&lbl_821CA45C;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r10 = (unsigned int)&lbl_8218E8FC;
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    f2 = (double)(*(const float *)((&lbl_8218E8FC)));
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    fn_827F57E8(r3, f1, f2);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    f0 = (double)(*(const float *)(((char *)(r11) + (268))));
    *(float *)(((char *)(r11) + (264))) = (float)(f0);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1912))));
    r11 = r3 + (24);
    r10 = r3 + (96);
    if (((r11) == (r10))) goto L_822C0130;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
L_822C0110:
    f13 = (double)(*(const float *)((r11)));
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    f12 = (double)(float)(f12 - f13);
    f13 = (double)(float)(f12 * f0 + f13);
    *(float *)(((char *)(r11) + (8))) = (float)(f13);
    r11 = r11 + (12);
    if (((r11) != (r10))) goto L_822C0110;
L_822C0130:
    r3 = (unsigned int)fn_8234E808(r3, r4, r5);
L_822C0134:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    *(unsigned int *)(((char *)(r11) + (96))) = (unsigned int)(r25);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r3) == (0))) goto L_822C0150;
    r4 = 0;
L_822C014C:
    fn_824D3510(r3, r4);
L_822C0150:
    return f1;
}
