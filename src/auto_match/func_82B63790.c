#include "xdk/vectorintrinsics.h"

extern int fn_82B63310();
extern float lbl_82005CCC;
extern float lbl_820D8C94;

double fn_82B63790(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, double f1, double f2, double f3, double f4, double f5, double f6, double f7, double f8, double f9, double f10, double f11, double f12, double f13)
{
    __declspec(align(16)) unsigned char stack_buf[688];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-112))) = (double)(f29);
    *(double *)((stack + (-104))) = (double)(f30);
    *(double *)((stack + (-96))) = (double)(f31);
    r24 = r3;
    r23 = r4;
    r22 = r5;
    r9 = 0;
    f8 = f0;
    f7 = f0;
    if (((int)(r7) <= (int)(0))) goto L_82B63868;
L_82B637D8:
    r10 = 0;
    if (((int)(r6) <= (int)(0))) goto L_82B6385C;
    r8 = (r9 << 2);
    ctr = r6;
L_82B637EC:
    r11 = r8 + r10;
    r11 = (r11 << 2);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r23))));
    if (((f12) >= (f0))) goto L_82B63808;
    *(float *)(((const char *)(r11) + (int)(r23))) = (float)(f0);
    goto L_82B63814;
L_82B63808:
    if (((f12) <= (f13))) goto L_82B63814;
    *(float *)(((const char *)(r11) + (int)(r23))) = (float)(f13);
L_82B63814:
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r22))));
    if (((f12) >= (f0))) goto L_82B63828;
    *(float *)(((const char *)(r11) + (int)(r22))) = (float)(f0);
    goto L_82B63834;
L_82B63828:
    if (((f12) <= (f13))) goto L_82B63834;
    *(float *)(((const char *)(r11) + (int)(r22))) = (float)(f13);
L_82B63834:
    r5 = ((unsigned int)stack) + (128);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r23))));
    r4 = ((unsigned int)stack) + (192);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r22))));
    f8 = (double)(float)(f12 + f8);
    r10 = r10 + (1);
    f7 = (double)(float)(f11 + f7);
    *(float *)(((const char *)(r11) + (int)(r5))) = (float)(f12);
    *(float *)(((const char *)(r11) + (int)(r4))) = (float)(f11);
    if (--ctr != 0) goto L_82B637EC;
L_82B6385C:
    r9 = r9 + (1);
    if (((int)(r9) < (int)(r7))) goto L_82B637D8;
L_82B63868:
    f11 = f0;
    r11 = 0;
    f10 = f0;
    f12 = f0;
    f8 = (double)(float)(f8 * f9);
    f7 = (double)(float)(f7 * f9);
    if (((int)(r7) <= (int)(0))) goto L_82B638E4;
L_82B63890:
    r10 = 0;
    if (((int)(r6) <= (int)(0))) goto L_82B638D8;
    r9 = (r11 << 2);
    ctr = r6;
L_82B638A4:
    r8 = r9 + r10;
    r5 = ((unsigned int)stack) + (128);
    r8 = (r8 << 2);
    r4 = ((unsigned int)stack) + (192);
    r10 = r10 + (1);
    f9 = (double)(*(const float *)(((const char *)(r8) + (int)(r5))));
    f6 = (double)(*(const float *)(((const char *)(r8) + (int)(r4))));
    f9 = (double)(float)(f9 - f8);
    f6 = (double)(float)(f6 - f7);
    f11 = (double)(float)(f9 * f9 + f11);
    f10 = (double)(float)(f6 * f6 + f10);
    f12 = (double)(float)(f6 * f9 + f12);
    if (--ctr != 0) goto L_82B638A4;
L_82B638D8:
    r11 = r11 + (1);
    if (((int)(r11) < (int)(r7))) goto L_82B63890;
L_82B638E4:
    f9 = (double)(float)(f11 - f10);
    f5 = (f12 < 0.0 ? -f12 : f12);
    r9 = (unsigned int)&lbl_820D8C94;
    f10 = (double)(*(const float *)((&lbl_820D8C94)));
    f12 = (double)(float)(f9 / f12);
    f11 = (double)(float)(f12 * f12 + f11);
    f10 = (-f12);
    f12 = (double)(float)(f9 - f12);
    f11 = (double)(float)(f10 - f11);
    f10 = (double)(float)(f12 * f6);
    f9 = (double)(float)(f11 * f6);
    f12 = (double)(float)(f10 * f10 + f13);
    f11 = (double)(float)(f9 * f9 + f13);
    f12 = (double)(float)(f13 / f12);
    f11 = (double)(float)(f13 / f11);
    f10 = (double)(float)(f12 * f10);
    f9 = (double)(float)(f11 * f9);
    if (((f5) >= (f10))) goto L_82B63960;
    f12 = f0;
    f10 = f13;
    f11 = f13;
    f9 = f0;
