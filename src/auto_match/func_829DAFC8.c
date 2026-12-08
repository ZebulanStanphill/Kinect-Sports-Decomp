#include "xdk/vectorintrinsics.h"

extern int fn_829C7AA8();
extern int fn_829C7FC8();
extern int fn_829C8848();
extern int fn_829C8DF8();
extern int fn_82F655D8();
extern double fn_82F65FB0();
extern float lbl_82006848;
extern float lbl_8200DFF4;
extern float lbl_82028800;
extern float lbl_820570E0;
extern unsigned int lbl_83217A08[];
extern unsigned int lbl_83217A88[];
extern unsigned int lbl_83217B08[];

void fn_829DAFC8(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2)
{
    __declspec(align(16)) unsigned char stack_buf[432];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;

    *(double *)((stack + (-80))) = (double)(f29);
    *(double *)((stack + (-72))) = (double)(f30);
    *(double *)((stack + (-64))) = (double)(f31);
    f31 = f1;
    r29 = r7;
    f30 = f2;
    r28 = r8;
    r27 = r9;
    r26 = r10;
    if (((r7) == (0))) goto L_829DB298;
    if (((r8) == (0))) goto L_829DB298;
    if (((r9) == (0))) goto L_829DB298;
    if (((r10) == (0))) goto L_829DB298;
    r11 = (unsigned int)&lbl_83217B08;
    r30 = (unsigned int)&lbl_83217B08;
    if (((r3) != (0))) goto L_829DB164;
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C7AA8(r3, r4);
    r11 = (unsigned int)&lbl_8200DFF4;
    r5 = 0;
    r4 = 1;
    r3 = 0;
    f0 = (double)(*(const float *)((&lbl_8200DFF4)));
    f1 = (double)(float)(f30 * f0);
    r3 = (unsigned int)fn_829C8DF8(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829DB150;
    f1 = f31;
    f1 = fn_82F65FB0(f1);
    f31 = ((double)(float)(f1));
    f1 = f29;
    f1 = fn_82F65FB0(f1);
    f13 = ((double)(float)(f1));
    f0 = (double)(*(const float *)(((char *)(r30) + (24))));
    f1 = (double)(float)(f31 / f13);
    if (((f1) <= (f0))) goto L_829DB08C;
    f1 = f0;
L_829DB08C:
    f0 = (double)(*(const float *)(((char *)(r30) + (28))));
    if (((f1) >= (f0))) goto L_829DB09C;
    f1 = f0;
L_829DB09C:
    f0 = (double)(*(const float *)(((char *)(r30) + (20))));
    r11 = (unsigned int)&lbl_82028800;
    f31 = (double)(float)(f0 + f1);
    f0 = (double)(*(const float *)(((char *)(r30) + (16))));
    f30 = (double)(float)(f0 + f1);
    f0 = (double)(*(const float *)((&lbl_82028800)));
    if (((f31) < (f0))) goto L_829DB0C0;
    f31 = f0;
L_829DB0C0:
    if (((f30) < (f0))) goto L_829DB0CC;
    f30 = f0;
L_829DB0CC:
    if (((f1) < (f0))) goto L_829DB0D8;
    f1 = f0;
L_829DB0D8:
    r11 = (unsigned int)&lbl_820570E0;
    f0 = (double)(*(const float *)((&lbl_820570E0)));
    if (((f31) > (f0))) goto L_829DB0EC;
    f31 = f0;
L_829DB0EC:
    if (((f30) > (f0))) goto L_829DB0F8;
    f30 = f0;
L_829DB0F8:
    if (((f1) > (f0))) goto L_829DB104;
    f1 = f0;
L_829DB104:
    r5 = 7;
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C8DF8(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829DB150;
    r5 = 6;
    f1 = f30;
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C8DF8(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829DB150;
    r5 = 8;
    f1 = f31;
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C8DF8(r3, r4, r5);
    r31 = r3;
L_829DB150:
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C8848(r3, r4);
    if (((int)(r31) < (int)(0))) goto L_829DB2A0;
L_829DB164:
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C7AA8(r3, r4);
    r6 = ((unsigned int)stack) + (80);
    r5 = 0;
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C7FC8(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829DB288;
    r10 = (unsigned int)&lbl_82006848;
    f13 = (double)(*(const float *)((stack + (80))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (88))));
    f0 = (double)(*(const float *)((&lbl_82006848)));
    f13 = (double)(float)(f13 * f0);
    *(float *)((stack + (80))) = (float)(f13);
    if (((r11) != (2))) goto L_829DB1BC;
    r11 = (unsigned int)&lbl_83217A88;
    r10 = (unsigned int)&lbl_83217A88;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83217A88)));
    goto L_829DB1C8;
L_829DB1BC:
    r11 = (unsigned int)&lbl_83217A08;
    r10 = (unsigned int)&lbl_83217A08;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83217A08)));
L_829DB1C8:
    r11 = (unsigned int)((int)r11 * (12));
    f0 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    if (((f0) <= (f13))) goto L_829DB1DC;
    *(float *)((stack + (80))) = (float)(f0);
L_829DB1DC:
    r6 = ((unsigned int)stack) + (84);
    r5 = 7;
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C7FC8(r3, r4, r5);
    if (((int)(r3) < (int)(0))) goto L_829DB228;
    f0 = (double)(*(const float *)((stack + (80))));
    f1 = f29;
    *(float *)((r28)) = (float)(f0);
    f2 = (double)(*(const float *)((stack + (84))));
    r3 = (unsigned int)fn_82F655D8(r3, r4, r5);
    f0 = ((double)(float)(f1));
    *(float *)((r29)) = (float)(f0);
    r10 = 0;
    *(float *)((r27)) = (float)(f0);
    *(unsigned int *)((r26)) = (unsigned int)(r10);
L_829DB228:
    r6 = ((unsigned int)stack) + (88);
    r5 = 6;
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C7FC8(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829DB288;
    r6 = ((unsigned int)stack) + (92);
    r5 = 8;
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C7FC8(r3, r4, r5);
    r31 = r3;
    if (((int)(r31) < (int)(0))) goto L_829DB288;
    f0 = (double)(*(const float *)((stack + (84))));
    f1 = f29;
    f13 = (double)(*(const float *)((stack + (88))));
    f2 = (double)(float)(f13 - f0);
    r3 = (unsigned int)fn_82F655D8(r3, r4, r5);
    f0 = (double)(*(const float *)((stack + (84))));
    f1 = f29;
    f13 = (double)(*(const float *)((stack + (92))));
    f2 = (double)(float)(f13 - f0);
    r3 = (unsigned int)fn_82F655D8(r3, r4, r5);
L_829DB288:
    r4 = 1;
    r3 = 0;
    r3 = (unsigned int)fn_829C8848(r3, r4);
    goto L_829DB2A0;
L_829DB298:
    r31 = 0x80070000u;
    r31 = r31 | 0x57u;
L_829DB2A0:
    r3 = r31;
    f29 = (double)(*(const double *)((stack + (-80))));
    f30 = (double)(*(const double *)((stack + (-72))));
    f31 = (double)(*(const double *)((stack + (-64))));
    return;
}
