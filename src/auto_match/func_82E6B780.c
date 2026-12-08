#include "xdk/vectorintrinsics.h"

extern int memset();
extern float lbl_8209AA04;

double fn_82E6B780(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[368];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10, r11, r17, r18, r19, r20, r21, r22, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f1, f2, f3, f4, f5, f6, f7, f8, f9, f10, f11, f12, f13, f31;

    *(double *)((stack + (-136))) = (double)(f31);
    r19 = (unsigned int)(*(const unsigned int *)((r3)));
    r29 = r9;
    r17 = r8;
    r24 = r3;
    r26 = r4;
    r28 = r5;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (256))));
    r30 = r7;
    r11 = 0;
    r10 = (unsigned int)((int)r10 / (int)r6);
    r9 = r9 + (-1);
    r8 = (r6 & ~r9);
    if (((r10) <= (1))) goto L_82E6B7E4;
L_82E6B7D4:
    r11 = r11 + (1);
    r9 = (r10 >> (r11 & 31));
    if (((r9) > (1))) goto L_82E6B7D4;
L_82E6B7E4:
    r9 = (unsigned int)((int)r6 * (int)r6);
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r19) + (110))));
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (30728))));
    r21 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (304))));
    r20 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (308))));
    r7 = r9;
    r6 = r10 + (-16);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r7);
    r5 = 1;
    r4 = (r6 << 1);
    r3 = (unsigned int)&lbl_8209AA04;
    r10 = (r5 << (r4 & 31));
    r9 = r10;
    f0 = (double)(*(const float *)((&lbl_8209AA04)));
    f13 = (double)(*(const double *)((stack + (80))));
    f12 = (double)(__int64)(f13);
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r9);
    f11 = (double)(*(const double *)((stack + (80))));
    f10 = (double)(__int64)(f11);
    f9 = ((double)(float)(f12));
    r6 = (r11 << 2);
    f8 = ((double)(float)(f10));
    r5 = 112;
    r4 = 0;
    r3 = r30;
    r27 = (unsigned int)(*(const unsigned int *)(((const char *)(r8) + (int)(r6))));
    r18 = 0;
    r31 = 0;
    f7 = (double)(float)(f9 * f0);
    f6 = (double)(float)(f8 * f7);
    f31 = (double)(float)(f13 / f6);
    r3 = (unsigned int)memset(r3, r4, r5);
    if (((int)(r21) <= (int)(0))) goto L_82E6B8C4;
    r11 = (r21 << 2);
    r11 = r11 + r20;
    r11 = r11 + (-4);
L_82E6B880:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((int)(r10) <= (int)(r29))) goto L_82E6B89C;
    r21 = r21 + (-1);
    r11 = r11 + (-4);
    if (((int)(r21) > (int)(0))) goto L_82E6B880;
    goto L_82E6B8C4;
L_82E6B89C:
    r11 = r29 + (3);
    r10 = (r21 << 2);
    r9 = (unsigned int)((int)r11 >> 2);
    r8 = r9;
    r18 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r20))));
    r11 = (r8 << 2);
    if (((int)(r11) < (int)(r18))) goto L_82E6B8C0;
    r11 = r18;
L_82E6B8C0:
    *(unsigned int *)(((const char *)(r10) + (int)(r20))) = (unsigned int)(r11);
L_82E6B8C4:
    r11 = 0x00010000u;
    r10 = r11 | 0x954u;
    r9 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r10))));
    if (((r9) != (0))) goto L_82E6B9F4;
    r5 = 0;
    if (((int)(r21) <= (int)(0))) goto L_82E6BC54;
    r11 = r29 + (3);
    r6 = r20 + (4);
    r10 = (unsigned int)((int)r11 >> 2);
    r9 = r10;
    r4 = (r9 << 2);
L_82E6B900:
    r7 = (unsigned int)(*(const unsigned int *)((r6)));
    if (((int)(r7) < (int)(r4))) goto L_82E6B910;
    r7 = r4;
L_82E6B910:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (40))));
    f11 = f10;
    if (((r11) != (1))) goto L_82E6B934;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r5) + (int)(r17))));
    if (((r11) != (1))) goto L_82E6B934;
    r31 = r7;
    goto L_82E6B9CC;