L_82B63960:
    f5 = (double)(float)(f12 * f8);
    r11 = 0;
    f4 = (double)(float)(f11 * f8);
    f13 = f0;
    f5 = (double)(float)(f10 * f7 + f5);
    f4 = (double)(float)(f9 * f7 + f4);
    if (((int)(r7) <= (int)(0))) goto L_82B63A1C;
L_82B63980:
    r10 = 0;
    if (((int)(r6) <= (int)(0))) goto L_82B63A04;
    r9 = (r11 << 2);
    ctr = r6;
L_82B63994:
    r8 = r10 + r9;
    r5 = ((unsigned int)stack) + (192);
    r8 = (r8 << 2);
    r4 = ((unsigned int)stack) + (128);
    r10 = r10 + (1);
    f3 = (double)(*(const float *)(((const char *)(r8) + (int)(r5))));
    f2 = (double)(float)(f3 * f10);
    f1 = (double)(*(const float *)(((const char *)(r8) + (int)(r4))));
    f31 = (double)(float)(f3 * f9);
    f2 = (double)(float)(f1 * f12 + f2);
    f31 = (double)(float)(f1 * f11 + f31);
    f2 = (double)(float)(f2 - f5);
    f31 = (double)(float)(f31 - f4);
    f30 = (double)(float)(f2 * f12 + f8);
    f29 = (double)(float)(f31 * f11 + f8);
    f2 = (double)(float)(f2 * f10 + f7);
    f31 = (double)(float)(f31 * f9 + f7);
    f30 = (double)(float)(f30 - f1);
    f1 = (double)(float)(f29 - f1);
    f2 = (double)(float)(f2 - f3);
    f3 = (double)(float)(f31 - f3);
    f31 = (double)(float)(f30 * f30);
    f1 = (double)(float)(f1 * f1);
    f2 = (double)(float)(f2 * f2 + f31);
    f3 = (double)(float)(f3 * f3 + f1);
    f13 = (double)(float)(f2 + f13);
    f0 = (double)(float)(f3 + f0);
    if (--ctr != 0) goto L_82B63994;
L_82B63A04:
    r11 = r11 + (1);
    if (((int)(r11) < (int)(r7))) goto L_82B63980;
    if (((f13) <= (f0))) goto L_82B63A1C;
    f12 = f11;
L_82B63A1C:
    if (((f13) <= (f0))) goto L_82B63A28;
    f10 = f9;
L_82B63A28:
    if (((f13) <= (f0))) goto L_82B63A34;
    f5 = f4;
L_82B63A34:
    r11 = 0;
    if (((int)(r7) <= (int)(0))) goto L_82B63A94;
L_82B63A40:
    r10 = 0;
    if (((int)(r6) <= (int)(0))) goto L_82B63A88;
    r9 = (r11 << 2);
    ctr = r6;
L_82B63A54:
    r8 = r10 + r9;
    r5 = ((unsigned int)stack) + (128);
    r8 = (r8 << 2);
    r4 = ((unsigned int)stack) + (192);
    r3 = ((unsigned int)stack) + (256);
    r10 = r10 + (1);
    f0 = (double)(*(const float *)(((const char *)(r8) + (int)(r5))));
    f0 = (double)(float)(f0 * f12);
    f13 = (double)(*(const float *)(((const char *)(r8) + (int)(r4))));
    f0 = (double)(float)(f13 * f10 + f0);
    f0 = (double)(float)(f0 - f5);
    *(float *)(((const char *)(r8) + (int)(r3))) = (float)(f0);
    if (--ctr != 0) goto L_82B63A54;
L_82B63A88:
    r11 = r11 + (1);
    if (((int)(r11) < (int)(r7))) goto L_82B63A40;
L_82B63A94:
    f0 = (double)(*(const float *)((stack + (256))));
    r11 = 0;
    f13 = f0;
    if (((int)(r7) <= (int)(0))) goto L_82B63AF8;
L_82B63AA8:
    r10 = 0;
    if (((int)(r6) <= (int)(0))) goto L_82B63AEC;
    r9 = (r11 << 2);
    ctr = r6;
