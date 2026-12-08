#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern int fn_82230300();
extern int fn_822C13D0();
extern void fn_822C1730();
extern void fn_822C18B8();
extern int fn_82321818();
extern int fn_825354B8();
extern void fn_82536288();
extern int fn_82552D10();
extern int fn_82560100();
extern unsigned int lbl_83296BC0[];
extern unsigned int lbl_83296BD0[];
extern float ltcg_pool_0_0f;

double fn_822C0FD8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7)
{
    __declspec(align(16)) unsigned char stack_buf[496];
    unsigned char *stack = stack_buf + 128;
    unsigned int r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f1 = 0.0, f31 = 0.0;
    __vector4 v0;

    *(double *)((stack + (-56))) = (double)(f31);
    r27 = (unsigned int)(*(const unsigned int *)((r4)));
    r29 = r3;
    r30 = r6;
    r28 = r7;
    r11 = r3 + (672);
    if (((r27) < (3))) goto L_822C100C;
    if (((r27) != (6))) goto L_822C1014;
L_822C100C:
    r31 = r11 + (112);
    goto L_822C1018;
L_822C1014:
    r31 = r11 + (344);
L_822C1018:
    r11 = 128;
    r10 = ((unsigned int)stack) + (112);
    v0 = *(const __vector4 *)(((const char *)(r29) + (128)));
    *(__vector4 *)(r10) = v0;
    if (((r5) == (0))) goto L_822C1128;
    r11 = r30 + (52);
    r11 = (r11 << 2);
    r11 = r11 + r31;
    if (((r11) == (0))) goto L_822C1050;
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    r9 = r10 + (-1);
    goto L_822C1054;
L_822C1050:
    r10 = 0;
L_822C1054:
    if (((r10) == (0))) goto L_822C1098;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = (unsigned int)&lbl_83296BD0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2028))));
    r7 = (unsigned int)&lbl_83296BC0;
    r8 = (unsigned int)&lbl_83296BD0;
    r7 = (unsigned int)&lbl_83296BC0;
    r5 = 0;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r4 = ((unsigned int)stack) + (112);
    r3 = ((unsigned int)stack) + (80);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (2124))));
    r3 = (unsigned int)fn_825354B8(r3, r4, r5);
    *(unsigned int *)((stack + (80))) = (unsigned int)(r3);
    r3 = ((unsigned int)stack) + (80);
    fn_82536288(r3);
L_822C1098:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (44))));
    if (((r11) != (0))) goto L_822C10AC;
    r31 = r31 + (224);
    goto L_822C10B0;
L_822C10AC:
    r31 = r31 + (228);
L_822C10B0:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r11) == (0))) goto L_822C11E8;
    r3 = ((unsigned int)stack) + (112);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2012))));
    r3 = (unsigned int)fn_82321818(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2020))));
    r3 = (unsigned int)fn_82321818(r3, r4, r5);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r10 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2028))));
    r9 = 0;
    r8 = 0;
    r7 = 0;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r5 = ((unsigned int)stack) + (112);
    r4 = r31;
    f1 = f31;
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
    r10 = 0;
    r9 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2028))));
    r8 = 0;
    f1 = f31;
    r7 = 0;
    r5 = ((unsigned int)stack) + (96);
    r4 = r31;
    r3 = (unsigned int)fn_82560100(r3, r4, r5);
    goto L_822C11E8;
L_822C1128:
    r11 = (unsigned int)((int)r28 * (13));
    r11 = r11 + r30;
    r10 = 0;
    r11 = (r11 << 2);
    r31 = r11 + r31;
    if (((r31) == (0))) goto L_822C1150;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r9 = r11 + (-1);
    goto L_822C1154;
L_822C1150:
    r11 = r10;
L_822C1154:
    if (((r11) == (0))) goto L_822C11D4;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r10);
    r3 = ((unsigned int)stack) + (128);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r10);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r3 = ((unsigned int)stack) + (156);
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r4 = ((unsigned int)stack) + (128);
    r3 = ((unsigned int)stack) + (96);
    fn_822C1730(r3, r4);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (156);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r5 = 0;
    r4 = 1;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82230300(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (2028))));
    r6 = ((unsigned int)stack) + (96);
    r5 = ((unsigned int)stack) + (112);
    r4 = r31;
    r3 = r11 + (2124);
    r3 = (unsigned int)fn_82552D10(r3, r4, r5);
    r3 = ((unsigned int)stack) + (96);
    fn_822C18B8(r3);
L_822C11D4:
    r6 = r27;
    r5 = r30;
    r4 = r28;
    r3 = r29;
    r3 = (unsigned int)fn_822C13D0(r3, r4, r5);
L_822C11E8:
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
