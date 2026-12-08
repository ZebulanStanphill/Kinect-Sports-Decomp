#include "xdk/vectorintrinsics.h"

extern int __restfpr_28();
extern unsigned int fn_822ABA88();
extern unsigned int fn_822ACC48(unsigned int, unsigned int, unsigned int, __vector4);
extern int fn_823D2A18();
extern int fn_823DC098();
extern int fn_82526C70();
extern float fn_8255A260(__vector4, __vector4);
extern double lbl_821954B0;
extern unsigned int lbl_8329EA20[];
extern float ltcg_pool_0_0f;

double fn_823E7B20(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9, unsigned int r10, __vector4 v1)
{
    __declspec(align(16)) unsigned char stack_buf[1216];
    unsigned char *stack = stack_buf + 128;
    unsigned int r11 = 0, r12 = 0, r14 = 0, r15 = 0, r16 = 0, r17 = 0, r18 = 0, r19 = 0, r20 = 0, r21 = 0, r22 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f12 = 0.0, f13 = 0.0, f28 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v2, v8, v9, v10, v11, v12, v13, v77, v126, v127;
    unsigned int ctr = 0;

    r12 = ((unsigned int)stack) + (-152);
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)((r8)));
    r21 = r4;
    v127 = v1;
    r24 = r5;
    r31 = r6;
    r16 = r7;
    r18 = r8;
    r23 = r9;
    r14 = r10;
    r3 = (unsigned int)fn_823D2A18(r3);
    r6 = r3;
    r4 = 128;
    r3 = ((unsigned int)stack) + (608);
    r3 = (unsigned int)fn_82526C70(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r30)));
    r6 = ((unsigned int)stack) + (272);
    r11 = (r11 << 2);
    r5 = 7;
    r4 = ((unsigned int)stack) + (608);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (72))));
    r3 = (unsigned int)fn_822ACC48(r3, r4, r5, v1);
    r19 = -1;
    r15 = r19;
    if (((r16) == (-1))) goto L_823E7BCC;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (40))));
    r11 = r11 + (1);
    r11 = (r11 << 2);
    r15 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r18))));
L_823E7BCC:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r20 = 0;
    r10 = (unsigned int)(*(const unsigned int *)((r21)));
    r17 = -1;
    r11 = (r11 << 2);
    r25 = r20;
    r30 = r20;
    r27 = 128;
    r4 = r20;
    r29 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (8))));
    if (((r28) == (0))) goto L_823E7C80;
    r11 = ((unsigned int)stack) + (176);
    r10 = ((unsigned int)stack) + (208);
    r31 = r11 + (-4);
    r7 = ((unsigned int)stack) + (496);
    r6 = ((unsigned int)stack) + (272);
    r5 = r10 + (-4);
    r8 = ((unsigned int)stack) + (384);
L_823E7C1C:
    r3 = r29;
    r3 = (unsigned int)fn_822ABA88(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (492))));
    if (((r11) == (0))) goto L_823E7C38;
    r17 = r4;
    goto L_823E7C70;
L_823E7C38:
    if (((r4) == (r16))) goto L_823E7C54;
    v0 = *(const __vector4 *)(((const char *)(r3) + (int)(r27)));
    *(unsigned int *)(((char *)(r5) + (4))) = (unsigned int)(r4);
    r5 = (unsigned int)(((char *)(r5) + (4)));
    *(__vector4 *)(r8) = v0;
    r30 = r30 + (1);
    r8 = r8 + (16);
L_823E7C54:
    if (((r4) == (r15))) goto L_823E7C70;
    v0 = *(const __vector4 *)(r6);
    *(unsigned int *)(((char *)(r31) + (4))) = (unsigned int)(r4);
    r31 = (unsigned int)(((char *)(r31) + (4)));
    *(__vector4 *)(r7) = v0;
    r25 = r25 + (1);
    r7 = r7 + (16);
L_823E7C70:
    r4 = r4 + (1);
    r6 = r6 + (16);
    if (((r4) < (r28))) goto L_823E7C1C;
