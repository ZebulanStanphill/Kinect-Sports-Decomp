#include "xdk/vectorintrinsics.h"

extern int __restfpr_18();
extern int fn_8251F720();
extern int fn_8251FA58();
extern int fn_82520158();
extern int fn_82560218();
extern void fn_8259EF60();
extern int fn_8259F0E8();
extern int fn_8259F600();
extern int fn_825B1A20();
extern void fn_825B1E50();
extern int fn_825B2010();
extern int fn_825B2080();
extern unsigned int lbl_8326C070[];
extern float ltcg_pool_0_0f;

void fn_825460F0(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f18 = 0.0, f19 = 0.0, f20 = 0.0, f21 = 0.0, f22 = 0.0, f23 = 0.0, f24 = 0.0, f25 = 0.0, f26 = 0.0, f27 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    r12 = ((unsigned int)stack) + (-56);
    r11 = (unsigned int)&lbl_8326C070;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r29 = (unsigned int)&lbl_8326C070;
    r30 = r3;
    f18 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (-3076))));
    if (((r11) == (0))) goto L_8254622C;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (428))));
    r3 = r9;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r9) + (60))));
    f31 = (double)(*(const float *)(((char *)(r9) + (12))));
    r27 = (unsigned int)(*(const unsigned int *)((r9)));
    f30 = (double)(*(const float *)(((char *)(r9) + (16))));
    f29 = (double)(*(const float *)(((char *)(r9) + (4))));
    f28 = (double)(*(const float *)(((char *)(r9) + (8))));
    f27 = (double)(*(const float *)(((char *)(r9) + (20))));
    f26 = (double)(*(const float *)(((char *)(r9) + (48))));
    f25 = (double)(*(const float *)(((char *)(r9) + (52))));
    r3 = (unsigned int)fn_825B2010(r3);
    r26 = r3;
    f24 = (double)(*(const float *)(((char *)(r9) + (96))));
    r3 = r9;
    f23 = (double)(*(const float *)(((char *)(r9) + (100))));
    f22 = (double)(*(const float *)(((char *)(r9) + (104))));
    f21 = (double)(*(const float *)(((char *)(r9) + (108))));
    f20 = (double)(*(const float *)(((char *)(r9) + (112))));
    f19 = (double)(*(const float *)(((char *)(r9) + (116))));
    fn_825B1E50(r3);
    r3 = (unsigned int)fn_825B1A20(r3);
    r31 = r3;
    if (((r31) == (0))) goto L_8254622C;
    *(unsigned int *)(((char *)(r30) + (428))) = (unsigned int)(r31);
    if (((r28) == (0))) goto L_825461B0;
    r11 = 1;
    *(unsigned int *)(((char *)(r31) + (60))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (4))) = (float)(f18);
    *(float *)(((char *)(r31) + (8))) = (float)(f18);
    *(float *)(((char *)(r31) + (12))) = (float)(f18);
    *(float *)(((char *)(r31) + (16))) = (float)(f18);
    *(float *)(((char *)(r31) + (48))) = (float)(f18);
    *(float *)(((char *)(r31) + (52))) = (float)(f18);
L_825461B0:
    *(unsigned int *)((r31)) = (unsigned int)(r27);
    *(float *)(((char *)(r31) + (12))) = (float)(f31);
    *(float *)(((char *)(r31) + (16))) = (float)(f30);
    r11 = 0;
    *(float *)(((char *)(r31) + (4))) = (float)(f29);
    *(float *)(((char *)(r31) + (8))) = (float)(f28);
    r5 = 0;
    *(float *)(((char *)(r31) + (20))) = (float)(f27);
    *(float *)(((char *)(r31) + (48))) = (float)(f26);
    r4 = ((unsigned int)stack) + (80);
    *(float *)(((char *)(r31) + (52))) = (float)(f25);
    *(unsigned int *)(((char *)(r31) + (56))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r31) + (92))) = (unsigned int)(r26);
    *(float *)(((char *)(r31) + (96))) = (float)(f24);
    *(float *)(((char *)(r31) + (100))) = (float)(f23);
    *(float *)(((char *)(r31) + (104))) = (float)(f22);
    *(float *)(((char *)(r31) + (108))) = (float)(f21);
    *(float *)(((char *)(r31) + (112))) = (float)(f20);
    *(float *)(((char *)(r31) + (116))) = (float)(f19);
    r3 = (unsigned int)fn_82520158(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (88))));
    if (((r11) == (0))) goto L_8254621C;
    r3 = (r11 & 0xFFFFFFFFu);
    r3 = (unsigned int)fn_8251FA58(r3);
L_8254621C:
    r4 = 0;
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_8251F720(r3, r4, r5);
    *(unsigned int *)(((char *)(r31) + (88))) = (unsigned int)(r3);
L_8254622C:
    r31 = 0;
    r28 = 1012;
L_82546234:
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_82560218(r3, r4);
    if (((r3) == (0))) goto L_825462B0;
    r3 = r31;
    r3 = (unsigned int)fn_8259F600(r3);
    if (((r3) == (0))) goto L_82546298;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (424))));
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    if (((r11) != (0))) goto L_82546298;
    r11 = r29 + (-4376);
    f0 = (double)(*(const float *)(((char *)(r29) + (436))));
    r5 = r29 + (-4376);
    r4 = r31;
    r3 = r30;
    r6 = r11 + (104);
    if (((f0) <= (f18))) goto L_82546290;
    r3 = (unsigned int)fn_8259F0E8(r3, r4, r5);
    goto L_825462B0;
L_82546290:
    fn_8259EF60(r3, r4, r5, r6);
    goto L_825462B0;
L_82546298:
    r11 = r29 + (-4376);
    r5 = r29 + (-4376);
    r6 = r11 + (104);
    r4 = r31;
    r3 = r30;
    r3 = (unsigned int)fn_825B2080(r3, r4, r5);
L_825462B0:
    r28 = r28 + (4);
    r31 = r31 + (1);
    if (((int)(r28) < (int)(1020))) goto L_82546234;
    r12 = ((unsigned int)stack) + (-56);
    r3 = (unsigned int)__restfpr_18(r3, r4, r5);
    return;
}
