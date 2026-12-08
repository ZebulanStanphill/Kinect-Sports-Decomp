#include "xdk/vectorintrinsics.h"

extern int fn_825C2BB0();
extern unsigned int lbl_82192438[];
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];

void fn_8261C880(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[272];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;
    double f0, f12, f13, f31;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1475))));
    r28 = 0;
    r10 = (unsigned int)&lbl_821CA45C;
    f0 = (double)(*(const float *)(((char *)(r3) + (2032))));
    r31 = r3;
    r10 = (unsigned int)&lbl_821CA45C;
    r30 = r4;
    *(unsigned int *)(((char *)(r3) + (2916))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1476))));
    *(unsigned int *)(((char *)(r3) + (2920))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1470))));
    f31 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(unsigned int *)(((char *)(r3) + (2928))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (3148))) = (unsigned int)(r28);
    f13 = (double)(*(const float *)(((char *)(r4) + (1684))));
    *(float *)(((char *)(r3) + (3160))) = (float)(f13);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1672))));
    *(unsigned int *)(((char *)(r3) + (3072))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1676))));
    *(unsigned int *)(((char *)(r3) + (3076))) = (unsigned int)(r11);
    f13 = (double)(*(const float *)(((char *)(r4) + (1680))));
    *(float *)(((char *)(r3) + (3080))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r4) + (1660))));
    *(float *)(((char *)(r3) + (3120))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r4) + (1664))));
    *(float *)(((char *)(r3) + (3124))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r4) + (1668))));
    *(float *)(((char *)(r3) + (3128))) = (float)(f13);
    f13 = (double)(*(const float *)(((char *)(r4) + (1512))));
    *(float *)(((char *)(r3) + (3004))) = (float)(f13);
    *(float *)(((char *)(r3) + (3016))) = (float)(f31);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1484))));
    *(unsigned int *)(((char *)(r3) + (2932))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1485))));
    *(float *)(((char *)(r3) + (3028))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (2936))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r3) + (2940))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r3) + (3020))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1487))));
    *(unsigned int *)(((char *)(r3) + (3032))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r4) + (1644))));
    *(float *)(((char *)(r3) + (3036))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1648))));
    *(unsigned int *)(((char *)(r3) + (3044))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1649))));
    *(unsigned char *)(((char *)(r3) + (3052))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1650))));
    *(unsigned char *)(((char *)(r3) + (3053))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (1486))));
    *(unsigned int *)(((char *)(r3) + (2944))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1652))));
    *(unsigned int *)(((char *)(r3) + (3056))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1656))));
    *(unsigned int *)(((char *)(r3) + (3060))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (1480))));
    if (((r11) == (0))) goto L_8261C988;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (2832))));
    if (((r10) == (0))) goto L_8261C984;
    *(unsigned int *)(((char *)(r10) + (20))) = (unsigned int)(r11);
L_8261C984:
    *(unsigned int *)(((char *)(r31) + (2856))) = (unsigned int)(r11);
L_8261C988:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (132))));
    r27 = -1;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (2932))));
    r29 = r11 + (3004);
    *(unsigned int *)(((char *)(r31) + (2952))) = (unsigned int)(r27);
    *(unsigned int *)(((char *)(r31) + (2948))) = (unsigned int)(r27);
    if (((r10) == (0))) goto L_8261CACC;
    r4 = r30 + (1516);
    r11 = r4;
L_8261C9B0:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    r11 = r11 + (1);
    if (((r10) != (0))) goto L_8261C9B0;
    r11 = r11 - r4;
    r3 = r29;
    r11 = r11 + (-1);
    r11 = (r11 & 0xFFFFFFFFu);
    if (((r11) != (0))) goto L_8261C9DC;
L_8261C9DC:
    r3 = (unsigned int)fn_825C2BB0(r3, r4);
    *(unsigned int *)(((char *)(r31) + (2952))) = (unsigned int)(r3);
    r11 = (unsigned int)(*(const unsigned int *)((r29)));
    r4 = r28;
    r8 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r7 = r10 + (8);
    r9 = (r10 << 6);
    r10 = (unsigned int)((int)r7 * (int)r8);
    r10 = (r10 << 3);
    r11 = r10 + r11;
    r11 = r11 + (20);
    r6 = r9 + r11;
    if (((r11) >= (r6))) goto L_8261CA6C;
    r10 = r11 - r30;
    r5 = r30 + (1580);
    r7 = r10 + (-1580);
