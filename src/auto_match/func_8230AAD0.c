#include "xdk/vectorintrinsics.h"

extern void fn_82263E68(unsigned int, unsigned int, unsigned int, unsigned int, __vector4, __vector4);
extern void fn_822ABBF0();
extern int fn_823695C0();
extern int fn_8236A880();
extern void fn_8236BCD8();
extern int fn_823CC298();
extern int fn_823D2898();
extern int fn_82508078();
extern float lbl_821917A8;
extern double lbl_821954B0;
extern unsigned int lbl_821AC4A4[];
extern unsigned int lbl_821AC4AC[];
extern unsigned int lbl_831D18A8[];
extern unsigned int lbl_83276554[];

double fn_8230AAD0(unsigned int r3, unsigned int r4, __vector4 v1, __vector4 v2)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0;
    __vector4 v0, v126, v127;

    r31 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r30 = r4;
    v127 = v1;
    v126 = v2;
    fn_8236BCD8(r3);
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821AC4AC;
    r11 = (unsigned int)&lbl_821954B0;
    r9 = 128;
    r8 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)&lbl_821AC4AC;
    r7 = 0;
    f0 = (double)(*(const float *)(((char *)(r11) + (128))));
    r4 = ((unsigned int)stack) + (80);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (28))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r6) + (16))));
    r6 = (unsigned int)(*(const unsigned int *)((r6)));
    r5 = (r5 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r5) + (int)(r6))));
    *(unsigned int *)((stack + (80))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (84))) = (unsigned int)(r11);
    v0 = *(const __vector4 *)(((const char *)(r11) + (128)));
    *(__vector4 *)(r8) = v0;
    *(unsigned int *)((stack + (116))) = (unsigned int)(r7);
    *(float *)((stack + (112))) = (float)(f0);
    fn_822ABBF0(r3, r4);
    r11 = (unsigned int)&lbl_821AC4A4;
    r11 = (unsigned int)&lbl_821AC4A4;
    *(unsigned int *)((stack + (80))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r29 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r11) == (0))) goto L_8230ABB4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r5 = 5;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    if (((r30) != (0))) goto L_8230AB98;
    r5 = 6;
L_8230AB98:
    r3 = (unsigned int)fn_8236A880(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2448))));
    r5 = r3 + (312);
    if (((r5) == (0))) goto L_8230ABB4;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_823D2898(r3, r4, r5);
L_8230ABB4:
    if (((r29) == (0))) goto L_8230ABE0;
    r11 = (unsigned int)&lbl_821917A8;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r8 = 0;
    r11 = (unsigned int)&lbl_821917A8;
    r5 = 1;
    r4 = r29;
    f2 = (double)(*(const float *)(((char *)(r11) + (8))));
    f1 = (double)(*(const float *)(((char *)(r11) + (3676))));
    r3 = (unsigned int)fn_823695C0(r3, r4, r5, f1, f2, r6);
L_8230ABE0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1216))));
    if (((r10) != (0))) goto L_8230AC20;
    r10 = (r10 & 0xFFFFFFFFu);
    if (((r10) != (0))) goto L_8230AC10;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (164))));
    r5 = 0;
    r3 = (unsigned int)fn_82508078(r3, r4, r5);
L_8230AC10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = 22;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (1208))));
    r3 = (unsigned int)fn_823CC298(r3, r4, r5);
L_8230AC20:
    r11 = (unsigned int)&lbl_831D18A8;
    r11 = (unsigned int)&lbl_831D18A8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (112))));
    if (((r11) == (0))) goto L_8230AC60;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r10 = (unsigned int)&lbl_83276554;
    v2 = v126;
    v1 = v127;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    r3 = (unsigned int)(*(const unsigned int *)((&lbl_83276554)));
    r10 = r9 + (-1);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (40))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
    fn_82263E68(r3, r4, r5, r6, v1, v2);
L_8230AC60:
    return f1;
}
