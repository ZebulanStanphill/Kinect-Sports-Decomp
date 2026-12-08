#include "xdk/vectorintrinsics.h"

extern int fn_82B465E0();
extern int fn_82B48C48();
extern int fn_82B48CF0();
extern int fn_82B494C8();
extern int fn_82B496A0();
extern int fn_82B49D90();
extern int fn_82B4BAA8();
extern int fn_82B4D688();
extern int fn_82B4D758();
extern int fn_82B4D828();
extern int fn_82B866A0();
extern float lbl_82015468;
extern float lbl_8201DFE8;
extern double lbl_820288D0;
extern double lbl_8202DAB8;

double fn_82B4F870(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f4 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-48))) = (double)(f31);
    r28 = r5;
    r5 = ((unsigned int)stack) + (80);
    r31 = r3;
    r30 = r4;
    r3 = (unsigned int)fn_82B465E0(r3, r4, r5);
    r11 = (r3 & 0xFFu);
    if (((r11) == (0))) goto L_82B4F8C0;
    r11 = (unsigned int)&lbl_8202DAB8;
    f13 = (double)(*(const double *)((stack + (80))));
    f0 = (double)(*(const double *)((&lbl_8202DAB8)));
    if (((f13) < (f0))) goto L_82B4F8C0;
    r11 = (unsigned int)&lbl_820288D0;
    f0 = (double)(*(const double *)((&lbl_820288D0)));
    if (((f13) <= (f0))) goto L_82B4F9BC;
L_82B4F8C0:
    r10 = (unsigned int)&lbl_8201DFE8;
    r5 = 1;
    r4 = r31;
    r3 = ((unsigned int)stack) + (80);
    f1 = (double)(*(const float *)((&lbl_8201DFE8)));
    f4 = f31;
    f3 = f31;
    f2 = f31;
    r3 = (unsigned int)fn_82B866A0(r3, r4, r5);
    f4 = f31;
    r5 = 1;
    f3 = f31;
    r4 = r31;
    f2 = f31;
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_82B866A0(r3, r4, r5);
    r11 = (unsigned int)&lbl_82015468;
    f4 = f31;
    r5 = 1;
    f3 = f31;
    r4 = r31;
    f2 = f31;
    r3 = ((unsigned int)stack) + (96);
    f1 = (double)(*(const float *)((&lbl_82015468)));
    r3 = (unsigned int)fn_82B866A0(r3, r4, r5);
    f4 = f31;
    r5 = 1;
    f3 = f31;
    r4 = r31;
    f2 = f31;
    r3 = ((unsigned int)stack) + (104);
    r3 = (unsigned int)fn_82B866A0(r3, r4, r5);
    r5 = ((unsigned int)stack) + (80);
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82B4D828(r3, r4, r5);
    r4 = r3;
    r5 = ((unsigned int)stack) + (88);
    r3 = r31;
    r3 = (unsigned int)fn_82B4D688(r3, r4, r5);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82B494C8(r3, r4, r5);
    r4 = r3;
    r5 = ((unsigned int)stack) + (96);
    r3 = r31;
    r3 = (unsigned int)fn_82B4D758(r3, r4, r5);
    r4 = r3;
    r5 = ((unsigned int)stack) + (104);
    r3 = r31;
    r3 = (unsigned int)fn_82B4D688(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r30 = ((unsigned int)stack) + (80);
    r11 = (r11 & 0x00010000u);
    r11 = r11 | 0x1u;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
L_82B4F9BC:
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82B4BAA8(r3, r4, r5);
    r29 = r3;
    r4 = r3;
    r3 = r31;
    if (((r28) != (11))) goto L_82B4F9E4;
    r3 = (unsigned int)fn_82B48CF0(r3, r4);
    goto L_82B4FA1C;
L_82B4F9E4:
    r3 = (unsigned int)fn_82B48C48(r3, r4);
    r30 = r3;
    if (((r28) != (74))) goto L_82B4FA20;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_82B48CF0(r3, r4);
    r4 = r3;
    r3 = r31;
    r3 = (unsigned int)fn_82B496A0(r3, r4);
    r5 = r3;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_82B49D90(r3, r4, r5);
L_82B4FA1C:
    r30 = r3;
L_82B4FA20:
    r3 = r30;
    f31 = (double)(*(const double *)((stack + (-48))));
    return f1;
}
