#include "xdk/vectorintrinsics.h"

extern int fn_8251E4D0();
extern int fn_8259A230();
extern int fn_82A1BB18();
extern int fn_82D95480();
extern double lbl_821954B0;

double fn_825A63C0(unsigned int r3, unsigned int r4)
{
    __declspec(align(16)) unsigned char stack_buf[400];
    unsigned char *stack = stack_buf + 128;
    unsigned int r5 = 0, r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f13 = 0.0;
    __vector4 v0, v11, v12, v13, v65;

    r11 = (unsigned int)(*(const unsigned int *)((r4)));
    r30 = r3;
    r31 = r4;
    if (((r11) != (0))) goto L_825A63EC;
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (4))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r4) + (8))));
    goto L_825A63F4;
L_825A63EC:
    r26 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
L_825A63F4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (308))));
    if (((r11) == (0))) goto L_825A6428;
    if (((r11) == (r27))) goto L_825A6414;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    if (((r11) != (r10))) goto L_825A6428;
L_825A6414:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (15))));
    r10 = r10 | 0x8u;
    *(unsigned char *)(((char *)(r11) + (15))) = (unsigned char)(r10);
    goto L_825A6938;
L_825A6428:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (312))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (316))));
    if (((r11) == (r10))) goto L_825A6464;
    r9 = (r10 & 0xFFFFFFFFu);
    goto L_825A645C;
L_825A6440:
    r10 = (unsigned int)(*(const unsigned int *)((r11)));
    if (((r10) == (r27))) goto L_825A6414;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (12))));
    if (((r10) == (r8))) goto L_825A6414;
    r11 = r11 + (4);
L_825A645C:
    if (((r11) != (r9))) goto L_825A6440;
L_825A6464:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    if (((r11) < (1))) goto L_825A67C8;
    if (((r11) >= (3))) goto L_825A6938;
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (29))));
    if (((r11) == (0))) goto L_825A6690;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (0))) goto L_825A6498;
    f1 = (double)(*(const float *)((r11)));
    goto L_825A64B0;
L_825A6498:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = r4 + (320);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = r3 + (320);
    r3 = (unsigned int)fn_82D95480(r3, r4, r5);
L_825A64B0:
    f0 = (double)(*(const float *)(((char *)(r30) + (364))));
    f0 = (-f0);
    if (((f1) >= (f0))) goto L_825A6690;
    r3 = (unsigned int)fn_82A1BB18();
    r3 = (unsigned int)fn_8259A230(r3, r4, r5);
    r29 = r30 + (4);
    if (((r3) == (3))) goto L_825A64D8;
    r29 = r30 + (24);
L_825A64D8:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r29) + (16))));
    if (((r11) >= (16))) goto L_825A6938;
    r30 = (unsigned int)(*(const unsigned int *)((r29)));
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (4))));
    goto L_825A653C;
L_825A64F0:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (64))));
    if (((r11) != (r27))) goto L_825A6538;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (0))) goto L_825A6510;
    f1 = (double)(*(const float *)((r11)));
    goto L_825A6528;
L_825A6510:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = r4 + (320);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = r3 + (320);
    r3 = (unsigned int)fn_82D95480(r3, r4, r5);
L_825A6528:
    f0 = (f1 < 0.0 ? -f1 : f1);
    f13 = (double)(*(const float *)(((char *)(r30) + (68))));
    if (((f0) < (f13))) goto L_825A6938;
L_825A6538:
    r30 = r30 + (96);
L_825A653C:
    if (((r30) < (r28))) goto L_825A64F0;
    r3 = r29;
    r3 = (unsigned int)fn_8251E4D0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r3) = v0;
    r30 = r3;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r11 = 16;
    v0 = *(const __vector4 *)(((const char *)(r10) + (16)));
    if (((r26) == (r11))) goto L_825A657C;
    v0 = __vxor(v0, v65);
L_825A657C:
    *(__vector4 *)(((const char *)(r30) + (int)(r11))) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r10 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r10) + (132))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (13))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r30) + (72))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (0))) goto L_825A65C0;
    f1 = (double)(*(const float *)((r11)));
    goto L_825A65D8;
L_825A65C0:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = r4 + (320);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = r3 + (320);
    r3 = (unsigned int)fn_82D95480(r3, r4, r5);
