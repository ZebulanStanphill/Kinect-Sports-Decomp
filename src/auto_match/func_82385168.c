#include "xdk/vectorintrinsics.h"

extern int fn_823852D8();
extern int fn_82385670();
extern int fn_823857D8();
extern float lbl_8218E8E8;
extern float ltcg_pool_0_0f;

double fn_82385168(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, double f1, double f2, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v127;

    *(double *)((stack + (-56))) = (double)(f31);
    r11 = (unsigned int)((int)r4 * (320));
    *(unsigned int *)((stack + (220))) = (unsigned int)(r4);
    v127 = v1;
    f31 = f2;
    r11 = r11 + r3;
    r28 = r9;
    r30 = r3;
    r29 = r4;
    r27 = r6;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (636))));
    r31 = r8;
    if (((r9) == (0))) goto L_823851FC;
    r8 = r28;
    f1 = f2;
    r7 = r31;
    r5 = r6;
    r3 = (unsigned int)fn_82385670(r5);
    if (((r3) != (0))) goto L_823852C0;
    v1 = v127;
    r8 = r28;
    f1 = f31;
    r7 = r31;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_82385670(r3, r4, r5);
    r3 = 1;
    goto L_823852C0;
L_823851FC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (660))));
    if (((r11) == (0))) goto L_82385280;
    if (((r10) == (0))) goto L_82385234;
    v1 = v127;
    r8 = r28;
    r7 = r31;
    f1 = f31;
    r5 = r10;
    r4 = r29;
    r3 = r30;
    r3 = (unsigned int)fn_823857D8(r3, r4, r5);
    goto L_823852C0;
L_82385234:
    r10 = (unsigned int)&ltcg_pool_0_0f;
    *(unsigned int *)((r31)) = (unsigned int)(r29);
    r9 = (unsigned int)&lbl_8218E8E8;
    *(unsigned int *)(((char *)(r31) + (52))) = (unsigned int)(r28);
    r8 = 16;
    r7 = 32;
    r11 = 0;
    r6 = 91;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f13 = (double)(*(const float *)((&lbl_8218E8E8)));
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (4))) = (float)(f0);
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r11);
    *(float *)(((char *)(r31) + (48))) = (float)(f13);
    *(unsigned short *)(((char *)(r31) + (56))) = (unsigned short)(r6);
    *(__vector4 *)(((const char *)(r31) + (16))) = v127;
    r3 = 1;
    *(__vector4 *)(((const char *)(r31) + (32))) = v127;
    goto L_823852C0;
L_82385280:
    r11 = (unsigned int)(0 - (int)r27);
    v1 = v127;
    r8 = 3;
    f2 = f31;
    r10 = (unsigned int)(0 - (int)r27);
    r11 = (r11 & 0x3u);
    r10 = r28;
    r9 = r31;
    r7 = r11 + (3);
    r6 = (r6 & r8);
    r4 = ((unsigned int)stack) + (220);
    r3 = r30;
    r3 = (unsigned int)fn_823852D8(r3, r4, r5);
    *(float *)(((char *)(r31) + (48))) = (float)(f31);
L_823852C0:
    f31 = (double)(*(const double *)((stack + (-56))));
    return f1;
}
