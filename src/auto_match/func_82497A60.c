#include "xdk/vectorintrinsics.h"

extern int fn_824973B0();
extern int fn_824982A0();
extern unsigned int lbl_821BEBB0[];

void fn_82497A60(unsigned int r3, unsigned int r4, unsigned int r5)
{
    __declspec(align(16)) unsigned char stack_buf[480];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f9 = 0.0, f10 = 0.0, f11 = 0.0, f12 = 0.0, f13 = 0.0;
    __vector4 v0, v9, v10, v11, v12, v13;

    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (556))));
    r30 = r5;
    *(unsigned int *)((stack + (260))) = (unsigned int)(r5);
    r9 = 160;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r5);
    r8 = 176;
    r7 = ((unsigned int)stack) + (104);
    r10 = 4;
    r5 = (unsigned int)(*(const unsigned int *)((r11)));
    r6 = ((unsigned int)stack) + (104);
    r11 = 8;
    r29 = ((unsigned int)stack) + (104);
    r28 = ((unsigned int)stack) + (116);
    r27 = ((unsigned int)stack) + (116);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r5) + (4))));
    r26 = ((unsigned int)stack) + (116);
    r31 = r3 + (36);
    r4 = ((unsigned int)stack) + (260);
    r3 = r31;
    v0 = *(const __vector4 *)(((const char *)(r5) + (160)));
    v13 = *(const __vector4 *)(((const char *)(r5) + (176)));
    v12 = __vspltw(v0, 0x0);
    v11 = __vspltw(v0, 0x1);
    v0 = __vspltw(v0, 0x2);
    v10 = __vspltw(v13, 0x0);
    v9 = __vspltw(v13, 0x1);
    v13 = __vspltw(v13, 0x2);
    __stvewx(v12, (void *)(r7), (int)(0));
    __stvewx(v11, (void *)(r6), (int)(4));
    __stvewx(v0, (void *)(r29), (int)(8));
    __stvewx(v10, (void *)(r28), (int)(0));
    __stvewx(v9, (void *)(r27), (int)(4));
    __stvewx(v13, (void *)(r26), (int)(8));
    r3 = (unsigned int)fn_824973B0(r3, r4);
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r10 = (r3 << 3);
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    r10 = r10 + r11;
    r9 = (unsigned int)(*(const unsigned int *)((r10)));
    r11 = r9;
L_82497B0C:
    if (((r9) != (r8))) goto L_82497B1C;
    r7 = r8;
    goto L_82497B24;
L_82497B1C:
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (4))));
    r7 = (unsigned int)(*(const unsigned int *)((r7)));
L_82497B24:
    if (((r11) == (r7))) goto L_82497B40;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (8))));
    if (((r7) == (r30))) goto L_82497B44;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    goto L_82497B0C;
L_82497B40:
    r11 = r8;
L_82497B44:
    if (((r11) != (r8))) goto L_82497BA8;
    r4 = r31;
    r11 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r9 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    r10 = (unsigned int)&lbl_821BEBB0;
    r7 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    r8 = 0;
    r6 = (unsigned int)(*(const unsigned int *)((stack + (116))));
    r10 = (unsigned int)&lbl_821BEBB0;
    r29 = (unsigned int)(*(const unsigned int *)((stack + (120))));
    r5 = ((unsigned int)stack) + (128);
    r31 = (unsigned int)(*(const unsigned int *)((stack + (124))));
    r3 = ((unsigned int)stack) + (80);
    *(unsigned int *)((stack + (128))) = (unsigned int)(r30);
    *(unsigned int *)((stack + (136))) = (unsigned int)(r8);
    *(unsigned int *)((stack + (132))) = (unsigned int)(r10);
    *(unsigned int *)((stack + (140))) = (unsigned int)(r11);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r7);
    *(unsigned int *)((stack + (152))) = (unsigned int)(r6);
    *(unsigned int *)((stack + (156))) = (unsigned int)(r29);
    *(unsigned int *)((stack + (160))) = (unsigned int)(r31);
    r3 = (unsigned int)fn_824982A0(r3, r4, r5);
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
L_82497BA8:
    r9 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    f0 = (double)(*(const float *)((stack + (104))));
    f13 = (double)(*(const float *)((stack + (108))));
    r10 = r11 + (12);
    f12 = (double)(*(const float *)((stack + (112))));
    f11 = (double)(*(const float *)((stack + (116))));
    f10 = (double)(*(const float *)((stack + (120))));
    *(unsigned int *)(((char *)(r11) + (16))) = (unsigned int)(r9);
    f9 = (double)(*(const float *)((stack + (124))));
    *(float *)(((char *)(r11) + (20))) = (float)(f0);
    *(float *)(((char *)(r11) + (24))) = (float)(f13);
    *(float *)(((char *)(r11) + (28))) = (float)(f12);
    *(float *)(((char *)(r11) + (32))) = (float)(f11);
    *(float *)(((char *)(r11) + (36))) = (float)(f10);
    *(float *)(((char *)(r11) + (40))) = (float)(f9);
    return;
}
