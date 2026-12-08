#include "xdk/vectorintrinsics.h"

extern void fn_82535F50();
extern int fn_825529B0();
extern int fn_825C0078();
extern int fn_825C01C0();
extern int fn_825C04E0();
extern int fn_825C0C00();
extern int fn_825C0F18();
extern int fn_825C1138();
extern double lbl_821954B0;
extern unsigned int lbl_831D4558[];
extern unsigned int lbl_8328224C[];
extern float ltcg_pool_0_0f;

double fn_825BFA00(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, __vector4 v1, __vector4 v2, __vector4 v3, __vector4 v4, __vector4 v5)
{
    __declspec(align(16)) unsigned char stack_buf[512];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0, f31 = 0.0;
    __vector4 v125, v126, v127;

    *(double *)((stack + (-88))) = (double)(f31);
    r11 = ((unsigned int)stack) + (320);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (88))));
    r23 = (unsigned int)&ltcg_pool_0_0f;
    v125 = v3;
    r25 = r8;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (76))));
    r31 = r3;
    v126 = v4;
    r24 = r4;
    v127 = v5;
    r27 = r5;
    *(__vector4 *)(r11) = v1;
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r28 = r6;
    r30 = r7;
    if (((r10) == (0))) goto L_825BFAA8;
    f12 = (double)(*(const float *)(((char *)(r5) + (2876))));
    r11 = (unsigned int)&lbl_821954B0;
    f13 = (double)(*(const float *)(((char *)(r3) + (88))));
    f13 = (double)(float)(f13 - f12);
    r11 = (unsigned int)&lbl_821954B0;
    r11 = r11 + (40);
    f12 = (-f13);
    r7 = (((r10 << 27) | (r10 >> 5)) & 0x00000004u);
    r10 = (((r10 << 30) | (r10 >> 2)) & 0x00000004u);
    r10 = (r7 | r10);
    f12 = (double)(*(const float *)(((const char *)(r11) + (int)(r10))));
    f13 = (f12 >= 0.0) ? f0 : f13;
    *(float *)(((char *)(r3) + (88))) = (float)(f13);
L_825BFAA8:
    if (((r9) != (0))) goto L_825BFAF8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (76))));
    if (((int)(r11) > (int)(0))) goto L_825BFAD4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (76))));
    r10 = 0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (2116))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (856))));
    if (((r11) == (0))) goto L_825BFAD8;
L_825BFAD4:
    r10 = 1;
L_825BFAD8:
    f13 = (double)(*(const float *)(((char *)(r31) + (88))));
    r11 = 1;
    if (((f13) > (f0))) goto L_825BFAEC;
    r11 = 0;
L_825BFAEC:
    r11 = (r11 | r10);
    r26 = 0;
    if (((r11) == (0))) goto L_825BFAFC;
L_825BFAF8:
    r26 = 1;
L_825BFAFC:
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r29 = r8 + (2124);
    if (((r11) == (0))) goto L_825BFB18;
    r4 = r29;
    r3 = r31;
    r3 = (unsigned int)fn_825C01C0(r3, r4);
L_825BFB18:
    if (((r26) != (0))) goto L_825BFB30;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r8 = 0;
    if (((r11) == (0))) goto L_825BFB34;
L_825BFB30:
    r8 = 1;
L_825BFB34:
    v2 = v126;
    r7 = r29;
    v1 = v127;
    r6 = r27;
    r5 = r25;
    r4 = r30;
    r3 = r31;
    r3 = (unsigned int)fn_825C0C00(r3, r4, r5);
    if (((r26) != (0))) goto L_825BFB6C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r8 = 0;
    if (((r11) == (0))) goto L_825BFB70;
L_825BFB6C:
    r8 = 1;
L_825BFB70:
    v1 = v127;
    r7 = r27;
    r6 = r25;
    r5 = r30;
    r4 = r24;
    r3 = r31;
    r3 = (unsigned int)fn_825C0F18(r3, r4, r5);
    if (((r26) != (0))) goto L_825BFBA4;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r9 = 0;
    if (((r11) == (0))) goto L_825BFBA8;
