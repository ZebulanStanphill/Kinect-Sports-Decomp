#include "xdk/vectorintrinsics.h"

extern int fn_82A7CC90();
extern void fn_82C2CA28();
extern void fn_82C2EB00();
extern float lbl_8201546C;
extern float lbl_82015BD4;
extern float lbl_8205743C;
extern float lbl_8207F270;
extern float lbl_8208DDB4;
extern float lbl_8208ED5C;
extern float lbl_8208ED64;

void fn_82A6A810(unsigned int r3, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f12 = 0.0, f13 = 0.0;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (60))));
    r31 = r3;
    r28 = 1;
    if (((int)(r11) <= (int)(2))) goto L_82A6A834;
    *(unsigned int *)(((char *)(r3) + (212))) = (unsigned int)(r28);
L_82A6A834:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (100))));
    r27 = 0;
    if (((r11) != (0))) goto L_82A6A864;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (110))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    r9 = r11 + (-1);
    r8 = r10 + (-4);
    r7 = (r8 | r9);
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r7);
    goto L_82A6A870;
L_82A6A864:
    if (((r11) != (1))) goto L_82A6A870;
    *(unsigned int *)(((char *)(r31) + (96))) = (unsigned int)(r27);
L_82A6A870:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    r10 = (unsigned int)&lbl_82015BD4;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r7 = (unsigned int)((int)r11 * (int)r9);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    f0 = (double)(*(const float *)((&lbl_82015BD4)));
    r5 = r7;
    r4 = r8;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r5);
    f13 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r4);
    f12 = (double)(*(const double *)((stack + (80))));
    r3 = (r6 << 3);
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r3);
    f7 = ((double)(float)(f9));
    f10 = ((double)(float)(f11));
    f8 = (double)(float)(f10 * f0);
    f0 = (double)(float)(f8 / f7);
    if (((r11) != (2))) goto L_82A6A8DC;
    r11 = (unsigned int)&lbl_8207F270;
    f13 = (double)(*(const float *)((&lbl_8207F270)));
    f13 = (double)(float)(f0 * f13);
    goto L_82A6A8F4;
L_82A6A8DC:
    if (((r11) <= (2))) goto L_82A6A8F0;
    r11 = (unsigned int)&lbl_8208ED64;
    f13 = (double)(*(const float *)((&lbl_8208ED64)));
    f13 = (double)(float)(f0 * f13);
    goto L_82A6A8F4;
L_82A6A8F0:
    f13 = f0;
L_82A6A8F4:
    *(float *)(((char *)(r31) + (44))) = (float)(f0);
    r5 = r31 + (108);
    *(float *)(((char *)(r31) + (48))) = (float)(f13);
    r4 = 8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (104))));
    fn_82C2EB00(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r30 = 2;
    r10 = (unsigned int)((int)r11 >> 1);
    r8 = (r11 << 1);
    *(unsigned int *)(((char *)(r31) + (252))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r31) + (260))) = (unsigned int)(r7);
    if (((int)(r9) > (int)(2))) goto L_82A6A9F0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r11 = (r10 & 0x1u);
    *(unsigned int *)(((char *)(r31) + (280))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r7);
    if (((r11) != (0))) goto L_82A6A95C;
L_82A6A950:
    r3 = 0x80040000u;
    return;
L_82A6A95C:
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_82A6A97C;
    r11 = (r10 & 0x00000004u);
    r11 = r28;
    if (((r11) != (0))) goto L_82A6A980;
L_82A6A97C:
    r11 = r27;
L_82A6A980:
    *(unsigned int *)(((char *)(r31) + (216))) = (unsigned int)(r11);
    if (((r11) == (0))) goto L_82A6A9C8;
    r7 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    r6 = (unsigned int)((int)r10 >> 3);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (84))));
    r11 = (r6 & 0x3u);
    r4 = (unsigned int)((int)r5 / (int)r7);
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r11);
    if (((int)(r4) < (int)(4000))) goto L_82A6A9BC;
    r10 = 8;
    r7 = (r10 << (r11 & 31));
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r7);
    goto L_82A6A9CC;
L_82A6A9BC:
    r11 = (r30 << (r11 & 31));
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r11);
    goto L_82A6A9CC;
L_82A6A9C8:
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r28);
L_82A6A9CC:
    r11 = (unsigned int)((int)r8 >> 7);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    r6 = (unsigned int)((int)r7 >> 1);
    if (((int)(r10) <= (int)(r11))) goto L_82A6AA24;
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r11);
    goto L_82A6AA24;
