#include "xdk/vectorintrinsics.h"

extern void fn_822315A0();
extern int fn_8234C000();
extern int fn_8234D5A0();
extern int fn_8250DA48();
extern int fn_8255F0B8();
extern void fn_827F04B0();
extern void fn_827F0FB8();
extern int fn_827F1148();
extern void fn_827F2DD0();
extern int fn_827F46E8();
extern int fn_827F4818();
extern int fn_827F5AF8();
extern void fn_82811080();
extern int fn_82811400();
extern unsigned int fn_82511558[];
extern float lbl_821917A8;
extern unsigned int lbl_821B1C88[];
extern unsigned int lbl_8320A3E0[];
extern float ltcg_pool_0_0f;

double fn_822B80E8(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack_buf[592];
    unsigned char *stack = stack_buf + 128;
    unsigned int r4 = 0, r5 = 0, r6 = 0, r7 = 0, r9 = 0, r10 = 0, r11 = 0, r26 = 0, r27 = 0, r28 = 0, r29 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0, f31 = 0.0;
    unsigned int ctr = 0;

    *(double *)((stack + (-64))) = (double)(f31);
    r31 = r3;
    r3 = 396;
    r30 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4))));
    fn_827F04B0(r3);
    r26 = 0;
    if (((r3) == (0))) goto L_822B8128;
    r5 = 0;
    r4 = r30;
    r3 = (unsigned int)fn_827F1148(r3, r4, r5);
    r4 = r3;
    goto L_822B812C;
L_822B8128:
    r4 = r26;
L_822B812C:
    *(unsigned int *)(((char *)(r31) + (8))) = (unsigned int)(r4);
    r11 = (unsigned int)&ltcg_pool_0_0f;
    r7 = 0;
    r6 = 18;
    r3 = r30;
    f31 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    f1 = f31;
    fn_827F2DD0(r3);
    r4 = 8;
    r3 = ((unsigned int)stack) + (160);
    r3 = (unsigned int)fn_82811400(r3, r4, r5);
    r11 = (unsigned int)&lbl_8320A3E0;
    r5 = r3;
    r3 = (unsigned int)&lbl_8320A3E0;
    r4 = 432;
    fn_82811080(r3, r4, r5);
    if (((r3) == (0))) goto L_822B8184;
    r5 = 0;
    r4 = r30;
    r3 = (unsigned int)fn_8255F0B8(r3, r4, r5);
    goto L_822B8188;
L_822B8184:
    r3 = r26;
L_822B8188:
    r11 = (unsigned int)&fn_82511558;
    *(unsigned int *)(((char *)(r31) + (12))) = (unsigned int)(r3);
    r10 = r31 + (20);
    *(unsigned int *)(((char *)(r3) + (372))) = (unsigned int)(r26);
    r11 = (unsigned int)&fn_82511558;
    *(unsigned int *)(((char *)(r3) + (376))) = (unsigned int)(r10);
    r28 = 1;
    *(unsigned int *)(((char *)(r3) + (368))) = (unsigned int)(r11);
    r5 = 1;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    *(unsigned int *)(((char *)(r11) + (424))) = (unsigned int)(r28);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_827F0FB8(r3, r4, r5);
    r5 = 1;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r11 = r31 + (40);
    fn_827F0FB8(r3, r4, r5);
    r4 = 0;
    r3 = ((unsigned int)stack) + (208);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (44))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (12))));
    r3 = (unsigned int)fn_827F4818(r3, r4, r5);
    r11 = (unsigned int)&lbl_821917A8;
    *(float *)((stack + (224))) = (float)(f31);
    *(unsigned int *)((stack + (252))) = (unsigned int)(r28);
    r11 = (unsigned int)&lbl_821917A8;
    *(float *)((stack + (228))) = (float)(f31);
    r3 = 280;
    f0 = (double)(*(const float *)(((char *)(r11) + (12))));
    *(float *)((stack + (256))) = (float)(f0);
    r3 = (unsigned int)fn_827F46E8(r3, r4, r5);
    if (((r3) == (0))) goto L_822B8224;
    r4 = ((unsigned int)stack) + (208);
    r3 = (unsigned int)fn_8250DA48(r3, r4, r5);
    r4 = r3;
    goto L_822B8228;
L_822B8224:
    r4 = r26;
