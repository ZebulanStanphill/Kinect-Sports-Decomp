#include "xdk/vectorintrinsics.h"

extern int fn_82536590();
extern float fn_82539560();
extern int fn_82574340();
extern void fn_827F6318();
extern double lbl_821954B0;
extern unsigned int lbl_821962C0[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_824221D0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f5 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v0;
    unsigned int ctr = 0;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    r31 = r3;
    r28 = 0;
    r27 = 1;
    if (((r11) == (0))) goto L_82422500;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (3108))));
    if (((r10) == (0))) goto L_82422494;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (400))));
    if (((r11) == (0))) goto L_82422254;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (400))));
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (276))));
    if (((r3) == (0))) goto L_82422244;
    fn_827F6318(r3);
    f5 = (double)(*(const float *)((r30)));
    goto L_8242224C;
L_82422244:
    f5 = (double)(*(const float *)((r30)));
    f1 = f5;
L_8242224C:
    f31 = f1;
    goto L_82422264;
L_82422254:
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r30 = (unsigned int)&ltcg_pool_0_0f;
    f5 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f31 = f5;
L_82422264:
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = 2;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    f0 = (double)(*(const float *)(((char *)(r11) + (2456))));
    if (((f31) >= (f0))) goto L_82422284;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r28);
    goto L_82422308;
L_82422284:
    f0 = (double)(*(const float *)(((char *)(r11) + (2460))));
    if (((f31) >= (f0))) goto L_824222AC;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r27);
    f4 = f5;
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    f5 = (double)(*(const float *)(((char *)(r11) + (2472))));
    f3 = (double)(*(const float *)(((char *)(r11) + (2460))));
    f2 = (double)(*(const float *)(((char *)(r11) + (2456))));
    goto L_824222F0;
L_824222AC:
    f0 = (double)(*(const float *)(((char *)(r11) + (2464))));
    if (((f31) >= (f0))) goto L_824222CC;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r29);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    f0 = (double)(*(const float *)(((char *)(r11) + (2472))));
    *(float *)(((char *)(r31) + (24))) = (float)(f0);
    goto L_8242230C;
L_824222CC:
    f0 = (double)(*(const float *)(((char *)(r11) + (2468))));
    if (((f31) >= (f0))) goto L_82422300;
    r11 = 3;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    f4 = (double)(*(const float *)(((char *)(r11) + (2472))));
    f3 = (double)(*(const float *)(((char *)(r11) + (2468))));
    f2 = (double)(*(const float *)(((char *)(r11) + (2464))));
L_824222F0:
    f1 = f31;
    f1 = fn_82539560(f1, f2, f3, f4, f5);
    *(float *)(((char *)(r31) + (24))) = (float)(f1);
    goto L_8242230C;
L_82422300:
    r11 = 4;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
L_82422308:
    *(float *)(((char *)(r31) + (24))) = (float)(f5);
L_8242230C:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2476))));
    if (((r9) == (0))) goto L_82422444;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2240))));
    if (((r3) == (0))) goto L_82422444;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (11484))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2484))));
    r9 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (68))));
    r11 = r10 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (28))));
    r10 = (unsigned int)((int)r11 >> 2);
    ctr = r9;
    r10 = (r10 << 2);
    r11 = r11 - r10;
    r11 = r11 + (32);
    r11 = (r11 << 2);
    r30 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r3))));
    r3 = ((unsigned int (*)())ctr)();
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (16))));
    r11 = r10 + (4);
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r8 = (unsigned int)((int)r9 * (68));
    r9 = r8 + r11;
    goto L_82422394;
L_82422384:
    r7 = (unsigned int)(*(const unsigned short *)((r11)));
    if (((r7) == (0))) goto L_824223A0;
    r11 = r11 + (68);
L_82422394:
    if (((r11) < (r9))) goto L_82422384;
    r11 = r28;
L_824223A0:
    r9 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    if (((r9) < (32768))) goto L_824223F0;
    r10 = r8 + r10;
    r9 = r10 + (4);
L_824223B4:
    r10 = r11 + (68);
    r11 = (unsigned int)(*(const unsigned short *)((r11)));
    if (((r10) >= (r9))) goto L_824223E0;
    r11 = (r11 & 0xFFFFu);
L_824223C8:
    r8 = (unsigned int)(*(const unsigned short *)((r10)));
    if (((r8) == (r11))) goto L_8242245C;
    r10 = r10 + (68);
    if (((r10) < (r9))) goto L_824223C8;
L_824223E0:
    r11 = r28;
L_824223E4:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (2))));
    if (((r10) >= (32768))) goto L_824223B4;
L_824223F0:
    r9 = (unsigned int)&lbl_821962C0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r8 = ((unsigned int)stack) + (80);
    r9 = (unsigned int)&lbl_821962C0;
    r6 = ((unsigned int)stack) + (80);
    r5 = r30;
    r4 = r10 + (240);
    r3 = r11;
    v0 = *(const __vector4 *)(r9);
    *(__vector4 *)(r8) = v0;
    r3 = (unsigned int)fn_82574340(r3, r4, r5);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)(*(const unsigned int *)((r31)));
    r11 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r11) + (1676))));
    f13 = (double)(*(const float *)((stack + (84))));
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    f0 = (double)(float)(f13 - f0);
    f13 = (double)(*(const float *)(((char *)(r11) + (2412))));
    f0 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r31) + (24))) = (float)(f0);
L_82422444:
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    f0 = (double)(*(const float *)(((char *)(r11) + (2448))));
    if (((f31) >= (f0))) goto L_82422464;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r28);
    goto L_8242247C;
L_8242245C:
    r11 = r10;
    goto L_824223E4;
L_82422464:
    f0 = (double)(*(const float *)(((char *)(r11) + (2452))));
    if (((f31) >= (f0))) goto L_82422478;
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r27);
    goto L_8242247C;
L_82422478:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r29);
L_8242247C:
    r11 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f31) < (f0))) goto L_82422500;
    goto L_824224FC;
L_82422494:
    f0 = (double)(*(const float *)(((char *)(r31) + (28))));
    f0 = (double)(float)(f0 + f1);
    *(float *)(((char *)(r31) + (28))) = (float)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    f13 = (double)(*(const float *)(((char *)(r10) + (2492))));
    if (((f0) <= (f13))) goto L_82422500;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (632))));
    if (((r11) != (0))) goto L_82422500;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    if (((r11) != (1))) goto L_824224E4;
    r11 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r27);
    r10 = 4;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r10);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    *(float *)(((char *)(r31) + (24))) = (float)(f0);
    goto L_82422500;
L_824224E4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) != (2))) goto L_82422500;
    r4 = 0;
    r3 = r10 + (5264);
    r3 = (unsigned int)fn_82536590(r3, r4, r5);
L_824224FC:
    *(unsigned int *)(((char *)(r31) + (20))) = (unsigned int)(r28);
L_82422500:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    if (((r11) == (0))) goto L_8242251C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = r27;
    if (((int)(r11) >= (int)(2))) goto L_82422520;
L_8242251C:
    r3 = r28;
L_82422520:
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