L_825A65D8:
    f0 = (f1 < 0.0 ? -f1 : f1);
    *(float *)(((char *)(r30) + (68))) = (float)(f0);
    r9 = r27 + (224);
    r10 = 96;
    r6 = r9 + (224);
    r7 = r30 + (32);
    r11 = 208;
    r8 = r26 + (224);
    r29 = 0;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v0 = *(const __vector4 *)(((const char *)(r9) + (96)));
    v13 = *(const __vector4 *)(r6);
    r6 = r30 + (48);
    v12 = __vpermwi(v13, 135);
    v13 = __vpermwi(v13, 99);
    v11 = *(const __vector4 *)(r5);
    v0 = __vsubfp(v11, v0);
    v11 = __vpermwi(v0, 99);
    r5 = r8 + (224);
    v0 = __vpermwi(v0, 135);
    v12 = __vmulfp(v12, v11);
    v0 = __vmulfp(v13, v0);
    v0 = __vsubfp(v0, v12);
    *(__vector4 *)(r7) = v0;
    v13 = *(const __vector4 *)(((const char *)(r9) + (208)));
    v0 = __vaddfp(v0, v13);
    *(__vector4 *)(r7) = v0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v0 = *(const __vector4 *)(((const char *)(r8) + (96)));
    v13 = *(const __vector4 *)(r5);
    v12 = __vpermwi(v13, 135);
    v11 = *(const __vector4 *)(r9);
    v0 = __vsubfp(v11, v0);
    v11 = __vpermwi(v0, 99);
    v0 = __vpermwi(v0, 135);
    v13 = __vpermwi(v13, 99);
    v12 = __vmulfp(v12, v11);
    v0 = __vmulfp(v13, v0);
    v0 = __vsubfp(v0, v12);
    *(__vector4 *)(r6) = v0;
    v13 = *(const __vector4 *)(((const char *)(r8) + (208)));
    v0 = __vaddfp(v0, v13);
    *(__vector4 *)(r6) = v0;
    *(unsigned int *)(((char *)(r30) + (76))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r29);
    goto L_825A6938;
L_825A6690:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r31) + (28))));
    if (((r11) == (0))) goto L_825A6938;
    r3 = (unsigned int)fn_82A1BB18();
    r3 = (unsigned int)fn_8259A230(r3, r4, r5);
    r3 = r30 + (44);
    if (((r3) == (3))) goto L_825A66B4;
    r3 = r30 + (64);
L_825A66B4:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r9 = 1;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (376))));
    r29 = 0;
    r7 = r26 - r11;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    r8 = r7 + (-1);
    if (((r8) != (0))) goto L_825A6704;
    goto L_825A66F4;
L_825A66E4:
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (64))));
    if (((r8) == (r27))) goto L_825A6700;
    r11 = r11 + (80);
L_825A66F4:
    if (((r11) < (r10))) goto L_825A66E4;
    goto L_825A6704;
L_825A6700:
    r9 = r29;
L_825A6704:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r3) + (16))));
    if (((r11) >= (16))) goto L_825A6938;
    if (((r9) == (0))) goto L_825A6938;
    r3 = (unsigned int)fn_8251E4D0(r3, r4, r5);
    *(unsigned int *)(((char *)(r3) + (72))) = (unsigned int)(r29);
    *(unsigned int *)(((char *)(r3) + (64))) = (unsigned int)(r27);
    r11 = 16;
    *(unsigned int *)(((char *)(r3) + (68))) = (unsigned int)(r29);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v0 = *(const __vector4 *)(((const char *)(r10) + (16)));
    if (((r30) == (0))) goto L_825A6740;
    v0 = __vxor(v0, v65);
L_825A6740:
    *(__vector4 *)(((const char *)(r3) + (int)(r11))) = v0;
    r9 = r27 + (224);
    r10 = 96;
    r6 = r9 + (224);
    r7 = r3 + (32);
    r11 = 208;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v0 = *(const __vector4 *)(r8);
    r8 = r26 + (224);
    *(__vector4 *)(r3) = v0;
    r5 = r8 + (224);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v0 = *(const __vector4 *)(((const char *)(r9) + (96)));
    v13 = *(const __vector4 *)(r6);
    v12 = __vpermwi(v13, 135);
    v11 = *(const __vector4 *)(r4);
    v0 = __vsubfp(v11, v0);
    v11 = __vpermwi(v0, 99);
    r6 = r3 + (48);
    v0 = __vpermwi(v0, 135);
    v13 = __vpermwi(v13, 99);
    v12 = __vmulfp(v12, v11);
    v0 = __vmulfp(v13, v0);
    v0 = __vsubfp(v0, v12);
    *(__vector4 *)(r7) = v0;
    v13 = *(const __vector4 *)(((const char *)(r9) + (208)));
    v0 = __vaddfp(v0, v13);
    *(__vector4 *)(r7) = v0;
    v0 = *(const __vector4 *)(((const char *)(r8) + (96)));
    v13 = *(const __vector4 *)(r5);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v11 = *(const __vector4 *)(r9);
    v0 = __vsubfp(v11, v0);
    goto L_825A690C;
