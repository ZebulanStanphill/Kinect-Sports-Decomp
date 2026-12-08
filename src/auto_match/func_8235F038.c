#include "xdk/vectorintrinsics.h"

extern void fn_8235F3E8();
extern int fn_82547C80();
extern float lbl_8218E8FC;
extern unsigned int lbl_821CA45C[];
extern unsigned int lbl_83265A28[];

void fn_8235F038(unsigned int r3, double f1)
{
    __declspec(align(16)) unsigned char stack_buf[416];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;

    f0 = (double)(*(const float *)(((char *)(r3) + (11236))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (11052))));
    f0 = (double)(float)(f1 + f0);
    *(float *)(((char *)(r3) + (11236))) = (float)(f0);
    r11 = (unsigned int)((int)r11 * (104));
    r11 = r11 + r3;
    r31 = r3;
    f13 = (double)(*(const float *)(((char *)(r11) + (5636))));
    if (((f0) <= (f13))) goto L_8235F230;
    f0 = (double)(float)(f0 - f13);
    *(float *)(((char *)(r3) + (11236))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (5632))));
    if (((r11) < (1))) goto L_8235F200;
    if (((r11) == (1))) goto L_8235F1D8;
    if (((r11) >= (3))) goto L_8235F230;
    r30 = (unsigned int)&lbl_83265A28;
    r11 = 0x00190000u;
    r10 = 0x3C6E0000u;
    r28 = r11 | 0x660Du;
    r9 = (unsigned int)&lbl_8218E8FC;
    r11 = (unsigned int)(*(const unsigned int *)((&lbl_83265A28)));
    r29 = r10 | 0xF35Fu;
    r10 = (unsigned int)&lbl_821CA45C;
    r11 = (unsigned int)((int)r11 * (int)r28);
    f13 = (double)(*(const float *)((&lbl_8218E8FC)));
    r11 = r11 + r29;
    r10 = (unsigned int)&lbl_821CA45C;
    r9 = (r11 & 0x7FFFFFu);
    *(unsigned int *)((&lbl_83265A28)) = (unsigned int)(r11);
    r9 = r9 | 0x3F800000u;
    f0 = (double)(*(const float *)(((char *)(r10) + (4))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r9);
    f12 = (double)(*(const float *)((stack + (80))));
    f12 = (double)(float)(f12 - f0);
    f13 = (double)(float)(f12 * f13 + f0);
    *(double *)((stack + (80))) = (double)(f13);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    if (((r10) == (0))) goto L_8235F230;
    r27 = r10;
    goto L_8235F0FC;
L_8235F0F8:
L_8235F0FC:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1600))));
    r11 = (unsigned int)((int)r11 * (int)r28);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1604))));
    r9 = r9 - r10;
    r11 = r11 + r29;
    r9 = r9;
    r8 = (r11 & 0x7FFFFFu);
    *(unsigned __int64 *)((stack + (88))) = (unsigned __int64)(r9);
    f13 = (double)(*(const double *)((stack + (88))));
    r11 = r8 | 0x3F800000u;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1608))));
    r10 = r10;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    f12 = (double)(*(const float *)((stack + (80))));
    *(unsigned __int64 *)((stack + (96))) = (unsigned __int64)(r10);
    f11 = (double)(*(const double *)((stack + (96))));
    r5 = 0;
    f11 = ((double)(float)(f11));
    f12 = (double)(float)(f12 - f0);
    f13 = ((double)(float)(f13));
    f13 = (double)(float)(f13 * f12 + f11);
    *(double *)((stack + (80))) = (double)(f13);
    r10 = (unsigned int)(*(const unsigned int *)((stack + (84))));
    r11 = (r10 / r9);
    r8 = (r10 / r9);
    r11 = r11 + (2811);
    r9 = (unsigned int)((int)r8 * (int)r9);
    r11 = (r11 << 2);
    r10 = r10 - r9;
    r4 = (r10 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r31))));
    r9 = ((r4 << 2) & 0x000003FCu);
    r10 = (unsigned int)((int)r9 >> 3);
    r8 = (unsigned int)((int)r9 >> 3);
    r8 = (r8 << 3);
    r9 = r9 - r8;
    r9 = (r9 & 0xFFu);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r10 = r10 + r11;
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r10) + (212))));
    r10 = (r10 >> (r9 & 31));
    r10 = (r10 & 0xFu);
    r3 = r11 + (208);
    if (((r10) != (0))) goto L_8235F1C8;
    r5 = 1;
L_8235F1C8:
    r3 = (unsigned int)fn_82547C80(r3, r4, r5);
    r27 = r27 + (-1);
    if (((r27) != (0))) goto L_8235F0F8;
    goto L_8235F230;
L_8235F1D8:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (11240))));
    r3 = r31;
    *(unsigned int *)(((char *)(r31) + (11240))) = (unsigned int)(r11);
    if (((r27) == (0))) goto L_8235F1F8;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1604))));
    goto L_8235F22C;
L_8235F1F8:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1600))));
    goto L_8235F22C;
L_8235F200:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (11240))));
    r3 = r31;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1600))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (1604))));
    r10 = r10 + (1);
    r9 = r9 - r11;
    r8 = (r10 / r9);
    r9 = (unsigned int)((int)r8 * (int)r9);
    r10 = r10 - r9;
    *(unsigned int *)(((char *)(r31) + (11240))) = (unsigned int)(r10);
    r4 = r10 + r11;
L_8235F22C:
    fn_8235F3E8(r3, r4);
L_8235F230:
    return;
}
