#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8236FB68();
extern int fn_8236FDE0();
extern int fn_823727D8();
extern void fn_823807F0();
extern int fn_82508078();
extern int fn_8288B760();
extern float lbl_8218E8E8;

void fn_823751C0(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[288];
    unsigned char *stack = stack_buf + 128;
    unsigned int r7, r8, r9, r10, r11, r26, r27, r28, r29, r30, r31;
    double f0, f13, f31;
    __vector4 v0;

    *(double *)((stack + (-64))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2576))));
    r30 = r3;
    r26 = r4;
    f31 = f1;
    r11 = r11 + (1);
    r31 = r5;
    *(unsigned int *)(((char *)(r3) + (2576))) = (unsigned int)(r11);
    r27 = r6;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (36))));
    if (((r11) == (0))) goto L_8237529C;
    r10 = (unsigned int)(*(const unsigned int *)((r4)));
    r9 = 400;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (644))));
    r7 = ((unsigned int)stack) + (80);
    r8 = 8064;
    r6 = ((unsigned int)stack) + (80);
    r11 = r11 + (156);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (8400))));
    v0 = *(const __vector4 *)(((const char *)(r10) + (400)));
    r11 = (r11 << 2);
    *(__vector4 *)(r7) = v0;
    f0 = (double)(*(const float *)((stack + (80))));
    v0 = *(const __vector4 *)(((const char *)(r5) + (8064)));
    *(__vector4 *)(r6) = v0;
    f13 = (double)(*(const float *)((stack + (80))));
    f0 = (double)(float)(f0 - f13);
    *(float *)(((const char *)(r11) + (int)(r3))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (644))));
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r3) + (644))) = (unsigned int)(r11);
    if (((int)(r11) < (int)(5))) goto L_8237525C;
    r11 = 0;
    *(unsigned int *)(((char *)(r3) + (644))) = (unsigned int)(r11);
L_8237525C:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (360))));
    if (((r3) == (0))) goto L_82375274;
    r3 = (unsigned int)fn_8288B760(r3);
    r11 = (r3 & 0xFFu);
    goto L_82375278;
L_82375274:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (364))));
L_82375278:
    if (((r11) == (0))) goto L_8237529C;
    if (((r27) == (10))) goto L_82375290;
    if (((r27) != (11))) goto L_8237529C;
L_82375290:
    r3 = r30;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = (unsigned int)fn_823727D8(r3, r4, r5);
L_8237529C:
    r28 = (unsigned int)&lbl_8218E8E8;
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    if (((f31) <= (f0))) goto L_823752D4;
    r3 = r31;
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1636))));
    r3 = (unsigned int)fn_8236FDE0(r3, r4, r5);
    r11 = ((r11 >> 5) & 0x00000001u);
    r4 = r11 + (22);
    if (((r4) > (29))) goto L_823752D4;
    r3 = r29;
    fn_823807F0(r3, r4);
L_823752D4:
    r11 = (unsigned int)(*(const unsigned int *)((r26)));
    r10 = (unsigned int)((int)r27 * (328));
    r11 = r10 + r11;
    r11 = r11 + (476);
    if (((f31) < (f0))) goto L_823752F4;
    r11 = r11 + (164);
L_823752F4:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    r29 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) != (0))) goto L_82375328;
    if (((r29) == (0))) goto L_82375328;
    r3 = 36;
    r3 = (unsigned int)fn_8236FB68(r3, r4, r5);
    r4 = r3;
    if (((r4) == (0))) goto L_82375328;
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_82375328:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (36))));
    if (((r11) == (0))) goto L_82375340;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (2012))));
    r10 = 1;
    *(unsigned int *)(((char *)(r11) + (32))) = (unsigned int)(r10);
L_82375340:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (516))));
    if (((r11) != (0))) goto L_823753CC;
    if (((r29) == (0))) goto L_82375380;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r30 + (2580);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r9 = (r9 << 1);
    r10 = r9 + r10;
    r10 = (unsigned int)((int)r10 * (136));
    r11 = r10 + r11;
    r10 = r11 + (96);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (96))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (96))) = (unsigned int)(r10);
L_82375380:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r10 = (r10 << 1);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (544))));
    r10 = r10 + r9;
    r11 = r30 + (2580);
    r10 = (unsigned int)((int)r10 * (136));
    r11 = r10 + r11;
    if (((r11) == (0))) goto L_823753BC;
    r10 = r11 + (52);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (52))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (52))) = (unsigned int)(r10);
    goto L_823753CC;
L_823753BC:
    r10 = r11 + (92);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (92))));
    r10 = r10 + (1);
    *(unsigned int *)(((char *)(r11) + (92))) = (unsigned int)(r10);
L_823753CC:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r26) + (4))));
    if (((r3) == (0))) goto L_823753DC;
    fn_822315A0(r3);
L_823753DC:
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