L_82A6A9F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    *(unsigned int *)(((char *)(r31) + (280))) = (unsigned int)(r28);
    r10 = (unsigned int)((int)r11 >> 3);
    *(unsigned int *)(((char *)(r31) + (220))) = (unsigned int)(r28);
    *(unsigned int *)(((char *)(r31) + (212))) = (unsigned int)(r28);
    r7 = (r10 & 0x7u);
    r6 = (r28 << (r7 & 31));
    *(unsigned int *)(((char *)(r31) + (228))) = (unsigned int)(r6);
    if (((int)(r6) <= (int)(1))) goto L_82A6AA20;
    *(unsigned int *)(((char *)(r31) + (216))) = (unsigned int)(r28);
    goto L_82A6AA24;
L_82A6AA20:
    *(unsigned int *)(((char *)(r31) + (216))) = (unsigned int)(r27);
L_82A6AA24:
    if (((r9) != (1))) goto L_82A6AA34;
    *(unsigned int *)(((char *)(r31) + (244))) = (unsigned int)(r28);
    goto L_82A6AA60;
L_82A6AA34:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    r11 = r27;
    if (((r10) <= (1))) goto L_82A6AA58;
    r10 = (r10 & 0xFFFFFFFFu);
L_82A6AA48:
    r11 = r11 + (1);
    r9 = (r10 >> (r11 & 31));
    if (((r9) > (1))) goto L_82A6AA48;
L_82A6AA58:
    r11 = r11 + (1);
    *(unsigned int *)(((char *)(r31) + (244))) = (unsigned int)(r11);
L_82A6AA60:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (228))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (280))));
    r9 = (unsigned int)((int)r8 / (int)r11);
    r8 = (unsigned int)((int)r9 >> 1);
    *(unsigned int *)(((char *)(r31) + (232))) = (unsigned int)(r9);
    r7 = (unsigned int)((int)r11 >> 1);
    *(unsigned int *)(((char *)(r31) + (236))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (240))) = (unsigned int)(r6);
    if (((r10) != (0))) goto L_82A6AA9C;
    r11 = (unsigned int)&lbl_8205743C;
    f0 = (double)(*(const float *)((&lbl_8205743C)));
    goto L_82A6AAA4;
L_82A6AA9C:
L_82A6AAA4:
    *(float *)(((char *)(r31) + (292))) = (float)(f0);
    r3 = r31;
    r3 = (unsigned int)fn_82A7CC90(r3, r4, r5);
    r29 = r3;
    if (((int)(r3) < (int)(0))) goto L_82A6AD24;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    r11 = r27;
    if (((r9) <= (1))) goto L_82A6AAE0;
    r10 = (r9 & 0xFFFFFFFFu);
L_82A6AAD0:
    r11 = r11 + (1);
    r8 = (r10 >> (r11 & 31));
    if (((r8) > (1))) goto L_82A6AAD0;
L_82A6AAE0:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    r8 = 3;
    *(unsigned int *)(((char *)(r31) + (248))) = (unsigned int)(r11);
    if (((r10) != (1))) goto L_82A6AAFC;
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r8);
    goto L_82A6AB00;
L_82A6AAFC:
    *(unsigned int *)(((char *)(r31) + (272))) = (unsigned int)(r27);
L_82A6AB00:
    if (((int)(r10) >= (int)(3))) goto L_82A6AB24;
    r11 = (r9 << 3);
    r7 = 100;
    r6 = r9 + r11;
    r5 = (unsigned int)((int)r6 / (int)r7);
    r4 = r9 - r5;
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r4);
    goto L_82A6AB28;
L_82A6AB24:
    *(unsigned int *)(((char *)(r31) + (276))) = (unsigned int)(r9);
L_82A6AB28:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (272))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (276))));
    *(unsigned int *)(((char *)(r31) + (264))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (268))) = (unsigned int)(r10);
    if (((int)(r10) > (int)(2))) goto L_82A6AB88;
    r11 = (unsigned int)&lbl_8208DDB4;
    f0 = (double)(*(const float *)(((char *)(r31) + (48))));
    *(unsigned int *)(((char *)(r31) + (288))) = (unsigned int)(r8);
    f13 = (double)(*(const float *)((&lbl_8208DDB4)));
    if (((f0) >= (f13))) goto L_82A6AB6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((int)(r11) < (int)(32000))) goto L_82A6AB8C;
    *(unsigned int *)(((char *)(r31) + (288))) = (unsigned int)(r28);
    goto L_82A6AB8C;
