#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern int isdigit();
extern double lbl_82005710;
extern double lbl_8200E890;
extern double lbl_82015610;

void fn_8278FFF0(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r9 = 0, r10 = 0, r11 = 0, r12 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-32);
    r29 = r3;
    if (((r5) != (0))) goto L_82790018;
L_82790010:
    r3 = 0;
    goto L_82790134;
L_82790018:
    r9 = (unsigned int)&lbl_82005710;
    r11 = (unsigned int)(*(const unsigned short *)((r4)));
    r10 = (r5 << 1);
    r31 = r4;
    r30 = r10 + r4;
    f30 = (double)(*(const double *)((&lbl_82005710)));
    f31 = f30;
    if (((r11) != (45))) goto L_82790050;
    r11 = (unsigned int)&lbl_8200E890;
    f28 = (double)(*(const double *)((&lbl_8200E890)));
    goto L_82790058;
L_82790050:
    if (((r11) != (43))) goto L_8279005C;
L_82790058:
    r31 = r4 + (2);
L_8279005C:
    if (((r31) >= (r30))) goto L_82790124;
L_8279006C:
    r3 = (unsigned int)(*(const unsigned short *)((r31)));
    if (((r3) == (46))) goto L_827900B4;
    if (((r3) == (44))) goto L_827900B4;
    r3 = (unsigned int)isdigit(r3);
    if (((r3) == (0))) goto L_82790010;
    r11 = (unsigned int)(*(const unsigned short *)((r31)));
    r31 = r31 + (2);
    r11 = r11 + (-48);
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f31 = (f31 * f29 + f0);
    if (((r31) < (r30))) goto L_8279006C;
L_827900B4:
    if (((r31) >= (r30))) goto L_82790124;
    r11 = (unsigned int)(*(const unsigned short *)((r31)));
    if (((r11) == (46))) goto L_827900D0;
    if (((r11) != (44))) goto L_82790124;
L_827900D0:
    r31 = r31 + (2);
    if (((r31) >= (r30))) goto L_82790120;
    r11 = (unsigned int)&lbl_82015610;
    f29 = (double)(*(const double *)((&lbl_82015610)));
L_827900E4:
    r3 = (unsigned int)(*(const unsigned short *)((r31)));
    r3 = (unsigned int)isdigit(r3);
    if (((r3) == (0))) goto L_82790010;
    r11 = (unsigned int)(*(const unsigned short *)((r31)));
    r31 = r31 + (2);
    r11 = r11 + (-48);
    r11 = r11;
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = (f0 + f30);
    f30 = (f0 * f29);
    if (((r31) < (r30))) goto L_827900E4;
L_82790120:
    f31 = (f30 + f31);
L_82790124:
    f0 = (f28 * f31);
    r3 = 1;
    f0 = ((double)(float)(f0));
    *(float *)((r29)) = (float)(f0);
L_82790134:
    r12 = ((unsigned int)stack) + (-32);
    r3 = (unsigned int)__restfpr_28(r3);
    return;
}