L_822B8228:
    *(unsigned int *)(((char *)(r31) + (16))) = (unsigned int)(r4);
    r5 = 1;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    fn_827F0FB8(r3, r4, r5);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (736))));
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (16))));
    r29 = r31 + (704);
    r27 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    if (((r6) == (0))) goto L_822B8314;
    r4 = 2;
    r3 = ((unsigned int)stack) + (96);
    r3 = (unsigned int)fn_827F4818(r3, r4, r5);
    r11 = 14;
    *(float *)((stack + (112))) = (float)(f31);
    *(unsigned int *)((stack + (144))) = (unsigned int)(r28);
    *(float *)((stack + (116))) = (float)(f31);
    *(unsigned int *)((stack + (148))) = (unsigned int)(r11);
    r3 = 244;
    r3 = (unsigned int)fn_827F46E8(r3, r4, r5);
    r30 = r3;
    if (((r30) == (0))) goto L_822B82C0;
    r4 = ((unsigned int)stack) + (96);
    r3 = r30;
    r3 = (unsigned int)fn_827F5AF8(r3, r4);
    r11 = (unsigned int)&lbl_821B1C88;
    *(unsigned int *)(((char *)(r30) + (232))) = (unsigned int)(r26);
    r11 = (unsigned int)&lbl_821B1C88;
    *(unsigned int *)((r30)) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (144))));
    *(unsigned int *)(((char *)(r30) + (236))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (148))));
    *(unsigned __int64 *)((stack + (80))) = (unsigned __int64)(r11);
    f0 = (double)(*(const double *)((stack + (80))));
    f0 = ((double)(float)(f0));
    *(float *)(((char *)(r30) + (240))) = (float)(f0);
    goto L_822B82C4;
L_822B82C0:
    r30 = r26;
L_822B82C4:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    if (((r30) == (r3))) goto L_822B82F0;
    if (((r3) == (0))) goto L_822B82EC;
    r11 = (unsigned int)(*(const unsigned int *)((r3)));
    r4 = 1;
    r11 = (unsigned int)(*(const unsigned int *)((r11)));
    ctr = r11;
    r3 = ((unsigned int (*)())ctr)();
L_822B82EC:
    *(unsigned int *)(((char *)(r29) + (36))) = (unsigned int)(r30);
L_822B82F0:
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (32))));
    r3 = r27;
    fn_827F0FB8(r3, r4, r5);
    r5 = 1;
    r3 = r27;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
    fn_827F0FB8(r3, r4, r5);
    r5 = (unsigned int)(*(const unsigned int *)(((char *)(r29) + (36))));
L_822B8314:
    r3 = r31 + (336);
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r3 = (unsigned int)fn_8234C000(r3, r4, r5);
    r30 = r31 + (808);
    r5 = r3;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (8))));
    r4 = 1;
    r3 = ((unsigned int)stack) + (160);
    r6 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = (unsigned int)fn_827F4818(r3, r4, r5);
    *(float *)((stack + (176))) = (float)(f31);
    *(unsigned int *)((stack + (204))) = (unsigned int)(r28);
    *(float *)((stack + (180))) = (float)(f31);
    r4 = ((unsigned int)stack) + (160);
    r3 = ((unsigned int)stack) + (88);
    r3 = (unsigned int)fn_8234D5A0(r3, r4, r5);
    r9 = ((unsigned int)stack) + (80);
    r10 = r26;
    r11 = r26;
    if (((r9) == (r3))) goto L_822B8378;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (4))));
    *(unsigned int *)(((char *)(r3) + (4))) = (unsigned int)(r26);
    r10 = (unsigned int)(*(const unsigned int *)((r3)));
    *(unsigned int *)((r3)) = (unsigned int)(r26);
L_822B8378:
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (16))));
    *(unsigned int *)(((char *)(r30) + (16))) = (unsigned int)(r11);
    *(unsigned int *)(((char *)(r30) + (12))) = (unsigned int)(r10);
    if (((r3) == (0))) goto L_822B8390;
    fn_822315A0(r3);
L_822B8390:
    r3 = (unsigned int)(*(const unsigned int *)((stack + (92))));
    if (((r3) == (0))) goto L_822B83A0;
    fn_822315A0(r3);
L_822B83A0:
    r5 = 0;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (4))));
    r3 = r31;
    fn_827F0FB8(r3, r4, r5);
    r5 = 1;
    r3 = r31;
    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (12))));
    fn_827F0FB8(r3, r4, r5);
    f31 = (double)(*(const double *)((stack + (-64))));
    return f1;
}