L_823E7C80:
    r22 = r19;
    r31 = r19;
    if (((r24) == (0))) goto L_823E7E88;
    r11 = (unsigned int)&lbl_821954B0;
    v126 = *(const __vector4 *)(((const char *)(r24) + (int)(r27)));
    r29 = -1;
    r11 = (unsigned int)&lbl_821954B0;
    r26 = -1;
    r31 = r20;
    f30 = (double)(*(const float *)(((char *)(r11) + (128))));
    f29 = f30;
    if (((r30) == (0))) goto L_823E7D98;
    r11 = (unsigned int)&lbl_8329EA20;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r28 = (unsigned int)&lbl_8329EA20;
    r27 = ((unsigned int)stack) + (384);
    f28 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v12 = *(const __vector4 *)(r28);
L_823E7CD0:
    v0 = *(const __vector4 *)(r27);
    r11 = ((unsigned int)stack) + (256);
    v13 = __vsubfp(v0, v126);
    v0 = __vmsum3fp(v13, v13);
    *(__vector4 *)(r11) = v0;
    f31 = (double)(*(const float *)((stack + (256))));
    if (((f31) >= (f29))) goto L_823E7CF8;
    r26 = r31;
    f29 = f31;
L_823E7CF8:
    v0 = v77;
    r11 = ((unsigned int)stack) + (240);
    v10 = __vsel(v13, v0, v12);
    v0 = __vmsum3fp(v127, v10);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (240))));
    if (((f0) <= (f28))) goto L_823E7D88;
    v12 = __vmsum3fp(v10, v10);
    v0 = __vspltisw(0x1);
    v8 = __vspltisw(0x0);
    v1 = v127;
    v9 = __vcfsx(v0, 0x1);
    v0 = __vrsqrtefp(v12);
    v13 = v12;
    v11 = __vmulfp(v12, v9);
    v8 = __vcmpeqfp(v12, v8);
    v12 = __vmulfp(v0, v0);
    v9 = __vnmsubfp(v11, v12, v9);
    v0 = __vmaddfp(v0, v9, v0);
    v0 = __vmulfp(v10, v0);
    v2 = __vsel(v0, v13, v8);
    f1 = fn_8255A260(v1, v2);
    f13 = (f1 < 0.0 ? -f1 : f1);
    f12 = (double)(*(const float *)(((char *)(r23) + (276))));
    if (((f13) <= (f12))) goto L_823E7D74;
    f13 = (double)(float)(f13 - f12);
    f12 = (double)(*(const float *)(((char *)(r23) + (280))));
    f0 = (double)(float)(f13 * f12 + f0);
L_823E7D74:
    v12 = *(const __vector4 *)(r28);
    if (((f0) >= (f30))) goto L_823E7D88;
    r29 = r31;
    f30 = f0;
L_823E7D88:
    r31 = r31 + (1);
    r27 = r27 + (16);
    if (((r31) < (r30))) goto L_823E7CD0;
L_823E7D98:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r23) + (272))));
    if (((r11) == (0))) goto L_823E7DA8;
    r29 = -1;
L_823E7DA8:
    r9 = r29;
    if (((r29) != (-1))) goto L_823E7DB8;
    r9 = r26;
L_823E7DB8:
    r6 = -16;
    if (((r9) >= (r30))) goto L_823E7E04;
    r10 = (r30 << 2);
    r11 = ((unsigned int)stack) + (208);
    r7 = (r30 << 4);
    r5 = r10 + r11;
    r8 = ((unsigned int)stack) + (384);
    r10 = (r9 << 2);
    r8 = r7 + r8;
    r11 = ((unsigned int)stack) + (208);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (-4))));
    r9 = (r9 << 4);
    r5 = ((unsigned int)stack) + (384);
    r30 = r30 + (-1);
    v0 = *(const __vector4 *)(((const char *)(r8) + (-16)));
    r22 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    *(unsigned int *)(((const char *)(r10) + (int)(r11))) = (unsigned int)(r7);
    *(__vector4 *)(((const char *)(r9) + (int)(r5))) = v0;
L_823E7E04:
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r24) + (40))));
    r11 = r19;
    r9 = r20;
    r10 = r10 + (1);
    r10 = (r10 << 2);
    r31 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r18))));
    if (((r25) == (0))) goto L_823E7E4C;
    r10 = ((unsigned int)stack) + (176);
