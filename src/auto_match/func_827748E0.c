#include "xdk/vectorintrinsics.h"

extern float lbl_82014894;
extern float lbl_82014898;

unsigned int fn_827748E0(unsigned int r3, unsigned int r4, double f1, double f2, double f3)
{
    __declspec(align(16)) unsigned char stack_buf[256];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f4 = 0.0, f5 = 0.0, f6 = 0.0, f7 = 0.0, f8 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    *(unsigned __int64 *)((stack + (-16))) = (unsigned __int64)(r30);
    *(unsigned __int64 *)((stack + (-8))) = (unsigned __int64)(r31);
    r11 = (unsigned int)&lbl_82014898;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (24))));
    r10 = (unsigned int)&lbl_82014894;
    r3 = 1;
    r5 = 0;
    f0 = (double)(*(const float *)((&lbl_82014898)));
    f13 = (double)(*(const float *)((&lbl_82014894)));
    f7 = f0;
    f8 = f0;
    f9 = f13;
    f10 = f13;
    f6 = f0;
    f5 = f13;
    if (((r31) == (0))) goto L_82774A4C;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (36))));
L_82774930:
    r10 = (((r5 << 28) | (r5 >> 4)) & 0x0FFFFFFCu);
    r11 = (r5 & 0x3Fu);
    r11 = (unsigned int)((int)r11 * (24));
    r10 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r4))));
    r11 = r10 + r11;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    if (((r9) <= (2))) goto L_82774A40;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    f4 = f3;
    r7 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = 0;
    r11 = r8 + r9;
    r11 = r11 + (-1);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r7) + (20))));
    r6 = (((r11 << 26) | (r11 >> 6)) & 0x03FFFFFCu);
    r11 = ((r11 << 3) & 0x000007F8u);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r7))));
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r11);
    if (((r9) == (0))) goto L_827749FC;
L_82774988:
    r11 = r8 + r10;
    r30 = (((r11 << 26) | (r11 >> 6)) & 0x03FFFFFCu);
    r6 = ((r11 << 3) & 0x000007F8u);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r30) + (int)(r7))));
    r11 = r11 + r6;
    f11 = (double)(*(const float *)((r11)));
    if (((f11) >= (f7))) goto L_827749AC;
    f7 = f11;
L_827749AC:
    f12 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((f12) >= (f8))) goto L_827749BC;
    f8 = f12;
L_827749BC:
    if (((f11) <= (f9))) goto L_827749C8;
    f9 = f11;
L_827749C8:
    if (((f12) <= (f10))) goto L_827749D4;
    f10 = f12;
L_827749D4:
    f2 = (double)(*(const float *)((stack + (-28))));
    r11 = (unsigned int)(*(const unsigned __int64 *)((r11)));
    f11 = (double)(float)(f11 * f2);
    f2 = (double)(*(const float *)((stack + (-32))));
    r10 = r10 + (1);
    *(unsigned __int64 *)((stack + (-32))) = (unsigned __int64)(r11);
    f12 = (double)(float)(f12 * f2 - f11);
    f4 = (double)(float)(f12 + f4);
    if (((r10) < (r9))) goto L_82774988;
L_827749FC:
    if (((f7) < (f6))) goto L_82774A1C;
    if (((f8) < (f0))) goto L_82774A1C;
    if (((f9) > (f5))) goto L_82774A1C;
    if (((f10) <= (f13))) goto L_82774A40;
L_82774A1C:
    f6 = f7;
    r11 = 1;
    f0 = f8;
    f5 = f9;
    f13 = f10;
    if (((f4) > (f3))) goto L_82774A3C;
    r11 = 0;
L_82774A3C:
    r3 = (r11 & 0xFFu);
L_82774A40:
    r5 = r5 + (1);
    if (((r5) < (r31))) goto L_82774930;
L_82774A4C:
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-8))));
    return r3;
}