L_82B63ABC:
    r8 = r9 + r10;
    r5 = ((unsigned int)stack) + (256);
    r8 = (r8 << 2);
    f5 = (double)(*(const float *)(((const char *)(r8) + (int)(r5))));
    if (((f5) >= (f13))) goto L_82B63AD8;
    f13 = f5;
L_82B63AD8:
    if (((f5) <= (f0))) goto L_82B63AE4;
    f0 = f5;
L_82B63AE4:
    r10 = r10 + (1);
    if (--ctr != 0) goto L_82B63ABC;
L_82B63AEC:
    r11 = r11 + (1);
    if (((int)(r11) < (int)(r7))) goto L_82B63AA8;
L_82B63AF8:
    f11 = (double)(float)(f13 * f12 + f8);
    r11 = (unsigned int)&lbl_82005CCC;
    f12 = (double)(float)(f0 * f12 + f8);
    f9 = (double)(float)(f0 * f10 + f7);
    f13 = (double)(float)(f13 * f10 + f7);
    f0 = (double)(*(const float *)((&lbl_82005CCC)));
    f11 = (double)(float)(f11 * f0 + f6);
    f12 = (double)(float)(f12 * f0 + f6);
    f10 = (double)(float)(f9 * f0 + f6);
    f0 = (double)(float)(f13 * f0 + f6);
    *(double *)((stack + (112))) = (double)(f13);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    *(double *)((stack + (96))) = (double)(f13);
    *(double *)((stack + (112))) = (double)(f0);
    *(double *)((stack + (80))) = (double)(f12);
    r8 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((int)(r11) >= (int)(0))) goto L_82B63B60;
    r11 = 0;
    goto L_82B63B6C;
L_82B63B60:
    if (((int)(r11) <= (int)(255))) goto L_82B63B6C;
    r11 = 255;
L_82B63B6C:
    if (((int)(r8) >= (int)(0))) goto L_82B63B7C;
    r8 = 0;
    goto L_82B63B88;
L_82B63B7C:
    if (((int)(r8) <= (int)(255))) goto L_82B63B88;
    r8 = 255;
L_82B63B88:
    if (((int)(r10) >= (int)(0))) goto L_82B63B98;
    r10 = 0;
    goto L_82B63BA4;
L_82B63B98:
    if (((int)(r10) <= (int)(255))) goto L_82B63BA4;
    r10 = 255;
L_82B63BA4:
    if (((int)(r9) >= (int)(0))) goto L_82B63BB4;
    r9 = 0;
    goto L_82B63BC0;
L_82B63BB4:
    if (((int)(r9) <= (int)(255))) goto L_82B63BC0;
    r9 = 255;
L_82B63BC0:
    if (((int)(r10) < (int)(r11))) goto L_82B63C04;
    if (((r10) != (r11))) goto L_82B63C1C;
    if (((int)(r9) < (int)(r8))) goto L_82B63C04;
    if (((r9) != (r8))) goto L_82B63C1C;
    if (((int)(r10) >= (int)(255))) goto L_82B63BE8;
    r10 = r10 + (1);
    goto L_82B63BEC;
L_82B63BE8:
    r11 = r11 + (-1);
L_82B63BEC:
    if (((int)(r9) >= (int)(255))) goto L_82B63BFC;
    r9 = r9 + (1);
    goto L_82B63C1C;
L_82B63BFC:
    r8 = r8 + (-1);
    goto L_82B63C1C;
L_82B63C04:
    r7 = r11;
    r11 = r10;
    r10 = r7;
    r7 = r8;
    r8 = r9;
    r9 = r7;
L_82B63C1C:
    r30 = (r11 & 0xFFu);
    r28 = (r10 & 0xFFu);
    r31 = (r8 & 0xFFu);
    r29 = (r9 & 0xFFu);
    r10 = (unsigned int)((int)r30 * (88));
    r11 = (unsigned int)((int)r28 * (168));
    r8 = (unsigned int)((int)r31 * (88));
    r9 = (unsigned int)((int)r29 * (168));
    r6 = (unsigned int)((int)r30 * (168));
    r7 = (unsigned int)((int)r28 * (88));
    r4 = (unsigned int)((int)r31 * (168));
    r5 = (unsigned int)((int)r29 * (88));
    r11 = r10 + r11;
    r10 = r8 + r9;
    r27 = (unsigned int)((int)r29 * (257));
    *(unsigned short *)((stack + (104))) = (unsigned short)(r11);
    *(unsigned short *)((stack + (106))) = (unsigned short)(r10);
    *(unsigned short *)((stack + (98))) = (unsigned short)(r27);
    r3 = (unsigned int)((int)r28 * (257));
    *(unsigned short *)((stack + (96))) = (unsigned short)(r3);
    r26 = (unsigned int)((int)r30 * (257));
    *(unsigned short *)((stack + (100))) = (unsigned short)(r26);
    r25 = (unsigned int)((int)r31 * (257));
    *(unsigned short *)((stack + (102))) = (unsigned short)(r25);
    r9 = r6 + r7;
    r8 = r4 + r5;
    *(unsigned short *)((stack + (108))) = (unsigned short)(r9);
    r27 = 0;
    *(unsigned short *)((stack + (110))) = (unsigned short)(r8);