L_8261CA24:
    r10 = (unsigned int)(*(const unsigned char *)((r5)));
    r8 = r5;
    r9 = (unsigned int)(*(const unsigned char *)((r11)));
    goto L_8261CA48;
L_8261CA34:
    r8 = r8 + (1);
    if (((r10) == (0))) goto L_8261CB8C;
    r10 = (unsigned int)(*(const unsigned char *)((r8)));
    r9 = (unsigned int)(*(const unsigned char *)(((const char *)(r7) + (int)(r8))));
L_8261CA48:
    if (((r10) == (r9))) goto L_8261CA34;
    r10 = r10 - r9;
    if (((r10) == (0))) goto L_8261CB8C;
    r11 = r11 + (64);
    r7 = r7 + (64);
    r4 = r4 + (1);
    if (((r11) < (r6))) goto L_8261CA24;
L_8261CA6C:
    r11 = r27;
L_8261CA70:
    *(unsigned int *)(((char *)(r31) + (2948))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r30) + (1508))));
    *(float *)(((char *)(r31) + (3008))) = (float)(f0);
    *(unsigned char *)(((char *)(r31) + (3040))) = (unsigned char)(r28);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1488))));
    *(unsigned int *)(((char *)(r31) + (2956))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1488))));
    *(unsigned int *)(((char *)(r31) + (2968))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (2964))) = (unsigned int)(r28);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1489))));
    *(unsigned int *)(((char *)(r31) + (2972))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r30) + (1492))));
    *(float *)(((char *)(r31) + (2976))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1490))));
    *(unsigned int *)(((char *)(r31) + (2980))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r30) + (1496))));
    *(float *)(((char *)(r31) + (2984))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1491))));
    *(unsigned int *)(((char *)(r31) + (2988))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r30) + (1500))));
    *(float *)(((char *)(r31) + (2992))) = (float)(f0);
    f0 = (double)(*(const float *)(((char *)(r30) + (1504))));
    *(float *)(((char *)(r31) + (2996))) = (float)(f0);
L_8261CACC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1692))));
    r10 = (unsigned int)&lbl_83265A28;
    r9 = 0x00190000u;
    r8 = (unsigned int)&lbl_82192438;
    r9 = r9 | 0x660Du;
    r8 = (unsigned int)&lbl_82192438;
    *(unsigned int *)(((char *)(r31) + (3132))) = (unsigned int)(r11);
    f0 = (double)(*(const float *)(((char *)(r8) + (-360))));
    f13 = (double)(*(const float *)(((char *)(r8) + (72))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1693))));
    *(unsigned char *)(((char *)(r31) + (3136))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1694))));
    *(unsigned char *)(((char *)(r31) + (3137))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1695))));
    *(unsigned char *)(((char *)(r31) + (3138))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1696))));
    *(unsigned char *)(((char *)(r31) + (3139))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1697))));
    *(unsigned char *)(((char *)(r31) + (3140))) = (unsigned char)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (1700))));
    *(unsigned int *)(((char *)(r31) + (3144))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r11 + (1013907456);
    r11 = r11 + (-3233);
    r9 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r11 = r9 | 0x3F800000u;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f12 - f31);
    f0 = (double)(float)(f12 * f0 + f13);
    *(float *)(((char *)(r31) + (3164))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1468))));
    if (((r11) == (0))) goto L_8261CB68;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (460))));
    r11 = r11 + (1);
    *(unsigned char *)(((char *)(r31) + (460))) = (unsigned char)(r11);
L_8261CB68:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (1469))));
    if (((r11) == (0))) goto L_8261CB7C;
    r11 = 1;
    *(unsigned char *)(((char *)(r31) + (463))) = (unsigned char)(r11);
L_8261CB7C:
    r3 = 1;
    f31 = (double)(*(const double *)((stack + (-56))));
    return;
L_8261CB8C:
    r11 = r4;
    goto L_8261CA70;
}