L_82E6B934:
    f0 = f10;
    f13 = f10;
    if (((int)(r31) >= (int)(r7))) goto L_82E6B9C4;
    r11 = r7 - r31;
    if (((int)(r11) < (int)(2))) goto L_82E6B99C;
    r11 = (r31 << 2);
    r9 = r7 + (-1);
    r10 = r11 + r26;
    r11 = r11 + r28;
    r10 = r10 + (-8);
    r11 = r11 + (4);
    r8 = r26 - r28;
L_82E6B96C:
    f9 = (double)(*(const float *)(((char *)(r11) + (-4))));
    r31 = r31 + (2);
    f8 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f7 = (double)(*(const float *)((r11)));
    r11 = r11 + (8);
    f12 = (double)(*(const float *)(((char *)(r10) + (8))));
    f6 = (double)(float)(f8 - f7);
    f5 = (double)(float)(f12 - f9);
    f13 = (double)(float)(f6 * f6 + f13);
    f0 = (double)(float)(f5 * f5 + f0);
    if (((int)(r31) < (int)(r9))) goto L_82E6B96C;
L_82E6B99C:
    if (((int)(r31) >= (int)(r7))) goto L_82E6B9BC;
    r11 = (r31 << 2);
    r31 = r31 + (1);
    f11 = (double)(*(const float *)(((const char *)(r11) + (int)(r28))));
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r26))));
    f9 = (double)(float)(f12 - f11);
    f11 = (double)(float)(f9 * f9);
L_82E6B9BC:
    f0 = (double)(float)(f13 + f0);
    f11 = (double)(float)(f0 + f11);
L_82E6B9C4:
    f0 = (double)(float)(f11 * f31);
    *(float *)((r30)) = (float)(f0);
L_82E6B9CC:
    r5 = r5 + (1);
    r6 = r6 + (4);
    r30 = r30 + (4);
    if (((int)(r5) < (int)(r21))) goto L_82E6B900;
    r11 = (r21 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r20))) = (unsigned int)(r18);
    f31 = (double)(*(const double *)((stack + (-136))));
    return;
L_82E6B9F4:
    r25 = 0;
    if (((int)(r21) <= (int)(0))) goto L_82E6BC54;
    r11 = r29 + (3);
    r3 = r20 + (4);
    r10 = (unsigned int)((int)r11 >> 2);
    r9 = r10;
    r10 = 0x00010000u;
    r23 = (r9 << 2);
    r9 = 0x00010000u;
    r22 = r10 | 0x7B0u;
    r29 = r9 | 0x7B4u;
L_82E6BA2C:
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r5 = r11;
    if (((int)(r11) < (int)(r23))) goto L_82E6BA40;
    r5 = r23;
L_82E6BA40:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r19) + (40))));
    f12 = f11;
    if (((r11) != (1))) goto L_82E6BA64;
    r11 = (unsigned int)(*(const unsigned char *)(((const char *)(r25) + (int)(r17))));
    if (((r11) != (1))) goto L_82E6BA64;
    r31 = r5;
    goto L_82E6BC40;
L_82E6BA64:
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r22))));
    if (((r11) == (0))) goto L_82E6BB88;
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r24) + (int)(r29))));
    r11 = r5 - r31;
    r7 = r11;
    if (((int)(r11) < (int)(r10))) goto L_82E6BA88;
    r7 = r10;
L_82E6BA88:
    r4 = 0;
    f13 = f11;
    r6 = 0;
    if (((int)(r7) <= (int)(0))) goto L_82E6BAC0;
    r11 = r7 + r11;
    r10 = r11 + (-1);
    r4 = (unsigned int)((int)r10 / (int)r7);
    r9 = r11 + (-1);
    r6 = r4;
    r8 = (r7 & ~r9);
L_82E6BAC0:
    r10 = r7;
    f0 = f11;
    r6 = r6 + (-1);
    if (((int)(r31) >= (int)(r5))) goto L_82E6BB14;
    r11 = (r31 << 2);
    r9 = r26 - r28;
    r11 = r11 + r28;
    r8 = r27 - r28;