L_82B63C90:
    r11 = ((unsigned int)stack) + (80);
    r26 = 0;
    r25 = r27 + r11;
L_82B63C9C:
    r11 = r27 + r26;
    r3 = ((unsigned int)stack) + (96);
    r11 = (r11 << 2);
    f2 = (double)(*(const float *)(((const char *)(r11) + (int)(r22))));
    f1 = (double)(*(const float *)(((const char *)(r11) + (int)(r23))));
    r3 = (unsigned int)fn_82B63310(r3, f1, f2);
    *(unsigned char *)(((const char *)(r25) + (int)(r26))) = (unsigned char)(r3);
    r26 = r26 + (1);
    if (((int)(r26) < (int)(4))) goto L_82B63C9C;
    r27 = r27 + (4);
    if (((int)(r27) < (int)(16))) goto L_82B63C90;
    r9 = (unsigned int)(*(const unsigned char *)((stack + (87))));
    r7 = (unsigned int)(*(const unsigned char *)((stack + (91))));
    r11 = (unsigned int)(*(const unsigned char *)((stack + (83))));
    r5 = (unsigned int)(*(const unsigned char *)((stack + (95))));
    r8 = (unsigned int)(*(const unsigned char *)((stack + (86))));
    r6 = (unsigned int)(*(const unsigned char *)((stack + (90))));
    r10 = (unsigned int)(*(const unsigned char *)((stack + (82))));
    r9 = (r9 | r8);
    r4 = (unsigned int)(*(const unsigned char *)((stack + (94))));
    r8 = (r7 | r6);
    r11 = (r11 | r10);
    r3 = (unsigned int)(*(const unsigned char *)((stack + (81))));
    r6 = (r5 | r4);
    r27 = (unsigned int)(*(const unsigned char *)((stack + (85))));
    r26 = (unsigned int)(*(const unsigned char *)((stack + (89))));
    r11 = (r11 << 2);
    r10 = (unsigned int)(*(const unsigned char *)((stack + (93))));
    r9 = (r9 << 2);
    r8 = (r8 << 2);
    r7 = (unsigned int)(*(const unsigned char *)((stack + (80))));
    r6 = (r6 << 2);
    r5 = (unsigned int)(*(const unsigned char *)((stack + (84))));
    r11 = (r11 | r3);
    r4 = (unsigned int)(*(const unsigned char *)((stack + (88))));
    r9 = (r9 | r27);
    r25 = (unsigned int)(*(const unsigned char *)((stack + (92))));
    r8 = (r8 | r26);
    *(unsigned char *)(((char *)(r24) + (1))) = (unsigned char)(r28);
    r10 = (r6 | r10);
    *(unsigned char *)((r24)) = (unsigned char)(r29);
    r11 = (r11 << 2);
    *(unsigned char *)(((char *)(r24) + (3))) = (unsigned char)(r30);
    r9 = (r9 << 2);
    *(unsigned char *)(((char *)(r24) + (2))) = (unsigned char)(r31);
    r8 = (r8 << 2);
    r10 = (r10 << 2);
    r11 = (r11 | r7);
    r9 = (r9 | r5);
    r8 = (r8 | r4);
    *(unsigned char *)(((char *)(r24) + (5))) = (unsigned char)(r11);
    r10 = (r10 | r25);
    *(unsigned char *)(((char *)(r24) + (4))) = (unsigned char)(r9);
    *(unsigned char *)(((char *)(r24) + (7))) = (unsigned char)(r8);
    *(unsigned char *)(((char *)(r24) + (6))) = (unsigned char)(r10);
    f29 = (double)(*(const double *)((stack + (-112))));
    f30 = (double)(*(const double *)((stack + (-104))));
    f31 = (double)(*(const double *)((stack + (-96))));
    return f1;
}
