#include "xdk/vectorintrinsics.h"

extern int fn_82230110();
extern void fn_822315A0();
extern int fn_822DF348();
extern int fn_822E0D30();
extern int fn_82365BD8();
extern int fn_8255E2B0();
extern unsigned int lbl_82192730[];
extern double lbl_821954B0;
extern unsigned int lbl_82196582[];
extern unsigned int lbl_821CA45C[];
extern float ltcg_pool_0_0f;

double fn_822E09B8(unsigned int r3, unsigned int r4, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[528];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v77;
    unsigned int ctr = 0;

    *(double *)((stack + (-88))) = (double)(f29);
    *(double *)((stack + (-80))) = (double)(f30);
    *(double *)((stack + (-72))) = (double)(f31);
    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r29 = r3;
    r25 = 0;
    r3 = ((unsigned int)stack) + (128);
    r28 = r4;
    *(unsigned int *)((stack + (112))) = (unsigned int)(r25);
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8580))));
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    r3 = r29;
    r5 = r26;
    r6 = 1;
    r7 = ((unsigned int)stack) + (116);
    r8 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822E0D30(r3, r4, r5);
    if (((r3) == (0))) goto L_822E0A1C;
    r30 = r26;
    goto L_822E0A6C;
L_822E0A1C:
    r31 = 1;
L_822E0A20:
    if (((r31) == (r26))) goto L_822E0A58;
    r4 = r28;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    r3 = r29;
    r5 = r31;
    r6 = 0;
    r7 = ((unsigned int)stack) + (116);
    r8 = ((unsigned int)stack) + (112);
    r3 = (unsigned int)fn_822E0D30(r3, r4, r5);
    if (((r3) != (0))) goto L_822E0A68;
L_822E0A58:
    r31 = r31 + (1);
    if (((r31) < (4))) goto L_822E0A20;
    goto L_822E0BC0;
L_822E0A68:
    r30 = r31;
L_822E0A6C:
    if (((r30) == (0))) goto L_822E0BC0;
    r11 = (unsigned int)&lbl_821CA45C;
    r27 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r11 = (unsigned int)&lbl_821CA45C;
    f29 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f31 = (double)(*(const float *)(((char *)(r11) + (4))));
    if (((r30) != (1))) goto L_822E0B34;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2240))));
    if (((r11) == (0))) goto L_822E0AD0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (436))));
    if (((r3) == (0))) goto L_822E0AD0;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
    r4 = r3;
    goto L_822E0AD4;
L_822E0AD0:
    r4 = -1;
L_822E0AD4:
    if (((int)(r4) < (int)(0))) goto L_822E0AF0;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r3 = (unsigned int)fn_8255E2B0(r3, r4, r5);
    r11 = ((unsigned int)stack) + (128);
    *(__vector4 *)(r11) = v1;
    goto L_822E0AF8;
L_822E0AF0:
    r11 = ((unsigned int)stack) + (128);
    *(__vector4 *)(r11) = v77;
L_822E0AF8:
    f0 = (double)(*(const float *)((stack + (128))));
    r11 = (unsigned int)&lbl_821954B0;
    r9 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r11 = (unsigned int)&lbl_821954B0;
    r8 = (unsigned int)&lbl_82192730;
    r10 = (r9 | r10);
    r11 = r11 + (40);
    r9 = (unsigned int)&lbl_82192730;
    f13 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f0 = (double)(*(const float *)(((char *)(r9) + (4))));
    f30 = (f13 >= 0.0) ? f0 : f31;
    goto L_822E0B50;
L_822E0B34:
    if (((r27) == (0))) goto L_822E0B4C;
    r11 = (unsigned int)&lbl_82192730;
    r11 = (unsigned int)&lbl_82192730;
    f30 = (double)(*(const float *)(((char *)(r11) + (4))));
    goto L_822E0B50;
L_822E0B4C:
    f30 = f31;
L_822E0B50:
    r11 = r26 - r27;
    if (((r3) != (0))) goto L_822E0B64;
    f31 = f29;
L_822E0B64:
    r11 = (unsigned int)&lbl_82196582;
    r3 = ((unsigned int)stack) + (144);
    r4 = (unsigned int)&lbl_82196582;
    r3 = (unsigned int)fn_82230110(r3, r4, r5);
    r27 = r3;
    r4 = r28;
    r3 = ((unsigned int)stack) + (128);
    r3 = (unsigned int)fn_82365BD8(r3, r4);
    r4 = r3;
    f1 = f30;
    f2 = f31;
    r3 = r29;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r30);
    r11 = r11 ^ 0x1u;
    *(unsigned int *)((stack + (84))) = (unsigned int)(r25);
    r5 = r27;
    *(unsigned int *)((stack + (92))) = (unsigned int)(r25);
    r6 = r11 + (3);
    r9 = 1;
    r10 = 0;
    r3 = (unsigned int)fn_822DF348(r3, r4, r5);
L_822E0BC0:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (4))));
    if (((r3) == (0))) goto L_822E0BD0;
    fn_822315A0(r3);
L_822E0BD0:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    f29 = (double)(*(const double *)((stack + (-88))));
    f30 = (double)(*(const double *)((stack + (-80))));
    f31 = (double)(*(const double *)((stack + (-72))));
    return f1;
}