L_82E6BAE4:
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r9))));
    r10 = r10 + (-1);
    f10 = (double)(*(const float *)((r11)));
    r31 = r31 + (1);
    f9 = (double)(float)(f12 - f10);
    f8 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    r11 = r11 + (4);
    f7 = (double)(float)(f9 * f8);
    f0 = (double)(float)(f7 * f7 + f0);
    if (((r10) == (0))) goto L_82E6BB50;
    if (((int)(r31) < (int)(r5))) goto L_82E6BAE4;
L_82E6BB14:
    if (((r10) == (0))) goto L_82E6BB50;
    r11 = r7 - r10;
    r10 = r7;
    r9 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r10);
    f12 = (double)(*(const double *)((stack + (80))));
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r9);
    f10 = (double)(*(const double *)((stack + (88))));
    f9 = (double)(__int64)(f12);
    f8 = ((double)(float)(f9));
    f7 = (double)(__int64)(f10);
    f6 = (double)(float)(f8 * f0);
    f5 = ((double)(float)(f7));
    f0 = (double)(float)(f6 / f5);
L_82E6BB50:
    if (((f13) >= (f0))) goto L_82E6BB5C;
    f13 = f0;
L_82E6BB5C:
    if (((int)(r6) > (int)(0))) goto L_82E6BAC0;
    r11 = r4;
    f0 = (double)(float)(f13 * f31);
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (96))));
    f12 = (double)(__int64)(f13);
    f10 = ((double)(float)(f12));
    f9 = (double)(float)(f0 * f10);
    *(float *)((r30)) = (float)(f9);
    goto L_82E6BC40;
L_82E6BB88:
    f0 = f11;
    f13 = f11;
    if (((int)(r31) >= (int)(r5))) goto L_82E6BC38;
    r11 = r5 - r31;
    if (((int)(r11) < (int)(2))) goto L_82E6BC08;
    r11 = (r31 << 2);
    r9 = r5 + (-1);
    r8 = r11 + r28;
    r10 = r11 + r27;
    r11 = r8 + (4);
    r8 = r26 - r28;
    r7 = r27 - r28;
    r6 = r26 - r27;
L_82E6BBC4:
    f10 = (double)(*(const float *)(((const char *)(r6) + (int)(r10))));
    r31 = r31 + (2);
    f9 = (double)(*(const float *)(((char *)(r11) + (-4))));
    f8 = (double)(*(const float *)(((const char *)(r8) + (int)(r11))));
    f7 = (double)(float)(f10 - f9);
    f6 = (double)(*(const float *)((r11)));
    f5 = (double)(float)(f8 - f6);
    f4 = (double)(*(const float *)((r10)));
    f3 = (double)(*(const float *)(((const char *)(r7) + (int)(r11))));
    r10 = r10 + (8);
    r11 = r11 + (8);
    f2 = (double)(float)(f7 * f4);
    f1 = (double)(float)(f5 * f3);
    f0 = (double)(float)(f2 * f2 + f0);
    f13 = (double)(float)(f1 * f1 + f13);
    if (((int)(r31) < (int)(r9))) goto L_82E6BBC4;
L_82E6BC08:
    if (((int)(r31) >= (int)(r5))) goto L_82E6BC30;
    r11 = (r31 << 2);
    r31 = r31 + (1);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r26))));
    f10 = (double)(*(const float *)(((const char *)(r11) + (int)(r28))));
    f9 = (double)(float)(f12 - f10);
    f8 = (double)(*(const float *)(((const char *)(r11) + (int)(r27))));
    f7 = (double)(float)(f9 * f8);
    f12 = (double)(float)(f7 * f7);
L_82E6BC30:
    f0 = (double)(float)(f13 + f0);
    f12 = (double)(float)(f0 + f12);
L_82E6BC38:
    f0 = (double)(float)(f12 * f31);
    *(float *)((r30)) = (float)(f0);
L_82E6BC40:
    r25 = r25 + (1);
    r3 = r3 + (4);
    r30 = r30 + (4);
    if (((int)(r25) < (int)(r21))) goto L_82E6BA2C;
L_82E6BC54:
    r11 = (r21 << 2);
    *(unsigned int *)(((const char *)(r11) + (int)(r20))) = (unsigned int)(r18);
    f31 = (double)(*(const double *)((stack + (-136))));
    return f1;
}
