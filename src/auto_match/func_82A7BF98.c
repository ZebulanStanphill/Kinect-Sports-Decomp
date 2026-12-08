#include "xdk/vectorintrinsics.h"

extern float lbl_8201467C;
extern unsigned int lbl_820A6CF8[];
extern unsigned int lbl_820A6D14[];
extern unsigned int lbl_820A6D30[];

void fn_82A7BF98(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[192];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8, r9, r10, r11, r23, r24, r25, r26, r27, r28, r29, r30, r31;
    double f0, f6, f7, f8, f9, f10, f11, f12, f13;
    unsigned int ctr;

    if (((r4) == (0))) goto L_82A7C1A8;
    if (((r6) == (0))) goto L_82A7C1A8;
    r23 = r5;
    if (((r4) < (7))) goto L_82A7C1A0;
    r8 = (unsigned int)&lbl_8201467C;
    r11 = (unsigned int)&lbl_820A6D30;
    r10 = (unsigned int)&lbl_820A6D14;
    r9 = (unsigned int)&lbl_820A6CF8;
    r24 = (r7 & 0xFFFFu);
    f0 = (double)(*(const float *)((&lbl_8201467C)));
    r25 = (unsigned int)&lbl_820A6D30;
    r27 = (unsigned int)&lbl_820A6D14;
    r26 = (unsigned int)&lbl_820A6CF8;
L_82A7BFE0:
    r11 = r4;
    if (((r4) < (r24))) goto L_82A7BFF0;
    r11 = r24;
L_82A7BFF0:
    r9 = (unsigned int)(*(const unsigned char *)((r3)));
    r8 = r11 + (-7);
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r3 = (unsigned int)(((char *)(r3) + (1)));
    r4 = r4 - r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2))));
    r3 = (unsigned int)(((char *)(r3) + (2)));
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r26))));
    r28 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r27))));
    r9 = r9 + r7;
    r7 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r31 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (2))));
    r3 = (unsigned int)(((char *)(r3) + (2)));
    r10 = r6 + r11;
    r6 = (unsigned int)(*(const unsigned char *)(((char *)(r3) + (1))));
    r11 = r10;
    r3 = r3 + (2);
    *(unsigned __int64 *)((stack + (-112))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (-112))));
    f12 = (double)(__int64)(f13);
    r11 = r30 + r31;
    f11 = ((double)(float)(f12));
    r7 = r11;
    *(unsigned __int64 *)((stack + (-104))) = (unsigned __int64)(r7);
    f10 = (double)(*(const double *)((stack + (-104))));
    f9 = (double)(__int64)(f10);
    f8 = ((double)(float)(f9));
    f7 = (double)(float)(f11 * f0);
    f6 = (double)(float)(f8 * f0);
    *(float *)((r5)) = (float)(f6);
    *(float *)(((char *)(r5) + (4))) = (float)(f7);
    r5 = r5 + (4);
    if (((r8) == (0))) goto L_82A7C198;
    ctr = r8;
L_82A7C080:
    r8 = (unsigned int)(*(const unsigned char *)((r3)));
    r11 = (unsigned int)((int)r11 * (int)r28);
    r8 = (unsigned int)(signed char)r8;
    r7 = (unsigned int)((int)r10 * (int)r29);
    r6 = (unsigned int)((int)r8 >> 4);
    r7 = r11 + r7;
    r11 = (r6 << 4);
    r3 = r3 + (1);
    r11 = (unsigned int)(signed char)r11;
    r11 = (unsigned int)((int)r11 >> 4);
    r7 = (unsigned int)((int)r7 >> 8);
    r11 = (unsigned int)((int)r11 * (int)r9);
    r11 = r7 + r11;
    if (((int)(r11) <= (int)(32767))) goto L_82A7C0C4;
    r11 = 32767;
    goto L_82A7C0D0;
L_82A7C0C4:
    if (((int)(r11) >= (int)(-32768))) goto L_82A7C0D0;
    r11 = -32768;
L_82A7C0D0:
    r7 = ((r6 << 2) & 0x0000003Cu);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r7) + (int)(r25))));
    r9 = (unsigned int)((int)r6 * (int)r9);
    r7 = (unsigned int)((int)r9 >> 8);
    if (((int)(r7) >= (int)(16))) goto L_82A7C0EC;
    r7 = 16;
L_82A7C0EC:
    r9 = r11;
    r8 = (r8 << 4);
    *(unsigned __int64 *)((stack + (-96))) = (unsigned __int64)(r9);
    r10 = (unsigned int)((int)r10 * (int)r28);
    r8 = (unsigned int)(signed char)r8;
    r9 = (unsigned int)((int)r11 * (int)r29);
    f13 = (double)(*(const double *)((stack + (-96))));
    f12 = (double)(__int64)(f13);
    r8 = (unsigned int)((int)r8 >> 4);
    r9 = r9 + r10;
    r10 = (r8 << 4);
    r6 = r5 + (4);
    r10 = (unsigned int)(signed char)r10;
    r10 = (unsigned int)((int)r10 >> 4);
    r9 = (unsigned int)((int)r9 >> 8);
    r10 = (unsigned int)((int)r10 * (int)r7);
    f11 = ((double)(float)(f12));
    r10 = r9 + r10;
    f10 = (double)(float)(f11 * f0);
    *(float *)((r5)) = (float)(f10);
    if (((int)(r10) <= (int)(32767))) goto L_82A7C14C;
    r10 = 32767;
    goto L_82A7C158;
L_82A7C14C:
    if (((int)(r10) >= (int)(-32768))) goto L_82A7C158;
    r10 = -32768;
L_82A7C158:
    r9 = ((r8 << 2) & 0x0000003Cu);
    r8 = (unsigned int)(*(const unsigned int *)(((const char *)(r9) + (int)(r25))));
    r7 = (unsigned int)((int)r8 * (int)r7);
    r9 = (unsigned int)((int)r7 >> 8);
    if (((int)(r9) >= (int)(16))) goto L_82A7C174;
    r9 = 16;
L_82A7C174:
    r8 = r10;
    r5 = r6 + (4);
    *(unsigned __int64 *)((stack + (-88))) = (unsigned __int64)(r8);
    f13 = (double)(*(const double *)((stack + (-88))));
    f12 = (double)(__int64)(f13);
    f11 = ((double)(float)(f12));
    f10 = (double)(float)(f11 * f0);
    *(float *)((r6)) = (float)(f10);
    if (--ctr != 0) goto L_82A7C080;
L_82A7C198:
    if (((r4) >= (7))) goto L_82A7BFE0;
L_82A7C1A0:
    r3 = r5 - r23;
    return;
L_82A7C1A8:
    r3 = 0;
    return;
}