L_825A67C8:
    r3 = (unsigned int)fn_82A1BB18();
    r3 = (unsigned int)fn_8259A230(r3, r4, r5);
    if (((r3) != (3))) goto L_825A67E4;
    r11 = r30 + (192);
    r30 = r30 + (96);
    goto L_825A67EC;
L_825A67E4:
    r11 = r30 + (304);
    r30 = r30 + (208);
L_825A67EC:
    r10 = (unsigned int)(*(const unsigned char *)((r11)));
    if (((r10) != (0))) goto L_825A6938;
    r10 = 1;
    *(unsigned char *)((r11)) = (unsigned char)(r10);
    *(unsigned int *)(((char *)(r30) + (64))) = (unsigned int)(r27);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v0 = *(const __vector4 *)(r11);
    *(__vector4 *)(r30) = v0;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r11 = 16;
    v0 = *(const __vector4 *)(((const char *)(r10) + (16)));
    if (((r26) == (r11))) goto L_825A682C;
    v0 = __vxor(v0, v65);
L_825A682C:
    *(__vector4 *)(((const char *)(r30) + (int)(r11))) = v0;
    r10 = (unsigned int)&lbl_821954B0;
    r10 = (unsigned int)&lbl_821954B0;
    f0 = (double)(*(const float *)(((char *)(r10) + (132))));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (24))));
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (13))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f13 = (double)(*(const double *)((stack + (80))));
    f13 = ((double)(float)(f13));
    f0 = (double)(float)(f13 * f0);
    *(float *)(((char *)(r30) + (72))) = (float)(f0);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (32))));
    if (((r11) == (0))) goto L_825A6870;
    f1 = (double)(*(const float *)((r11)));
    goto L_825A6888;
L_825A6870:
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r6 = r4 + (320);
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    r5 = r3 + (320);
    r3 = (unsigned int)fn_82D95480(r3, r4, r5);
L_825A6888:
    *(float *)(((char *)(r30) + (68))) = (float)(f1);
    r9 = r27 + (224);
    r29 = 0;
    r5 = r9 + (224);
    *(unsigned int *)(((char *)(r30) + (76))) = (unsigned int)(r29);
    r10 = 96;
    *(unsigned int *)(((char *)(r30) + (80))) = (unsigned int)(r29);
    r7 = r30 + (32);
    r11 = 208;
    r8 = r26 + (224);
    r6 = r30 + (48);
    r4 = r8 + (224);
    v0 = *(const __vector4 *)(r5);
    v13 = *(const __vector4 *)(((const char *)(r9) + (96)));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v12 = *(const __vector4 *)(r5);
    v13 = __vsubfp(v12, v13);
    v12 = __vpermwi(v0, 135);
    v11 = __vpermwi(v13, 99);
    v0 = __vpermwi(v0, 99);
    v13 = __vpermwi(v13, 135);
    v12 = __vmulfp(v12, v11);
    v0 = __vmulfp(v0, v13);
    v0 = __vsubfp(v0, v12);
    *(__vector4 *)(r7) = v0;
    v13 = *(const __vector4 *)(((const char *)(r9) + (208)));
    v0 = __vaddfp(v0, v13);
    *(__vector4 *)(r7) = v0;
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (20))));
    v0 = *(const __vector4 *)(((const char *)(r8) + (96)));
    v13 = *(const __vector4 *)(r4);
    v12 = *(const __vector4 *)(r9);
    v0 = __vsubfp(v12, v0);
L_825A690C:
    v11 = __vpermwi(v0, 99);
    v12 = __vpermwi(v13, 135);
    v0 = __vpermwi(v0, 135);
    v13 = __vpermwi(v13, 99);
    v12 = __vmulfp(v12, v11);
    v0 = __vmulfp(v13, v0);
    v0 = __vsubfp(v0, v12);
    *(__vector4 *)(r6) = v0;
    v13 = *(const __vector4 *)(((const char *)(r8) + (int)(r11)));
    v0 = __vaddfp(v0, v13);
    *(__vector4 *)(r6) = v0;
L_825A6938:
    return f1;
}
