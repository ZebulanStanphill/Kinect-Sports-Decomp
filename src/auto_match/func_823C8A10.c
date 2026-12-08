#include "xdk/vectorintrinsics.h"

extern int __restvmx_124();
extern int fn_82250A18();
extern int fn_822AA718();
extern int fn_82368F90();
extern int fn_82539B80(__vector4, __vector4, __vector4, __vector4);
extern int fn_8253A918();
extern int fn_8255A1C8();
extern int fn_8255C890();
extern float lbl_821922C0;
extern unsigned int lbl_832975B0[];
extern float ltcg_pool_0_0f;

__vector4 fn_823C8A10(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[624];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r12 = 0, r23 = 0, r24 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, f13 = 0.0, f29 = 0.0, f30 = 0.0, f31 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v9, v10, v11, v12, v13, v65, v77, v124, v125, v126, v127;

    *(double *)((stack + (-104))) = (double)(f29);
    *(double *)((stack + (-96))) = (double)(f30);
    *(double *)((stack + (-88))) = (double)(f31);
    r12 = ((unsigned int)stack) + (-112);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (556))));
    r31 = r3;
    if (((r11) == (0))) goto L_823C8C5C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r28 = 0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = r9 - r10;
    r10 = (r10 & 0xFFFFFFFCu);
    if (((int)(r10) <= (int)(0))) goto L_823C8C5C;
    r10 = (unsigned int)&lbl_821922C0;
    r9 = (unsigned int)&ltcg_pool_0_0f;
    r10 = (unsigned int)&lbl_821922C0;
    r25 = r3 + (496);
    r24 = r3 + (448);
    r30 = 0;
    f30 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    r26 = 720;
    f29 = (double)(*(const float *)(((char *)(r10) + (16))));
    r23 = (unsigned int)&lbl_832975B0;
L_823C8A88:
    r11 = r30 + r11;
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (644))));
    r3 = (unsigned int)fn_8255C890(r3, r4, r5);
    r11 = ((unsigned int)stack) + (80);
    v1 = v77;
    f2 = (double)(*(const float *)(((char *)(r25) + (4))));
    v126 = v65;
    f1 = (double)(*(const float *)((r25)));
    f3 = f29;
    v127 = *(const __vector4 *)(r24);
    *(__vector4 *)(r11) = v127;
    r3 = (unsigned int)fn_8255A1C8(r3, r4, r5);
    v0 = __vxor(v1, v126);
    r11 = ((unsigned int)stack) + (144);
    r5 = ((unsigned int)stack) + (112);
    r4 = ((unsigned int)stack) + (96);
    r3 = ((unsigned int)stack) + (80);
    v0 = __vaddfp(v127, v0);
    *(__vector4 *)(r11) = v0;
    r3 = (unsigned int)fn_8253A918(r3, r4, r5);
    if (((r3) != (0))) goto L_823C8B8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    v0 = __vspltisw(0x1);
    r3 = ((unsigned int)stack) + (160);
    v126 = __vcfsx(v0, 0x1);
    v0 = *(const __vector4 *)(((const char *)(r26) + (int)(r11)));
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    v125 = __vsubfp(v0, v127);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    v124 = __vmsum3fp(v125, v125);
    v127 = __vrsqrtefp(v124);
    r3 = (unsigned int)fn_822AA718(r3, r4, r5);
    v0 = __vmulfp(v124, v126);
    v11 = v126;
    v13 = __vmulfp(v127, v127);
    v10 = __vspltisw(0x0);
    v12 = v124;
    v9 = *(const __vector4 *)(r3);
    r11 = ((unsigned int)stack) + (128);
    v10 = __vcmpeqfp(v124, v10);
    v0 = v11;
    v0 = __vmaddfp(v0, v127, v127);
    v0 = __vmulfp(v125, v0);
    v13 = __vsel(v0, v12, v10);
    v0 = __vmsum3fp(v13, v9);
    *(__vector4 *)(r11) = v0;
    f0 = (double)(*(const float *)((stack + (128))));
    if (((f0) <= (f30))) goto L_823C8B8C;
    r6 = ((unsigned int)stack) + (112);
    r5 = ((unsigned int)stack) + (96);
    r4 = ((unsigned int)stack) + (144);
    r3 = ((unsigned int)stack) + (80);
    r3 = (unsigned int)fn_82539B80(v1, v2, v3, v4);
    if (((r3) == (0))) goto L_823C8B8C;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (656))));
    r29 = 1;
    if (((r11) != (24))) goto L_823C8B90;
L_823C8B8C:
    r29 = 0;
L_823C8B90:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    f31 = f30;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (84))));
    r10 = r10 + (-11);
    if (((r29) == (0))) goto L_823C8BE8;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r3 = ((unsigned int)stack) + (176);
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    r4 = (unsigned int)(*(const unsigned int *)(((const char *)(r11) + (int)(r30))));
    r3 = (unsigned int)fn_822AA718(r3, r4, r5);
    f0 = (double)(*(const float *)(((char *)(r3) + (8))));
    f13 = (double)(*(const float *)((stack + (88))));
    if (((f0) <= (f30))) goto L_823C8BDC;
    f0 = (double)(*(const float *)((stack + (104))));
    goto L_823C8BE0;
L_823C8BDC:
    f0 = (double)(*(const float *)((stack + (120))));
L_823C8BE0:
    f0 = (double)(float)(f0 - f13);
    f31 = (f0 < 0.0 ? -f0 : f0);
L_823C8BE8:
    if (((r11) != (0))) goto L_823C8BFC;
    r3 = (unsigned int)fn_82250A18(r3, r4, r5);
    r11 = r3;
L_823C8BFC:
    r11 = (unsigned int)(*(const unsigned char *)(((char *)(r11) + (4))));
    if (((r11) == (0))) goto L_823C8C10;
    r4 = 0;
    goto L_823C8C18;
L_823C8C10:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (44))));
L_823C8C18:
    r7 = r27;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r6 = r29;
    f1 = f31;
    r5 = r28;
    r3 = (unsigned int)fn_82368F90(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (576))));
    r28 = r28 + (1);
    r26 = r26 + (16);
    r30 = r30 + (4);
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = r9 - r10;
    r10 = (unsigned int)((int)r10 >> 2);
    if (((int)(r28) < (int)(r10))) goto L_823C8A88;
L_823C8C5C:
    r12 = ((unsigned int)stack) + (-112);
    r3 = (unsigned int)__restvmx_124(r3, r4, r5);
    f29 = (double)(*(const double *)((stack + (-104))));
    f30 = (double)(*(const double *)((stack + (-96))));
    f31 = (double)(*(const double *)((stack + (-88))));
    return v1;
}