L_823E7E28:
    r8 = (unsigned int)(*(const unsigned int *)((r10)));
    if (((r8) == (r31))) goto L_823E7E48;
    r9 = r9 + (1);
    r10 = r10 + (4);
    if (((r9) < (r25))) goto L_823E7E28;
    goto L_823E7E4C;
L_823E7E48:
    r11 = r9;
L_823E7E4C:
    r9 = (r25 << 2);
    r8 = ((unsigned int)stack) + (176);
    r10 = (r25 << 4);
    r8 = r9 + r8;
    r9 = ((unsigned int)stack) + (496);
    r7 = (r11 << 2);
    r10 = r10 + r9;
    r9 = ((unsigned int)stack) + (176);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r8) + (-4))));
    r11 = (r11 << 4);
    r5 = ((unsigned int)stack) + (496);
    r25 = r25 + (-1);
    v0 = *(const __vector4 *)(((const char *)(r10) + (int)(r6)));
    *(unsigned int *)(((const char *)(r7) + (int)(r9))) = (unsigned int)(r8);
    *(__vector4 *)(((const char *)(r11) + (int)(r5))) = v0;
L_823E7E88:
    r10 = 7;
    r11 = ((unsigned int)stack) + (268);
    ctr = r10;
L_823E7E94:
    *(unsigned int *)(((char *)(r11) + (4))) = (unsigned int)(r20);
    *(unsigned int *)(((char *)(r11) + (8))) = (unsigned int)(r20);
    r11 = (unsigned int)(((char *)(r11) + (8)));
    if (--ctr != 0) goto L_823E7E94;
    r7 = ((unsigned int)stack) + (272);
    r6 = r25;
    r5 = ((unsigned int)stack) + (496);
    r4 = r30;
    r3 = ((unsigned int)stack) + (384);
    r3 = (unsigned int)fn_823DC098(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r10 = (unsigned int)(*(const unsigned int *)((r21)));
    r8 = r20;
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r11) <= (0))) goto L_823E7F90;
    r7 = r14 + (4);
L_823E7EDC:
    if (((r8) != (r17))) goto L_823E7EEC;
    *(unsigned int *)((r7)) = (unsigned int)(r20);
    goto L_823E7F6C;
L_823E7EEC:
    if (((r8) != (r22))) goto L_823E7EFC;
    *(unsigned int *)((r7)) = (unsigned int)(r31);
    goto L_823E7F6C;
L_823E7EFC:
    if (((r8) != (r16))) goto L_823E7F0C;
    *(unsigned int *)((r7)) = (unsigned int)(r15);
    goto L_823E7F6C;
L_823E7F0C:
    r9 = r19;
    r11 = r20;
    if (((r3) == (0))) goto L_823E7F50;
    r10 = ((unsigned int)stack) + (272);
L_823E7F20:
    r6 = (unsigned int)(*(const unsigned int *)((r10)));
    r5 = ((unsigned int)stack) + (208);
    r6 = (r6 << 2);
    r6 = (unsigned int)(*(const unsigned int *)(((const char *)(r6) + (int)(r5))));
    if (((r6) == (r8))) goto L_823E7F4C;
    r11 = r11 + (1);
    r10 = r10 + (8);
    if (((r11) < (r3))) goto L_823E7F20;
    goto L_823E7F50;
L_823E7F4C:
    r9 = r11;
L_823E7F50:
    r11 = (r9 << 3);
    r10 = ((unsigned int)stack) + (276);
    r9 = ((unsigned int)stack) + (176);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r9))));
    *(unsigned int *)((r7)) = (unsigned int)(r11);
L_823E7F6C:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r21) + (16))));
    r8 = r8 + (1);
    r10 = (unsigned int)(*(const unsigned int *)((r21)));
    r7 = r7 + (4);
    r11 = (r11 << 2);
    r11 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r10))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r8) < (r11))) goto L_823E7EDC;
L_823E7F90:
    r11 = (unsigned int)(*(const unsigned int *)((r18)));
    *(unsigned int *)((r14)) = (unsigned int)(r11);
    r12 = ((unsigned int)stack) + (-152);
    r3 = (unsigned int)__restfpr_28(r3, r4, r5);
    return f1;
}
