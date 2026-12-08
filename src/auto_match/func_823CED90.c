#include "xdk/vectorintrinsics.h"

extern void fn_82359698();
extern void fn_8236B4F0();
extern void fn_8236B7E0();
extern int fn_823CC298();
extern int fn_823D6088();
extern void fn_823DBB58();
extern int fn_82508078();
extern float lbl_8218E8E8;
extern unsigned int lbl_821CA45C[];

double fn_823CED90(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[240];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5, r6, r7, r8, r9, r10, r11, r30, r31;
    double f0, f1;
    unsigned int ctr;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (1212))));
    r10 = (unsigned int)((int)r4 * (132));
    r11 = r10 + r11;
    r9 = (unsigned int)&lbl_8218E8E8;
    r8 = 3376;
    r7 = 4048;
    r30 = r4;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (80))));
    r6 = 0;
    f0 = (double)(*(const float *)((&lbl_8218E8E8)));
    r4 = 5;
    r10 = r10 + (1);
    r31 = r3;
    *(unsigned int *)(((char *)(r11) + (80))) = (unsigned int)(r10);
    *(float *)(((char *)(r3) + (4132))) = (float)(f0);
    *(unsigned int *)(((char *)(r3) + (3456))) = (unsigned int)(r30);
    *(__vector4 *)(((const char *)(r3) + (3376))) = v1;
    *(unsigned int *)(((char *)(r3) + (4032))) = (unsigned int)(r30);
    *(__vector4 *)(((const char *)(r3) + (4048))) = v1;
    *(unsigned int *)(((char *)(r3) + (4136))) = (unsigned int)(r6);
    r11 = r11 + (80);
    fn_82359698(r3, r4);
    r5 = 1;
    r4 = r30;
    r3 = r31;
    fn_8236B7E0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1052))));
    if (((r11) == (2))) goto L_823CEE38;
    if (((r11) == (8))) goto L_823CEE38;
    if (((r11) == (9))) goto L_823CEE38;
    if (((r11) == (6))) goto L_823CEE38;
    if (((r11) != (7))) goto L_823CEE50;
L_823CEE38:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823CEE70;
    goto L_823CEE64;
L_823CEE50:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1216))));
    if (((r11) != (0))) goto L_823CEE70;
L_823CEE64:
    r5 = 0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (164))));
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_823CEE70:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    r10 = (r30 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1208))));
    r4 = 28;
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (4))));
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r11 = r10 - r11;
    r11 = (unsigned int)((int)r11 >> 2);
    if (((r11) != (0))) goto L_823CEE9C;
    r4 = 29;
L_823CEE9C:
    r3 = (unsigned int)fn_823CC298(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (212))));
    if (((r11) != (0))) goto L_823CEEC4;
    r11 = (unsigned int)&lbl_821CA45C;
    r3 = r31;
    r11 = (unsigned int)&lbl_821CA45C;
    f1 = (double)(*(const float *)(((char *)(r11) + (4))));
    fn_8236B4F0(r3, f1);
L_823CEEC4:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (200))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    if (((r3) != (0))) goto L_823CEEE8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1200))));
    fn_823DBB58(r3);
L_823CEEE8:
    r3 = r31 + (2552);
    r3 = (unsigned int)fn_823D6088(r3, r4, r5);
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
