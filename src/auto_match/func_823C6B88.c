#include "xdk/vectorintrinsics.h"

extern void fn_822ABBF0();
extern int fn_82359558();
extern int fn_8236C288();
extern int fn_823C9098();
extern float fn_8255A070(__vector4);
extern unsigned int lbl_821AC4A4[];
extern unsigned int lbl_821B2FB8[];
extern unsigned int lbl_831D2D90[];
extern float ltcg_pool_0_0f;

__vector4 fn_823C6B88(unsigned int r3)
{
    __declspec(align(16)) unsigned char stack[224];
    unsigned int r4, r6, r7, r8, r9, r10, r11, r27, r28, r29, r30, r31;
    double f0, f1, f2, f3;
    __vector4 v0, v1, v2, v8, v9, v10, v11, v12, v13, v65, v126, v127;

    r4 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (16))));
    r30 = r3;
    r3 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (576))));
    r3 = (unsigned int)fn_82359558(r3, r4);
    if (((r3) == (0))) goto L_823C6D78;
    r11 = (unsigned int)&lbl_821B2FB8;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r3) + (28))));
    r9 = 0;
    r11 = (unsigned int)&lbl_821B2FB8;
    *(unsigned int *)((stack + (100))) = (unsigned int)(r9);
    r4 = ((unsigned int)stack) + (96);
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((r10)));
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r10) + (16))));
    r10 = (r10 << 2);
    r3 = (unsigned int)(*(const unsigned int *)(((const char *)(r10) + (int)(r11))));
    fn_822ABBF0(r3, r4);
    r11 = (unsigned int)&lbl_821AC4A4;
    r28 = (unsigned int)(*(const unsigned int *)((stack + (100))));
    r11 = (unsigned int)&lbl_821AC4A4;
    *(unsigned int *)((stack + (96))) = (unsigned int)(r11);
    if (((r28) == (0))) goto L_823C6D78;
    r31 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (576))));
    r29 = 448;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (496))));
    r10 = ((unsigned int)stack) + (128);
    r9 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (500))));
    r27 = 128;
    r8 = (unsigned int)(*(const unsigned int *)(((char *)(r30) + (504))));
    r3 = r31;
    r7 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (4004))));
    v0 = *(const __vector4 *)(((const char *)(r30) + (448)));
    *(unsigned int *)((stack + (104))) = (unsigned int)(r11);
    *(__vector4 *)(r10) = v0;
    *(unsigned int *)((stack + (108))) = (unsigned int)(r9);
    *(unsigned int *)((stack + (112))) = (unsigned int)(r8);
    if (((r7) != (0))) goto L_823C6C60;
    r4 = 16;
    r3 = (unsigned int)fn_8236C288(r3, r4);
    if (((r3) != (0))) goto L_823C6C70;
    r11 = 3952;
    v0 = *(const __vector4 *)(((const char *)(r31) + (3952)));
    goto L_823C6C84;
L_823C6C60:
    r4 = 13;
    r3 = (unsigned int)fn_8236C288(r3, r4);
    if (((r3) == (0))) goto L_823C6C78;
L_823C6C70:
    v0 = *(const __vector4 *)(((const char *)(r3) + (int)(r27)));
    goto L_823C6C84;
L_823C6C78:
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r31) + (3600))));
    r10 = 80;
    v0 = *(const __vector4 *)(((const char *)(r11) + (80)));
L_823C6C84:
    r10 = (unsigned int)&lbl_831D2D90;
    r11 = (unsigned int)(*(const unsigned int *)(((char *)(r28) + (36))));
    r9 = r29;
    r31 = (unsigned int)&lbl_831D2D90;
    r8 = 444;
    r10 = (unsigned int)&ltcg_pool_0_0f;
    r7 = 452;
    r29 = (unsigned int)&ltcg_pool_0_0f;
    v13 = __lvlx((const void *)(r31), (int)(r9));
    v126 = __lvlx((const void *)(r31), (int)(444));
    v126 = __vrlimi(v126, v13, 0x4, 3);
    v13 = __lvlx((const void *)(r31), (int)(452));
    v12 = __lvlx((const void *)(r29), (int)(0));
    v13 = __vrlimi(v13, v12, 0x4, 3);
    v126 = __vrlimi(v126, v13, 0x3, 2);
    if (((r11) == (0))) goto L_823C6CE0;
    r10 = (unsigned int)(*(const unsigned int *)(((char *)(r11) + (352))));
    if (((r10) == (0))) goto L_823C6CE0;
    r10 = 304;
    v127 = *(const __vector4 *)(((const char *)(r11) + (304)));
    goto L_823C6CE4;
L_823C6CE0:
    v127 = *(const __vector4 *)(((const char *)(r28) + (int)(r27)));
L_823C6CE4:
    v8 = __vsubfp(v0, v127);
    v0 = __vspltisw(0x1);
    v12 = __vspltisw(0x0);
    v10 = __vcfsx(v0, 0x1);
    v9 = __vmsum3fp(v8, v8);
    v0 = __vrsqrtefp(v9);
    v11 = v9;
    v13 = __vmulfp(v9, v10);
    v9 = __vcmpeqfp(v9, v12);
    v12 = __vmulfp(v0, v0);
    v10 = __vnmsubfp(v13, v12, v10);
    v0 = __vmaddfp(v0, v10, v0);
    v0 = __vmulfp(v8, v0);
    v13 = __vsel(v0, v11, v9);
    v1 = __vxor(v13, v65);
    f1 = fn_8255A070(v1);
    v2 = v126;
    v1 = v127;
    f0 = (double)(*(const float *)(((char *)(r31) + (440))));
    r7 = ((unsigned int)stack) + (104);
    f2 = f1;
    r6 = ((unsigned int)stack) + (128);
    f3 = (double)(*(const float *)((r29)));
    f1 = f0;
    r3 = (unsigned int)fn_823C9098(r3, r4);
    r11 = ((unsigned int)stack) + (128);
    r9 = (unsigned int)(*(const unsigned int *)((stack + (104))));
    r10 = 416;
    r8 = (unsigned int)(*(const unsigned int *)((stack + (108))));
    v0 = *(const __vector4 *)(r11);
    r11 = (unsigned int)(*(const unsigned int *)((stack + (112))));
    f0 = (double)(*(const float *)(((char *)(r31) + (456))));
    *(float *)(((char *)(r30) + (552))) = (float)(f0);
    *(unsigned int *)(((char *)(r30) + (532))) = (unsigned int)(r9);
    *(__vector4 *)(((const char *)(r30) + (416))) = v0;
    *(unsigned int *)(((char *)(r30) + (536))) = (unsigned int)(r8);
    *(unsigned int *)(((char *)(r30) + (540))) = (unsigned int)(r11);
L_823C6D78:
    return v1;
}