L_82A6AB6C:
    r11 = (unsigned int)&lbl_8208ED5C;
    f13 = (double)(*(const float *)((&lbl_8208ED5C)));
    if (((f0) >= (f13))) goto L_82A6AB8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    if (((int)(r11) < (int)(32000))) goto L_82A6AB8C;
L_82A6AB88:
    *(unsigned int *)(((char *)(r31) + (288))) = (unsigned int)(r30);
L_82A6AB8C:
    r4 = 0;
    r3 = r31;
    fn_82C2CA28(r3, r4);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (60))));
    if (((int)(r9) > (int)(2))) goto L_82A6AC30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (256))));
    f12 = (double)(*(const float *)(((char *)(r31) + (44))));
    r10 = (unsigned int)&lbl_8201546C;
    r8 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f11 = (double)(*(const double *)((stack + (80))));
    f9 = ((double)(float)(f10));
    f0 = (double)(*(const float *)((&lbl_8201546C)));
    f8 = (double)(float)(f9 * f12);
    f0 = (double)(float)(f8 * f0);
    if (((f0) >= (f13))) goto L_82A6ABFC;
    f0 = (double)(float)(f0 - f13);
    *(double *)((stack + (80))) = (double)(f13);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    goto L_82A6AC0C;
L_82A6ABFC:
    f0 = (double)(float)(f0 + f13);
    *(double *)((stack + (80))) = (double)(f13);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
L_82A6AC0C:
    r11 = r27;
    if (((r10) <= (1))) goto L_82A6AC28;
L_82A6AC18:
    r11 = r11 + (1);
    r8 = (r10 >> (r11 & 31));
    if (((r8) > (1))) goto L_82A6AC18;
L_82A6AC28:
    r11 = r11 + (2);
    goto L_82A6AC58;
L_82A6AC30:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r11 = r27;
    if (((r10) <= (1))) goto L_82A6AC54;
    r10 = (r10 & 0xFFFFFFFFu);
L_82A6AC44:
    r11 = r11 + (1);
    r8 = (r10 >> (r11 & 31));
    if (((r8) > (1))) goto L_82A6AC44;
L_82A6AC54:
    r11 = r11 + (1);
L_82A6AC58:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    if (((r9) != (1))) goto L_82A6AC8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (468))));
    r8 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (80))));
    f11 = (f0 / f12);
    *(float *)(((char *)(r31) + (300))) = (float)(f10);
L_82A6AC8C:
    if (((int)(r9) < (int)(3))) goto L_82A6ACC8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = (r11 & 0x0000FE00u);
    r10 = (r10 & 0xFFFFEFFFu);
    if (((r10) != (0))) goto L_82A6A950;
    if (((int)(r9) < (int)(3))) goto L_82A6ACC8;
    r11 = (r11 & 0xFFFFFFFFu);
    *(unsigned int *)(((char *)(r31) + (588))) = (unsigned int)(r28);
    r10 = (r11 & 0x00000040u);
    if (((r10) == (0))) goto L_82A6ACC8;
    *(unsigned int *)(((char *)(r31) + (600))) = (unsigned int)(r28);
L_82A6ACC8:
    *(unsigned int *)(((char *)(r31) + (744))) = (unsigned int)(r27);
    if (((int)(r9) < (int)(3))) goto L_82A6AD24;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (64))));
    r10 = (r11 & 0x00000080u);
    if (((r10) == (0))) goto L_82A6ACE8;
    *(unsigned int *)(((char *)(r31) + (624))) = (unsigned int)(r28);
L_82A6ACE8:
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (34))));
    if (((r10) != (1))) goto L_82A6ACF8;
    *(unsigned int *)(((char *)(r31) + (744))) = (unsigned int)(r28);
L_82A6ACF8:
    r10 = (r11 & 0x00000100u);
    if (((r10) == (0))) goto L_82A6AD08;
    *(unsigned int *)(((char *)(r31) + (120))) = (unsigned int)(r28);
L_82A6AD08:
    r11 = (r11 & 0x00001000u);
    r3 = r29;
    if (((r11) == (0))) goto L_82A6AD28;
    *(unsigned int *)(((char *)(r31) + (604))) = (unsigned int)(r28);
    return;
L_82A6AD24:
    r3 = r29;
L_82A6AD28:
    return;
}