L_825BFBA4:
    r9 = 1;
L_825BFBA8:
    v1 = v127;
    r8 = r29;
    r7 = r27;
    r6 = r25;
    r5 = r30;
    r4 = r24;
    r3 = r31;
    r3 = (unsigned int)fn_825C04E0(r3, r4, r5);
    if (((r26) != (0))) goto L_825BFBE0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (80))));
    r6 = 0;
    if (((r11) == (0))) goto L_825BFBE4;
L_825BFBE0:
    r6 = 1;
L_825BFBE4:
    v2 = v125;
    r5 = r27;
    v1 = v127;
    r4 = r28;
    r3 = r31;
    r3 = (unsigned int)fn_825C1138(r3, r4, r5);
    if (((r26) != (0))) goto L_825BFD14;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r11) == (0))) goto L_825BFC38;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (36))));
    if (((r10) == (0))) goto L_825BFC38;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    if (((r11) != (0))) goto L_825BFC38;
    r11 = (unsigned int)&lbl_831D4558;
    r28 = (unsigned int)&lbl_831D4558;
    f31 = (double)(*(const float *)(((char *)(r28) + (132))));
    goto L_825BFC44;
L_825BFC38:
    r11 = (unsigned int)&lbl_831D4558;
    r28 = (unsigned int)&lbl_831D4558;
    f31 = (double)(*(const float *)(((char *)(r28) + (80))));
L_825BFC44:
    r8 = (unsigned int)(*(const unsigned int *)((r31)));
    if (((r8) == (0))) goto L_825BFCC0;
    r11 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r9 = (unsigned int)&lbl_821954B0;
    r11 = 0;
    f13 = (double)(*(const float *)(((char *)(r9) + (128))));
    if (((int)(r10) <= (int)(0))) goto L_825BFCBC;
    r10 = 0;
L_825BFC74:
    r7 = r10 + r8;
    f0 = (double)(*(const float *)(((char *)(r7) + (40))));
    if (((f0) == (f12))) goto L_825BFCC0;
    f11 = (double)(float)(f0 - f13);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r11 = r11 + (1);
    r7 = r9 + (40);
    r10 = r10 + (64);
    r4 = (((r5 << 27) | (r5 >> 5)) & 0x00000004u);
    r5 = (((r5 << 30) | (r5 >> 2)) & 0x00000004u);
    r6 = (r4 | r5);
    f11 = (double)(*(const float *)(((const char *)(r7) + (int)(r6))));
    f13 = (f11 >= 0.0) ? f13 : f0;
    if (((int)(r11) < (int)(r6))) goto L_825BFC74;
L_825BFCBC:
    f31 = f13;
L_825BFCC0:
    if (((r30) >= (r25))) goto L_825BFD14;
    r29 = (unsigned int)&lbl_8328224C;
L_825BFCCC:
    r11 = (unsigned int)(*(const unsigned int *)((r30)));
    r11 = (r11 & 0x00000004u);
    if (((r11) != (0))) goto L_825BFD08;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (64))));
    if (((int)(r11) >= (int)(r10))) goto L_825BFD08;
    r6 = r30;
    f1 = f31;
    r5 = r27;
    r4 = r24;
    r3 = r31;
    r3 = (unsigned int)fn_825C0078(r3, r4, r5, r6, f1);
    if (((r3) != (0))) goto L_825BFD14;
L_825BFD08:
    r30 = r30 + (12);
    if (((r30) < (r25))) goto L_825BFCCC;
L_825BFD14:
    r30 = r31 + (16);
    r3 = r30;
    r3 = (unsigned int)fn_825529B0(r3);
    if (((r3) == (0))) goto L_825BFD3C;
    if (((r26) != (0))) goto L_825BFD3C;
    r4 = ((unsigned int)stack) + (320);
    r3 = (unsigned int)(*(const unsigned int *)((r30)));
    fn_82535F50(r3, r4);
L_825BFD3C:
    *(unsigned int *)(((char *)(r31) + (48))) = (unsigned int)(r11);
    f31 = (double)(*(const double *)((stack + (-88))));
    return f1;
}
