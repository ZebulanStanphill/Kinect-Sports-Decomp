#include "xdk/vectorintrinsics.h"

extern float fn_828095F8();
extern float lbl_821916FC;
extern float ltcg_pool_0_0f;

double fn_8255E948(unsigned int r3, __vector4 v1, __vector4 v2, __vector4 v3)
{
    __declspec(align(16)) unsigned char stack_buf[448];
    unsigned char *stack = stack_buf + 128;
    unsigned int r6 = 0, r7 = 0, r8 = 0, r9 = 0, r10 = 0, r11 = 0, r30 = 0, r31 = 0;
    double f0 = 0.0, f1 = 0.0;
    __vector4 v0, v8, v9, v10, v11, v12, v13, v65, v125, v126, v127;

    v11 = __vmsum4fp(v1, v1);
    v0 = __vspltisw(0x1);
    v127 = __vspltisw(0x0);
    r11 = ((unsigned int)stack) + (96);
    r10 = (unsigned int)&ltcg_pool_0_0f;
    v126 = v2;
    r31 = r3;
    v125 = v3;
    v0 = __vcfsx(v0, 0x1);
    f0 = (double)(*(const float *)((&ltcg_pool_0_0f)));
    v13 = __vrsqrtefp(v11);
    v10 = v11;
    v12 = __vmulfp(v11, v0);
    v8 = __vcmpeqfp(v11, v127);
    v11 = __vmulfp(v13, v13);
    v9 = __vnmsubfp(v12, v11, v0);
    v13 = __vmaddfp(v13, v9, v13);
    v13 = __vmulfp(v1, v13);
    v12 = __vsel(v13, v10, v8);
    v9 = __vmsum3fp(v12, v12);
    *(__vector4 *)(r11) = v12;
    f1 = (double)(*(const float *)((stack + (108))));
    v13 = __vrsqrtefp(v9);
    v11 = v9;
    v10 = __vmulfp(v9, v0);
    v8 = __vcmpeqfp(v9, v127);
    v9 = __vmulfp(v13, v13);
    v0 = __vnmsubfp(v10, v9, v0);
    v0 = __vmaddfp(v13, v0, v13);
    v0 = __vmulfp(v12, v0);
    v13 = __vsel(v0, v11, v8);
    if (((f1) >= (f0))) goto L_8255E9FC;
    v13 = __vxor(v13, v65);
L_8255E9FC:
    v0 = v127;
    r11 = ((unsigned int)stack) + (96);
    r10 = ((unsigned int)stack) + (96);
    r30 = 4;
    v0 = __vpkd3d(v0, v13, 5, 2, 2);
    v13 = __vspltw(v0, 0x0);
    v0 = __vspltw(v0, 0x1);
    __stvewx(v13, (void *)(r11), (int)(0));
    __stvewx(v0, (void *)(r10), (int)(4));
    f1 = fn_828095F8(f1);
    v0 = v127;
    r10 = (unsigned int)&lbl_821916FC;
    r9 = (unsigned int)(*(const unsigned short *)((stack + (96))));
    r8 = (unsigned int)(*(const unsigned short *)((stack + (98))));
    r11 = r31 + (12);
    r7 = (unsigned int)(*(const unsigned short *)((stack + (100))));
    v127 = __vpkd3d(v127, v125, 5, 2, 2);
    v0 = __vpkd3d(v0, v126, 5, 2, 2);
    r6 = (unsigned int)(*(const unsigned short *)((stack + (102))));
    r3 = r31;
    f0 = (double)(*(const float *)((&lbl_821916FC)));
    *(unsigned short *)((r31)) = (unsigned short)(r9);
    f0 = (double)(float)(f1 * f0);
    *(float *)(((char *)(r31) + (8))) = (float)(f0);
    v11 = __vspltw(v0, 0x0);
    *(unsigned short *)(((char *)(r31) + (2))) = (unsigned short)(r8);
    v0 = __vspltw(v0, 0x1);
    *(unsigned short *)(((char *)(r31) + (4))) = (unsigned short)(r7);
    *(unsigned short *)(((char *)(r31) + (6))) = (unsigned short)(r6);
    v13 = __vspltw(v127, 0x0);
    v12 = __vspltw(v127, 0x1);
    __stvewx(v11, (void *)(r11), (int)(0));
    __stvewx(v0, (void *)(r11), (int)(r30));
    r11 = r31 + (20);
    __stvewx(v13, (void *)(r11), (int)(0));
    __stvewx(v12, (void *)(r11), (int)(r30));
    r30 = (unsigned int)(*(const unsigned __int64 *)((stack + (-24))));
    r31 = (unsigned int)(*(const unsigned __int64 *)((stack + (-16))));
    return f1;
}
