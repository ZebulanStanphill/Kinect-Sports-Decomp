#include "xdk/vectorintrinsics.h"

extern int fn_82755510();
extern float fn_82755588();
extern void fn_827555D8();
extern void fn_82756488();
extern int fn_82756F70();

void fn_827AB770(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[560];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;

    *(double *)((stack + (-48))) = (double)(f31);
    r30 = r3;
    f31 = f1;
    r29 = 0;
    r28 = 0;
L_827AB790:
    if (((r30) == (0))) goto L_827AB7B0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r29) >= (r11))) goto L_827AB7B0;
    r11 = 0;
    if (((int)(r29) >= (int)(0))) goto L_827AB7B4;
L_827AB7B0:
    r11 = 1;
L_827AB7B4:
    r11 = (r11 & 0xFFu);
    if (((r11) != (0))) goto L_827ABA54;
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r28))));
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (r11 >> 31);
    if (((r10) == (0))) goto L_827AB7DC;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r4) + (29))));
    r11 = (unsigned int)(signed char)r11;
    goto L_827AB7E0;
L_827AB7DC:
    r11 = (unsigned int)(*(const short *)(((char *)(r4) + (40))));
L_827AB7E0:
    r11 = r11;
    *(unsigned __int64 *)((stack + (152))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (152))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    if (((r10) == (0))) goto L_827AB808;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (20))));
    goto L_827AB80C;
L_827AB808:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (20))));
L_827AB80C:
    r11 = r11;
    *(unsigned __int64 *)((stack + (120))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (120))));
    f13 = ((double)(float)(f13));
    f13 = (double)(float)(f13 * f31);
    if (((r10) == (0))) goto L_827AB834;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (22))));
    goto L_827AB838;
L_827AB834:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (24))));
L_827AB838:
    r9 = r11;
    *(double *)((stack + (88))) = (double)(f0);
    *(unsigned __int64 *)((stack + (136))) = (unsigned __int64)(r9);
    f0 = (double)(*(const double *)((stack + (136))));
    f0 = ((double)(float)(f0));
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    f0 = (double)(float)(f0 * f31);
    if (((r10) == (0))) goto L_827AB86C;
    *(unsigned char *)(((char *)(r4) + (29))) = (unsigned char)(r11);
    goto L_827AB870;
L_827AB86C:
    *(unsigned short *)(((char *)(r4) + (40))) = (unsigned short)(r11);
L_827AB870:
    *(double *)((stack + (80))) = (double)(f0);
    *(double *)((stack + (88))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r10) == (0))) goto L_827AB89C;
    *(unsigned short *)(((char *)(r4) + (20))) = (unsigned short)(r11);
    *(unsigned short *)(((char *)(r4) + (22))) = (unsigned short)(r10);
    goto L_827AB8A4;
L_827AB89C:
    *(unsigned int *)(((char *)(r4) + (20))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r4) + (24))) = (unsigned int)(r10);
L_827AB8A4:
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r10 = (r11 >> 31);
    if (((r10) == (0))) goto L_827AB8C4;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (26))));
    r11 = r11;
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (96))));
    goto L_827AB8D4;
L_827AB8C4:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r4) + (38))));
    r11 = r11;
    *(unsigned __int64 *)((stack + (104))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (104))));
L_827AB8D4:
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    if (((r10) == (0))) goto L_827AB8FC;
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    *(unsigned short *)(((char *)(r4) + (26))) = (unsigned short)(r11);
    goto L_827AB908;
L_827AB8FC:
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned short *)((stack + (86))));
    *(unsigned short *)(((char *)(r4) + (38))) = (unsigned short)(r11);
L_827AB908:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (12))));
    r3 = ((unsigned int)stack) + (160);
    r11 = r11;
    *(unsigned __int64 *)((stack + (112))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (112))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)(((char *)(r4) + (12))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (16))));
    r11 = r11;
    *(unsigned __int64 *)((stack + (128))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (128))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(double *)((stack + (80))) = (double)(f0);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    *(unsigned int *)(((char *)(r4) + (16))) = (unsigned int)(r11);
    r3 = (unsigned int)fn_82756F70(r3, r4);
L_827AB970:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (160))));
    if (((r11) == (0))) goto L_827AB98C;
    r10 = (unsigned int)(*(const unsigned int *)((stack + (164))));
    r10 = 0;
    if (((r11) < (r10))) goto L_827AB990;
L_827AB98C:
    r10 = 1;
L_827AB990:
    r10 = (r10 & 0xFFu);
    if (((r10) != (0))) goto L_827ABA34;
    r10 = (unsigned int)(*(const unsigned short *)(((char *)(r11) + (6))));
    r9 = r11 + (6);
    r31 = r11;
    r11 = r11 + (2);
    r10 = (r10 >> 6);
    r10 = (r10 & 0x1u);
    r10 = (unsigned int)(*(const unsigned short *)((r11)));
    if (((r10) == (0))) goto L_827AB9BC;
    r10 = (unsigned int)(-(int)r10);
L_827AB9BC:
    r10 = r10;
    *(unsigned __int64 *)((stack + (144))) = (unsigned __int64)(r10);
    f0 = (double)(*(const double *)((stack + (144))));
    f0 = ((double)(float)(f0));
    f0 = (double)(float)(f0 * f31);
    *(double *)((stack + (80))) = (double)(f0);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((int)(r10) < (int)(0))) goto L_827AB9F8;
    r8 = (unsigned int)(*(const unsigned short *)((r9)));
    r8 = r8 & 0xFFBFu;
    *(unsigned short *)((r9)) = (unsigned short)(r8);
    goto L_827ABA10;
L_827AB9F8:
    r7 = (unsigned int)(*(const unsigned short *)((r9)));
    r8 = (unsigned int)((int)r10 >> 31);
    r10 = (r10 ^ r8);
    r7 = r7 | 0x40u;
    r10 = r10 - r8;
    *(unsigned short *)((r9)) = (unsigned short)(r7);
L_827ABA10:
    *(unsigned short *)((r11)) = (unsigned short)(r10);
    r3 = r31;
    f1 = fn_82755588(r3);
    r3 = r31;
    f1 = (double)(float)(f1 * f31);
    r3 = (unsigned int)fn_82755510(r3, r4);
    r3 = ((unsigned int)stack) + (160);
    fn_827555D8(r3);
    goto L_827AB970;
L_827ABA34:
    r3 = ((unsigned int)stack) + (160);
    fn_82756488(r3);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    if (((r29) >= (r11))) goto L_827AB790;
    r29 = r29 + (1);
    r28 = r28 + (4);
    goto L_827AB790;
L_827ABA54:
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r30) + (116))));
    r11 = r30 + (20);
    r11 = r10 | 0x1u;
    *(unsigned char *)(((char *)(r30) + (116))) = (unsigned char)(r11);
    f31 = (double)(*(const double *)((stack + (-48))));
    return;
}
