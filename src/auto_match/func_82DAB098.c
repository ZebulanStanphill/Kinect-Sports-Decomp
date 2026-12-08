#include "xdk/vectorintrinsics.h"

extern void fn_82DAD288();
extern void fn_82DAEFD0();

__vector4 fn_82DAB098(unsigned int r3, unsigned int r4, unsigned int r5, unsigned int r6, unsigned int r7, unsigned int r8, unsigned int r9)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r10 = 0, r11 = 0, r25 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0;
    __vector4 v0, v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    unsigned int ctr = 0;

    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r29 = 96;
    r28 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (20))));
    v0 = *(const __vector4 *)(r9);
    r11 = r30 + (224);
    r10 = r28 + (224);
    r26 = r9;
    r27 = r7;
    r9 = r11 + (224);
    v13 = *(const __vector4 *)(((const char *)(r11) + (96)));
    r7 = r10 + (224);
    v12 = *(const __vector4 *)(((const char *)(r10) + (96)));
    v11 = __vsubfp(v0, v13);
    v10 = __vsubfp(v0, v12);
    r31 = r3;
    r3 = 208;
    v9 = *(const __vector4 *)(r9);
    r25 = 16;
    v8 = *(const __vector4 *)(r7);
    v7 = __vpermwi(v9, 135);
    v6 = __vpermwi(v9, 99);
    r9 = 1;
    v4 = __vpermwi(v8, 135);
    v2 = __vpermwi(v8, 99);
    v5 = *(const __vector4 *)(((const char *)(r11) + (208)));
    v3 = *(const __vector4 *)(((const char *)(r10) + (208)));
    r10 = ((unsigned int)stack) + (80);
    v1 = *(const __vector4 *)(((const char *)(r26) + (16)));
    r11 = 0;
    v31 = __vpermwi(v11, 99);
    v30 = __vpermwi(v11, 135);
    v29 = __vpermwi(v10, 99);
    v28 = __vpermwi(v10, 135);
    v27 = __vmulfp(v7, v31);
    v26 = __vmulfp(v6, v30);
    v25 = __vmulfp(v4, v29);
    v24 = __vmulfp(v2, v28);
    v23 = __vsubfp(v26, v27);
    v22 = __vsubfp(v24, v25);
    v21 = __vaddfp(v23, v5);
    v20 = __vaddfp(v22, v3);
    v19 = __vsubfp(v20, v21);
    v18 = __vmsum3fp(v19, v1);
    __stvewx(v18, (void *)(r10), (int)(0));
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    f0 = (double)(*(const float *)((stack + (80))));
    *(unsigned int *)((stack + (96))) = (unsigned int)(r4);
    *(unsigned int *)((stack + (100))) = (unsigned int)(r5);
    *(float *)((stack + (124))) = (float)(f0);
    *(unsigned int *)((stack + (104))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r26);
    *(unsigned int *)((stack + (116))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (120))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r31);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r27);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r11);
    *(unsigned short *)((stack + (144))) = (unsigned short)(r11);
    if (((r7) != (0))) goto L_82DAB198;
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r31) + (18))));
L_82DAB198:
    *(unsigned short *)((stack + (146))) = (unsigned short)(r11);
    r4 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    fn_82DAEFD0(r3, r4);
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r30) + (516))));
    if (((r11) == (0))) goto L_82DAB1C0;
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    fn_82DAD288(r3, r4);
L_82DAB1C0:
    r11 = (unsigned int)(*(const unsigned short *)(((char *)(r28) + (516))));
    if (((r11) == (0))) goto L_82DAB1D8;
    r4 = ((unsigned int)stack) + (96);
    r3 = r28;
    fn_82DAD288(r3, r4);
L_82DAB1D8:
    r11 = (unsigned int)(*(const unsigned int *)((stack + (128))));
    if (((r11) != (1))) goto L_82DAB20C;
    r11 = (unsigned int)(*(const unsigned int *)((r31)));
    r4 = 0;
    r3 = r31;
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r27) + (4))));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (20))));
    ctr = r10;
    r3 = ((unsigned int (*)())ctr)();
    r3 = -1;
    return v1;
L_82DAB20C:
    r11 = (unsigned int)(*(const unsigned short *)((stack + (146))));
    r3 = 0;
    *(unsigned short *)(((char *)(r31) + (24))) = (unsigned short)(r11);
    return v1;
}
